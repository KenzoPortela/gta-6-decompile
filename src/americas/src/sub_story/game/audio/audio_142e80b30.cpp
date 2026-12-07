#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408b2ff0.h"
#include "americas/src/sub_story/game/system/system_1408b3120.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd2d0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/task/ai_1418bdde0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe270.h"
#include "americas/src/sub_story/game/scene/scene_141fe4040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14589d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b37660.h"
#include "americas/src/sub_story/game/audio/audio_145c0e670.h"

void sub_142e80b30(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 3;
    v2 = 0;
    do {
        sub_142e80b80(((struct s_142e80b80_0 *)(a1 + v2)));
        v2 = v2 + 48;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142e80b80(struct s_142e80b80_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142e80bd0(struct s_142e80bd0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (a1->f0x8a_16 != 0) {
        v2 = a1->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(a1->f0x6a_16 != 0), 0)) {
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142e80c30(struct s_142e80c30_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (a1->f0xb2_16 != 0) {
        v2 = a1->f0xa8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x92_16 != 0) {
        v3 = a1->f0x88_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_145c0e700_0 *sub_142e80c90(void)
{
    struct s_145c0e700_0 *v1;

    v1 = (struct s_145c0e700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(680, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c0e700(v1);
    }
    return v1;
}

void sub_142e80cc0(uint64_t a1, struct s_145c0e700_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c0e700(a2); return;
    }
    return;
}

void sub_142e80cd0(uint64_t a1, struct s_145b37660_0 *a2)
{
    sub_145b37660(a2); return;
}

struct class_14659e650 *sub_142e80ce0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4e878));
}

struct s_1415dd2e0_0 *sub_142e80cf0(void)
{
    struct s_1415dd2e0_0 *v1;

    v1 = (struct s_1415dd2e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 8);
    if (v1 != NULL) {
        sub_1415dd2e0(v1);
    }
    return v1;
}

void sub_142e80d20(uint64_t a1, struct s_142e80bd0_0 *a2)
{
    sub_142e80bd0(a2); return;
}

uint64_t sub_142e80d30(uint32_t a1)
{
    int16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147ed0c70;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147ed0c68;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

void *sub_142e80d60(void *a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a2;
    }
    *(uint32_u *)a1 = v1;
    return a1;
}

struct class_14659e650 *sub_142e80d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ded8));
}

struct s_1418f6ba0_0 *sub_142e80d90(void)
{
    struct s_1418f6ba0_0 *v1;

    v1 = (struct s_1418f6ba0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        sub_1418f6ba0(v1);
    }
    return v1;
}

void sub_142e80dc0(uint64_t a1, struct s_142e80c30_0 *a2)
{
    sub_142e80c30(a2); return;
}

struct class_14659e650 *sub_142e80dd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d530));
}

void sub_142e80de0(uint64_t a1, struct s_142e80de0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e80e00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d360));
}

struct s_142e80e10_16 *sub_142e80e10(void)
{
    struct s_142e80e10_16 *v1;

    v1 = (struct s_142e80e10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xc_32 = 0;
    }
    return v1;
}

void sub_142e80e80(uint64_t a1, struct s_142e80e80_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0xc_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_142e80ee0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d240));
}

void *sub_142e80ef0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x4316000000000000;
    }
    return v1;
}

void sub_142e80f20(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x4316000000000000;
    }
    return;
}

struct class_14659e650 *sub_142e80f40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4d1b8));
}

void *sub_142e80f50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)v1 = 0;
    }
    return v1;
}

void sub_142e80fb0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    return;
}

