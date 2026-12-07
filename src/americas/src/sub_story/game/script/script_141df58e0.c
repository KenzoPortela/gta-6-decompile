#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df58e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/audio/audio_141b9d980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb70.h"

void *sub_141df58e0(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_141df58e0_32 *v2;
    struct s_141df58e0_33 *v3;
    void *v4, *v6, *v7, *v9;
    uint64_t v5, v8;

    sub_140004b40(&g_14aa26978);
    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_140004b40(&g_14aa26950);
    }
    v1 = *(uint16_u *)&g_14aa26948;
    if (v1 > 63) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)&g_14aa26930;
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)a1;
            v2->f0x8_32 = a2;
            v2->f0x20_32 = 0;
            v3 = *(ptr_u *)&g_14aa26928;
            if ((void *)v3 == v2) {
                *(uint64_u *)&g_14aa26928 = v3->f0x10_64;
                v2->f0x10_64 = 0;
                v4 = *(ptr_u *)&g_14aa26928;
                v5 = v4 != NULL ? (uint64_t)v4 + 24 : (uint64_t)&g_14aa26930;
                *(uint64_u *)v5 = 0;
            } else {
                *(uint64_u *)&g_14aa26930 = v2->f0x18_64;
                v2->f0x18_64 = 0;
                v6 = *(ptr_u *)&g_14aa26930;
                if (v6 != NULL) {
                    v7 = v6 + 16;
                    *(uint64_u *)v7 = 0;
                }
            }
            *(uint64_u *)&g_14aa26938 = *(uint64_u *)&g_14aa26938 - 1;
            if (v1 == *(uint16_u *)&g_14aa2694a) {
                sub_145bfdb70((uint64_t)v1 + 16, v1);
                v8 = *(uint16_u *)&g_14aa26948;
            } else {
                v8 = v1;
            }
            v9 = *(ptr_u *)&g_14aa26940;
            *(uint16_u *)&g_14aa26948 = v8 + 1;
            *(ptr_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = v2;
        }
    }
    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_144d9dab0(&g_14aa26950);
    }
    sub_144d9dab0(&g_14aa26978);
    return (void *)v2;
}
