#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/network/network_142096dc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_141b5d690(struct s_141b5d690_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1, v2, v12;
    struct s_141b5d690_32 *v3;
    struct s_141b5d690_33 *v4;
    uint64_t v5, v6;
    struct s_1452f6e20_2 *v7;
    struct s_141b5d690_34 *v8;
    struct s_141b5d690_35 *v9, *v10;
    struct s_141b5d690_37 *v11;
    struct s_142096dc0_0 *v13;
    struct s_1450ebcd0_0 *v14;
    uint8_t local_c7;
    uint8_t local_c6;
    uint8_t local_c5;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = a4;
    v2 = a2;
    v3 = (struct s_141b5d690_32 *)sub_145049640(a1->f0x9c_32);
    if (v3 != NULL) {
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[40] = 0;
        sub_1403dd990(local_88, &g_14a020cb0, a1, 0);
        if (v3->f0x14c_32 != 0) {
            local_c7 = a3;
            local_c6 = a4;
            local_c5 = a2;
            local_c0 = (uint64_t)a1;
            v4 = (struct s_141b5d690_33 *)v3->f0x150_64;
            *(uint32_u *)local_c4 = 0;
            v5 = *(uint64_u *)local_88;
            v6 = *(uint64_u *)&local_88[8];
            v7 = *(ptr_u *)&local_88[32];
            do {
                *(ptr_u *)&local_88[40] = v4;
                v8 = (struct s_141b5d690_34 *)v4->f0x0_64;
                v9 = (struct s_141b5d690_35 *)v4->f0x8_64;
                if (v9 == NULL) {
                    v9 = (struct s_141b5d690_35 *)(v8->f0x10_64 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)(v8->f0x8_64 + 48) + (uint64_t)v9->f0x4_32 * 24) != 0xc647b0e0) goto continue_b11;
                *(uint128_t *)local_b8 = 0;
                *(uint32_u *)&local_b8[16] = 0;
                *(uint128_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[40] = 0;
                sub_1452f6e20(local_b8, v5, v7, v4, v6);
                v10 = (struct s_141b5d690_35 *)sub_14502f880(&g_149e48938, local_b8);
                if (v10->f0x0_8 == 0) {
                    v10 = (struct s_141b5d690_35 *)v4->f0x8_64;
                    if (v10 == NULL) {
                        v10 = (struct s_141b5d690_35 *)(*(uint64_u *)(v4->f0x0_64 + 16) + 8);
                    }
                    if (!(v4->f0x10_f32 >= v10->f0x0_f32)) goto continue_b11;
                }
                *(uint32_u *)local_c4 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            continue_b11:
                sub_1412cc0e0(*(uint64_u *)&g_149e48938, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e48a58, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e48a60, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e48a68, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e49790, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e497a8, local_88);
                sub_1412cc0e0(*(uint64_u *)&g_149e497b0, local_88);
                v4 = (void *)v4 + 32;
            } while ((uint64_t)v4 != ((uint64_t)v3->f0x14c_32 << 5) + v3->f0x150_64);
            a1 = (struct s_141b5d690_0 *)local_c0;
            v11 = (struct s_141b5d690_37 *)sub_14502b780(a1->f0x9c_32);
            v2 = local_c5;
            v1 = local_c6;
            v12 = local_c7;
            if (((v11 != NULL) & *(uint8_t *)local_c4) == 1) {
                v11->f0x250_8 = (v11->f0x250_8 & 0xbf) | (v12 << 6);
            }
        }
    }
    v13 = (struct s_142096dc0_0 *)sub_14515d910(a1->f0x9c_32);
    if (v13 != NULL) {
        sub_142096dc0(v13);
    }
    sub_140f190c0(a1, v2, 1, 1, v1);
    if (v2 != 0) {
        sub_140f96b70(a1);
    }
    v14 = (struct s_1450ebcd0_0 *)sub_144eb3780(a1->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    sub_1450ebcd0(v14, 8); return;
}
