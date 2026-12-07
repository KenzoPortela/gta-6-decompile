#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140f169d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463d5fc0::vf1()
{
    uint64_t v1;
    struct s_14017c310_0 *v2;

    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
    sub_1431c1d90(this);
    return sub_14017c310(v2, 0xb48f7cec, ((char *)((void *)this)) + 24, 0x8000);
}

uint64_t class_1463d5fc0::vf2()
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_1409c7420(*(uint32_u *)(this->f0x10_64 + 156), 0x2000c);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_1400b25e0(v2, 0xb48f7cec);
            sub_1400b25e0(v2, 0xf99d92ca);
            return sub_1400b25e0(v2, 0xaed93151);
        }
    }
    return v1;
}

void sub_1431c1d90(struct class_1463d5fc0 *a1)
{
    uint128_t v1;
    struct s_1431c1d90_32 *v2;
    float v3, v5;
    uint32_t v4;

    v1 = sub_1431c1e00(a1);
    v2 = (struct s_1431c1d90_32 *)a1->f0x8_64;
    v3 = v2->f0x8_f32;
    v4 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2->f0xc_f32, as_f32((uint32_t)v1))));
    a1->f0x20_32 = v4;
    v5 = *(float_u *)&g_14abbef4c;
    if (v5 > 0.0f) {
        sub_1431c1ee0(((struct s_1431c1ee0_0 *)(((char *)((void *)a1)) + 24)), v5); return;
    }
    if (0.0f > v5) {
        a1->f0x1c_32 = 0;
        a1->f0x18_32 = v4;
    }
    return;
}

uint128_t sub_1431c1e00(struct class_1463d5fc0 *a1)
{
    uint64_t v1;
    struct s_1404b8f60_0 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v1)));
        local_48 = 0;
        if ((uint8_t)sub_1404b8f60(v2, 0xb99df168, &local_48) != 0) {
            local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_38, &local_28);
            v3 = v_fsub32x4(local_48, local_28);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        }
    }
    return 0x42c80000;
}

void sub_1431c1ee0(struct s_1431c1ee0_0 *a1, float a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v2;

    v1 = a1->f0x8_f32;
    v2 = sub_140f16fb0(a1->f0x10_32);
    v3 = a1->f0xc_f32;
    v5 = v3 * a2;
    v4 = a1->f0x4_f32;
    v6 = f32_fma(as_f32((uint32_t)v2), v5 + v5, 1.0f);
    v7 = v3 * v3 * a2;
    v8 = v7 * a2;
    v9 = 1.0f / (v8 + v6);
    v10 = a1->f0x0_f32;
    a1->f0x0_f32 = f32_fma(v1, v8, f32_fma(v10, v6, v4 * a2)) * v9;
    a1->f0x4_f32 = v9 * f32_fma(v7, v1 - v10, v4);
    return;
}
