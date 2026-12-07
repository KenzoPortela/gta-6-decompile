#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"

uint64_t class_146628c60::vf73()
{
    uint64_t v1, v3;
    uint8_t v2;

    sub_1412e4b90(this);
    sub_1412e4c10(this);
    v1 = sub_1453c4270(((struct s_1417a9360_37 *)(((char *)((void *)this)) + 1688)), this->f0x680_8 >> 7, *(uint32_u *)&g_14abbef4c);
    v2 = ~this->f0x6a4_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 0xa) == 0), 0)) {
        return sub_140520fa0(((struct s_1400016d0_33 *)(this->f0xb0_64)), 0xaf9bf8cf, 4, 0);
    }
    return v3;
}

void sub_1412e4b90(struct class_146628c60 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1412e4b90_33 *v3;
    float v4;

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v2 = ((uint64_t)(sub_144ec2d10(v1)));
    v3 = (struct s_1412e4b90_33 *)sub_145056860(v1);
    if (__builtin_expect(!!(v2 == 0 || v3 == NULL), 0)) {
        return;
    }
    v4 = a1->f0x5d8_f32;
    if (__builtin_expect(!!((int32_t)v3->f0xd4_32 >= (int32_t)v3->f0xf8_32 || !(-0.1f > v4)), 1)) {
        if (v4 >= -0.1f) {
            a1->f0x680_8 = a1->f0x680_8 & 0x7f;
        }
    } else {
        a1->f0x680_8 = a1->f0x680_8 | 0x80;
    }
    return;
}

void sub_1412e4c10(struct class_146628c60 *a1)
{
    struct s_1412e4c10_32 *v1;
    uint32_t v2;
    struct s_1412e4c10_33 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_1412e4c10_34 *v6;
    struct s_1412e4c10_35 *v7;
    float v8, v10, v36;
    uint128_t v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35;
    void *v13;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1412e4c10_32 *)a1->f0xb0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1412e4c10_33 *)sub_1450572a0(v2);
    v4 = sub_144eb3780(v2);
    if (__builtin_expect(!!(v3 == NULL || v4 == 0), 0)) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    v6 = (struct s_1412e4c10_34 *)sub_144eb37f0(((void *)(v4 + 64)));
    if (((v6 == NULL) | (uint8_t)sub_1451a38f0(v2)) != 0) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v6->f0x9c_32) != 0 || (v3->f0x10_8 & 4) == 0), 1)) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    v7 = (struct s_1412e4c10_35 *)sub_144fe39f0(v2);
    if (v7 == NULL) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v7->f0x78_64)), 518) == 0) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    v8 = a1->f0x5e4_f32;
    if (!(v8 > 0.05f)) {
        v5 = 0;
        a1->f0x6fe_8 = v5;
        return;
    }
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0xfa_8) != 0) {
        v9 = 0x40400000;
    } else {
        v9 = 0x40000000;
    }
    v10 = as_f32((uint32_t)v9) * v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f59999a, as_u32(f32_min_x86(0.85f, v10)), 0, 32));
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v12 = local_c8;
    v13 = ((char *)((void *)a1)) + 1748;
    v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.062000003f);
    v16 = v_shuffle32x4(v_fmul32x4(v14, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0, 4, 1, 5);
    v17 = v_fround_rne32x4(v_fmul32x4(v16, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v18 = v_fmuladd32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v16);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v17) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v20, v18), v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000)));
    v22 = v_fmul32x4(v21, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v23 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v12), 0.1f, as_f32((uint32_t)v21) * 1.65f));
    v24 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 1, 1, 3, 3), v14), 0, 4, 1, 5);
    v25 = v_fround_rne32x4(v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v24);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000)));
    v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = (v31 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v33 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v31, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v31, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v34 = v_ftosi_rne32x4(v_fadd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v35 = v_add32x4(v_shl32x4(v34, 23), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = as_f32((uint32_t)v33) - as_f32((uint32_t)v_sitof32x4(v34));
    sub_145350910(((struct s_14007b770_0 *)(v13)), insert128(v35, as_u32(f32_fma(f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f), as_f32((uint32_t)v35) * 0.25f, 0.75f) * as_f32((uint32_t)v11)), 0, 32), *(uint32_u *)&g_14abbef40);
    v5 = 1;
    a1->f0x6fe_8 = v5;
    return;
}
