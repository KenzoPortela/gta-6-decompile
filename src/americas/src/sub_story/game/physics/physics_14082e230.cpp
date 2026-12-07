#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_14082e230(struct s_14082e490_0 *a1, struct s_14082e230_1 *a2, struct s_14082e930_2 *a3)
{
    int64_t v1, v3, v4, v5, v6;
    void *v2;
    uint8_t v7;

    if (__builtin_expect(!!((uint8_t)sub_14082e490(a1, a2, a3) == 0), 1)) {
        return 0;
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 16);
    v3 = sub_1450e52e0(v2, 172);
    v4 = sub_1450e52e0(v2, 173);
    if ((uint32_t)v3 != 0) {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 173);
        if ((uint32_t)v5 < *(uint32_u *)&g_1477af094) {
            return 1;
        }
    }
    if ((uint32_t)v4 != 0) {
        v6 = sub_144dc06c0((uint32_t)v4);
        v7 = 1;
        if ((uint32_t)v6 < *(uint32_u *)&g_1477af098) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_14082e2b0(uint32_t a1, float a2, uint8_t a3)
{
    bool v1, v2;

    if (((a2 > 10.0f) & a3 & ((a1 & 0x10000004) == 4)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((((uint8_t)a1 & 2) == 0) | !(a2 > 15.0f)) != 1), 1)) {
        return 0;
    }
    if ((a1 & 0x400000) != 0) {
        return 0;
    }
    if ((a1 & 0x8200000) != 0 && ((a2 > 5.0f) & !((a1 >> 28) & 1)) != 0) {
        return 0;
    }
    v1 = a2 > 15.0f;
    v2 = (a1 & 0x10002200) == 512;
    if ((a1 >> 23) & 1 || (a1 & 0x10000008) == 8 || (v1 & v2) != 0) {
        return 0;
    }
    return (uint32_t)!((a1 >> 25) & 1);
}

int8_t sub_14082e360(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 < 3001;
}

int8_t sub_14082e380(struct s_14082e380_0 *a1, uint32_t a2)
{
    struct s_14082e380_32 *v1;
    struct s_14082e380_33 *v2;
    uint8_t v3, v8;
    uint128_t v4, v5;
    uint64_t v6;
    uint32_t v7;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14082e380_32 *)sub_144da6540(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14082e380_33 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    if (__builtin_expect(!!((uint8_t)sub_14082e6a0(&local_38) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, &local_3c) == 0), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_3c << 4));
    }
    v5 = v_fmul32x4(v4, v4);
    v6 = sub_14082e6d0(a1);
    v7 = v2->f0x3b58_32;
    v8 = 1;
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) && (v7 & 0x10015000) == 4096) {
        return v8;
    }
    if ((uint8_t)v6 != 0 && (v2->f0x3b5d_8 & 1) != 0) {
        return v8;
    }
    if ((v7 >> 14) & 1) {
        return 0;
    }
    if ((v7 & 0x180) != 0) {
        if ((uint8_t)v6 != 0) {
            return v8;
        }
    } else if (((uint8_t)v6 & (uint8_t)((v7 & 2) >> 1)) != 0) {
        return v8;
    }
    return 0;
}

int32_t sub_14082e490(struct s_14082e490_0 *a1, struct s_14082e490_1 *a2, struct s_14082e930_2 *a3)
{
    uint64_t rsi;
    struct s_14082e490_32 *v1;
    struct s_14082e490_33 *v2;
    int8_t v3;
    uint64_t v4, v7;
    uint128_t v5, v6, v9, v10;
    uint32_t v8;
    float v11;
    bool v12;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14082e490_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14082e490_33 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    if ((uint8_t)sub_14082e6a0(&local_68) != 0) {
        return 0;
    }
    v3 = a1->f0x30_8;
    v4 = (rsi & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, local_98) == 0), 0)) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_98 << 4));
    }
    if (__builtin_expect(!!((v2->f0x3b58_8 & 0x20) != 0), 0)) {
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe3840(a1, 1) != 0) {
            v6 = v_fmul32x4(v5, v5);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 25.0f) {
                return v4;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14082e6d0(a1) == 0), 1)) {
        return 0;
    }
    v7 = sub_14082e930(a1, a2->f0x9c_32, a3);
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v4;
    }
    v8 = v2->f0x3b58_32;
    if ((v8 >> 22) & 1) {
        return v4;
    }
    if (__builtin_expect(!!((v8 & 0x180) != 0 && !((v8 >> 14) & 1)), 0)) {
        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_78, local_98);
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_58);
        v9 = v_fsub32x4(*(uint128_t *)local_98, local_58);
        v10 = v_fmul32x4(v9, v9);
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return v4;
        }
    }
    v11 = v2->f0x3b70_f32;
    if (__builtin_expect(!!((!((v8 >> 28) & 1) && ((v11 > 3.0f) & !((v8 >> 10) & 1)) != 0) || v2->f0x3b74_f32 > 3.0f), 0)) {
        return v4;
    }
    v12 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v12) {
        if (v2->f0x3b68_f32 > 2.0f) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_14082e6a0(void *a1)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return 0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}

