#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d4520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/camera/camera_141c98c60.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_143652f70.h"
#include "americas/src/sub_story/game/scene/scene_1438e3d70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

uint64_t class_1465cca90::vf1(void *a2)
{
    struct s_1442d4520_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cca20 *)((struct class_1465cca20 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465cca90__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x12ee81f9);
}

void *class_1465cca90__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x12ee81f9;
    return a2;
}

struct class_1465cca20 *class_1465cca20::ctor(struct class_1465cca90 *a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_144db7a60_0 *v3;
    uint64_t v5;
    struct s_140264ac0_0 *v6;
    uint8_t local_19;

    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cca20_vtbl *)((void *)&g_1465cca20));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_8 = this->f0x60_8 & 0xfe;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x3f0000003f000000;
    this->f0x74_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    this->f0xb0_64 = 0;
    this->f0xd0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x4330000012c;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3fc0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f800000;
    this->f0xf8_32 = 0x3f800000;
    this->f0xfc_64 = 0;
    this->f0x104_8 = 0;
    this->f0x105_16 = 1;
    v1 = (uint128_t)*(uint32_u *)&g_149aa380c ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x7d000000000;
    this->f0x118_64 = 0x3f00000000000064;
    this->f0x120_64 = 0xbf800000;
    this->f0x128_32 = v1;
    *(uint64_u *)(((char *)((void *)this)) + 300) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 308) = 0;
    this->f0x13c_16 = 1;
    this->f0x13e_8 = 0;
    v2 = *(uint32_u *)&g_149aa3810;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x7d000000000;
    this->f0x150_64 = 0x3f4ccccd00000190;
    this->f0x158_64 = 0xbf800000;
    this->f0x160_32 = v2;
    *(uint64_u *)(((char *)((void *)this)) + 356) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 364) = 0;
    this->f0x174_16 = 1;
    this->f0x176_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0xfa0000002ee;
    this->f0x188_64 = 0x3fc00000000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f733333;
    this->f0x1a0_32 = 0x3f800000;
    this->f0x1a4_64 = 0;
    this->f0x1ac_8 = 0;
    this->f0x1ad_16 = 257;
    v3 = (struct s_144db7a60_0 *)this->f0x10_64;
    v4 = *(uint32_u *)(((char *)(sub_144db7a60(v3))) + 156);
    v5 = sub_144e6ea40(v4);
    if (v5 != 0) {
        v6 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v5, 232, 144);
        local_19 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1442d4840)(v3, 232, 144);
        sub_140264ac0(v6, 0x3abb3332e, &local_19, 1);
    }
    this->f0x158_32 = 0x3f400000;
    this->f0x120_32 = 0x3e4ccccd;
    return this;
}

int32_t sub_1442d4840(struct s_144db7a60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_144db7a60(a1)));
    if (v1 != 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(((void *)(v1)), 0, 1, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t class_1465cca20__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf6fc1ae1) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cca20__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf6fc1ae1;
    return a2;
}

uint64_t class_1465cca20::vf4()
{
    uint64_t v1;
    struct s_1442d48a0_32 *v2;
    struct s_1442d48a0_33 *v3;
    struct s_1442d48a0_34 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_1442d4840(((struct s_140214df0_32 *)(this->f0x10_64)));
    this->f0x60_8 = (this->f0x60_8 & 0xfe) | (uint8_t)v1;
    this->f0xd0_64 = 0;
    this->f0xfc_32 = this->f0xec_32;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x134_32 = this->f0x124_32;
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x16c_32 = this->f0x15c_32;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x1a4_32 = this->f0x194_32;
    this->f0x1a8_32 = 0;
    sub_140bdc940(this);
    v2 = (struct s_1442d48a0_32 *)this->f0x10_64;
    v3 = (struct s_1442d48a0_33 *)sub_144db7a60(v2);
    if (v3 != NULL) {
        v4 = (struct s_1442d48a0_34 *)sub_144eda820(v3->f0x9c_32);
        if (v4 != NULL && (v4->f0x12_8 & 4) != 0) goto L_b4;
    }
    local_20 = 0;
    local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442d54b0)), 0, &local_20)));
    sub_140f87d60(v2, &local_28, 0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa0880);
    v2 = (struct s_1442d48a0_32 *)this->f0x10_64;
L_b4:
    local_30 = 0;
    local_38 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442d5510)), 0, &local_30)));
    return sub_143652f70(v2, &local_38, 0);
}

int8_t class_1465cca20::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_1442d4a00_32 *v2;
    struct s_1442d4a00_33 *v3;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1442d4a00_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v3 = (struct s_1442d4a00_33 *)sub_144eda820(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0x12_8 & 4) != 0) {
            return 1;
        }
    }
    sub_1442d4ad0(v1, 1);
    sub_1442d4b10(this);
    sub_1442d4b70(this);
    return 1;
}

