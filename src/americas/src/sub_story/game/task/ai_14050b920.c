#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/camera/camera_1420af770.h"
#include "americas/src/sub_story/game/peds/peds_143998c60.h"
#include "americas/src/sub_story/game/task/ai_1440f0980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f0de0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/peds/peds_1452e3040.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_14050b920(struct s_14050b920_0 *a1)
{
    struct s_14050bb70_0 *v1;
    uint8_t local_20[16];

    if ((uint8_t)sub_14050b9b0(a1->f0x8_64) != 0) {
        sub_14050be40(a1);
        sub_14050bbd0(a1);
        sub_145324580(local_20, a1->f0x8_64);
        v1 = (struct s_14050bb70_0 *)sub_14050b990(local_20);
        if (v1 != NULL) {
            sub_14050bb70(v1);
        }
        sub_145324a90(local_20);
        sub_14050b9d0(a1);
    }
    return;
}

uint64_t sub_14050b990(struct s_145324730_0 *a1)
{
    sub_14050ba00(a1);
    return sub_145324630(a1);
}

int8_t sub_14050b9b0(struct s_1450718c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450718b0(a1, 1);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_14050b9d0(struct s_14050ba40_0 *a1)
{
    sub_1452e3040(a1);
    sub_14050ba40(a1);
    sub_14050bc80(a1); return;
}

void sub_14050ba00(void *a1)
{
    void *v1;

    v1 = a1 + 1;
    if (*(uint8_t *)v1 == 0) {
        if (*(uint8_t *)a1 == 1) {
            sub_1405e3530(a1);
        }
        sub_1400fd6e0(&g_1499fd020);
        *(uint8_t *)v1 = 1;
    }
    return;
}

void sub_14050ba40(struct s_14050ba40_0 *a1)
{
    if ((uint8_t)sub_14050bac0(a1->f0x8_64) == 0) {
        return;
    }
    sub_14050bfb0(a1);
    sub_14050ba80(a1); return;
}

void sub_14050ba80(struct s_14050ba80_0 *a1)
{
    struct s_14050ba80_32 *v1;
    uint8_t v2;

    v1 = (struct s_14050ba80_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14050bb20(v1->f0x9c_32) != 0), 0)) {
        if (a1->f0x71c_8 != 0) {
            return;
        }
        sub_1440f0980(v1);
        v2 = 1;
    } else {
        v2 = 0;
    }
    a1->f0x71c_8 = v2;
    return;
}

int8_t sub_14050bac0(struct s_14050bac0_0 *a1)
{
    struct s_14050bac0_34 *v1;

    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4224) + 16) & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14523a420(a1) != 0) {
        v1 = (struct s_14050bac0_34 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_14050bac0_34 *)sub_1403ac990(v1->f0x58_64);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_14050bb20(uint32_t a1)
{
    struct s_14050bb20_32 *v1;
    struct s_14050bb20_33 *v2;

    v1 = (struct s_14050bb20_32 *)sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((int32_t)v1->f0x3c_32 < 0 || (int32_t)v1->f0xc8_32 < 0) {
        v2 = (struct s_14050bb20_33 *)sub_144e23bb0(a1);
        if (v2 != NULL) {
            return sub_14088dc30(v2->f0x10_32, v2->f0x210_32, 1);
        }
    }
    return 0;
}

void sub_14050bb70(struct s_14050bb70_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x24_32 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
            a1->f0x14_32 = v1;
        }
        a1->f0x1c_32 = 0;
        a1->f0x18_32 = v1;
        return;
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        if (v4 > v3) {
            return;
        }
        a1->f0x20_32 = v2 - 1;
    }
    a1->f0x1c_32 = v3 + *(uint32_u *)&g_14a9ae16c;
    return;
}

void sub_14050bbd0(struct s_14050bbd0_0 *a1)
{
    struct s_14050bbd0_32 *v1;
    struct s_14050bbd0_34 *v2;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14050bbd0_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4216);
    if (__builtin_expect(!!(v2->f0x1a0_32 + v2->f0x1ac_32 != 0), 0)) {
        v3 = -1.0f;
    } else {
        if (!(0.0f > a1->f0x160_f32)) {
            if (__builtin_expect(!!((uint8_t)sub_14050bd30(a1) == 0), 0)) {
                v3 = a1->f0x160_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x160_f32 = v3;
                return;
            }
        }
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)((void *)a1 + 336) = local_38;
        v3 = 0.0f;
    }
    a1->f0x160_f32 = v3;
    return;
}

