#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141a337b0(struct s_141a337b0_0 *a1, struct s_141a337b0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v5, v8, v12, v13;
    struct s_141a337b0_32 *v2;
    uint32_t v3, v4, v9, v16, v17;
    uint64_t v6, v10, v15;
    void *v7, *v11, *v18;
    struct s_141a337b0_33 *v14;

    v1 = a3 ^ 1;
    v2 = (struct s_141a337b0_32 *)sub_14142e670(a1, a2->f0x1b8_32);
    v3 = a2->f0x1bc_32;
    v4 = v2->f0x8_16;
    v5 = (v3 >= v4) | v1;
    if (v5 == 0) {
        v6 = v2->f0x0_64;
        v7 = (void *)(v6 + (uint64_t)v3 * 240 + 20);
        v8 = *(uint8_t *)v7;
        if ((v8 & 1) == 0) {
            *(uint8_t *)v7 = v8 | 1;
            a1->f0x1ef8_16 = a1->f0x1ef8_16 + 1;
            v6 = (uint64_t)v7;
        }
    } else {
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | v5;
    }
    if (a4 == 0) {
        v9 = a2->f0x90_32;
        if (v9 < v4) {
            v10 = v2->f0x0_64 + (uint64_t)v9 * 240;
            *(uint32_u *)(v10 + 220) = 0xffffffff;
            if (a3 != 0) {
                v11 = (void *)(v10 + 20);
                v12 = *(uint8_t *)v11;
                if ((v12 & 1) != 0) {
                    v6 = (v6 & 0xffffffffffffff00) | v12;
                } else {
                    v13 = v12 | 1;
                    *(uint8_t *)v11 = v13;
                    a1->f0x1ef8_16 = a1->f0x1ef8_16 + 1;
                    v6 = (v6 & 0xffffffffffffff00) | v13;
                }
                if (a2->f0xa8_32 == v9) {
                    a2->f0xa8_32 = 0xffffffff;
                    if (a2->f0xc0_32 != -1) {
                        a2->f0xc0_32 = 0xffffffff;
                    }
                    a2->f0x134_32 = 0xbf800000;
                    a2->f0x154_32 = 0xbf800000;
                    a2->f0x1c4_32 = 0xbf800000;
                    *(uint128_t *)((void *)a2 + 64) = 0;
                }
            }
        }
        v14 = (struct s_141a337b0_33 *)VCALL(a1, 15)(a1, a2->f0x78_32, v6);
        if (v14 != NULL) {
            if (a3 != 0) {
                v14->f0x24_8 = v14->f0x24_8 | 3;
            }
            sub_141680be0(v14);
        }
        v15 = VCALL(a1, 14)(a1);
        if (v15 != 0) {
            v16 = a2->f0x78_32;
            v17 = v16 & 0x3fffff;
            if (v17 <= 31) {
                v18 = (void *)(v15 + (uint64_t)v17 * 56);
                if (*(uint32_u *)(v18 + 8) == v16) {
                    sub_140004b40(&g_14abcdd38);
                    *(uint128_u *)v18 = 0;
                    sub_144d9dab0(&g_14abcdd38);
                }
            }
        }
        if (a2->f0x90_32 != -1) {
            a2->f0x90_32 = 0xffffffff;
        }
        a2->f0xf4_32 = 0xbf800000;
        a2->f0x114_32 = 0xbf800000;
        if (a2->f0x78_32 != 0) {
            a2->f0x78_32 = 0;
        }
    }
    a2->f0x1bc_32 = 0xffffffff;
    a2->f0x1c4_32 = 0xbf800000;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
