#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190d380.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

void *sub_14190ca00(struct s_14190ca00_0 *a1)
{
    struct s_14190ca00_34 *v1;
    struct s_14190ca00_35 *v2;
    uint32_t v3, v4, v5, v7, v8;
    void *v6, *v10, *v18, *v51;
    struct s_14190ca00_36 *v9;
    uint128_t v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v43, v45, v47, v49, v50;
    float v14, v15, v16, v41, v42, v44, v46, v48;
    struct s_14190ca00_37 *v17;
    uint128_t local_228;
    uint8_t local_210[72];
    uint8_t local_1c8[20];
    uint8_t local_1b0[40];
    uint8_t local_188[24];
    uint8_t local_148[160];

    v1 = ((struct s_14190ca00_34 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64))) + 128)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14190ca00_35 *)v1->f0x40_64;
    }
    v3 = v2->f0x14_32;
    sub_144f92480(((struct s_140075a70_38 *)(local_210)));
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_210)), local_1c8, 24);
    v4 = a1->f0xb0_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406618e0)(v4, 0, 24)   == 0) {
        v5 = v4;
    } else {
        sub_1403706f0(((struct s_140075a70_38 *)(local_210)), 0x765c7d5f, 0, 2);
        v5 = a1->f0xb0_32;
    }
    v6 = ((char *)((void *)v2)) + 24;
    if ((uint8_t)sub_1406618e0(v5, 1) != 0) {
        sub_1403706f0(((struct s_140075a70_38 *)(local_210)), 0xaf65ca97, 0, 0);
    }
    sub_14521d3d0(((struct s_140034e90_1 *)(local_188)), ((struct s_140075a70_38 *)(local_210)), local_148, 160, 1);
    *(ptr_u *)&local_188[16] = (void *)&g_14ab6cf90;
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1b0))->ctor(local_188, 1);
    sub_145250f70(((struct class_14667eea0 *)(((char *)((void *)a1)) + 208)), ((struct class_14668b450 *)(local_1b0)), v6, v3);
    v7 = a1->f0xb0_32;
    if ((uint8_t)sub_1406618e0(v7, 0) == 0) {
        v8 = v7;
    } else {
        v9 = ((struct s_140006000_32 *)(*(ptr_u *)&local_188[8]));
        v10 = *(ptr_u *)local_188;
        local_228 = 0;
        sub_1401cfec0(v10, ((void *)(v9->f0x0_64)), v9->f0x30_32, 0x765c7d5f, 0, ((uint64_t)(&local_228)));
        v11 = sub_14190cfb0(a1);
        v12 = local_228;
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = as_f32((uint32_t)v11) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
        a1->f0x2d0_f32 = f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16);
        v8 = a1->f0xb0_32;
    }
    if ((uint8_t)sub_1406618e0(v8, 1) != 0) {
        v17 = ((struct s_140006000_32 *)(*(ptr_u *)&local_188[8]));
        v18 = *(ptr_u *)local_188;
        local_228 = 0;
        sub_1401cfec0(v18, ((void *)(v17->f0x0_64)), v17->f0x30_32, 0xaf65ca97, 0, ((uint64_t)(&local_228)));
        v19 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_228);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
        v22 = v_fmuladd32x4(v19, v21, v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 4, 4), v_shuffle32x4(v19, v19, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v23 = (uint32_t)v19;
        v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v22, v22)));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v27 = v_shuffle32x4(0, v26, 4, 1, 2, 3);
        v28 = v_select32x4(v27, v21, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v20, v_shuffle32x4(v20, v20, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 5, 2, 3));
        v29 = v_select32x4(v27, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
        v30 = rcpps(v28);
        v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v34, v35)));
        v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), ~v26 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(a1->f0x0_64 + 156)))) + 8),   &v40);
        v41 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) - as_f32((uint32_t)v40);
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, 0xc0490fdb));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), 0x40490fdb, 0xc0490fdb));
        v47 = fmodf(v46 + as_f32((uint32_t)v45), 6.2831855f);
        v48 = as_f32((uint32_t)v47) - v46;
        v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
        v50 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45) + 3.1415927f), v45, v49), v49);
        a1->f0x2d4_f32 = f32_max_x86(as_f32((uint32_t)(v50 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v50));
    }
    v51 = ((char *)((void *)a1)) + 720;
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1b0))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_188)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_210)));
    return v51;
}

uint128_t sub_14190cfb0(struct s_14190cfb0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11;
    float v9, v10;
    uint8_t local_298[64];
    uint8_t local_258[88];
    uint8_t local_1f8[200];

    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_1f8))->ctor();
    *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_1f8)), ((struct class_14667eb80 *)(a1->f0xa8_64)), local_258);
    sub_14190bc80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct class_14667eea0 *)(local_1f8)), ((struct s_140c7e5c0_0 *)(((char *)((void *)a1)) + 104)));
    *(uint64_u *)local_258 = 0;
    *(uint64_u *)&local_258[16] = 0;
    *(uint64_u *)&local_258[32] = 0;
    *(uint64_u *)&local_258[48] = 0;
    *(uint64_u *)&local_258[64] = 0;
    *(uint64_u *)&local_258[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(local_1f8)), 0.0, local_258, local_298);
    ((void (*)(FD_ANYARGS))sub_14190d170)(*(uint64_u *)&local_1f8[24], *(uint64_u *)&local_1f8[192],   &v1);
    sub_14190d380(local_258, ((struct class_14667eea0 *)(local_1f8)), ((struct s_140050480_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64))) + 128) + 64))), 1.0f, 0x7e58c0a0, 0x103ca38a, (uint32_t)v1, 1);
    sub_14190d1c0(((struct s_14190d1c0_0 *)(a1)), local_298);
    v2 = *(uint32_u *)&local_258[48];
    v3 = *(uint32_u *)&local_258[52];
    v4 = *(uint32_u *)&local_258[56];
    v5 = *(uint128_t *)(a1->f0x0_64 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), *(uint128_u *)&local_298[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_298[16], v_fmuladd32x4(*(uint128_t *)local_298, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_298[48])))));
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    ((struct class_146209118 *)((struct class_146209118 *)local_1f8))->ctor_6();
    return v11;
}

void sub_14190d170(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_14190d170_32 *v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 5)(a1, a2);
        v2 = (struct s_14190d170_32 *)VCALL(a1, 37)(a1, (uint32_t)v1);
        if (v2 != NULL) {
            sub_140c35620(((struct s_140014650_34 *)(v2->f0x48_64))); return;
        }
    }
    return;
}

void sub_14190d1c0(struct s_14190d1c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_88[48];

    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 16)), local_88, 0);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint32_u *)&local_88[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_88[32];
    v5 = *(uint128_t *)&local_88[16];
    v6 = v_fadd32x4(v1, v1);
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = a1->f0x298_32;
    v12 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
    v14 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = a1->f0x2a8_32;
    v16 = a1->f0x2b8_32;
    v17 = a1->f0x2c8_32;
    v18 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v20 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v21 = a1->f0x294_32;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = a1->f0x290_32;
    v24 = a1->f0x2a0_32;
    v25 = a1->f0x2a4_32;
    v26 = a1->f0x2b0_32;
    v27 = a1->f0x2b4_32;
    v28 = a1->f0x2c0_32;
    v29 = a1->f0x2c4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v5))));
    return;
}