void sub_14050bc80(struct s_14050bc80_0 *a1)
{
    uint128_t v1, v4, v5, v7;
    uint64_t v2, v3;
    float v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 224);
    v2 = sub_1404c2d80(*(uint32_u *)(a1->f0x8_64 + 156), 46);
    if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
        v3 = sub_144dc06d0((uint32_t)v2, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v3 <= *(uint32_u *)&g_14a9ad908) {
            local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_48, &local_38);
            v4 = v_fsub32x4(local_38, v1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)&g_14a9ad90c;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            a1->f0xd0_8 = v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            return;
        }
    }
    a1->f0xd0_8 = 0;
    return;
}

int32_t sub_14050bd30(struct s_14050bd30_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5;
    struct s_14050bd30_33 *v2;
    uint64_t v3;
    void *v4;
    uint128_t v6, v7, v8, v10, v11;
    float v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_14050bd30_33 *)sub_144f013e0(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x5a1_8 & 1) != 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 73) & 0x10) != 0 || (*(uint8_t *)(v3 + 213) & 0x10) != 0) {
            return rbx;
        }
    }
    v4 = (void *)sub_145009180(v1);
    if (v4 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_1452ec100(v4, 1) != 0), 0)) {
            return rbx;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v5 >= a1->f0x164_32), 0)) {
        a1->f0x164_32 = v5 + *(uint32_u *)&g_14a9ad798;
        v6 = *(uint128_t *)((void *)a1 + 336);
        local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        v7 = v_fsub32x4(local_38, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_14a9ad78c;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(v9 * v9);
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

void sub_14050be40(struct s_14050be40_0 *a1)
{
    struct s_14050be40_32 *v1;
    struct s_14050be40_33 *v2;
    struct s_14050be40_34 *v3;
    float v4, v10, v13;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14050be40_32 *)a1->f0x8_64;
    v2 = (struct s_14050be40_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_14050be40_34 *)v2->f0x1078_64;
    }
    if (__builtin_expect(!!(v3->f0x1a0_32 + v3->f0x1ac_32 != 0), 0)) {
        v4 = a1->f0x140_f32;
        if (__builtin_expect(!!(!(0.0f > v4)), 1)) {
            v5 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(v5 >= a1->f0x144_32), 0)) {
                a1->f0x144_32 = v5 + *(uint32_u *)&g_14a9ad788;
                v6 = *(uint128_t *)((void *)v1 + 112);
                v7 = *(uint128_t *)((void *)a1 + 304);
                local_78 = v6;
                sub_144dc3790(&local_78, &local_58);
                v8 = v_fsub32x4(local_58, v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = *(float_u *)&g_14a9ad784;
                v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v12 = (uint128_t)as_u32(v10 * v10);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b12;
            }
            if (!(v4 > 0.0f) && v3->f0x1bc_32 == 0) {
                return;
            }
            v13 = v4 + *(float_u *)&g_14abbef4c;
            a1->f0x140_f32 = v13;
            return;
        }
        v6 = *(uint128_t *)((void *)v1 + 112);
    L_b12:
        local_88 = v6;
        sub_144dc3790(&local_88, &local_68);
        *(uint128_t *)((void *)a1 + 304) = local_68;
        v13 = 0.0f;
    } else {
        v13 = -1.0f;
    }
    a1->f0x140_f32 = v13;
    return;
}

