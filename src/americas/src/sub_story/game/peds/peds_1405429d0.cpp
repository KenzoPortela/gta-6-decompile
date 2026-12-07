#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140542820.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_140542940.h"
#include "americas/src/sub_story/game/renderer/renderer_14078bea0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/scene/scene_1418f4000.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/renderer/renderer_143209150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452f73f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/network/network_1456c7f70.h"

void sub_1405429d0(struct s_1405429d0_0 *a1, uint128_t a2)
{
    uint64_t rdx;
    struct s_1405429d0_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3;
    float v6;
    uint8_t v8;

    v1 = (struct s_1405429d0_32 *)a1->f0x38_64;
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = sub_144da28f0(v3);
    if (__builtin_expect(!!(a1->f0x52_8 != 0), 0)) {
        a1->f0x53_8 = 1;
        v5 = (rdx & 0xffffffffffffff00) | 1;
        sub_140542b30(a1, v5); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452f73f0(a1->f0x48_32, *(uint8_t *)(v2 + 49), v3, ((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536))) != 0), 0)) {
        rdx = __clobbered_rdx;
        a1->f0x53_8 = 1;
        v5 = (rdx & 0xffffffffffffff00) | 1;
        sub_140542b30(a1, v5); return;
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v6 = a1->f0x44_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x44_f32 = v6;
        if (__builtin_expect(!!(v1->f0x1490_f32 > 0.0f), 0)) {
            if (v6 >= f32_fma(as_f32((uint32_t)a2), -1.2f, 1.5f)) {
                sub_1405435f0(a1);
            }
        }
        v7 = sub_140542fc0(a1);
    } else {
        v7 = sub_1452f7480(a1, 5.0f);
    }
    v8 = (uint8_t)v7 | a1->f0x56_8;
    a1->f0x53_8 = v8;
    v5 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v8;
    sub_140542b30(a1, v5); return;
}

int8_t sub_140542ac0(struct s_140542ac0_0 *a1, uint16_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return (a1->f0x70_8 & 2) >> 1;
    }
    return 0;
}

int8_t sub_140542ad0(float a1, uint32_t a2)
{
    struct s_140542ad0_32 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_140542ad0_32 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)(v2)) + 144);
            return a1 > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3));
        }
    }
    return 0;
}

void sub_140542b30(struct s_140542b30_0 *a1, uint8_t a2)
{
    struct s_140542b30_32 *v1;
    void *v2;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (a2 == 0) {
        if ((uint8_t)sub_144ddb170(a1->f0x28_16) != 0) {
            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
        }
        if ((uint8_t)sub_144ddb170(a1->f0x2c_16) != 0) {
            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 44))); return;
        }
    } else {
        v1 = (struct s_140542b30_32 *)a1->f0x38_64;
        if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v1->f0x2128_64)), 0x12d8587e) == 0) {
            return;
        }
        v2 = ((char *)((void *)v1)) + 8144;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ddb170)(a1->f0x28_16, 126)   == 0) {
            sub_1431fd110(((struct s_140030170_0 *)(v2)), ((struct s_1401bd0b0_0 *)(local_24)), 0x12d8587e);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)), local_24);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_24)));
        }
        if ((uint8_t)sub_144ddb170(a1->f0x2c_16) == 0) {
            sub_1431fd110(((struct s_140030170_0 *)(v2)), ((struct s_1401bd0b0_0 *)(local_28)), 0x37f14cea);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 44)), local_28);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_28)));
        }
        sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)), 5);
        sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 44)), 5);
    }
    return;
}

