#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141a4d9e0.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141921790(struct s_141921790_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v8, v9, v10, v11, v22, v23;
    uint32_t v3, v13, v14, v16, v17, v19, v21;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    struct s_141921790_32 *v12;
    bool v15, v18;
    struct s_141921790_33 *v20;
    uint32_t local_38;
    uint32_t local_30;

    v1 = a1->f0x11e_8;
    if ((uint8_t)sub_144e628a0(v1) == 0) {
        if ((uint8_t)sub_144e62860(v1) == 0) {
            v2 = sub_1453be990(v1);
            if ((uint8_t)a2 == 1 || (uint8_t)v2 == 0) {
                v3 = a1->f0x110_32;
                v4 = VCALL(a1, 7)(a1);
                v5 = VCALL(a1, 8)(a1);
                local_30 = v3;
                local_38 = v4;
                sub_1402675a0(v5, 4, __noarg, 351, 0x4720134b, 51);
                v6 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
                v7 = 1;
                v8 = 351;
                v9 = 0xb50b148b;
                return sub_1457d1ec0(v6, v7, v8, v9);
            }
        }
        v10 = a2;
        v11 = VCALL(a1, 13)(a1, v10, a3);
        sub_140004b40(&g_149a46d78);
        v12 = (struct s_141921790_32 *)a1->f0xf0_64;
        if (v12 == NULL) {
            sub_1441d4aa0(a1);
            a1->f0xf0_64 = 0;
            if ((uint8_t)a2 != 1) {
                a1->f0x11e_8 = 4 - ((uint8_t)a2 == 2);
            } else {
                a1->f0x11e_8 = 2;
                v10 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        } else {
            if ((uint8_t)a2 == 2) {
                v12->f0x4_32 = 0xffffffff;
                v13 = atomic_cas32((uint64_t)v12, 1, 4);
            } else {
                if ((uint8_t)a2 == 1) {
                    v12->f0x4_32 = v11;
                    v14 = atomic_cas32((uint64_t)v12, 1, 3);
                    v15 = v14 == 1;
                    v16 = v15 ? 1 : (uint64_t)v14;
                    if (v14 != 1) {
                        local_38 = v16;
                        sub_1402675a0(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3);
                    }
                    sub_1441d4aa0(a1);
                    a1->f0xf0_64 = 0;
                    a1->f0x11e_8 = 2;
                    v10 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    goto L_b15;
                }
                v12->f0x4_32 = v11;
                v17 = atomic_cas32((uint64_t)v12, 1, 2);
                v18 = v17 == 1;
                v19 = v18 ? 1 : (uint64_t)v17;
                if (v17 != 1) {
                    local_38 = v19;
                    sub_1402675a0(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3);
                }
            }
            sub_1441d4aa0(a1);
            a1->f0xf0_64 = 0;
            a1->f0x11e_8 = 4 - ((uint8_t)a2 == 2);
        }
    L_b15:
        if ((uint8_t)sub_14053f790(v10) != 0) {
            sub_141a4d9e0(a1);
            return sub_144d9dab0(&g_149a46d78);
        }
        v20 = (struct s_141921790_33 *)a1->f0xc0_64;
        for (; v20 != NULL; v20 = v20->f0x0_64) {
            if ((v20->f0x18_8 & 1) != 0) {
                sub_1441d44c0(v20->f0x10_64);
            }
        }
        sub_141a4d9e0(a1);
        return sub_144d9dab0(&g_149a46d78);
    }
    v21 = a1->f0x110_32;
    v22 = VCALL(a1, 7)(a1);
    v23 = VCALL(a1, 8)(a1);
    local_30 = v21;
    local_38 = v22;
    sub_1402675a0(v23, 4, __noarg, 348, 0x3a245165, 51);
    v6 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
    v7 = 1;
    v8 = 348;
    v9 = 0x4a5b0297;
    return sub_1457d1ec0(v6, v7, v8, v9);
}