uint64_t class_1465cca20::vf6()
{
    struct s_1442d4a60_32 *v1;
    struct s_1442d4a60_33 *v2;
    struct s_1442d4a60_34 *v3;

    v1 = (struct s_1442d4a60_32 *)this->f0x10_64;
    v2 = (struct s_1442d4a60_33 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v3 = (struct s_1442d4a60_34 *)sub_144eda820(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0x12_8 & 4) != 0) {
            return ((uint64_t)(sub_1442d4ad0(v1, 0)));
        }
    }
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(v1->f0x10_64 + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa0880);
    v1 = (struct s_1442d4a60_32 *)this->f0x10_64;
    return ((uint64_t)(sub_1442d4ad0(v1, 0)));
}

struct s_1442d4ad0_16 *sub_1442d4ad0(struct s_144db7a60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1442d4ad0_16 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1442d4ad0_16 *)sub_144eda820(v1);
    if (v2 != NULL) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xffffbfff) | ((uint32_t)a2 << 14);
    }
    return v2;
}

void sub_1442d4b10(struct class_1465cca20 *a1)
{
    void *v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (void *)sub_1442d5470(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = VCALL(v1, 164)(v1);
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 48);
        *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)(v2 + 32);
        *(v256_u *)(((char *)((void *)a1)) + 128) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 176) = v4;
    }
    return;
}

void sub_1442d4b70(struct class_1465cca20 *a1)
{
    float v1, v2, v10, v16, v17, v18, v21, v23, v25, v27, v30, v31;
    uint32_t v3, v28;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v19, v20, v22, v26, v32, v33;
    struct s_144db7a60_0 *v8;
    struct s_1442d4b70_32 *v9;
    bool v24, v29;
    struct s_1442d4b70_33 *v34;
    uint64_t v35;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = a1->f0xa0_f32;
    v2 = a1->f0xa4_f32;
    v3 = a1->f0xb4_32;
    v4 = sub_1442d4f40(a1->f0xac_32, a1->f0xb0_32);
    v5 = sub_1442d4f60(a1);
    v6 = sub_1442d4fb0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v7 = sub_1442d51d0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v8 = (struct s_144db7a60_0 *)a1->f0x10_64;
    local_cc = v7;
    v9 = (struct s_1442d4b70_32 *)sub_14523f890(v8);
    v10 = 1.5f * a1->f0xa0_f32;
    v11 = v_shuffle32x4(insert128(0x3f400000, as_u32(0.75f - v10), 0, 32), insert128(0x3fc00000, as_u32(v10 + -0.75f), 0, 32), 0, 4, 2, 3);
    v12 = v_fcmp_uge32x4(v11, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
    v13 = v_fadd32x4(v12, (uint128_t)a1->f0x80_64);
    v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v15 = sub_1430082a0(v13, v14);
    local_c8 = v15;
    v16 = as_f32((uint32_t)sub_143007370(v13, v14));
    a1->f0xb0_f32 = v16;
    v17 = a1->f0x70_f32;
    v18 = a1->f0x6c_f32;
    v19 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v17), 0, 32), insert128(0x3e800000, as_u32(f32_fma(v2, 0.5f, 0.25f)), 0, 32), (uint128_t)as_u32(v2));
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14)), insert128(0x3f000000, as_u32(f32_fma(v16, 0.5f, as_f32((uint32_t)v19))), 0, 32), v19), v19);
    v21 = *(float_u *)&g_14abbef4c;
    if (!(v1 > v18)) {
        if (!(v18 > v1)) {
            v22 = (uint128_t)as_u32(v18);
            goto L_b7;
        }
        v23 = f32_fma(v21, -0.1f, v18);
        a1->f0x6c_f32 = v23;
        v22 = (uint128_t)as_u32(v23);
        v24 = !(v1 > v23);
    } else {
        v25 = f32_fma(v21, 0.1f, v18);
        a1->f0x6c_f32 = v25;
        v22 = (uint128_t)as_u32(v25);
        v24 = !(v25 > v1);
    }
    if (__builtin_expect(!!(!v24), 0)) {
        a1->f0x6c_f32 = v1;
        v22 = (uint128_t)as_u32(v1);
    }
L_b7:
    v26 = insert128(0x3fc00000, as_u32(f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 1.5f, as_f32((uint32_t)v5))), 0, 32);
    if (!(as_f32((uint32_t)v20) > v17)) {
        if (!(v17 > as_f32((uint32_t)v20))) goto L_b13;
        v27 = f32_fma(v21, -0.1f, v17);
        v28 = as_u32(v27);
        v29 = !(as_f32((uint32_t)v20) > v27);
    } else {
        v30 = f32_fma(v21, 0.1f, v17);
        v28 = as_u32(v30);
        v29 = !(v30 > as_f32((uint32_t)v20));
    }
    a1->f0x70_32 = v28;
    if (__builtin_expect(!!(!v29), 0)) {
        a1->f0x70_32 = v20;
    }