void sub_142e81000(uint64_t a1, struct class_14638e2b0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14638e2b0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14638e2b0 *class_14638e2b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14638e2b0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14638e2b0_vtbl *)((void *)&g_14638e2b0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

void sub_142e81090(uint64_t a1, struct class_1463939b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463939b0_vtbl *)((void *)&g_1463939b0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1463939b0 *class_1463939b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1463939b0_vtbl *)((void *)&g_1463939b0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463939b0::vf1(struct s_1418bb130_35 *a2, struct s_142e81130_2 *a3)
{
    uint64_t v1, v9;
    struct s_142e81130_33 *v2;
    struct s_142e81130_32 *v3;
    uint128_t v4, v6, v7, v13, v15, v16, v19, v22;
    uint16_t v5;
    struct s_142e81130_34 *v8;
    struct class_146600350 *v10;
    float v11, v17, v18, v20, v21, v25;
    struct s_144e40a00_0 *v12;
    uint32_t v14, v23, v24;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_150[258];

    if (__builtin_expect(!!(this->f0x28_8 == 0), 0)) {
        v1 = sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v1 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v1 + 288)), 434) == -1) {
                return;
            }
        }
    }
    v2 = (struct s_142e81130_33 *)a3->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e81130_32 *)a3->f0x0_64;
    local_198 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_198, &local_168);
    local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_1a8, &local_178);
    v4 = v_fsub32x4(local_178, local_168);
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_150, 0, v3);
    sub_144ed0120(local_150, 1, ((void *)(a3->f0x8_64)));
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (struct s_142e81130_34 *)this->f0x10_64;
    v9 = (uint32_t)v5 << 5;
    do {
        v10 = (struct class_146600350 *)v8->f0x0_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_14519fae0(v10, ((struct s_1400704c0_1 *)(local_150))) == 0) goto continue_b9;
        }
        v11 = v8->f0x8_f32;
        if (!(v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) goto continue_b9;
        v12 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(a3->f0x8_64 + 156));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            sub_144e40a00(v12, &local_188);
            v13 = local_188;
        }
        v14 = v8->f0x18_32;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
        v20 = as_f32((uint32_t)v19) * v8->f0xc_f32;
        v21 = v8->f0x10_f32;
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v20), insert128(v19, as_u32(v20), 0, 32), (uint128_t)as_u32(f32_min_x86(v8->f0x14_f32, v21)));
        if (v14 != 6) {
            v23 = v14;
        } else {
            v23 = this->f0x20_32;
        }
        v24 = this->f0x24_32;
        *(uint32_u *)local_1b8 = v22;
        *(uint32_u *)&local_1b8[8] = v24;
        *(uint32_u *)&local_1b8[12] = v23;
        if (v24 == 1) {
            *(uint32_u *)&local_1b8[8] = 1;
            v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))));
        } else if (v24 != 0) {
            v25 = as_f32((uint32_t)v22);
        } else {
            sub_1409c7a60(((struct s_140341340_1 *)(local_1b8)), v22);
            v25 = *(float_u *)local_1b8;
        }
        a2->f0x0_f32 = v25;
        a2->f0x4_32 = 0x3f000000;
        a2->f0x8_64 = *(uint64_u *)&local_1b8[8];
        return;
    continue_b9:
        v8 = ((struct s_142e81130_34 *)(((char *)((void *)v8)) + 32));
        v9 = v9 - 32;
    } while (v9 != 0);
    return;
}

struct class_14659e650 *sub_142e813f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4cef0));
}

struct class_146393990 *sub_142e81400(void)
{
    struct class_146393990 *v1;

    v1 = (struct class_146393990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146393990_vtbl *)((void *)&g_146393990));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142e81440(uint64_t a1, struct class_146393990 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146393990_vtbl *)((void *)&g_146393990));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146393990 *class_146393990::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146393990_vtbl *)((void *)&g_146393990));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146393990::vf1(struct s_1418bb130_35 *a2, struct s_142e814b0_2 *a3)
{
    uint16_t v1;
    float v2, v7, v8, v16, v17, v20;
    uint64_t v3, v4, v5, v6;
    uint32_t v9, v10, v12, v13, v14, v18, v19;
    uint128_t v11, v15;
    uint8_t local_20[16];

    if (a3->f0x18_8 != 1) {
        return;
    }
    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x10_f32;
    v3 = this->f0x10_64;
    v4 = 0;
    v5 = 0;
    v6 = (uint32_t)v1 << 3;
    do {
        v7 = *(float_u *)v3;
        if (!(v2 > v7)) {
            if (v5 == 0 || *(float_u *)v5 > v7) {
                v5 = v3;
            }
        } else if (v4 == 0 || v7 > *(float_u *)v4) {
            v4 = v3;
        }
        v3 = v3 + 8;
        v6 = v6 - 8;
    } while (v6 != 0);
    if (((v4 != 0) & (v5 != 0)) == 0) {
        if (v4 == 0) {
            if (v5 == 0) {
                return;
            }
            v8 = *(float_u *)(v5 + 4);
            v9 = this->f0x20_32;
            v10 = this->f0x24_32;
            *(float_u *)local_20 = v8;
            *(uint32_u *)&local_20[12] = v9;
            *(uint32_u *)&local_20[8] = v10;
            if (v10 != 1) {
                if (v10 == 0) {
                    v11 = (uint128_t)as_u32(v8);
                    sub_1409c7a60(((struct s_140341340_1 *)(local_20)), v11);
                    v8 = *(float_u *)local_20;
                    goto L_b23;
                }
                goto L_b23;
            }
        } else {
            v8 = *(float_u *)(v4 + 4);
            v12 = this->f0x20_32;
            v13 = this->f0x24_32;
            *(float_u *)local_20 = v8;
            *(uint32_u *)&local_20[8] = v13;
            *(uint32_u *)&local_20[12] = v12;
            if (v13 != 1) {
                v14 = v13;
                v15 = (uint128_t)as_u32(v8);
                goto L_b16;
            }
        }
        *(uint32_u *)&local_20[8] = 1;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        goto L_b23;
    }
    v16 = *(float_u *)v4;
    v17 = *(float_u *)(v4 + 4);
    v18 = this->f0x20_32;
    v19 = this->f0x24_32;
    v20 = f32_fma(f32_min_x86(f32_max_x86((v2 - v16) / (v16 - v16), 0.0f), 1.0f), v17 - v17, v17);
    *(float_u *)local_20 = v20;
    *(uint32_u *)&local_20[8] = v19;
    *(uint32_u *)&local_20[12] = v18;
    if (v19 == 1) {
        *(uint32_u *)&local_20[8] = 1;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
        goto L_b23;
    }
    v14 = v19;
    v15 = (uint128_t)as_u32(v20);
L_b16:
    if (v14 != 0) {
        v8 = as_f32((uint32_t)v15);
    } else {
        sub_1409c7a60(((struct s_140341340_1 *)(local_20)), v15);
        v8 = *(float_u *)local_20;
    }
L_b23:
    a2->f0x0_f32 = v8;
    a2->f0x4_32 = 0x3f000000;
    a2->f0x8_64 = *(uint64_u *)&local_20[8];
    return;
}

