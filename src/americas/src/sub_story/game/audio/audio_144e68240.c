#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"

int8_t sub_144e68240(struct s_144e68240_0 *a1, struct s_144e68240_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7;
    struct s_144e682e0_0 *v6;

    v1 = a2->f0x10_32;
    if (v1 != -1) {
        if ((uint8_t)sub_144e683b0((void *)a1 + 608, v1) == 0) {
            return 0;
        }
    }
    v2 = a2->f0x8_32;
    v3 = a1->f0x304_32;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(a1->f0x308_64 + (v4 << 3));
        if (v6 == NULL) goto continue_b9;
        v7 = sub_144e682e0(v6, a2);
        if ((uint8_t)v7 != 0) {
            a2->f0x8_32 = v4;
            a2->f0x18_64 = (uint64_t)v6;
            return 1;
        }
        a2->f0xc_32 = 0;
        a2->f0x18_64 = 0;
        v5 = a1->f0x304_32;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 0;
}
