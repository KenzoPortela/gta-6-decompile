#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b70e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/camera/camera_14202a2d0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a490.h"

uint64_t sub_1431b70e0(struct s_1431b70e0_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint64_t rax;
    int32_t v1;
    void *v2;
    float v3;
    uint64_t v4, v5, v6, v7, v9;
    uint8_t v8;
    uint128_t v10, v11, v12;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a4 * a4;
    v4 = (uint64_t)v1 << 4;
    v5 = v4 + ((uint64_t)v1 << 6);
    v6 = (uint64_t)a2 * 80 + (uint64_t)a3;
    v7 = (v4 & 0xffffffffffffff00) | 1;
    do {
        v8 = 0;
        v9 = 0;
        do {
            if ((v8 & 1) != 0) {
                v8 = 1;
            } else {
                v10 = v_fsub32x4(*(uint128_t *)(v2 + v9), *(uint128_u *)a3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v8 = v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            }
            v9 = v9 + 80;
        } while (v5 != v9);
        v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v8);
        a3 = a3 + 80;
    } while ((uint64_t)a3 != v6);
    return v7;
}

int32_t sub_1431b7160(uint8_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1431b7160_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19, v20, v22, v25;
    uint64_t v3, v18, v23;
    uint128_t v9, v13;
    void *v12, *v24;
    bool v21;

    v1 = (struct s_1431b7160_32 *)a5;
    v2 = a6;
    if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
    }
    v4 = a1;
    v5 = v4 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = a2 - 1;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = a3 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint8_t *)(v12 + (uint64_t)v16 * 24 + 16) == a1) {
                    v17 = (v11 << 4) | v16;
                    v18 = v17 != -1 ? (uint64_t)(v17 >> 4) * 400 + (uint64_t)a3 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0;
                    if (v17 == -1) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
                    }
                    v19 = *(uint32_u *)a4;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        *(uint32_u *)a4 = v4;
                        v3 = 1;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v20 = (uint32_t)sub_1431b7330((uint32_t)a2, a3, (uint8_t)v19);
                    v21 = v20 == -1;
                    if ((uint8_t)sub_1431b70e0(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 >> 4) * 400 + (uint64_t)a3 + (uint64_t)(v20 & 0xf) * 24 + 16) + 8, *(uint32_u *)(v18 + 12), *(uint64_u *)(v18 + 16), v2) == 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
                    }
                    v22 = v1->f0x4_32;
                    if (v22 != v1->f0x0_32) {
                        v23 = v22;
                    } else {
                        sub_140ec1490(v1, (v22 > 1 ? v22 >> 1 : 1) + v22);
                        v23 = v1->f0x4_32;
                    }
                    v24 = (void *)v1->f0x8_64;
                    v1->f0x4_32 = v23 + 1;
                    *(uint8_t *)(v24 + (uint32_t)v23) = a1;
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v25 = (v15 - 1) & v15;
                if (v25 == 0) break;
                v15 = v25;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
}

int32_t sub_1431b7330(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint32_t)a3 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint8_t *)(v8 + (uint64_t)v12 * 24 + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

int8_t sub_1431b73e0(void)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (void *)sub_144e76200();
    v2 = VCALL(v1, 18)(v1, 0, 0);
    v3 = (void *)sub_144e76200();
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0, 1)   & ((uint8_t)v2 ^ 1);
    return v4;
}

