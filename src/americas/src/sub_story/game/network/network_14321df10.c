#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14321df10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/network/network_1441f9140.h"

void sub_14321df10(struct s_14321df10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14321df10_34 *v2;
    uint32_t v3, v6;
    int32_t v4, v7, v10;
    struct s_14321df10_32 *v5;
    uint64_t v8, v9;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab5d090;
        sub_140739230(v2->f0x4_32, v2->f0x8_64, a2); return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v3 << 3));
        if (v5 != NULL) {
            if (v5->f0x40_32 != a2) goto continue_b10;
            if (VCALL(v5, 2)(v5)   != 0) {
                v6 = *(uint32_u *)(VCALL(v5, 2)(v5)   + 40);
                sub_1441f9140(v6);
            }
        }
        v7 = (uint32_t)a1->f0x8_16 - 1;
        if (v7 > (uint16_t)v3) {
            v8 = (uint16_t)v3;
            do {
                v9 = a1->f0x0_64 + (v8 << 3);
                *(uint64_u *)v9 = *(uint64_u *)(v9 + 8);
                v8 = v8 + 1;
            } while (v8 < (uint32_t)v7);
        }
        a1->f0x8_16 = v7;
        v3 = v3 - 1;
        v4 = v4 - 1;
    continue_b10:
        v10 = v3 + 1;
        v3 = v10;
    } while ((int32_t)v3 < v4);
    v2 = *(ptr_u *)&g_14ab5d090;
    sub_140739230(v2->f0x4_32, v2->f0x8_64, a2); return;
}
