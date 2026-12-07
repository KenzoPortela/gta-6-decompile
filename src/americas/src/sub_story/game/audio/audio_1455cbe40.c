#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbe40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void *sub_1455cbe40(struct s_1455cbe40_0 *a1)
{
    struct s_1455cbe40_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = (struct s_1455cbe40_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    while (v2 < v1->f0x18_32) {
        v1 = (struct s_1455cbe40_32 *)a1->f0x0_64;
        v3 = a1->f0x8_32;
        v4 = (void *)(v1->f0x8_64 + v3);
        v5 = *(uint32_u *)v4;
        if (v5 < 0x400000) break;
        v6 = (v5 >> 22) + v3;
        a1->f0x8_32 = v6;
        a1->f0xc_32 = a1->f0xc_32 + 1;
        if (__builtin_expect(!!(((uint8_t)~*(uint32_u *)v4 & 7) != 0), 1)) {
            return v4;
        }
        v2 = v6;
    }
    return NULL;
}
