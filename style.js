import java.awt.Desktop;
import java.io.File;
import java.util.Scanner;

public class BirthdayPoojaDidi {
    private static final String[] PHOTOS = {
        "WhatsApp Image 2026-12-20 at 12.33.57 PM.jpeg | Golden hour by the shore",
        "WhatsApp Image 2026-12-20 at 12.33.58 PM (1).jpeg | Grace in crimson",
        "WhatsApp Image 2026-12-20 at 12.33.58 PM.jpeg | Calm among pines & snow",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM (1).jpeg | Chasing the horizon",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM (2).jpeg | Pure warmth & cuddles",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM.jpeg | Waves & bright spirits",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM (1).jpeg | Radiant tradition",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM (2).jpeg | Sky high & smiling",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM.jpeg | Open roads & mountain air",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM (1).jpeg | Poised & unstoppable",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM (2).jpeg | Blue skies & snowy peaks",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM.jpeg | Timeless elegance",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM (1).jpeg | Soft pastel evening",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM (2).jpeg | Golden celebration glow",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM.jpeg | Winter magic",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM (1).jpeg | Sparkling festive nights",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM (2).jpeg | Light & blessings",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM.jpeg | Double the joy",
        "WhatsApp Image 2026-12-20 at 12.54.38 PM_3.jpeg | Cave lights adventure (Left Blue Door)",
        "WhatsApp Image 2026-12-20 at 12.54.39 PM_3.jpeg | Serene floral comfort (Right Blue Door)"
    };

    public static void main(String[] args) throws Exception {
        Scanner sc = new Scanner(System.in);
        System.out.println("Press Enter to open the blue doors and start video_1 audio...");
        sc.nextLine();

        System.out.println("\n✿ ❀ ✿ Birthday Blessing Box Opened ✿ ❀ ✿");
        System.out.println(
            "Happy Birthday, Pooja Didi! Today is all about celebrating someone who has played a truly " +
            "major role in shaping my life. Through every ups and downs, your constant encouragement has " +
            "kept me moving forward, and your unconditional support has given me the confidence to chase " +
            "my goals. Whenever I doubt myself or feel overwhelmed, your words and presence remind me " +
            "that I am never alone. I am endlessly grateful for every blessing you shower on me and for " +
            "the warmth, wisdom, and patience you bring into my world. You have been more than an elder " +
            "sister—you have been a guiding light and my biggest cheerleader. On your special day, I pray " +
            "that life gives back even a fraction of the kindness you give everyone else. May this year " +
            "bring you radiant health, boundless joy, peace of mind, and every success you deserve. Keep " +
            "smiling, Didi—thank you for everything you are.\n"
        );

        System.out.println("=== Memories (Press Enter to reveal one by one) ===");
        for (int i = 0; i < PHOTOS.length; i++) {
            System.out.printf("%2d. %s", i + 1, PHOTOS[i]);
            sc.nextLine();
        }

        System.out.println(
            "\nPooja Didi, life is just way more fun with you in it! Thanks for always hyping me up, " +
            "keeping me grounded, and turning my chaos into a good story. Have the happiest day ever! " +
            "You bring the best hype whenever I'm trying something new, and you never let me stay stuck. " +
            "Grateful for you every single day—keep shining, keep laughing, and never stop being my " +
            "favorite person to learn from! From big leaps to tiny everyday choices, you're always the " +
            "first one rooting for me. Thank you for making life brighter—keep shining, keep laughing, " +
            "and never stop being my favorite person to learn from.\n"
        );
        System.out.println("I LOVE THE MOST POOJA DIDI");

        File html = new File("index.html");
        if (html.exists() && Desktop.isDesktopSupported()) {
            Desktop.getDesktop().browse(html.toURI());
        }
        sc.close();
    }
}