uint64_t sub_140542c40(struct s_140542c40_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v3;
    uint64_t v2, v5;
    uint128_t v4, v6, v7, v9, v10, v11;
    bool v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = as_f32(a5);
    v2 = a2;
    v3 = v1 * v1;
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 0)) {
        v4 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        local_48 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_48, &local_58);
        v6 = v_fsub32x4(local_58, v4);
        v7 = v_fmul32x4(v6, v6);
        v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v3);
    } else {
        v9 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        local_38 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_38, &local_58);
        v10 = v_fsub32x4(local_58, v9);
        v11 = v_fmul32x4(v10, v10);
        v8 = !(v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
    }
    v2 = (v5 & 0xffffffffffffff00) | (uint8_t)!v8;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140542d20(struct s_140542d20_0 *a1, struct s_140542d20_1 *a2, uint128_t a3)
{
    uint32_t v1, v11, v18, v21;
    struct s_140542d20_32 *v2, *v16;
    uint8_t v3, v6, v22;
    uint64_t v4, v14;
    struct s_140542d20_33 *v5;
    struct s_144fb8210_0 *v7;
    uint128_t v8, v15, v17, v23, v24;
    struct s_14078bef0_2 *v9;
    void *v10, *v20;
    struct s_140542d20_34 *v12;
    struct s_140542d20_35 *v13;
    uint16_t v19;
    uint8_t local_119;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    if (__builtin_expect(!!(a1->f0x53_8 != 1), 1)) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x4c_32 = v1;
        return v1;
    }
    v2 = (struct s_140542d20_32 *)a1->f0x38_64;
    v3 = 1;
    v4 = v2->f0x8_64 & 0xfffffffffffffff0;
    if (v2->f0x2678_64 != 0 && v2->f0x2680_64 != 0) {
        v5 = (struct s_140542d20_33 *)v2->f0x2688_64;
        if (v5 != NULL) {
            v3 = v5->f0x30_32 != 4096;
        }
    }
    v6 = a1->f0x52_8;
    v7 = (struct s_144fb8210_0 *)sub_144edcb10(v2);
    ((void (*)(FD_ANYARGS))sub_140543310)(a1, a3, a2,   &v8);
    sub_144fb81a0(v7, local_e8, 1);
    v9 = (struct s_14078bef0_2 *)sub_140543060(((void *)(a2->f0x0_64)), a2->f0x8_16, v8, ((struct class_1461bf888 *)(local_e8)), v3);
    v10 = (void *)(v4 + 156);
    v11 = *(uint32_u *)v10;
    v12 = (struct s_140542d20_34 *)sub_144dd79f0(v11);
    local_119 = v6;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = NULL;
    } else {
        v13 = (struct s_140542d20_35 *)v12->f0x11e8_64;
    }
    v14 = sub_1452f73f0(a1->f0x48_32, *(uint8_t *)(v4 + 49), v11, a2);
    a1->f0x52_8 = v14;
    if (v9 == NULL) {
        if (v13 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 64);
                v16 = (struct s_140542d20_32 *)a1->f0x38_64;
                local_118 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                local_108 = v15;
                a1->f0x52_8 = (uint8_t)sub_140542c40(v16, (uint32_t)v14, &local_108, &local_118, (uint32_t)v8);
                v17 = sub_140543440(a1, ((struct s_1403ed6b0_33 *)(v12->f0x11e8_64)), ((struct s_14047f840_33 *)(v12->f0x13b0_64)));
                sub_1405430e0(a1, v17);
                goto L_b14;
            }
        }
        v18 = *(uint32_u *)v10;
        if ((uint8_t)sub_144da28f0(v18) == 0) {
            if ((uint8_t)sub_140542940(a1) == 0) {
                sub_1405431b0(a1, local_119);
                v1 = *(uint32_u *)&g_14abbef40;
                a1->f0x4c_32 = v1;
                return v1;
            }
        }
        if ((uint8_t)v14 == 0) {
            sub_1405431b0(a1, local_119);
            v1 = *(uint32_u *)&g_14abbef40;
            a1->f0x4c_32 = v1;
            return v1;
        }
        sub_1432092e0(a1, v18);
        sub_1405431b0(a1, local_119);
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x4c_32 = v1;
        return v1;
    }
    v19 = a2->f0x8_16;
    v20 = (void *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1405430b0(v20, v19) != 0), 0)) {
        v21 = *(uint32_u *)v10;
        local_f8 = *(uint128_t *)(v4 + 112);
        sub_143209150(a1, &local_f8, v21, v20, v19, (uint32_t)v8);
        sub_1405431b0(a1, local_119);
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x4c_32 = v1;
        return v1;
    }
    v22 = (uint8_t)sub_14078bea0(v20, v19, v8, v9);
    a1->f0x52_8 = v22;
    if (v22 == 0) {
        v23 = 0;
        sub_1405430e0(a1, v23);
        sub_1405431b0(a1, local_119);
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x4c_32 = v1;
        return v1;
    }
    v24 = sub_1456c7f70(a1, ((struct s_143209150_33 *)(((char *)((void *)v9)) + 96)));
    sub_1405430e0(a1, v24);