void sub_14050bfb0(struct s_14050bfb0_0 *a1)
{
    struct s_14050bfb0_32 *v1;
    uint32_t v2, v7, v12, v15, v16, v24, v26, v27, v28, v29, v32, v33, v36, v37;
    uint64_t v3, v6, v9, v13, v19, v21, v22, v30, v34;
    struct s_14050bfb0_33 *v4;
    struct s_145454950_0 *v5;
    uint8_t v8;
    void *v10, *v11, *v17, *v23, *v38;
    struct s_14050bfb0_34 *v14;
    struct s_1440f0de0_1 *v18;
    struct s_14050bfb0_37 *v20;
    uint128_t v25;
    struct s_14050bfb0_35 *v31;
    struct s_14050bfb0_36 *v35;
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_14050bfb0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x31_8 & 2) == 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144efd170(v2) != 0) {
        v3 = sub_144da10f0(v2);
        if (v3 != 0) {
            if ((uint32_t)sub_144e92640(v3 + 288, 1) != -1) {
                return;
            }
        }
    }
    v4 = (struct s_14050bfb0_33 *)sub_144dd7540(v2);
    if (v4 != NULL && (v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
        return;
    }
    v5 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144f3aef0(v2);
    if (v6 == 0) {
        v7 = v2;
        v8 = 0;
    } else {
        v9 = sub_1450e52e0(v6 + 16, 142);
        v8 = *(uint32_u *)&g_14abbef40 - (uint32_t)v9 > *(uint32_u *)&g_14a9ad8d8;
        v7 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1420af770(a1, sub_140e692b0(v7), v8) == 0) {
        return;
    }
    sub_145454950(v5, local_b0);
    v10 = *(ptr_u *)&local_b0[8];
    v11 = *(ptr_u *)&local_b0[16];
    if (v10 == v11) {
        return;
    }
    do {
        v12 = *(uint32_u *)v10;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_14050c119;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) goto continue_14050c119;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_14050c119;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_14050c119;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_14050c119;
        *(ptr_u *)local_b0 = v10;
        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
        do {
            local_c8 = 0;
            if ((uint8_t)sub_1440f0de0(a1, v18, &local_c8) != 0) {
                v19 = sub_144da10f0(v1->f0x9c_32);
                if (v19 != 0) {
                    if ((uint32_t)sub_144e92640(v19 + 288, 16) != -1) {
                        v20 = *(ptr_u *)&g_14abb6918;
                        v22 = v20->f0x8_32;
                        v21 = v20->f0x0_64;
                        v23 = (void *)v20->f0x28_64;
                        v24 = (uint32_t)(((uint64_t)v1 - v21) / v22) & 0x1ffff;
                        v25 = local_c8;
                        v26 = (*(uint32_u *)(v23 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                        v27 = (uint32_t)(((uint64_t)v18 - v21) / v22) & 0x1ffff;
                        v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 2)) & 0xfffe0000;
                        *(ptr_u *)local_78 = local_98;
                        *(uint32_u *)local_98 = v26;
                        *(ptr_u *)&local_78[8] = (void *)sub_1440f1710;
                        *(uint32_u *)&local_98[4] = v28 | v27;
                        *(uint8_t *)&local_98[8] = v8;
                        *(uint128_t *)&local_98[16] = v25;
                        *(ptr_u *)&local_78[16] = (void *)sub_143999690;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_78);
                        return;
                    }
                }
            }
            v10 = v10 + 4;
            for (;;) {
                if (v10 == v11) {
                    return;
                }
                v29 = *(uint32_u *)v10;
                v30 = (uint64_t)v29 & 0x1ffff;
                if (v30 != 0x1ffff) {
                    v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                    if (v31 != NULL) {
                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                            v33 = v31->f0x30_32;
                            if ((v32 & v33) != v33) {
                                v34 = 0;
                                goto continue_b33;
                            }
                            v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                            goto continue_b33;
                        }
                    }
                }
                v34 = 0;
            continue_b33:
                if (v34 == 0) {
                    v10 = v10 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v30 == 0x1ffff) {
                return;
            }
            v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v35 == NULL) {
                return;
            }
            v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
            if (((v36 >> 17) & 0x3ff) != v29 >> 22 || (v37 = v35->f0x30_32, (v36 & v37) != v37)) {
                return;
            }
            v38 = (void *)v35->f0x0_64;
            v18 = v38 + v35->f0x8_32 * (uint32_t)v30;
        } while (v38 != NULL);
        break;
    continue_14050c119:
        v10 = v10 + 4;
    } while (v10 != v11);
    return;
}
