#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_145252210(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v8;
    uint32_t v3, v7;
    uint8_t v6;

    v1 = a1;
    v2 = 128 / v1;
    v3 = 128 % v1;
    v4 = (v3 < a2 ? v3 : a2) + v2 * a2;
    v5 = (v3 > a2) + v2 + v4;
    if (v4 < v5) {
        v6 = ~*(uint8_t *)&g_149e8c690 & 1;
        v7 = v4;
        do {
            sub_145252280((void *)&g_149e74e90 + (int64_t)v7 * 752, v6);
            v8 = v7 + 1;
            v7 = v8;
        } while ((uint32_t)v7 != v5);
    }
    return;
}

void sub_145252280(struct s_145252280_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x2de_8 == 1), 0)) {
        sub_1403e1c70(a1);
        if (a1->f0x2dd_8 <= 4) {
            a1->f0x2e1_8 = 1;
            a1->f0x2de_8 = 1;
        }
    } else if (a1->f0x2e1_8 == 1) {
        sub_1452522f0(a1, a2);
        sub_1403e1570(a1, a2); return;
    }
    return;
}

void sub_1452522e0(struct s_1409519a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_1409519a0(a1, 0, a2); return;
    }
    return;
}

void sub_1452522f0(struct s_1452522f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v8, v15, v29;
    uint64_t v2, v19, v26, v31;
    void *v3, *v9, *v16, *v17, *v20, *v23, *v24, *v27;
    uint128_t v4, v5, v28;
    struct s_1452522f0_32 *v6;
    float v7;
    struct s_1452522f0_38 *v10, *v13;
    struct s_1404a7680_0 *v11;
    struct s_140221e90_0 *v12, *v32;
    struct s_1452522f0_33 *v14;
    struct s_1452522f0_34 *v18;
    struct s_1452522f0_35 *v21;
    struct s_1452522f0_36 *v22;
    int32_t v25;
    struct s_1452522f0_37 *v30;
    struct s_1409519a0_0 *v33;
    uint128_t local_478;
    uint32_t local_44c;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[752];
    uint8_t local_7e[23];

    v1 = a2;
    v2 = a2;
    v3 = (void *)a1 + (v1 << 4);
    v4 = *(uint128_t *)v3;
    local_408 = v4;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_408,   &v5);
    v6 = (struct s_1452522f0_32 *)a1->f0x2c0_64;
    if (f32_lessgreater(as_f32((uint32_t)v5), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v5), 3.4028235e38f)) {
        v7 = v6->f0x10_f32;
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            if (as_f32((uint32_t)v5) > v7 * v7) goto L_b4;
        }
    }
    if ((v6->f0x4_32 & 0xc) == 4) {
        local_44c = 0x800000;
        sub_145362750(local_3f8);
        local_418 = *(uint128_t *)v3;
        local_478 = 0;
        if ((uint32_t)sub_144f413e0(&local_418, &local_44c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_3f8, 0) != 0) {
            if (as_f32(local_44c) > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) goto L_b4;
        }
        v6 = (struct s_1452522f0_32 *)a1->f0x2c0_64;
    }
    v8 = (uint32_t)sub_144e66270(v6->f0x8_32);
    if (v8 != 0xe38fcf16) {
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = (void *)a1 + 656;
            if (__builtin_expect(!!(sub_144da31b0(v9) == 0), 0)) {
                if (__builtin_expect(!!(a1->f0x2de_8 == 0), 1)) {
                    if (a1->f0x2e0_8 != 1 || (*(uint32_u *)(a1->f0x2c0_64 + 4) & 3) == 1) {
                        sub_1452b3070(local_3f8);
                        *(uint32_u *)&local_3f8[676] = 0;
                        v10 = (struct s_1452522f0_38 *)a1->f0x2b0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_1404a7680_0 *)VCALL(v10, 44)(v10);
                            if (__builtin_expect(!!(v11 != NULL), 0)) {
                                *(uint8_t *)&local_7e[22] = 0;
                                goto L_b29;
                            }
                        }
                        local_428 = *(uint128_t *)v3;
                        sub_1403e1de0(a1, (void *)a1 + 672, &local_428);
                        v12 = (struct s_140221e90_0 *)a1->f0x2a0_64;
                        *(ptr_u *)&local_3f8[744] = v12;
                        if (v12 == NULL) {
                            v11 = (struct s_1404a7680_0 *)&g_149e74da0;
                        } else {
                            v13 = (struct s_1452522f0_38 *)a1->f0x2b0_64;
                            if (v13 == NULL) {
                                v11 = (struct s_1404a7680_0 *)&g_149e74da0;
                            } else {
                                sub_140319800(v12, v13);
                                v11 = (struct s_1404a7680_0 *)&g_149e74da0;
                            }
                        }
                    L_b29:
                        sub_1403e1e70(local_3f8, *(uint64_u *)((void *)a1 + (v2 << 3) + 88));
                        sub_140203990(v11, *(uint64_u *)(a1->f0x2c0_64 + 8), v9, local_3f8);
                        a1->f0x2d4_32 = *(uint32_u *)&g_149f13f40;
                        a1->f0x2e0_8 = 1;
                        sub_144de1380(local_7e);
                    }
                }
            }
            v14 = (struct s_1452522f0_33 *)sub_144da31b0(v9);
            if (v14 != NULL) {
                v15 = *(uint32_u *)&g_14ab73a8c;
                v16 = *(ptr_u *)&g_14ab73aa0;
                v17 = (void *)(v14->f0xd4_16 * v15 + *(uint64_u *)(v16 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_448 = *(uint128_t *)v3;
                sub_145020110(v17, &local_448, 1);
                v18 = (struct s_1452522f0_34 *)sub_144da31b0(v9);
                v19 = v2 << 2;
                v20 = (void *)a1 + v19;
                sub_1450c2bf0(v18->f0xd4_16 * v15 + *(uint64_u *)(v16 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0), (uint16_t)*(uint32_u *)(v20 + 648));
                v21 = (struct s_1452522f0_35 *)sub_144da31b0(v9);
                sub_144e63040(v21->f0xd4_16 * v15 + *(uint64_u *)(v16 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint32_u *)(v20 + 640));
                v22 = (struct s_1452522f0_36 *)sub_144da31b0(v9);
                v23 = (void *)a1 + (v2 << 3);
                sub_1450200e0(v22->f0xd4_16 * v15 + *(uint64_u *)(v16 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint64_u *)(v23 + 64), 1);
                v24 = (void *)a1 + ((v1 << 8) + v19);
                v25 = *(uint32_u *)(v24 + 376);
                if (v25 != 0) {
                    v26 = (uint64_t)v24 + ((int64_t)v25 << 3) + 120;
                    v27 = v24 + 120;
                    do {
                        v28 = *(uint32_u *)(v27 + 4);
                        v29 = *(uint32_u *)v27;
                        v30 = (struct s_1452522f0_37 *)sub_144da31b0(v9);
                        v31 = *(uint64_u *)(v30->f0x0_64 + 24);
                        if (v31 != (uint64_t)class_1465f9120__vf3) {
                            ((fn_t)v31)(v30, v29, v31);
                        } else {
                            class_1465f9120__vf3((struct class_1465f9120 *)v30, v29, v28);
                        }
                        v27 = v27 + 8;
                    } while ((uint64_t)v27 != v26);
                }
                sub_1403e1990(v9, *(uint64_u *)(v23 + 88));
            }
        }
    }
    v32 = (struct s_140221e90_0 *)a1->f0x2a0_64;
    if (v32 != NULL) {
        local_438 = *(uint128_t *)v3;
        sub_1451c5ee0(v32, &local_438);
        if (a1->f0x2b0_64 == 0) {
            sub_140221e90(a1->f0x2a0_64, *(uint32_u *)((void *)a1 + (v2 << 2) + 80));
        }
    }
    return;
L_b4:
    v33 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 656);
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        sub_1409519a0(v33, 1, 0x7585d45d);
    }
    a1->f0x2e0_8 = 1;
    return;
}
