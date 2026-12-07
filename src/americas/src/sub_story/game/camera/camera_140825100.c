#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/animation/animation_1431b54e0.h"
#include "americas/src/sub_story/game/animation/animation_1431b5b80.h"
#include "americas/src/sub_story/game/animation/animation_1431b5b90.h"
#include "americas/src/sub_story/game/animation/animation_1431b5ba0.h"
#include "americas/src/sub_story/game/animation/animation_1431b5bb0.h"
#include "americas/src/sub_story/game/animation/animation_1431b5bc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140825100(uint64_t a1)
{
    uint64_t r14;
    uint64_t rbx;
    int32_t v1, v3, v5, v15, v16;
    struct s_140825100_32 *v2;
    uint32_t v4, v10;
    uint8_t v6, v7, v13, v14;
    uint64_t v8, v9, v11, v12;
    uint32_t local_74;
    uint8_t local_70[44];

    *(uint64_u *)local_70 = a1;
    *(uint64_u *)&local_70[8] = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_70[24] = 0;
    *(uint64_u *)&local_70[32] = 0x3f80000000000000;
    *(uint32_u *)&local_70[40] = 0xe2623a6;
    sub_1453eec50(local_70);
    v1 = *(uint32_u *)&local_70[8];
    if (v1 < *(int32_u *)&local_70[16]) {
        return 0;
    }
    v2 = *(ptr_u *)local_70;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    if (v1 >= v3) {
        return 0;
    }
    v4 = v1;
    v5 = v3;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = v2->f0x20_64;
        if (v8 == 1) break;
        if (v8 == 0xffffffffffffffe0 - (uint64_t)v2) break;
        v9 = v8 + (uint64_t)&v2->f0x20_64;
        if (v9 != 0) {
            sub_1403b4d70(v9 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_70[12]) % v5) * 80, &local_74);
            v10 = local_74;
            if (v10 != 0) {
                v11 = sub_140825310(v10);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                    r14 = (uint32_t)sub_1408259f0(v10);
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                }
                v12 = sub_140825270(v10);
                if ((uint8_t)v12 == 0) {
                    v12 = sub_1408253b0(v10);
                    if ((uint8_t)v12 == 0) {
                        v12 = sub_140825450(v10);
                        rbx = (uint32_t)v12;
                    }
                }
                v13 = (v6 & 1) | (uint8_t)r14;
                v6 = v13;
                v14 = (v7 & 1) | (uint8_t)rbx;
                v7 = v14;
                if (v13 != 0 && v14 != 0) {
                    return 1;
                }
            }
        }
        sub_1408254f0(local_70);
        v2 = *(ptr_u *)local_70;
        v15 = *(uint32_u *)&local_70[8];
        v16 = v2->f0x1c_32 & 0x7fffffff;
        if (((v15 >= *(int32_u *)&local_70[16]) & (v15 < v16)) == 0) break;
        v4 = v15;
        v5 = v16;
    }
    return 0;
}

int8_t sub_140825270(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148009c90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009c90);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148009c90 == -1) {
            *(uint64_u *)&g_148009c80 = 0x200000002;
            *(uint64_u *)&g_148009c88 = 0x2c7d179f3eba81ed;
            atexit(sub_1431b5b80);
            sub_1455db934(&g_148009c90);
        }
    }
    return sub_1431b59a0(a1, &g_148009c88, *(uint32_u *)&g_148009c84);
}

int8_t sub_140825310(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148009cb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009cb0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148009cb0 == -1) {
            *(uint64_u *)&g_148009ca4 = 0x100000001;
            *(uint32_u *)&g_148009cac = 0x1bbbad68;
            atexit(sub_1431b5ba0);
            sub_1455db934(&g_148009cb0);
        }
    }
    return sub_1431b59a0(a1, &g_148009cac, *(uint32_u *)&g_148009ca8);
}

int8_t sub_1408253b0(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148009ca0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009ca0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148009ca0 == -1) {
            *(uint64_u *)&g_148009c94 = 0x100000001;
            *(uint32_u *)&g_148009c9c = 0x2751a740;
            atexit(sub_1431b5b90);
            sub_1455db934(&g_148009ca0);
        }
    }
    return sub_1431b59a0(a1, &g_148009c9c, *(uint32_u *)&g_148009c98);
}