L_b13:
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x7e40964, v22);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x93bc2fb3, a1->f0x70_32);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x34df9828, v3);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x5c890b08, v4);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0xeb9c71d, v13);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0xc502d63e, v14);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x8570c4dc, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == a1->f0xb0_f32), u128(0xbf800000bf800000, 0xbf800000bf800000), v15));
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x97ce4cb9, v26);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0xf91694d5, v6);
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0xbbbadb27, (uint32_t)v7);
    v31 = a1->f0x74_f32;
    if (v31 > 0.0f) {
        v32 = (uint128_t)as_u32(v31);
    } else {
        v33 = exp2f(*(float_u *)&g_14abbef4c * -4.0f);
        v32 = insert128(v33, as_u32(as_f32((uint32_t)v33) * a1->f0x78_f32), 0, 32);
    }
    a1->f0x78_32 = v32;
    sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0x7a09167, v32);
    v34 = (struct s_1442d4b70_33 *)sub_1442d53e0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v34 != NULL) {
        v35 = a1->f0x6c_64;
        v34->f0x1d8_64 = v35;
        v34->f0x1e0_32 = v3;
        v34->f0x1e4_32 = v4;
        v34->f0x1e8_32 = a1->f0xb0_32;
        v34->f0x1ec_32 = v35;
        v34->f0x1f0_32 = v6;
        v34->f0x1f4_64 = v13;
    }
    return;
}

uint128_t sub_1442d4f40(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) + a1;
    return ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

uint128_t sub_1442d4f60(struct class_1465cca20 *a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = 1.0f - (a1->f0x80_f32 + a1->f0x84_f32);
    v2 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    v3 = as_f32((uint32_t)v2) + a1->f0xac_f32;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
}

float sub_1442d4fb0(struct s_144db7a60_0 *a1)
{
    struct s_1442d4fb0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v24;
    float v17, v18, v19, v20, v21, v23;

    v1 = (struct s_1442d4fb0_32 *)sub_1442d5440(a1);
    if (v1 == NULL) {
        v2 = 0x3f000000;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
        v10 = v_select32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
        v11 = v1->f0x58_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rcpps(v10);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
        v15 = rcpps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v17 = as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14));
        v18 = v17 * v17;
        v19 = v18 * v18;
        v20 = f32_fma(v19 * v19 * v17, f32_fma(v18, f32_fma(v18, f32_fma(v18, f32_fma(v18, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v18 * v17, f32_fma(v18, f32_fma(v18, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v16 & (((uint32_t)v14 & 0x80000000) | 0x3fc90fdb)) + v17));
        v21 = *(float_u *)&g_149aa37e8;
        v22 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v12)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v20 + as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v20), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = *(float_u *)&g_149aa37e4;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v23), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(f32_min_x86(v21, as_f32((uint32_t)v22))));
        v2 = as_u32((as_f32((uint32_t)v24) - v23) / (v21 - v23));
    }
    return as_f32(v2);
}

float sub_1442d51d0(struct s_144db7a60_0 *a1)
{
    struct s_1442d51d0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23;
    float v17, v18, v19, v20, v21, v22;

    v1 = (struct s_1442d51d0_32 *)sub_1442d5440(a1);
    if (v1 == NULL) {
        v2 = 0x3f000000;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
        v10 = v_select32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
        v11 = v1->f0x48_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rcpps(v10);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
        v15 = rcpps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v17 = as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14));
        v18 = v17 * v17;
        v19 = v18 * v18;
        v20 = f32_fma(v19 * v19 * v17, f32_fma(v18, f32_fma(v18, f32_fma(v18, f32_fma(v18, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v18 * v17, f32_fma(v18, f32_fma(v18, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v16 & (((uint32_t)v14 & 0x80000000) | 0x3fc90fdb)) + v17));
        v21 = *(float_u *)&g_149aa37ec;
        v22 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v12)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v20 + as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v20), 0, 32))));
        v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v22), (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_min_x86(v21, as_f32(as_u32(v22) ^ 0x80000000))));
        v2 = as_u32((as_f32((uint32_t)v23) + v21) / (v21 + v21));
    }
    return as_f32(v2);
}

void *sub_1442d53e0(struct s_144db7a60_0 *a1)
{
    struct s_1442d53e0_32 *v1;
    struct s_1442d53e0_33 *v2;
    struct s_1442d53e0_34 *v3;
    int32_t v4;
    struct s_1442d53e0_35 *v5;

    v1 = (struct s_1442d53e0_32 *)sub_1442d5440(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1442d53e0_33 *)sub_1452feab0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1442d53e0_34 *)v2->f0x70_64;
        v4 = v3->f0x10_32;
        if (v4 >= 0) {
            v5 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32)));
            if (v5 != NULL) {
                return (v5->f0xd0_32 & 0x7ff) == 375 ? (void *)v5 : NULL;
            }
        }
    }
    return NULL;
}

uint64_t sub_1442d5440(struct s_144db7a60_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1442d5470(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 155)(v1);
}

uint64_t sub_1442d5470(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    struct s_1442d5470_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1442d5470_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145203a10(((void *)(v2->f0x660_64)), 68)));
}

int8_t sub_1442d54b0(struct s_1442d54b0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    if ((uint8_t)sub_1442d5fe0(a1) == 0) {
        if ((uint8_t)sub_1442d6110(a1) != 0) {
            sub_1442d6150(a1);
        }
    } else {
        sub_1442d6020(a1);
    }
    sub_1442d6430(a1);
    return v1 != 0;
}