struct class_14659e650 *class_146393990__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4cd78));
}

struct class_14659e650 *sub_142e81660(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4cc40));
}

void sub_142e81670(uint64_t a1, struct class_146393970 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146393970_vtbl *)((void *)&g_146393970));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146393970 *class_146393970::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146393970_vtbl *)((void *)&g_146393970));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *sub_142e816e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ca30));
}

struct s_142e816f0_16 *sub_142e816f0(void)
{
    struct s_142e816f0_16 *v1;

    v1 = (struct s_142e816f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        v1->f0x4_64 = 0x3f00000000000000;
        v1->f0xc_64 = 0;
    }
    return v1;
}

void sub_142e81720(uint64_t a1, struct class_146393950 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146393950_vtbl *)((void *)&g_146393950));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146393950 *class_146393950::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_146393950_vtbl *)((void *)&g_146393950));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *sub_142e817c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c880));
}

struct s_142e817d0_16 *sub_142e817d0(void)
{
    struct s_142e817d0_16 *v1;

    v1 = (struct s_142e817d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0xc_64 = 0x3f00000000000000;
        v1->f0x14_64 = 0;
    }
    return v1;
}

uint128_t sub_142e81810(uint128_t a1, struct s_142e81810_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0xc_64 = 0x3f00000000000000;
        a2->f0x14_64 = 0;
        a1 = 0x3f00000000000000;
    }
    return a1;
}

void sub_142e81830(uint64_t a1, struct class_146393930 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146393930_vtbl *)((void *)&g_146393930));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146393930 *class_146393930::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146393930_vtbl *)((void *)&g_146393930));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *sub_142e818f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c6a8));
}

struct s_142e81900_16 *sub_142e81900(void)
{
    struct s_142e81900_16 *v1;

    v1 = (struct s_142e81900_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0x3f00000000000000;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_142e81940(uint64_t a1, struct class_146393910 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146393910_vtbl *)((void *)&g_146393910));
        a2->f0x10_64 = 0x3f00000000000000;
        a2->f0x18_64 = 0;
    }
    return;
}

uint64_t class_146393910::vf1(struct s_140007b80_0 *a2)
{
    struct class_146393910 *self = this;
    uint64_t v1;

    if (!((void *)&self->f0x10_64 == a2)) {
        a2->f0x0_64 = self->f0x10_64;
        v1 = self->f0x18_64;
        a2->f0x8_64 = v1;
    } else {
        v1 = (uint64_t)&self->f0x10_64;
    }
    return v1;
}

struct class_14659e650 *sub_142e81990(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c4b8));
}

struct s_142e819a0_16 *sub_142e819a0(void)
{
    struct s_142e819a0_16 *v1;

    v1 = (struct s_142e819a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_142e819d0(uint64_t a1, struct s_142e819d0_1 *a2)
{
    sub_142e80b30(a2->f0x8_64, a2->f0x12_16); return;
}

struct class_14659e650 *sub_142e819e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c390));
}

struct s_142e819f0_16 *sub_142e819f0(void)
{
    struct s_142e819f0_16 *v1;

    v1 = (struct s_142e819f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 12) = 0;
    }
    return v1;
}

uint128_t sub_142e81a20(uint128_t a1, struct s_142e81a20_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_142e81a40(uint64_t a1, struct s_142e80b80_0 *a2)
{
    sub_142e80b80(a2); return;
}