int8_t sub_140825450(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148009cd8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009cd8);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148009cd8 == -1) {
            *(uint64_u *)&g_148009cd0 = 0xaf8401afd0f3448d;
            *(uint64_u *)&g_148009cc0 = 0x400000004;
            *(uint64_u *)((void *)&g_148009cc0 + 8) = 0x4717d3c41e75a7ca;
            atexit(sub_1431b5bb0);
            sub_1455db934(&g_148009cd8);
        }
    }
    return sub_1431b59a0(a1, &g_148009cc8, *(uint32_u *)&g_148009cc4);
}

struct s_1408254f0_0 *sub_1408254f0(struct s_1408254f0_0 *a1)
{
    struct s_1408254f0_32 *v1;
    int32_t v2, v3, v6;
    uint32_t v4, v5, v8, v10, v15, v25;
    uint64_t v7, v9, v13, v14, v16;
    int64_t v11, v12;
    float v17, v19, v21, v22;
    void *v18;
    bool v20, v23;
    uint8_t v24;

    v2 = a1->f0x8_32;
    v1 = (struct s_1408254f0_32 *)a1->f0x0_64;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 >= v3) {
        return a1;
    }
    v4 = a1->f0x18_32;
    v5 = a1->f0x1c_32;
    v6 = v2 + 1;
    if (v6 >= v3) {
        v7 = (uint32_t)v6;
        v8 = v5;
    } else {
        v9 = a1->f0xc_32;
        v7 = (uint32_t)v6;
        do {
            v10 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if ((v10 & v4) == 0) {
                v4 = v4 | v10;
                v11 = (int32_t)(v9 + v7);
                v12 = v11 / (uint32_t)v3;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = v1->f0x20_64;
                v14 = v13 != 1 ? v13 + (uint64_t)&v1->f0x20_64 : 0;
                v15 = a1->f0x28_32;
                v16 = (uint64_t)(uint32_t)(v11 % (uint32_t)v3) * 80;
                if (v15 != 0 && *(uint32_u *)(v14 + v16 + 64) != v15) goto continue_b6;
                v17 = a1->f0x24_f32;
                if (v17 >= 0.0f) {
                    v18 = (void *)(v14 + v16);
                    v19 = a1->f0x20_f32;
                    v20 = f32_unordered(v17, 1.0f);
                    v21 = *(float_u *)(v18 + 72);
                    v22 = *(float_u *)(v18 + 76);
                    if (f32_lessgreater(v17, 1.0f) || v20 || v19 != 0.0f) {
                        if (!(v22 >= v21)) {
                            if (v17 >= v19) {
                                v23 = f32_unordered(v19, v17);
                                if (f32_lessgreater(v19, v17) || v23) {
                                    if (!(v19 > 1.0f) && !(v21 >= v17)) goto L_1408255f8;
                                    if (0.0f >= v17) goto continue_b6;
                                } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v21))) & 1) != 0) goto L_1408255f8;
                                if (v19 > v22) goto continue_b6;
                                goto L_1408255f8;
                            }
                            if ((!(v19 > 1.0f) && !(v21 > 1.0f)) || ((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v17), 0) | (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v21))) & 1) == 0 || !(v19 > v22)) goto L_1408255f8;
                            v24 = (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v17), 0) & (uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v22), 0);
                        } else {
                            if (__builtin_expect(!!(v17 >= v19), 1)) {
                                if (v19 != v17) {
                                    if (v19 > v22 || v21 >= v17) goto continue_b6;
                                    goto L_1408255f8;
                                }
                                if (v19 > v22 || v21 > v17) goto continue_b6;
                                goto L_1408255f8;
                            }
                            if (!(v19 > v22) && !(v21 > 1.0f)) goto L_1408255f8;
                            if (v17 == 0.0f) goto continue_b6;
                            v24 = (uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v22), 0) & (uint8_t)v_fcmp_ugt32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v21));
                        }
                        if ((v24 & 1) == 0) goto continue_b6;
                    }
                }
            L_1408255f8:
                v8 = v5 | v10;
                goto L_b20;
            }
            if ((v10 & v5) != 0) {
                v8 = v5;
                goto L_b20;
            }
        continue_b6:
            v25 = (uint32_t)v7 + 1;
            v7 = v25;
        } while ((uint32_t)v3 != v25);
        v7 = (uint32_t)v3;
        v8 = v5;
    }