int8_t sub_1442d5510(struct s_1442d5520_0 *a1)
{
    sub_1442d5520(a1);
    return 1;
}

void sub_1442d5520(struct s_1442d5520_0 *a1)
{
    if ((uint8_t)sub_1442d5550(((struct s_140214df0_32 *)(a1->f0x10_64))) == 0) {
        return;
    }
    sub_1442d5570(a1); return;
}

int8_t sub_1442d5550(struct s_144db7a60_0 *a1)
{
    bool v1;

    v1 = sub_1442d5440(a1) != 0;
    return v1;
}

void sub_1442d5570(struct s_1442d5570_0 *a1)
{
    struct s_144db7a60_0 *v1;
    void *v2;
    uint128_t v3, v6, v7, v10;
    float v4, v5, v8, v9;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (void *)sub_1442d5470(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1442d56d0(v1) != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x64_f32;
    v5 = f32_fma(as_f32((uint32_t)v3) - v4, 0.25f, v4);
    v6 = insert128(v3, as_u32(v5), 0, 32);
    a1->f0x64_f32 = v5;
    if (!(0.01f > v5)) {
        sub_1442d56f0(a1, ((struct s_1442d56f0_1 *)(*(uint64_u *)(VCALL(v2, 167)(v2, v4)   + 16))), v6);
        v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    } else {
        a1->f0x64_32 = 0;
    }
    if ((uint8_t)sub_1442d5f10(v1) != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x68_f32;
    v9 = f32_fma(as_f32((uint32_t)v7) - v8, 0.25f, v8);
    v10 = insert128(v7, as_u32(v9), 0, 32);
    a1->f0x68_f32 = v9;
    if (!(0.01f > v9)) {
        sub_1442d56f0(a1, ((struct s_1442d56f0_1 *)(*(uint64_u *)(VCALL(v2, 167)(v2, v8)   + 24))), v10);
    } else {
        a1->f0x68_32 = 0;
    }
    sub_1442d56f0(a1, ((struct s_1442d56f0_1 *)(*(uint64_u *)(VCALL(v2, 167)(v2)   + 32))), 1.0f);
    sub_1442d56f0(a1, ((struct s_1442d56f0_1 *)(*(uint64_u *)(VCALL(v2, 167)(v2)   + 40))), 1.0f); return;
}

int8_t sub_1442d56d0(struct s_144db7a60_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1442d5f50(a1, 1) ^ 1;
    return v1;
}

void sub_1442d56f0(struct s_1442d56f0_0 *a1, struct s_1442d56f0_1 *a2, float a3)
{
    struct class_1462e6510 *v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3, v9, v12, v13, v22, v39, v61;
    uint32_t v4, v10, v14, v43;
    struct s_144db7a60_0 *v5;
    struct s_1400746e0_0 *v6, *v8;
    void *v7, *v108, *v111;
    int64_t v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_1442d56f0_32 *v107;
    int32_t v109;
    int16_t v110;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[96];
    uint8_t local_138[48];
    uint8_t local_108[48];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct class_1462e6510 *)sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v1);
    local_1a0 = 0xffffffff;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1400746e0(v2, a2->f0x0_32, &local_1a0);
    v4 = local_1a0;
    if (((v4 != -1) & (uint8_t)v3) != 1) {
        return;
    }
    local_19c = 0xffffffff;
    v5 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v6 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)sub_144db7a60(v5));
    v7 = (void *)sub_1442d5fb0(v5);
    if (v7 != NULL) {
        v8 = (struct s_1400746e0_0 *)VCALL(v7, 21)(v7);
        if (__builtin_expect(!!(v8 != NULL && (a2->f0x20_32 & 2) != 0), 1)) {
            v9 = sub_1400746e0(v8, a2->f0x4_32, &local_19c);
            v10 = local_19c;
            if (((v10 != -1) & (uint8_t)v9) == 1) {
                v11 = v10;
                v12 = (uint64_t)local_198;
                goto L_b12;
            }
        }
    }
    if (v6 == NULL) {
        return;
    }
    v13 = sub_1400746e0(v6, a2->f0x4_32, &local_19c);
    v14 = local_19c;
    if (((v14 != -1) & (uint8_t)v13) != 1) {
        return;
    }
    v8 = v6;
    v11 = v14;
    v12 = (uint64_t)local_198;