L_b14:
    sub_1405431b0(a1, local_119);
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x4c_32 = v1;
    return v1;
}

int32_t sub_140542fc0(struct s_140542fc0_0 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1->f0x20_32 == 4), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e_16 != 0);
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL) {
            return v1;
        }
        memset(v2, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x0_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x1c_16);
            return v1;
        }
        v6 = v1;
    } else {
        v6 = (rax & 0xffffffffffffff00) | a1->f0x53_8;
    }
    return v6;
}

void *sub_140543060(void *a1, uint16_t a2, uint128_t a3, struct class_1461bf888 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140a9a4c0_0 *v2;
    void *v3;

    v1 = a5;
    v2 = (struct s_140a9a4c0_0 *)sub_144f46f20(a1, a2, 0);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140a9a4c0(v2, a3, a4, v1, 0x3e99999a);
    }
    return v3;
}

int8_t sub_1405430b0(void *a1, uint16_t a2)
{
    struct s_1405430b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1405430b0_32 *)sub_144f46f20(a1, a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (v1->f0x131f_8 & 8) >> 3;
    }
    return v2;
}

void sub_1405430e0(struct s_1405430e0_0 *a1, uint128_t a2)
{
    float v1, v2;
    bool v3;
    struct s_14017c310_0 *v4;

    v1 = a1->f0x40_f32;
    v2 = f32_min_x86(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 1.0f);
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)((*(uint64_u *)(a1->f0x38_64 + 8) & 0xfffffffffffffff0) + 156)))));
        a1->f0x54_8 = as_f32((uint32_t)a2) >= 0.0f;
        sub_140264ac0(v4, 0xe056ec8b, ((char *)((void *)a1)) + 84, 0x8000);
        a1->f0x40_f32 = v2;
        sub_14017c310(v4, 0x93822282, ((char *)((void *)a1)) + 64, 0x8000); return;
    }
    return;
}

void sub_1405431b0(struct s_1405431b0_0 *a1, uint8_t a2)
{
    struct s_140542820_0 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    int32_t v6;

    v1 = (struct s_140542820_0 *)a1->f0x38_64;
    v2 = sub_140543290(v1, a1->f0x48_32);
    v3 = a1->f0x52_8;
    v4 = (a1->f0x40_f32 >= 0.35f) & v3;
    v5 = v4 ^ 1;
    if (__builtin_expect(!!((uint8_t)((uint8_t)v2 != 0 ? (uint32_t)v4 : (uint32_t)v5) == 0), 1)) {
        if ((v5 | a2) == 0) {
            a1->f0x55_16 = 1;
        } else if ((v4 | (a2 ^ 1)) == 0) {
            a1->f0x55_16 = 256;
        }
    } else {
        if (__builtin_expect(!!((v4 & (a1->f0x55_8 & (uint8_t)v2)) == 0), 0)) {
            if ((v4 | ((uint8_t)v2 | (a1->f0x56_8 ^ 1))) != 0) {
                return;
            }
        }
        v6 = a1->f0x34_32;
        if (v6 < 0) {
            a1->f0x30_32 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)sub_140542820(v1, v3)), -250.0f, 300.0f));
            a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
        } else if ((uint8_t)sub_1407caee0(a1->f0x30_32, (uint32_t)v6) != 0) {
            a1->f0x34_32 = 0xffffffff;
            a1->f0x55_16 = 0;
        }
    }
    return;
}

int32_t sub_140543290(struct s_140543290_0 *a1, uint128_t a2)
{
    struct s_140543290_32 *v1;
    struct s_140543290_33 *v2;
    uint64_t v3;

    v1 = (struct s_140543290_32 *)sub_144f46ef0(((void *)(a1->f0x1d70_64)), a1->f0x1d78_16);
    if (v1->f0x8_16 != 0) {
        v2 = (struct s_140543290_33 *)v1->f0x0_64;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x70_8 & 2) >> 1);
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    return sub_1452f73f0(a2, *(uint8_t *)(v3 + 49), *(uint32_u *)(v3 + 156), ((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536)));
}

