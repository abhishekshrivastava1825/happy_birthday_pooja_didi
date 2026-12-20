#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#define SLEEP_MS(ms) Sleep(ms)
#else
#include <unistd.h>
#define SLEEP_MS(ms) usleep((ms) * 1000)
#endif

int main(void) {
    const char *photos[] = {
        "WhatsApp Image 2026-12-20 at 12.33.57 PM.jpeg - Golden hour by the shore",
        "WhatsApp Image 2026-12-20 at 12.33.58 PM (1).jpeg - Grace in crimson",
        "WhatsApp Image 2026-12-20 at 12.33.58 PM.jpeg - Calm among pines & snow",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM (1).jpeg - Chasing the horizon",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM (2).jpeg - Pure warmth & cuddles",
        "WhatsApp Image 2026-12-20 at 12.33.59 PM.jpeg - Waves & bright spirits",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM (1).jpeg - Radiant tradition",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM (2).jpeg - Sky high & smiling",
        "WhatsApp Image 2026-12-20 at 12.34.00 PM.jpeg - Open roads & mountain air",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM (1).jpeg - Poised & unstoppable",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM (2).jpeg - Blue skies & snowy peaks",
        "WhatsApp Image 2026-12-20 at 12.34.01 PM.jpeg - Timeless elegance",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM (1).jpeg - Soft pastel evening",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM (2).jpeg - Golden celebration glow",
        "WhatsApp Image 2026-12-20 at 12.34.02 PM.jpeg - Winter magic",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM (1).jpeg - Sparkling festive nights",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM (2).jpeg - Light & blessings",
        "WhatsApp Image 2026-12-20 at 12.34.03 PM.jpeg - Double the joy",
        "WhatsApp Image 2026-12-20 at 12.54.38 PM_3.jpeg - Cave lights adventure (Left Blue Door)",
        "WhatsApp Image 2026-12-20 at 12.54.39 PM_3.jpeg - Serene floral comfort (Right Blue Door)"
    };
    int count = (int)(sizeof(photos) / sizeof(photos[0]));

    printf("Press Enter to open the blue doors and start video_1 audio...");
    getchar();

    printf("\n✿ ❀ ✿ Birthday Blessing Box Opened ✿ ❀ ✿\n");
    printf("Happy Birthday, Pooja Didi! Today is all about celebrating someone who has played a truly\n");
    printf("major role in shaping my life. Through every ups and downs, your constant encouragement has\n");
    printf("kept me moving forward, and your unconditional support has given me the confidence to chase\n");
    printf("my goals. Whenever I doubt myself or feel overwhelmed, your words and presence remind me\n");
    printf("that I am never alone. I am endlessly grateful for every blessing you shower on me and for\n");
    printf("the warmth, wisdom, and patience you bring into my world. You have been more than an elder\n");
    printf("sister--you have been a guiding light and my biggest cheerleader. On your special day, I pray\n");
    printf("that life gives back even a fraction of the kindness you give everyone else. May this year\n");
    printf("bring you radiant health, boundless joy, peace of mind, and every success you deserve. Keep\n");
    printf("smiling, Didi--thank you for everything you are.\n");

    SLEEP_MS(500);
    printf("\n=== Memories (Press Enter to reveal each photo one by one) ===\n");
    for (int i = 0; i < count; i++) {
        printf("\n[%d] %s", i + 1, photos[i]);
        getchar();
    }

    printf("\nPooja Didi, life is just way more fun with you in it! Thanks for always hyping me up,\n");
    printf("keeping me grounded, and turning my chaos into a good story. Have the happiest day ever!\n");
    printf("You bring the best hype whenever I'm trying something new, and you never let me stay stuck.\n");
    printf("Grateful for you every single day--keep shining, keep laughing, and never stop being my\n");
    printf("favorite person to learn from! From big leaps to tiny everyday choices, you're always the\n");
    printf("first one rooting for me. Thank you for making life brighter--keep shining, keep laughing,\n");
    printf("and never stop being my favorite person to learn from.\n\n");
    printf("I LOVE THE MOST POOJA DIDI\n");
    return 0;
}
