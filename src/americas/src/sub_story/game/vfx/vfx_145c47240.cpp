#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c47240.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d530c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144217000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

struct class_1465b7c80 *class_146645b10::vf2()
{
    struct class_1465b7c80 *v1;

    v1 = (struct class_1465b7c80 *)sub_144f97130(560);
    if (v1 != NULL) {
        ((struct class_1465b7c80 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b7c80 *class_1465b7c80::ctor_2(struct class_146645b10 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)this)) + 144;
    this->vt = ((struct class_1465b7c80_vtbl *)((void *)&g_1465b7c80));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x80_32 = 7;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 7;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x198_32 = 7;
    this->f0x1a4_32 = 7;
    this->f0x1b0_32 = 7;
    this->f0x1bc_32 = 7;
    this->f0x1c8_32 = 7;
    this->f0x1d4_32 = 7;
    this->f0x1e0_32 = 7;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)this)) + 496) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 512)), 0.0f, 0.0f);
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&g_1498c13b0;
    this->f0x190_8 = 0;
    this->f0x19c_8 = 0;
    this->f0x1a8_8 = 0;
    this->f0x1b4_8 = 0;
    this->f0x1c0_8 = 0;
    this->f0x1cc_8 = 0;
    this->f0x1d8_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 160)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    this->f0x191_8 = 0;
    this->f0x19d_8 = 0;
    this->f0x1a9_8 = 0;
    this->f0x1b5_8 = 0;
    this->f0x1c1_8 = 0;
    this->f0x1cd_8 = 0;
    this->f0x1d9_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 176)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)&g_1498c13b0;
    this->f0x192_8 = 0;
    this->f0x19e_8 = 0;
    this->f0x1aa_8 = 0;
    this->f0x1b6_8 = 0;
    this->f0x1c2_8 = 0;
    this->f0x1ce_8 = 0;
    this->f0x1da_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 192)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)&g_1498c13b0;
    this->f0x193_8 = 0;
    this->f0x19f_8 = 0;
    this->f0x1ab_8 = 0;
    this->f0x1b7_8 = 0;
    this->f0x1c3_8 = 0;
    this->f0x1cf_8 = 0;
    this->f0x1db_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 208)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)&g_1498c13b0;
    this->f0x194_8 = 0;
    this->f0x1a0_8 = 0;
    this->f0x1ac_8 = 0;
    this->f0x1b8_8 = 0;
    this->f0x1c4_8 = 0;
    this->f0x1d0_8 = 0;
    this->f0x1dc_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 224)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x195_8 = 0;
    this->f0x1a1_8 = 0;
    this->f0x1ad_8 = 0;
    this->f0x1b9_8 = 0;
    this->f0x1c5_8 = 0;
    this->f0x1d1_8 = 0;
    this->f0x1dd_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 240)), 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)&g_1498c13b0;
    this->f0x196_8 = 0;
    this->f0x1a2_8 = 0;
    this->f0x1ae_8 = 0;
    this->f0x1ba_8 = 0;
    this->f0x1c6_8 = 0;
    this->f0x1d2_8 = 0;
    this->f0x1de_8 = 0;
    return this;
}
