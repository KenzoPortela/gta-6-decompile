#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a5f90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_1451a5f90(void)
{
    struct s_1451a5f90_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v16, v17, v19, v23;
    void *v3, *v5, *v6, *v9, *v18, *v22;
    struct s_1451a5f90_33 *v7;
    uint16_t v8;
    uint64_t v10, v12, v13, v21;
    uint8_t v20;

    sub_140004b40(&g_14abce018);
    v1 = *(ptr_u *)&g_149e2ff60;
    if (v1 == NULL) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f862d0() == 0), 1)) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_14abce018); return;
                }
                v2 = 0;
                for (;;) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b14;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    v7 = *(ptr_u *)v6;
                    v8 = v7->f0x1e_16;
                    if (((uint8_t)v8 & 8) == 0) goto continue_b14;
                    v9 = *(ptr_u *)v5;
                    v10 = *(uint64_u *)(v9 + 176);
                    if (v10 != (uint64_t)sub_144f6f700) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v5)   == 0) goto continue_b14;
                        v7 = *(ptr_u *)v6;
                        v11 = v7->f0x1e_16;
                        v9 = *(ptr_u *)v5;
                    } else {
                        v11 = v8;
                    }
                    v7->f0x1e_16 = v11 | 0x800;
                    v12 = *(uint64_u *)(v9 + 16);
                    if (v12 != (uint64_t)class_1461d7390__vf2) {
                        ((fn_t)v12)(v5, v9);
                    } else {
                        class_1461d7390__vf2((struct class_1461d7390 *)v5);
                    }
                    v13 = *(uint64_u *)v6 + 30;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xf7ff;
                continue_b14:
                    v14 = v2 + 1;
                    if (v14 >= v1->f0xc_32) {
                        sub_144d9dab0(&g_14abce018); return;
                    }
                    v2 = v14;
                }
            }
        }
    }
    v15 = v1->f0xc_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        sub_144d9dab0(&g_14abce018); return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = v16 & 0xffffff;
        v20 = (v18 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v19 << 2)) & v1->f0x30_32) != 0);
        if (v20 == 0) {
            v21 = v19 * v1->f0x8_32;
            v22 = v18 + v21;
            VCALL(v22, 3)(v22, v21, v18, v20);
            v17 = v1->f0xc_32;
        }
        v23 = v16 + 1;
        v16 = v23;
    } while (v16 < v17);
    sub_144d9dab0(&g_14abce018); return;
}

uint64_t class_1461d7390__vf2(struct class_1461d7390 *self)
{
    return sub_1451a6130((void *)self + 0x38a0);
}

uint64_t sub_1451a6130(struct s_1451a6130_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v1 != (uint64_t)sub_1451a61b0) {
        ((fn_t)v1)(a1);
    } else {
        sub_1451a61b0(a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v2 != (uint64_t)sub_1402e6f00) {
        ((fn_t)v2)(a1);
    } else {
        sub_1402e6f00(a1);
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v3 != (uint64_t)sub_1451a6270) {
        return ((fn_t)v3)(a1);
    }
    return sub_1451a6270(a1);
}

uint64_t sub_1451a61b0(struct s_1451a61b0_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_1451a61b0_32 *v2;
    uint64_t v3, v5;

    v1 = a1->f0x414_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (void *)a1 + 1048;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = v2->f0x0_32;
        if (v4 != 2) {
            if (__builtin_expect(!!(v4 != 1), 0)) {
                if (v4 != 0) {
                    v5 = v4;
                    goto continue_b4;
                }
                v5 = sub_145213e80((void *)v2 + 4, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
                if ((uint8_t)v5 == 0) goto continue_b4;
            } else {
                v6 = v2->f0x4_32;
                if (v6 + 2 < 3 || v6 == *(uint32_u *)&g_14ab4344c) {
                    v5 = v6;
                    goto continue_b4;
                }
            }
        } else if (v2->f0x4_32 == 0) {
            v5 = v4;
            goto continue_b4;
        }
        v5 = VCALL(a1, 14)(a1, v2);
    continue_b4:
        v2->f0x0_64 = 2;
        *(uint128_u *)((void *)v2 + 16) = 0;
        v2 = (void *)v2 + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    return v5;
}

uint64_t sub_1451a6270(struct s_1451a6270_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_1451a6270_32 *v2;
    uint64_t v3, v5;

    v1 = a1->f0x181c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (void *)a1 + 6176;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = v2->f0x0_32;
        if (v4 != 2) {
            if (__builtin_expect(!!(v4 != 1), 0)) {
                if (v4 != 0) {
                    v5 = v4;
                    goto continue_b4;
                }
                v5 = sub_145213e80((void *)v2 + 4, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
                if ((uint8_t)v5 == 0) goto continue_b4;
            } else {
                v6 = v2->f0x4_32;
                if (v6 + 2 < 3 || v6 == *(uint32_u *)&g_14ab4344c) {
                    v5 = v6;
                    goto continue_b4;
                }
            }
        } else if (v2->f0x4_32 == 0) {
            v5 = v4;
            goto continue_b4;
        }
        v5 = VCALL(a1, 15)(a1, v2);
    continue_b4:
        v2->f0x0_64 = 2;
        *(uint128_u *)((void *)v2 + 16) = 0;
        v2 = (void *)v2 + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    return v5;
}