L_b12:
    sub_140797890(v8, v11, ((void *)(v12)));
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v16 = *(uint32_u *)&local_198[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v15));
    v21 = *(uint128_t *)&local_198[16];
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v23 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    v24 = *(uint128_t *)local_198;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v23), *(uint128_u *)&local_198[32]);
    *(uint128_t *)&local_198[80] = v21;
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = *(uint32_u *)&local_198[4];
    v29 = *(uint32_u *)local_198;
    v30 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
    v32 = v_fadd32x4(v31, v31);
    v33 = *(uint32_u *)&local_198[8];
    v34 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v32, v_fadd32x4(v26, v21)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v27))), *(uint128_u *)&local_198[80], 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v19, v34));
    v36 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x800000003f800000, 0x80000000), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x8000000080000000, 0x3f80000000000000), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x8000000000000000, 0x800000003f800000), v_fmul32x4(v17, u128(0x3f80000000000000, 0x0)))));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34), 0, 1, 2, 7);
    v39 = sub_144da5a50(v2, v4);
    sub_140797890(v2, (uint32_t)v39, local_108);
    v40 = *(uint128_t *)&local_108[16];
    *(uint128_t *)&local_198[64] = v_sub16x8(v38, v40);
    v41 = v_shuffle32x4(v_fsub32x4(v38, v40), *(uint128_u *)&local_198[64], 0, 1, 2, 7);
    v42 = *(uint128_t *)local_108;
    v43 = local_1a0;
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v41);
    v46 = *(uint128_t *)&local_108[32];
    v47 = *(uint32_u *)local_108;
    v48 = v_shuffle32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v50 = v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7));
    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v49));
    v52 = v_fadd32x4(v51, v51);
    v53 = *(uint32_u *)&local_108[8];
    v54 = *(uint32_u *)&local_108[12];
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = *(uint32_u *)&local_108[4];
    v57 = rcpps(v46);
    v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
    v59 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v55, v52, v45), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49))), v58);
    v60 = v_fround_rtz32x4(v_fmul32x4(v19, v59));
    v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
    v62 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
    *(uint128_t *)&local_198[48] = v62;
    *(uint128_t *)&local_198[16] = v62;
    v63 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_shuffle32x4(v63, v36, 0, 5, 2, 7);
    v65 = v_shuffle32x4(v63, v36, 4, 1, 2, 7);
    v66 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle64x2(v36, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v36, v55))))));
    *(uint128_t *)local_198 = v66;
    *(uint128_t *)&local_198[32] = v_fmul32x4(v58, *(uint128_u *)&local_198[32]);
    sub_144e35140(v2, v43, local_138);
    v67 = *(uint128_t *)local_138;
    if (__builtin_expect(!!((a2->f0x20_8 & 1) != 0), 0)) {
        v66 = v67;
    }
    v68 = v_fmul32x4(v66, v67);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rcpps(v70);
    v72 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v75);
    v77 = rcpps(v76);
    v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v79 = v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmul32x4(v80, v80);
    v82 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v78, v79)));
    v84 = (uint128_t)as_u32(a3);
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = (uint128_t)as_u32(1.0f - a3);
    v87 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v72, v70), v_select32x4(v_fcmp_olt32x4(v82, v75), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v70, v72), v_fadd32x4(v83, v_select32x4(v_fcmp_olt32x4(v75, v82), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v83)), v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v85, 0, 4, 1, 5));
    v88 = v_fround_rne32x4(v_fmul32x4(v87, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v89 = v_fmuladd32x4(v88, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v87);
    v90 = v_fmul32x4(v89, v89);
    v91 = v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = rcpps(v75);
    v93 = v_fcmp_oeq32x4(v82, v75);
    v94 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v88) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v91, v89), v_fmuladd32x4(v_fneg32x4(v89), v91, u128(0x8000000080000000, 0x8000000080000000))));
    v95 = (uint32_t)v94;
    v96 = v_fmuladd32x4(v66, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v67));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = rsqrtps(v99);
    v101 = v_select32x4(v93, v67, v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100)));
    if ((~v_fcmp_olt32x4(v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v93, v93) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v102 = *(uint128_t *)&local_198[48];
    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v104 = *(uint128_t *)&local_138[16];
    v105 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v102), v104), v85, v104);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v106 = *(uint128_t *)&local_138[32];
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v107 = (struct s_1442d56f0_32 *)((struct class_1462e6510 *)(v1))->vf20();
        v108 = (void *)v107->f0x0_64;
        v109 = local_1a0;
        v110 = *(uint16_u *)(((char *)(v108)) + (int64_t)(int32_t)v107->f0x1d8_32 * 96 + ((int64_t)v109 << 1) + 48);
        if (v110 != -1) {
            v111 = ((char *)(v108)) + (int64_t)v110 * 48;
            *(uint128_t *)v111 = v101;
            *(uint128_t *)(((char *)(v111)) + 16) = v105;
            *(uint128_t *)(((char *)(v111)) + 32) = v106;
        }
        sub_14555f540(v107, (uint32_t)v109, v107);
    }
    return;
}

int32_t sub_1442d5f10(struct s_144db7a60_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if ((uint8_t)sub_1442d5f50(a1, 0) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
        v3 = sub_1452dd5f0(v2, 0);
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return v1;
}

int32_t sub_1442d5f50(struct s_144db7a60_0 *a1, uint8_t a2)
{
    struct s_1442d5f50_32 *v1;
    struct s_1442d5f50_33 *v2;
    struct s_1442d5f50_34 *v3;
    void *v4;

    v1 = (struct s_1442d5f50_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442d5f50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1442d5f50_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x78_64;
            if (v4 != NULL) {
                return sub_145272f60(((char *)(v4)) + 24, 4, (uint32_t)a2 | 2);
            }
        }
    }
    return 0;
}

