#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14631d570::vf3()
{
    return ((uint64_t)(sub_141417410(((struct class_14631ec50 *)(this)))));
}

struct s_141417410_16 *sub_141417410(struct class_14631ec50 *a1)
{
    uint32_t v1, v3, v4, v7, v10, v13, v14, v15;
    struct s_141417410_16 *v2;
    uint64_t v5, v6, v9;
    void *v8;
    struct s_1414176e0_0 *v11;
    struct s_141417410_32 *v12;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                return v2;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e714e0)));
    if (*(uint16_u *)&g_149e714d8 == 0) {
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e714e0)))));
    }
    v5 = 0;
    v6 = 0;
    v7 = 0xffffffff;
    for (;;) {
        if ((uint8_t)sub_141417580(((struct class_14631ebf0 *)(*(uint64_u *)&g_149e714d0 + v5))) == 0) goto continue_b4;
        v8 = (void *)(*(uint64_u *)&g_149e714d0 + v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)   != 0) {
            v7 = v6;
            break;
        }
        v7 = v6;
    continue_b4:
        v6 = v6 + 1;
        if (v6 >= *(uint16_u *)&g_149e714d8) {
            if ((int32_t)v7 > -1) break;
            return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e714e0)))));
        }
        v5 = v5 + 32;
    }
    v9 = (uint64_t)v7 << 5;
    if ((uint8_t)sub_140fdde70(((struct s_140014c20_0 *)(*(uint64_u *)&g_149e714d0 + v9))) == 0) {
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e714e0)))));
    }
    v10 = *(uint32_u *)(*(uint64_u *)&g_149e714d0 + v9 + 8);
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v10 ^ v14) > 0x1ffff) {
            v11 = NULL;
        } else {
            v15 = v12->f0x30_32;
            if ((v14 & v15) != v15) {
                v11 = NULL;
            } else {
                v11 = (struct s_1414176e0_0 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
    }
    sub_141417630(((struct s_1402249b0_0 *)(a1)), v11);
    return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e714e0)))));
}