int8_t sub_14082e6d0(struct s_14082e6d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint32_t local_14;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v1, a1->f0x9c_32, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_14 << 4));
    }
    v3 = v_fmul32x4(v2, v2);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > *(float_u *)(g_1461616f8 + ((uint64_t)((uint8_t)(a1->f0xfa_8 - 9) < 3) << 2));
}

int8_t sub_14082e750(struct s_14082e750_0 *a1, struct s_144faf080_0 *a2)
{
    struct s_14082e750_32 *v1;
    struct s_144faf080_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14082e750_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_144faf080_0 *)v1->f0x898_64;
    if (v2 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_38);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f)) {
        v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v8, 0, 0, 4, 4);
        v12 = v_shuffle32x4(v11, v11, 0, 2, 5, 7);
        v13 = v_fmul32x4(v12, v12);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 400.0f)) {
            sub_144faf080(v2, &local_48, 1);
            sub_144faf080(a2, &local_58, 1);
            v14 = v_fsub32x4(local_48, local_58);
            v15 = v_fmul32x4(v14, v14);
            return !(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
        }
    }
    return 0;
}

struct class_1462a1bd0 *class_1462a1bd0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a1bd0_vtbl *)((void *)&g_1462a1bd0));
    this->f0x10_32 = 604;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

void sub_14082e8f0(struct s_14082e8f0_0 *a1, void *a2)
{
    struct s_14082e8f0_32 *v1;

    v1 = (struct s_14082e8f0_32 *)VCALL(a2, 140)(a2);
    if (v1 == NULL) {
        return;
    }
    v1->f0x28_8 = v1->f0x28_8 | 0x10;
    sub_140871790(a1->f0x9c_32, v1); return;
}

int32_t sub_14082e930(struct s_14082e930_0 *a1, uint32_t a2, struct s_14082e930_2 *a3)
{
    struct s_14082e930_32 *v1;
    struct s_14082e930_33 *v2;
    uint64_t v3, v14, v18, v19, v21, v23;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint32_t v20;
    struct s_1450af4b0_0 *v22;
    uint128_t local_78;
    uint8_t local_5c[4];
    uint128_t local_58;

    v1 = (struct s_14082e930_32 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14082e930_33 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14082e6d0(a1) == 0) {
        return 0;
    }
    v3 = sub_144dd79f0(a3->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 1088) != 0 || *(uint8_t *)(v3 + 1090) != 0), 0)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(v3 + 1089) == 0 && *(uint8_t *)(v3 + 1091) != 1) {
            return 0;
        }
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_58, &local_78);
        v5 = v_fsub32x4(local_78, *(uint128_u *)(v3 + 800));
        v6 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 9.0f) {
            return 0;
        }
        v4 = 1;
    }
    if (sub_144e24670(a1->f0x9c_32) == 0) {
        return 0;
    }
    VCALL(a1, 138)(a1, &local_78, 1);
    v7 = local_78;
    VCALL(a1, 138)(a1, &local_78, 0);
    v8 = local_78;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = *(uint128_t *)(v3 + 832);
    v15 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmul32x4(v9, u128(0x4040000040400000, 0x4040000040400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v16 = v_fsub32x4(v7, v15);
    v17 = v_fadd32x4(v15, v8);
    v18 = *(uint128_t *)(v3 + 800);
    v19 = sub_144ea2c20(&local_78, local_5c, v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3), (uint32_t)v17, (uint32_t)(v17 >> 32), (uint32_t)v18, (uint32_t)(v18 >> 32), (uint32_t)v14, (uint32_t)(v14 >> 32));
    if ((v4 & (uint8_t)v19) != 1) {
        return v19;
    }
    v20 = v2->f0x3b58_32;
    v21 = sub_142e1bb30(v20);
    if (__builtin_expect(!!((((v20 & 0x182) == 0) & (uint8_t)v21) != 1), 0)) {
        return (v21 & 0xffffffffffffff00) | 1;
    }
    v22 = (struct s_1450af4b0_0 *)sub_144fdf400(a3->f0x9c_32);
    if (v22 != NULL) {
        v23 = sub_1450af4b0(v22, 185, 0);
        v19 = (v23 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v23 != 0) {
            return v19;
        }
    }
    return 0;
}

struct class_1462a1bd0 *class_1462a1bd0::vf140()
{
    struct class_1462a1bd0 *v1;

    v1 = (struct class_1462a1bd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a1bd0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_1462a1bd0 *class_1462a1bd0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a1bd0_vtbl *)((void *)&g_1462a1bd0));
    this->f0x10_32 = 604;
    return this;
}