void sub_140543310(struct s_140543310_0 *a1, uint128_t a2, struct s_140543310_2 *a3)
{
    struct s_140543310_32 *v1;
    float v2, v5, v6, v7;
    uint8_t v3;
    bool v4;

    v1 = (struct s_140543310_32 *)a1->f0x38_64;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        v2 = f32_fma(1.25f, as_f32((uint32_t)a2), 0.15f);
    } else {
        v3 = v1->f0x62be_8;
        v4 = v3 == 1;
        if (v3 == 0) {
            v5 = 0.2f;
        } else {
            v5 = *(float_u *)(g_14616c7b8 + ((uint64_t)v4 << 2));
        }
        v2 = f32_fma(1.4f - v5, as_f32((uint32_t)a2), v5);
        v6 = v2;
        if (__builtin_expect(!!((uint8_t)sub_140542940(a1) == 0), 1)) {
            v7 = a1->f0x48_f32;
            a1->f0x48_f32 = f32_fma(f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x4c_32) * 0.0025000002f, 0.0f), 1.0f), v6 - v7, v7);
            return;
        }
    }
    v6 = f32_min_x86(*(float_u *)(sub_140543400(((void *)(a3->f0x0_64)), a3->f0x8_16, 1) + 164), v2);
    v7 = a1->f0x48_f32;
    a1->f0x48_f32 = f32_fma(f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x4c_32) * 0.0025000002f, 0.0f), 1.0f), v6 - v7, v7);
    return;
}

uint64_t sub_140543400(void *a1, uint16_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return (uint64_t)&g_147613e90;
    }
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141204170)(v1, a3, 0)));
}

uint128_t sub_140543440(struct s_140543440_0 *a1, struct s_140543440_1 *a2, struct s_140543440_2 *a3)
{
    struct s_140543440_32 *v1;
    int16_t v2;
    uint64_t v3, v8;
    void *v4;
    int32_t v5;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140543440_32 *)a1->f0x38_64;
    v2 = a2->f0x28f8_16;
    v3 = v1->f0x8_64;
    if (v2 < (int16_t)a1->f0x50_16) {
        a1->f0x50_16 = 0xffff;
    }
    if (a3 != NULL) {
        v4 = (void *)(v3 & 0xfffffffffffffff0);
        v5 = a3->f0x14_32 - 1;
        local_a8 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_a8, &local_68);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v1))), &local_78, 1);
        v6 = a1->f0x48_32;
        v7 = *(uint128_u *)&a1->f0x48_32;
        local_b8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_78, local_68);
        v8 = sub_1454400d0(a3, &local_b8, (uint32_t)v2, (uint32_t)v5, 0);
        if ((int32_t)v8 > (int16_t)(uint16_t)(v7 >> 64)) {
            a1->f0x50_16 = v8;
            if ((int32_t)v8 < v5) {
                v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v8 + 1) << 6) + 32), *(uint128_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v8 << 6) + 32));
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v9);
                sub_144f7ac60(&local_88);
                v13 = local_88;
                v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v14));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v16);
                local_98 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v15));
                v20 = sub_144fc5f20(v4, &local_98);
                return v20;
            }
        }
    }
    return a1->f0x40_32;
}

