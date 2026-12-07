#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f2710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141a4dc20.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_1441f2710(void *a1)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    struct s_1441f2710_32 *v6, *v7, *v8;
    void *v9;

    v1 = *(uint64_u *)&g_149a46b68;
    if (v1 > 255) {
        v2 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v3 = 1;
        v4 = 636;
        v5 = 0x219d0560;
    } else {
        v6 = *(ptr_u *)&g_149a46b48;
        if ((void *)v6 != &g_149a46b48) {
            v7 = (struct s_1441f2710_32 *)v6->f0x0_64;
            v8 = (struct s_1441f2710_32 *)v6->f0x8_64;
            v7->f0x8_64 = (uint64_t)v8;
            v8->f0x0_64 = (uint64_t)v7;
            v6->f0x8_64 = (uint64_t)v6;
            v6->f0x0_64 = (uint64_t)&g_149a46b58;
            v6->f0x8_64 = *(uint64_u *)&g_149a46b60;
            *(ptr_u *)&g_149a46b60 = v6;
            *(ptr_u *)v6->f0x8_64 = v6;
            *(uint64_u *)&g_149a46b68 = v1 + 1;
            v9 = (void *)v6 + 16;
            *(uint128_u *)((void *)v6 + 28) = 0;
            *(uint128_u *)v9 = 0;
            v6->f0x20_64 = (uint64_t)a1;
            return v9;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, 72, 401, 0xfa7f0d6e, 3, 256);
        v2 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v3 = 1;
        v4 = 638;
        v5 = 0xee9cd9f0;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return NULL;
}

int32_t sub_1441f2800(struct s_1441f2800_0 *a1, struct s_1441f2800_1 *a2, uint8_t a3)
{
    struct s_1457d1ec0_0 *v1, *v5;
    int64_t v2, v6, v12;
    uint64_t v3, v4, v7, v8, v10, v13, v14, v22;
    uint32_t v9, v20, v21;
    struct s_1457d1ec0_0 *v11;
    uint8_t v15;
    struct s_1441f2800_32 *v16, *v19;
    struct s_1441f2800_33 *v17, *v18;

    if (a1 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v2 = 1;
        v3 = 1228;
        v4 = 0x9aecdc30;
        sub_1457d1ec0(v1, v2, v3, v4);
    } else if (a2 == NULL) {
        v5 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v6 = 1;
        v7 = 1229;
        v8 = 0xe8e4d8bb;
        sub_1457d1ec0(v5, v6, v7, v8);
    } else {
        sub_140004b40(&g_149a46d78);
        if ((uint8_t)sub_144e628a0(a2->f0x11e_8) != 0) {
            v9 = a2->f0x110_32;
            v10 = VCALL(a2, 6)(a2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 1235, 0x5fffdd7d, 56, v10, v9);
            v11 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
            v12 = 1;
            v13 = 1235;
            v14 = 0x67375a9b;
        } else {
            if ((uint8_t)sub_144da4370(a2->f0x11c_16) == 0) {
                v15 = a1->f0x11e_8;
                if ((uint8_t)sub_144e628a0(v15) == 0) {
                    v16 = (struct s_1441f2800_32 *)sub_1441f2710(a1);
                    v17 = (struct s_1441f2800_33 *)sub_1441f2710(a2);
                    if (a3 == 1) {
                        v17->f0x18_8 = v17->f0x18_8 | 1;
                    }
                    v18 = (struct s_1441f2800_33 *)a1->f0xc8_64;
                    if (v18 == NULL) {
                        a1->f0xc8_64 = (uint64_t)v17;
                        a1->f0xc0_64 = (uint64_t)v17;
                    } else {
                        v18->f0x0_64 = (uint64_t)v17;
                        v17->f0x8_64 = a1->f0xc8_64;
                        a1->f0xc8_64 = (uint64_t)v17;
                        if (a1->f0xc0_64 == 0) {
                            a1->f0xc0_64 = (uint64_t)v17;
                        }
                    }
                    a1->f0xd0_64 = a1->f0xd0_64 + 1;
                    v19 = (struct s_1441f2800_32 *)a2->f0xe0_64;
                    if (v19 == NULL) {
                        a2->f0xe0_64 = (uint64_t)v16;
                        a2->f0xd8_64 = (uint64_t)v16;
                    } else {
                        v19->f0x0_64 = (uint64_t)v16;
                        v16->f0x8_64 = a2->f0xe0_64;
                        a2->f0xe0_64 = (uint64_t)v16;
                        if (a2->f0xd8_64 == 0) {
                            a2->f0xd8_64 = (uint64_t)v16;
                            a2->f0xe8_64 = a2->f0xe8_64 + 1;
                            v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(&g_149a46d78);
                            return v20;
                        }
                    }
                    a2->f0xe8_64 = a2->f0xe8_64 + 1;
                    v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                } else {
                    v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    if (v15 != 2 && ((a3 != 1) & (v15 == 4)) == 0) {
                        sub_1441d44c0(a2);
                        v20 = 0;
                    }
                }
                sub_144d9dab0(&g_149a46d78);
                return v20;
            }
            v21 = a2->f0x110_32;
            v22 = VCALL(a2, 6)(a2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 1236, 0x5fffdd7d, 56, v22, v21);
            v11 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
            v12 = 1;
            v13 = 1236;
            v14 = 0xa305cbe5;
        }
        sub_1457d1ec0(v11, v12, v13, v14);
        sub_144d9dab0(&g_149a46d78);
    }
    sub_141a4dc20(0);
    sub_141a4dc20(0);
    return 0;
}