L_b20:
    a1->f0x8_32 = v7;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v8;
    return a1;
}

int8_t sub_140825740(struct s_140825740_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v6;
    uint32_t v4, v8;
    uint8_t v9;

    v1 = a1->f0x20_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint32_u *)&g_1498fb0a8;
    v5 = (v3 << 3) + (v3 << 6);
    v6 = v2;
    v7 = v5;
    for (;;) {
        if (*(uint32_u *)(v6 + 64) == v4) break;
        if (v7 == 72) {
            v6 = NULL;
            break;
        }
        v6 = v6 + 72;
        v7 = v7 - 72;
    }
    v8 = *(uint32_u *)&g_1498fb0ac;
    while (*(uint32_u *)(v2 + 64) != v8) {
        if (v5 == 72) {
            v2 = NULL;
            break;
        }
        v2 = v2 + 72;
        v5 = v5 - 72;
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v9 = v2 != NULL;
    } else {
        v9 = 0;
    }
    return v9;
}

int8_t sub_1408257c0(struct s_1408257c0_0 *a1)
{
    uint64_t r14;
    struct s_1408257c0_32 *v1;
    int32_t v2, v3, v19, v20;
    uint32_t v4;
    uint64_t v5, v6;
    void *v7, *v8;
    uint128_t v9, v10, v11, v15, v16, v17;
    float v12, v13, v14, v18;
    uint8_t local_e8[44];

    *(uint64_u *)local_e8 = a1->f0x40_64;
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_e8[40] = 0xa10eae8a;
    sub_144dd6e40(local_e8);
    v1 = *(ptr_u *)local_e8;
    v2 = *(uint32_u *)&local_e8[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v2 >= v3) | (v2 < *(int32_u *)&local_e8[16])) != 0), 1)) {
        return 0;
    }
    v4 = v2;
    v5 = (uint32_t)v3;
    for (;;) {
        v6 = v1->f0x20_64;
        if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1) {
            return 0;
        }
        v7 = (void *)v1 + 32 + v6;
        v8 = v7 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_e8[12]) % (int32_t)v5) * 80;
        ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v8,   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_144debd00)(v8,   &v10);
            r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v10) > 0.0f);
        }
        v11 = VCALL(a1, 4)(a1, __noarg, v5, v7);
        v12 = *(float_u *)(v8 + 72);
        v13 = *(float_u *)(v8 + 76);
        v14 = v13 - v12;
        v15 = (uint128_t)as_u32(v14 + 1.0f);
        v16 = VCALL(a1, 4)(a1);
        if ((uint8_t)r14 != 0) break;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v12 <= v13), v15, (uint128_t)as_u32(v14));
        v18 = f32_fma(as_f32((uint32_t)v16), as_f32((uint32_t)v17), -as_f32((uint32_t)v11));
        if (!(1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)(insert128(v17, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) break;
        sub_14549f490(local_e8);
        v1 = *(ptr_u *)local_e8;
        v19 = *(uint32_u *)&local_e8[8];
        v20 = v1->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v19 >= *(int32_u *)&local_e8[16]) & (v19 < v20)) == 0), 1)) {
            return 0;
        }
        v4 = v19;
        v5 = (uint32_t)v20;
    }
    return 1;
}

int8_t sub_1408259f0(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148009ce8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148009ce8);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148009ce8 == -1) {
            *(uint64_u *)&g_148009cdc = 0x100000001;
            *(uint32_u *)&g_148009ce4 = 0x31f11509;
            atexit(sub_1431b5bc0);
            sub_1455db934(&g_148009ce8);
        }
    }
    return sub_1431b59a0(a1, &g_148009ce4, *(uint32_u *)&g_148009ce0);
}