uint64_t sub_1442d5fb0(struct s_144db7a60_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1442d5470(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 156)(v1);
}

int8_t sub_1442d5fe0(struct s_1442d5fe0_0 *a1)
{
    struct s_1442d5fe0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1442d5fe0_32 *)sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL || v1->f0x38_64 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1442d6bd0(a1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

void sub_1442d6020(struct s_1442d6020_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1442d6020_32 *v2;
    struct s_1442d6020_33 *v3;
    uint128_t v4, v5, v6;
    uint32_t v7;
    struct s_141a16c70_0 *v8;
    uint128_t local_48;
    uint8_t local_38[20];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1442d6020_32 *)sub_144db7a60(v1);
    v3 = (struct s_1442d6020_33 *)sub_1442d5440(v1);
    if (v3 != NULL) {
        v4 = sub_1442d65c0(((struct s_1442d65c0_0 *)(((char *)((void *)a1)) + 208)), 1.0f, *(uint32_u *)&g_14abbef40);
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 30.0f), 0, 32);
        sub_1438e4c80(v3, v5, v5, v5);
        sub_140577660(*(uint64_u *)(sub_1450bb780(v3->f0x9c_32) + 8));
        v6 = *(uint32_u *)&local_38[16];
        local_48 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)v3)) + 64));
        sub_1402c94b0(&local_48, v3);
    }
    v7 = v2->f0x9c_32;
    v8 = (struct s_141a16c70_0 *)sub_144e63d10(v7);
    sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(v7))), local_38);
    sub_141a16c70(v8, local_38, 100.0f);
    return;
}

int32_t sub_1442d6110(struct s_1442d6110_0 *a1)
{
    struct s_1442d6110_32 *v1;

    v1 = (struct s_1442d6110_32 *)sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL || v1->f0x38_64 == 0) {
        return 0;
    }
    return sub_1442d6bd0(a1);
}

void sub_1442d6150(struct s_1442d6150_0 *a1)
{
    uint32_t v1, v9, v23;
    uint128_t v2, v3, v8, v10, v11, v12, v15, v17, v22;
    float v4, v6, v7, v13, v14, v16, v18;
    struct s_1438e43b0_1 *v5;
    void *v19, *v20;
    struct s_1438e43b0_0 *v21;
    struct s_1442d6150_33 *v24;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_1442d65c0(((struct s_1442d65c0_0 *)(((char *)((void *)a1)) + 264)), (uint128_t)a1->f0x94_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v3 = sub_1442d65c0(((struct s_1442d65c0_0 *)(((char *)((void *)a1)) + 320)), a1->f0x94_32, v1);
    v4 = a1->f0x94_f32;
    a1->f0x94_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), v2, v3)) * v4;
    v5 = (struct s_1438e43b0_1 *)sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v6 = a1->f0x90_f32;
    v7 = a1->f0xa0_f32 + -1.0f + as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = (uint32_t)sub_1442d65c0(((struct s_1442d65c0_0 *)(((char *)((void *)a1)) + 376)), insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v7)), 0, 32), v1);
    a1->f0x74_32 = v9;
    v10 = a1->f0xc4_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if (!(0.0f >= as_f32((uint32_t)v11))) {
        v12 = 0x437a000000000000;
    } else {
        v12 = 0x43e1000042200000;
    }
    v13 = a1->f0x80_f32;
    v14 = a1->f0x84_f32;
    v15 = v_fmuladd32x4(v11, v12, 0x44228000428c0000);
    v16 = (v14 + v13) * 0.5f;
    v17 = v_shuffle32x4(insert128(0x43fa0000, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7);
    if (v13 > 0.0f && v14 > 0.0f) {
        v18 = f32_fma(v16, 150.0f - as_f32((uint32_t)v15), as_f32((uint32_t)v15));
        v17 = v_shuffle32x4(v17, insert128(0x43160000, as_u32(v18), 0, 32), 0, 4, 2, 3);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v11))), 1)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > 0.0f)), 0)) {
                v15 = 0;
            } else {
                v17 = v_shuffle32x4(v_shuffle32x4(v17, insert128(0x43160000, as_u32(f32_fma(as_f32((uint32_t)v11) + as_f32((uint32_t)v11), v18, v18)), 0, 32), 0, 4, 2, 3), insert128(0x437a0000, as_u32(f32_fma(as_f32((uint32_t)v2), 250.0f, 650.0f)), 0, 32), 0, 1, 4, 3);
                v15 = 0;
            }
        } else {
            v17 = v_shuffle32x4(v17, 0x42c80000, 0, 1, 4, 3);
        }
    }
    v19 = (void *)sub_1442d5470(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v20 = *(ptr_u *)v19;
    v21 = (struct s_1438e43b0_0 *)VTCALL(v20, 158)(v19, v20, u128(0x42c8000042c80000, 0x4120000042c80000), v15);
    *(uint128_t *)(((char *)((void *)v21)) + 208) = v_fmuladd32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v_fsub32x4(u128(0x42c8000042c80000, 0x4120000042c80000), v17), v17);
    *(uint64_u *)(((char *)((void *)v21)) + 192) = 0x42480000;
    *(uint64_u *)(((char *)((void *)v21)) + 200) = 0x4248000000000000;
    *(uint64_u *)(((char *)((void *)v21)) + 176) = 0x41200000;
    *(uint64_u *)(((char *)((void *)v21)) + 184) = 0x4120000000000000;
    if (0.75f > v16) {
        v22 = u128(0x3f99999a40000000, 0x400000003f99999a);
    } else {
        v22 = u128(0x4019999a40000000, 0x400000004019999a);
    }
    *(uint128_t *)(((char *)((void *)v21)) + 240) = v22;
    *(uint64_u *)(((char *)((void *)v21)) + 224) = 0x3d4ccccd3d4ccccd;
    *(uint64_u *)(((char *)((void *)v21)) + 232) = 0x3d4ccccd3d4ccccd;
    sub_1438e43b0(v21, v5, a1->f0xa8_32, a1->f0x98_32, a1->f0x9c_32, f32_min_x86(a1->f0x74_f32, 0.85f));
    v23 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v24 = (struct s_1442d6150_33 *)sub_1450f21c0(v23);
    if (v24 != NULL) {
        if ((uint8_t)sub_144ead4e0(v24->f0x8_64, ((void *)(v24->f0x28_64))) != 0) {
            return;
        }
    }
    sub_1442d6730(a1, a1->f0x74_32); return;
}