void sub_1405435f0(struct s_1405435f0_0 *a1)
{
    void *v1, *v16;
    uint32_t v2;
    uint64_t v3, v11, v12, v14, v19;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_140f0a560_0 *v10;
    uint16_t v13;
    struct s_1405435f0_36 *v15, *v17;
    struct s_1405435f0_35 *v18;
    uint8_t local_d98[16];
    uint8_t local_d88[40];
    uint8_t local_d60[1224];
    uint8_t local_898[40];
    uint8_t local_870[1133];
    uint8_t local_3f8[400];
    uint8_t local_268[572];

    if (a1->f0x20_32 - 3 < 2) {
        return;
    }
    a1->f0x44_32 = 0;
    v1 = (void *)(*(uint64_u *)(a1->f0x38_64 + 8) & 0xfffffffffffffff0);
    sub_1418f4000(local_d98, ((struct class_1462e6510 *)(v1)), 0);
    *(uint32_u *)&local_3f8[368] = 0;
    *(uint128_u *)&local_3f8[376] = 0;
    *(ptr_u *)&local_3f8[392] = local_268;
    *(uint32_u *)&local_3f8[384] = 6;
    *(uint64_u *)&local_268[48] = 128;
    *(uint32_u *)&local_268[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_d88)));
    if (*(uint8_t *)(*(uint64_u *)local_d88 + 30) != 3) {
        memcpy(local_898, local_d88, 1264);
    } else {
        v2 = *(uint32_u *)&local_d88[36];
        *(v256_u *)local_898 = *(v256_u *)local_d88;
        *(uint64_u *)&local_898[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_898[32] = v2;
            }
            memcpy(local_870, local_d60, v3);
            *(uint32_u *)&local_898[36] = v2;
        }
        v4 = *(v256_u *)&local_d60[1024];
        v5 = *(v256_u *)&local_d60[1101];
        v6 = *(v256_u *)&local_d60[1088];
        *(v256_u *)&local_870[1056] = *(v256_u *)&local_d60[1056];
        v7 = *(v256_u *)&local_d60[1144];
        *(v256_u *)&local_870[1101] = v5;
        *(v256_u *)&local_870[1088] = v6;
        *(v256_u *)&local_870[1024] = v4;
        v8 = *(v256_u *)&local_d60[1176];
        *(v256_u *)local_3f8 = v7;
        v9 = *(v256_u *)&local_d60[1192];
        *(v256_u *)&local_3f8[32] = v8;
        *(v256_u *)&local_3f8[48] = v9;
    }
    *(ptr_u *)local_898 = local_3f8;
    v10 = (struct s_140f0a560_0 *)sub_144febb80(local_898);
    *(uint64_u *)local_d88 = 0x40a0000040a00000;
    *(uint64_u *)&local_d88[8] = 0x40a0000040a00000;
    sub_140f0a560(v10, local_d98, local_d88);
    *(uint64_u *)&local_870[1104] = 0x800000;
    *(uint64_u *)&local_870[1096] = 0x40000000;
    v11 = *(uint64_u *)local_898 + 31;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
    sub_1400d0320(((struct s_140095710_0 *)(local_898)), ((struct s_1400016d0_33 *)(v1)), 0);
    *(ptr_u *)&local_3f8[376] = a1;
    if (__builtin_expect(!!(a1->f0x20_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(a1)));
    }
    v12 = a1->f0x0_64;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        sub_144ec6720();
        v13 = a1->f0x1c_16;
        v14 = (uint32_t)v13 << 6;
        v15 = (struct s_1405435f0_36 *)sub_144f97130(v14);
        if (v13 != 0 && v15 != NULL) {
            v16 = ((char *)((void *)v15)) + v14;
            v17 = v15;
            do {
                *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->f0x20_64 = 0xffffffff00000000;
                v17->f0x28_16 = 0xffff;
                v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
            } while (v17 != v16);
        }
        a1->f0x0_64 = (uint64_t)v15;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v12 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_898)), ((void *)(v12)), a1->f0x1c_16, 0);
    v18 = ((struct s_1405435f0_35 *)(*(ptr_u *)local_898));
    v18->f0x10_64 = (uint64_t)a1;
    *(uint32_u *)&local_268[568] = 384;
    v18->f0x1f_8 = (v18->f0x1f_8 & 0xf8) | 6;
    v18->f0x8_64 = sub_1452b3730(384);
    sub_1400d0610(((struct s_140095710_0 *)(local_898)), 1);
    *(uint64_u *)&local_268[48] = 128;
    *(uint32_u *)&local_3f8[388] = 0;
    v19 = *(uint64_u *)&local_3f8[392];
    if ((uint64_t)local_268 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_3f8[384] = 6;
    *(uint64_u *)&local_3f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_898)));
    return;
}