int8_t sub_1431b7420(struct s_1431b7420_0 *a1, void *a2, uint64_t a3, float a4)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v16;
    void *v2, *v6, *v9;
    uint128_t v7;
    uint64_t v12;
    struct s_1431b7420_0 *v13;
    struct s_1431b7420_32 *v14;
    struct s_1431b7420_33 *v15;
    uint8_t local_3c[4];

    *(uint32_u *)local_3c = 0;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 - 1;
        v4 = 0x10be168;
        for (;;) {
            v5 = v4 & v3;
            v6 = v2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, u128(0x2727272727272727, 0x2727272727272727)));
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                for (;;) {
                    v11 = ctz32(v10);
                    if (*(uint8_t *)(v9 + (uint64_t)v11 * 24) == 3) {
                        if ((v11 | (v5 << 4)) == -1) goto break_b1;
                        v12 = sub_1431b73e0();
                        v13 = *(ptr_u *)&g_14ab56e38;
                        if (__builtin_expect(!!(((v13 == NULL) | (uint8_t)v12) == 0), 1)) {
                            v14 = (struct s_1431b7420_32 *)sub_144da6540(v13->f0x9c_32);
                            if (v14 == NULL) goto break_b1;
                            v15 = (struct s_1431b7420_33 *)v14->f0x10c8_64;
                            if (v15 == NULL || v15->f0x17a0_32 == 0) goto break_b1;
                        } else if ((uint8_t)v12 == 0) goto break_b1;
                        *(uint8_t *)a2 = 1;
                        *(uint32_u *)local_3c = 3;
                        goto break_b1;
                    }
                    v16 = (v10 - 1) & v10;
                    if (v16 == 0) break;
                    v10 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b1:
    sub_1431b7160(1, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    sub_1431b7160(2, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    if ((uint8_t)sub_1431b7160(3, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4) != 0) {
        *(uint8_t *)a2 = 1;
    }
    sub_1431b7160(4, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    return *(uint8_t *)local_3c;
}

int8_t sub_1431b75c0(void *a1, void *a2, struct s_1431b75c0_2 *a3)
{
    struct s_1431b75c0_33 *v1;
    struct s_1431b75c0_34 *v2;
    void *v3;
    uint128_t v4, v5, v12;
    uint32_t v6;
    struct s_1431b75c0_35 *v7;
    struct s_1431b75c0_36 *v8;
    struct s_1431b75c0_37 *v9;
    struct s_1431b75c0_38 *v10;
    uint64_t v11, v13;
    uint8_t local_69[1];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_1431b75c0_33 *)sub_144e761d0();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1431b73e0() != 0) {
            v2 = (struct s_1431b75c0_34 *)v1->f0x2b8_64;
            if (v2 != NULL) {
                v3 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
                v4 = *(uint128_t *)(v3 + 48);
                v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
                sub_145b7a490(a2, v3);
                v6 = *(uint32_u *)(v3 + 80);
                a3->f0x0_32 = 1;
                a3->f0x4_32 = v6;
                return 3;
            }
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1431b75c0_36 *)sub_144da6540(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1431b75c0_37 *)v8->f0x10c8_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1431b75c0_38 *)sub_144fe8890(v9->f0x8_64, v9->f0xfc0_32);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        v11 = sub_144198840(v10, v7, 0);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)((void *)v10 + 112);
            v13 = (uint64_t)local_48;
            goto L_b17;
        }
        v11 = sub_14202a2d0(v9, v10, local_69);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)((void *)v10 + 112);
            v13 = (uint64_t)local_38;
            goto L_b17;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148009fd4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009fd4);
        if (*(uint32_u *)&g_148009fd4 == -1) {
            *(uint8_t *)&g_148009fd0 = (uint8_t)sub_1409d3e70(0x567bb8f5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_148009fd4);
        }
    }
    if (*(uint8_t *)&g_148009fd0 != 1) {
        return 0;
    }
    sub_144da3570(local_68);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0), 0)) {
        return 0;
    }
    v11 = v9->f0x1788_64;
    if (v11 == 0) {
        return 0;
    }
    v12 = *(uint128_t *)(v11 + 112);
    v13 = (uint64_t)local_58;
L_b17:
    *(uint128_t *)v13 = v12;
    sub_144dc3790(v13, local_68);
    *(uint128_t *)a1 = *(uint128_t *)local_68;
    return 3;
}