void sub_1442d6430(struct s_1442d6430_0 *a1)
{
    uint64_t v1;
    struct s_1442d6430_32 *v2;
    float v3, v4, v5, v6, v7, v8, v10;
    uint128_t v9, v11;

    v1 = sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_1442d6430_32 *)sub_1442d53e0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v2 != NULL && v1 != 0), 1)) {
        v3 = a1->f0x80_f32;
        v4 = a1->f0x84_f32;
        v5 = a1->f0xa0_f32;
        v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.5f) & as_u32(f32_min_x86(0.0f, v5) + -0.5f));
        v7 = 0.5f - v6;
        v8 = f32_max_x86(f32_fma(v6, -0.5f, 0.5f), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(-0.4f, f32_min_x86(1.0f, v3), 0.5f)), 0, 32))));
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(-0.4f, f32_min_x86(1.0f, v4), 0.5f)), 0, 32));
        if (0.5f > v5) {
            v10 = 0.0f;
        } else {
            v10 = f32_min_x86(1.0f, v5) + -0.5f;
        }
        v11 = (uint32_t)v_fcmp_olt32x4(0x3dcccccd, (uint128_t)as_u32(v3)) | (uint32_t)v_fcmp_olt32x4(0x3dcccccd, (uint128_t)as_u32(v4));
        v2->f0x1b4_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v2)) + 440) = insert128(v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3c75c28f3f4ccccd, 0x3d0f5c293f800000), 0x3f8000003f800000, 64, 64);
        v2->f0x1c8_f32 = v8;
        v2->f0x1cc_f32 = v7;
        v2->f0x1d0_f32 = f32_max_x86(f32_fma(v10, 0.5f, 0.5f), as_f32((uint32_t)v9));
        v2->f0x1d4_f32 = v10 + 0.5f;
    }
    return;
}

float sub_1442d65c0(struct s_1442d65c0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint128_t xmm7;
    float v1, v2, v6, v10, v11, v12, v15;
    uint128_t v3, v13, v14;
    bool v4;
    int32_t v5, v7, v8, v9;

    v2 = a1->f0x1c_f32;
    v1 = a1->f0x20_f32;
    v3 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a2))));
    if (__builtin_expect(!!(a1->f0x36_8 != 1), 1)) {
        if (!(as_f32((uint32_t)v3) > v2) || !(a1->f0x2c_f32 >= as_f32((uint32_t)v3))) {
            v4 = f32_unordered(as_f32((uint32_t)v3), v2);
            a1->f0x4_32 = 0;
            if (!f32_lessgreater(as_f32((uint32_t)v3), v2) && !v4) goto L_1442d664d;
            v5 = a1->f0x0_32;
            goto L_b15;
        }
    } else {
        v6 = as_f32((uint32_t)v3) - v1;
        if (!(0.0001f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            a1->f0x4_32 = 0;
            goto L_1442d664d;
        }
    }
    v7 = a1->f0x0_32;
    v8 = a1->f0x4_32;
    if (v8 == 0) {
        a1->f0x4_32 = a3;
        v9 = a3;
    } else {
        if (v7 != 0) {
            a1->f0x2c_32 = v3;
            v5 = v7;
            goto L_b19;
        }
        v9 = v8;
    }
    if (a3 - v9 < *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v7 != 0) << 3) + 8)) {
        v5 = v7;
    } else {
        a1->f0x0_32 = a3;
        v5 = a3;
        goto L_b15;
    L_1442d664d:
        a1->f0x0_32 = 0;
        v5 = 0;
    L_b15:
        a1->f0x30_f32 = (as_f32((uint32_t)v3) - v2) / v1;
    }
    a1->f0x2c_32 = v3;
    if (a1->f0x35_8 != 0) {
        v10 = 0.0f;
    } else {
        v10 = 1.0f;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v11 = a1->f0x24_f32;
        return f32_fma(v10 * a1->f0x30_f32, a1->f0x28_f32 - v11, v11);
    }
L_b19:
    v12 = ((float)(int64_t)(uint64_t)a3 - (float)(int64_t)(uint64_t)v5) / (float)(int64_t)(uint64_t)a1->f0xc_32;
    v13 = ~insert128(xmm7, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    if (a1->f0x34_8 != 0) {
        v13 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v13)), 0, 32);
    }
    v14 = powf(v13, a1->f0x14_32);
    v15 = a1->f0x18_f32;
    if (!(v15 > 0.0f)) {
        v10 = as_f32((uint32_t)v14);
        v11 = a1->f0x24_f32;
        return f32_fma(v10 * a1->f0x30_f32, a1->f0x28_f32 - v11, v11);
    }
    v10 = f32_max_x86(as_f32((uint32_t)v14), v15);
    v11 = a1->f0x24_f32;
    return f32_fma(v10 * a1->f0x30_f32, a1->f0x28_f32 - v11, v11);
}

void sub_1442d6730(struct s_1442d6730_0 *a1, float a2)
{
    struct s_1442d6730_32 *v1;
    float v2, v3, v18, v19, v20, v45;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v46,
        v47;
    void *v41;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = (struct s_1442d6730_32 *)sub_1442d5440(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = a1->f0x94_f32 * *(float_u *)&g_149aa3810;
        v3 = f32_fma(a2, 1.0f - v2, v2);
        v4 = (uint128_t)as_u32(v3 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v6 & u128(0x100000001, 0x100000001);
        v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
        v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
        v15 = v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0);
        v16 = v_eq32x4(v15, v15);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v16) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = a1->f0xc0_f32;
        v19 = as_f32(*(uint32_u *)&g_149aa3820 ^ 0x80000000) * a1->f0x98_f32;
        v20 = f32_fma(a2, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v18), u128(0xbf000000bf000000, 0xbf000000bf000000), ~(uint128_t)(uint32_t)-(int32_t)(v18 == 0.0f) & 0x3f000000)) - v19, v19);
        v21 = (uint128_t)as_u32(v20 * 0.63661975f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v24 = v_sitof32x4(v23);
        v25 = v23 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v30 = v_select32x4(v_eq32x4(v25, 0), v29, v28);
        v31 = v_select32x4(v_sub32x4(0, v25), v29, v28);
        v32 = v_fmul32x4(v_select32x4(v15, v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x80000000c0200000, 0x8000000080000000));
        v33 = v_fmul32x4(v_shuffle32x4(v17, v17, 3, 2, 5, 7), u128(0x8000000080000000, 0xc020000080000000));
        v34 = v_fsub32x4(v33, v32);
        v35 = v_shuffle32x4(insert128(0x80000000, (uint64_t)v_fadd32x4(v32, v33), 64, 64), v34, 0, 1, 6, 3);
        v36 = v_shuffle32x4(v35, v35, 0, 2, 7, 7);
        v37 = v_fmul32x4(v36, v_select32x4(v_eq32x4(v_sub32x4(v23, v16) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v38 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
        v39 = (uint32_t)v37;
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)) - as_f32((uint32_t)v38));
        v41 = ((char *)((void *)v1)) + 96;
        v42 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)v41, v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 2, 2, 6, 6)), *(uint128_u *)(((char *)((void *)v1)) + 64))));
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(*(uint64_u *)(((char *)(sub_144dd11e0(v1->f0x9c_32))) + 8), local_c8);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(((char *)(sub_144dd11e0(v1->f0x9c_32))) + 8),   &v43);
        local_d8 = v42;
        v44 = (uint128_t)as_u32(as_f32((uint32_t)v43) * 5.0f);
        local_e8 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
        sub_1438e4670(&local_e8, &local_d8, v1);
        v45 = a1->f0xc0_f32;
        v46 = (uint128_t)as_u32(a2 * *(float_u *)&local_c8[8] * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v45) & 0x3f800000)));
        local_f8 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0x80000000c0000000, 0x8000000080000000));
        sub_1402c94b0(&local_f8, v1);
        v47 = (uint128_t)as_u32(a2 * a2 * as_f32((uint32_t)v43) * 70.0f);
        local_108 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v41), 0, 0, 1, 6, 3);
        sub_1402c9260(&local_108, v1);
    }
    return;
}

int32_t sub_1442d6bd0(struct s_1442d6bd0_0 *a1)
{
    struct s_1442d6bd0_32 *v1;

    v1 = (struct s_1442d6bd0_32 *)sub_1442d53e0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        if (sub_1442d5470(((struct s_140214df0_32 *)(a1->f0x10_64))) != 0) {
            return sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1b0_8);
        }
    }
    return 0;
}
