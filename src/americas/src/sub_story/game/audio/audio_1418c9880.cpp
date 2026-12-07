#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/network/network_1414dc7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/task/ai_141740450.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/control/control_141ac60e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_141b56280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14585df30.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0da70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0daa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0dad0.h"

void sub_1418c9880(struct s_1418c9880_0 *a1, struct class_1466998a0 *a2)
{
    if (a1->f0x60_8 <= 1) {
        sub_1418c98d0(a1);
        sub_1418c9ae0(a1);
    }
    sub_1418cb080(a1, a2);
    sub_1418c9c30(a1, a2);
    sub_1418cbb10(a1, a2); return;
}

void sub_1418c98d0(struct s_1418c98d0_0 *a1)
{
    uint64_t v1;
    struct s_1418c98d0_32 *v2;
    struct s_1418c98d0_33 *v3;
    void *v4;
    uint32_t v5, v6, v15;
    uint128_t v7, v8;
    float v9, v10, v11, v12;
    int8_t v13;
    bool v14, v16;

    v1 = a1->f0xf78_64;
    if (((uint8_t)v1 & 1) == 0) {
        if ((uint8_t)sub_1418c9a80(a1) == 0 && (v1 >> 17) & 1) {
            v2 = (struct s_1418c98d0_32 *)a1->f0x20_64;
            if (v2->f0x731_8 != 0) {
                v3 = (struct s_1418c98d0_33 *)a1->f0xf40_64;
                v4 = ((char *)((void *)v3)) + 560;
                v5 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v4)), v3->f0x78c_32) + 1;
                if (__builtin_expect(!!(v5 == v3->f0x24c_32), 0)) {
                    a1->f0xf78_64 = v1;
                } else {
                    v6 = (*(uint32_u *)(sub_1412eed10(((struct s_140a584c0_0 *)(v4)), v5) + 228) >> 1) & 1;
                    v1 = v1 | v6;
                    a1->f0xf78_64 = v1;
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        v7 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
                        v8 = v_fmul32x4(v7, v7);
                        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                        v10 = as_f32(rsqrtss(as_u32(v9)));
                        v11 = v2->f0x130_f32;
                        v12 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) - v2->f0x128_f32) / v2->f0x12c_f32, 0.0f), 1.0f), v2->f0x134_f32 - v11, v11);
                        a1->f0x103c_f32 = v12;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((((int8_t)v1 < 0) | (((uint8_t)v1 & 3) == 0)) != 0), 1)) {
        return;
    }
    v13 = a1->f0x60_8;
    v14 = v13 == 0;
    if (v13 < 2) {
        v15 = v14;
    } else {
        v15 = a1->f0x1060_32;
    }
    v16 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v15) * 560 + 560) != 0;
    a1->f0xf78_64 = (((uint32_t)v1 ^ -(int32_t)v16) & 0x100) ^ (((uint32_t)v16 << 7) | v1);
    return;
}

int8_t sub_1418c9a80(struct s_1418c9a80_0 *a1)
{
    struct s_1418c9a80_33 *v1;
    void *v2;
    uint64_t v3;
    struct s_1418c9a80_34 *v4;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
        if ((a1->f0xf7a_8 & 2) != 0) {
            v1 = (struct s_1418c9a80_33 *)a1->f0xf40_64;
            v2 = ((char *)((void *)v1)) + 560;
            v3 = sub_1415707e0(((struct s_140a584c0_0 *)(v2)), v1->f0x78c_32);
            v4 = (struct s_1418c9a80_34 *)sub_1412eed00(((struct s_140a584c0_0 *)(v2)), (uint32_t)v3);
            return (v4->f0xe4_8 & 4) >> 2;
        }
    }
    return 0;
}

void sub_1418c9ae0(struct s_1418c9ae0_0 *a1)
{
    struct s_1418c9ae0_32 *v1;
    int8_t v2;
    void *v3;
    bool v4;
    uint32_t v5, v7, v11, v13, v14;
    struct s_1418c9ae0_33 *v6;
    float v8;
    uint128_t v9, v10, v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1418c9ae0_32 *)a1->f0x20_64;
    if (v1->f0x72d_8 != 1) {
        return;
    }
    if ((a1->f0xf78_8 & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_8;
    v3 = ((char *)((void *)a1)) + 144;
    v4 = v2 == 0;
    if (v2 < 2) {
        v5 = v4;
    } else {
        v5 = a1->f0x1060_32;
    }
    v6 = (struct s_1418c9ae0_33 *)sub_1415fd060(a1, 25 - v5, ((struct s_140004b40_0 *)(v3)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x28_32;
        v8 = as_f32((uint32_t)v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)v1)) + 1788)));
        v9 = (uint128_t)as_u32(v8 * 1000.0f);
        local_78 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v10 = (uint128_t)as_u32(v8 * 318.30988f);
        sub_145e0da70(v7, &local_78);
        v11 = v6->f0x28_32;
        v12 = v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
        local_88 = v_fmuladd32x4(v12, u128(0x447a0000447a0000, 0x447a0000447a0000), u128(0x8000000080000000, 0x8000000080000000));
        sub_14585df30(v11, &local_88);
        v13 = v6->f0x28_32;
        local_98 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        sub_145e0dad0(v13, &local_98);
        v14 = v6->f0x28_32;
        local_a8 = v_fmuladd32x4(v12, u128(0x439f27aa439f27aa, 0x439f27aa439f27aa), u128(0x8000000080000000, 0x8000000080000000));
        sub_145e0daa0(v14, &local_a8);
    }
    return;
}

void sub_1418c9c30(struct s_1418c9c30_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v94, *v96, *v99;
    struct s_1418c9c30_35 *v2;
    struct s_1418c9c30_36 *v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v95, v97, v100, v101, v102, v103, v104, v105, v106, v107;
    uint32_t v5, v27, v98, v108;
    uint64_t v7, v26;
    uint8_t v25;
    struct s_1418c9c30_38 *v28, *v61;
    struct s_1418c9c30_41 *v63;
    uint128_t local_238;
    uint8_t local_228[80];
    uint8_t local_1d8[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1418c9c30_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (struct s_1418c9c30_36 *)v2->f0x90_64;
    if (__builtin_expect(!!((v3->f0x824_8 & 1) != 0), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 2048);
        v5 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v6 = 0;
        } else {
            v7 = a2->vt->vf30(a2, v5);
            a2->vt->vf33(a2, (uint32_t)v7, local_1d8);
            v6 = *(uint128_t *)&local_1d8[16];
        }
        a2->vt->vf17(a2, local_1d8);
        v8 = *(uint128_t *)&local_1d8[16];
        v9 = v_fmul32x4(v6, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        a2->vt->vf17(a2, local_228);
        v10 = *(uint128_t *)&local_228[48];
        v11 = (uint32_t)v9;
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_228, v10)));
        v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
            v20 = 0;
        } else {
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
        }
    } else {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 3248);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) == 0), 0)) {
        if ((a1->f0x1085_8 & 2) == 0 && (a1->f0x1088_8 & 2) != 0) {
            v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v25, 0);
            *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
            v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
            v27 = *(uint32_u *)(v26 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_1d8[8])), v27, ((struct s_14031f560_33 *)(local_228)), 0);
            sub_141342d00(((void *)(*(uint64_u *)local_228)), *(uint64_u *)&local_228[8], local_1d8);
            v28 = (struct s_1418c9c30_38 *)a1->f0xf40_64;
            v29 = *(uint128_u *)local_1d8;
            v30 = v28->f0x140_32;
            v31 = v28->f0x144_32;
            v32 = v28->f0x148_32;
            a2->vt->vf17(a2, local_1d8);
            v33 = *(uint128_t *)local_1d8;
            v34 = *(uint128_t *)&local_1d8[32];
            v35 = *(uint128_t *)&local_1d8[16];
            v36 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            sub_141ac60e0(a2, &local_a8);
            v38 = *(uint128_t *)(a1->f0xf40_64 + 304);
            a2->vt->vf17(a2, local_1d8);
            v39 = *(uint128_t *)&local_1d8[48];
            *(uint128_t *)&local_228[64] = v_sub16x8(v38, v39);
            v40 = v_shuffle32x4(v_fsub32x4(v38, v39), *(uint128_u *)&local_228[64], 0, 1, 2, 7);
            v41 = *(uint128_t *)&local_1d8[16];
            v42 = *(uint128_t *)&local_1d8[32];
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v40);
            v45 = *(uint128_t *)local_1d8;
            v46 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            v47 = v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v41, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_shuffle32x4(v45, v42, 0, 4, 1, 5);
            v49 = (uint32_t)v44;
            v50 = rcpps(v47);
            v51 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v42, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v46, 2, 6, 3, 7), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v48, v46, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v50, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), local_a8)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 2, 2), u128(0x3fa000003fa00000, 0x3fa000003fa00000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v53 = *(uint128_t *)(a1->f0xf40_64 + 320);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v20), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v20 = v_fmuladd32x4(v_fneg32x4(v53), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0), v20);
            }
        }
        if ((a1->f0x1088_8 & 0x40) != 0) {
            v56 = *(uint128_t *)(a1->f0xf40_64 + 16);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v20), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v20 = v_fmuladd32x4(v_fneg32x4(v56), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), 0), v20);
            v59 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v20 = 0;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
        if (a1->f0xca8_8 != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 3120) = v20;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 3104) = v20;
            *(v256_u *)(((char *)((void *)a1)) + 3136) = v256(0, 0, 0, 0);
            a1->f0xca8_8 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + 3120) = v20;
        }
    } else if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0x1089_8 & 0x10) != 0) {
        if ((a1->f0xf78_8 & 4) != 0) {
            v61 = (struct s_1418c9c30_38 *)a1->f0xf40_64;
            if ((v61->f0xc8_8 & 1) != 0) {
                v62 = *(uint128_t *)(((char *)((void *)v61)) + 16);
            } else {
                a2->vt->vf22(a2, local_228);
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                    local_238 = *(uint128_t *)local_228;
                } else {
                    v63 = (struct s_1418c9c30_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                    v64 = v63->f0x40_32;
                    v65 = v63->f0x44_32;
                    v66 = v63->f0x48_32;
                    a2->vt->vf17(a2, local_1d8);
                    v67 = *(uint128_t *)local_1d8;
                    v68 = *(uint128_t *)&local_1d8[32];
                    v69 = *(uint128_t *)&local_1d8[16];
                    v70 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
                    v71 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
                    local_238 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v64, v64, 0, 0, 0, 0))))), *(uint128_u *)local_228);
                }
                sub_1415d4110(a2, local_228, &local_238);
                v72 = *(uint128_t *)local_228;
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3d23d70b3d23d70b, 0x3d23d70b3d23d70b), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    a2->vt->vf60(a2, local_b8);
                    v75 = *(uint32_u *)local_b8;
                    v76 = *(uint32_u *)&local_b8[4];
                    v77 = *(uint32_u *)&local_b8[8];
                    a2->vt->vf17(a2, local_1d8);
                    v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0)), *(uint128_u *)&local_1d8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)local_1d8))));
                } else {
                    a2->vt->vf17(a2, local_1d8);
                    v78 = (uint32_t)v72;
                    v62 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
                }
            }
            if (a1->f0xca8_8 != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 3120) = v62;
            } else {
                *(uint128_t *)(((char *)((void *)a1)) + 3104) = v62;
                *(v256_u *)(((char *)((void *)a1)) + 3136) = v256(0, 0, 0, 0);
                a1->f0xca8_8 = 1;
                *(uint128_t *)(((char *)((void *)a1)) + 3120) = v62;
            }
        }
    } else {
        *(uint64_u *)local_1d8 = 8;
        sub_1418ca6f0(((struct class_146699020 *)(a2)), ((struct s_1405a6a00_1 *)(local_1d8)));
        a2->vt->vf19(a2, &local_c8, 1);
        v79 = local_c8;
        a2->vt->vf17(a2, local_228);
        v80 = *(uint128_t *)&local_228[16];
        v81 = *(uint128_t *)&local_228[32];
        v82 = *(uint128_t *)&local_228[48];
        v83 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v80, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79);
        v84 = (uint32_t)v83;
        v85 = v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)local_228, v82)));
        v86 = v_shuffle32x4(v85, v82, 0, 1, 2, 7);
        v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v88 = v_fround_rtz32x4(v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87)));
        v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
        v90 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v82), 0, 1, 2, 7);
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_d8 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90);
        if ((uint8_t)sub_1418ca660(((struct s_140001550_33 *)(local_1d8)), &local_d8, local_228) != 0) {
            if (a1->f0xca8_8 == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 3104) = 0;
                *(v256_u *)(((char *)((void *)a1)) + 3136) = v256(0, 0, 0, 0);
                a1->f0xca8_8 = 1;
            }
            v92 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 3120) = v92;
        }
    }
    v93 = *(uint128_t *)(((char *)((void *)a1)) + 3168);
    v94 = ((char *)((void *)a1)) + 3104;
    v95 = *(uint128_t *)v94;
    v96 = ((char *)((void *)a1)) + 3136;
    v97 = *(uint128_t *)v96;
    v98 = a1->f0xca0_32;
    v99 = ((char *)((void *)a1)) + 3152;
    v100 = *(uint128_t *)v99;
    v101 = a1->f0x40_32;
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = v_fmul32x4(v93, v93);
    v104 = v_fmul32x4(v93, *(uint128_u *)(((char *)((void *)a1)) + 3184));
    v105 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 3120), v95);
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 3200);
    local_e8 = v103;
    local_108 = v104;
    local_118 = v105;
    local_128 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_138 = v100;
    sub_1418ccc10(local_1d8, &local_e8, &local_f8, &local_108, ((uint64_t)(&local_118)), ((uint64_t)(&local_128)), v98, ((uint64_t)(&local_138)));
    v106 = *(uint128_t *)(((char *)((void *)a1)) + 3216);
    v107 = v_fmuladd32x4(v102, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_1d8, v106 ^ u128(0x8000000080000000, 0x8000000080000000)), v106), v97);
    *(uint128_t *)v96 = v107;
    *(uint128_t *)v94 = v_fmuladd32x4(v102, v107, v95);
    v108 = a1->f0xca4_32;
    local_98 = *(uint128_t *)v99;
    local_148 = v_fmul32x4(v103, v105);
    sub_1418ccc50(local_228, &local_98, &local_148, v108, (uint32_t)v102);
    *(uint128_t *)v99 = *(uint128_t *)local_228;
    return;
}

int8_t sub_1418ca660(struct s_1418ca660_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v7, v8, v9, v10, v11;
    uint64_t v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x4_32;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = 1;
    v5 = v3;
    for (;;) {
        if (v4 - v2 == 1) {
            v6 = v2;
            break;
        }
        v7 = *(uint128_t *)v5;
        v8 = *(uint128_u *)(((char *)(v3)) + ((v4 == v2 ? 0 : (uint64_t)(uint32_t)v4) << 4));
        v9 = v_fsub32x4(v1, v7);
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 7, 4), v_fsub32x4(v_shuffle32x4(v8, v8, 0, 0, 1, 1), v_shuffle32x4(v7, v7, 0, 0, 5, 5)));
        v11 = (uint32_t)v10;
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v6 = v4 - 1;
            *(uint32_u *)a3 = v6;
            break;
        }
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 16;
    }
    return v6 >= v2;
}

void sub_1418ca6f0(struct s_1418ca6f0_0 *a1, struct s_1418ca9d0_0 *a2)
{
    uint8_t v1, v4;
    uint64_t v2, v5;
    uint32_t v3, v6;
    uint8_t local_e0[28];
    uint8_t local_c0[24];
    uint8_t local_a8[28];
    uint8_t local_68[64];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_a8))->ctor_2(a1, v1, 0);
    *(ptr_u *)local_a8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_a8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_a8[8])), v3, ((struct s_14031f560_33 *)(local_e0)), 0);
    sub_1418cab40(((struct s_1400e24b0_2 *)(local_e0)), local_68);
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_e0))->ctor_2(a1, v4, 1);
    *(ptr_u *)local_e0 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e0[8] + 0x3b30) + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_e0[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_e0[8])), v6, ((struct s_14031f560_33 *)(local_c0)), 0);
    sub_1418cab40(((struct s_1400e24b0_2 *)(local_c0)), local_a8);
    sub_1418ca810(a1, local_68, local_a8, a2);
    return;
}

void sub_1418ca810(struct s_1418ca810_0 *a1, void *a2, void *a3, struct s_1418ca9d0_0 *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_110[16];
    uint8_t local_f8[28];
    uint8_t local_d8[128];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a1, v1, 0);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_f8[8])), v3, ((struct s_14031f560_33 *)(local_110)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8], local_d8);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    v6 = *(uint128_t *)(((char *)(a2)) + 16);
    v7 = *(uint128_t *)(((char *)(a2)) + 32);
    v8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_d8);
    v9 = (uint32_t)v8;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v12 = v_fneg32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5));
    v13 = v_fmuladd32x4(v12, v6, v_fneg32x4(v_fmuladd32x4(v10, v4, v_fneg32x4(v5))));
    v14 = v_fmuladd32x4(v12, v6, v_fmuladd32x4(v10, v4, v5));
    v15 = v_fneg32x4(v11);
    *(uint128_t *)local_d8 = v_fmuladd32x4(v11, v7, v13);
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v11, v7, v14);
    *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v15, v7, v14);
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v15, v7, v13);
    v16 = *(uint128_t *)a3;
    v17 = *(uint128_t *)(((char *)(a3)) + 48);
    v18 = *(uint128_t *)(((char *)(a3)) + 16);
    v19 = *(uint128_t *)(((char *)(a3)) + 32);
    v20 = v_fmuladd32x4(v12, v18, v_fmuladd32x4(v10, v16, v17));
    v21 = v_fmuladd32x4(v12, v18, v_fneg32x4(v_fmuladd32x4(v10, v16, v_fneg32x4(v17))));
    *(uint128_t *)&local_d8[64] = v_fmuladd32x4(v11, v19, v21);
    *(uint128_t *)&local_d8[80] = v_fmuladd32x4(v11, v19, v20);
    *(uint128_t *)&local_d8[96] = v_fmuladd32x4(v15, v19, v20);
    *(uint128_t *)&local_d8[112] = v_fmuladd32x4(v15, v19, v21);
    sub_1418ca9d0(a4, local_d8, 8);
    return;
}

void sub_1418ca9d0(struct s_1418ca9d0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v9, v12, v13, v15, v17;
    void *v6, *v7, *v10, *v16;
    uint128_t v8, v11;
    int8_t v14;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm7;
    local_48 = xmm6;
    a1->f0x0_64 = 8;
    v1 = a3;
    v2 = (uint32_t)a3 << 4;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = ((char *)(a2)) + 16;
        v4 = 0;
        do {
            v7 = ((char *)(a2)) + (v5 << 4);
            v8 = *(uint128_t *)v7;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) goto continue_b8;
            v9 = v5;
            v10 = v6;
            for (;;) {
                v9 = v9 + 1;
                if (v9 >= v1) break;
                v11 = *(uint128_t *)v10;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v8, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 3) == 0) goto continue_b8;
                v10 = ((char *)(v10)) + 16;
            }
            *(uint128_t *)(v3 + ((uint32_t)(uint8_t)v4 << 4)) = *(uint128_t *)v7;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
        continue_b8:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 16;
        } while (v5 != v1);
    }
    v12 = (uint32_t)(v1 + 15) & 0xfffffff0;
    __chkstk();
    v13 = v3 - v12;
    v14 = (uint8_t)sub_141688fe0(((void *)(v3)), (uint32_t)v4, ((void *)(v13)));
    if (v14 != 0) {
        v15 = 0;
        v16 = ((char *)((void *)a1)) + 16;
        do {
            v17 = v15 + 1;
            *(uint128_t *)v16 = *(uint128_t *)(v3 + ((uint32_t)*(uint8_t *)(v13 + v15) << 4));
            v15 = v17;
            v16 = ((char *)(v16)) + 16;
        } while (v14 != v15);
        a1->f0x4_32 = v17;
    }
    return;
}

void sub_1418cab40(struct s_1418cab40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_1418cab40_32 *v5, *v53;
    uint32_t v6;
    uint64_t v9;
    void *v50, *v51, *v52;
    uint8_t local_108[64];

    sub_14536b740(((struct s_1400e24b0_32 *)(a1->f0x0_64)), a1->f0x8_64, ((struct s_14029a420_1 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_108[16];
    v3 = *(uint128_t *)&local_108[32];
    v4 = *(uint128_t *)&local_108[48];
    v5 = (struct s_1418cab40_32 *)a1->f0x0_64;
    v6 = a1->f0x10_32;
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = 0;
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v9, local_108);
        v7 = *(uint128_t *)&local_108[16];
        v8 = *(uint128_t *)local_108;
    }
    v10 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v13 = (uint32_t)v1;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v16 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v18 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v20 = v_fsub32x4(v12, v19);
    v21 = v_fadd32x4(v12, v19);
    v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_shuffle32x4(v21, v20, 0, 5, 2, 3);
    v24 = rsqrtps(v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = (uint32_t)v25;
    v27 = v_shuffle32x4(v21, v20, 4, 1, 2, 3);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v20, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v14, v17) & v_fcmp_olt32x4(v15, v17), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v20, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v14, v15), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v22, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    v30 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v33 = v_fadd32x4(v32, v32);
    v34 = (uint32_t)v8;
    v35 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v36 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v29, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v29, 4, 1, 2, 7);
    v39 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v29, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v29, v35))));
    v40 = v_fadd32x4(v39, v39);
    v41 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v43, v40, v_fmul32x4(v44, v41));
    v46 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v41), v46, v_fmul32x4(v42, v40));
    v48 = v_fmuladd32x4(v_fneg32x4(v46), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v49 = v_shuffle32x4(v48, v_shuffle32x4(v45, v47, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v47, v_shuffle32x4(v48, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = ((char *)(a2)) + 16;
    *(uint128_t *)v50 = v_shuffle32x4(v45, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v51 = ((char *)(a2)) + 32;
    *(uint128_t *)v51 = v49;
    v52 = ((char *)(a2)) + 48;
    *(uint128_t *)v52 = v_fadd32x4(v_fmuladd32x4(v35, v33, v_fadd32x4(v4, v7)), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    v53 = (struct s_1418cab40_32 *)a1->f0x0_64;
    VCALL(v53, 17)(v53, local_108, v49, v43);
    v54 = *(uint128_t *)a2;
    v55 = *(uint128_t *)&local_108[16];
    v56 = *(uint128_t *)&local_108[32];
    v57 = *(uint128_t *)local_108;
    v58 = *(uint128_t *)&local_108[48];
    v59 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61);
    v64 = rcpps(v63);
    v65 = v_select32x4(v_fcmp_oeq32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64));
    v66 = v_fmul32x4(v65, *(uint128_u *)v50);
    v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v55, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v52);
    v68 = v_fmul32x4(v65, v54);
    v69 = v_fmul32x4(v65, *(uint128_u *)v51);
    v70 = (uint32_t)v68;
    v71 = (uint32_t)v66;
    *(uint128_t *)a2 = v_fmuladd32x4(v56, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v57)));
    v72 = (uint32_t)v69;
    v73 = (uint32_t)v67;
    v74 = v_fmuladd32x4(v56, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v58)));
    v75 = v_shuffle32x4(v74, v58, 0, 1, 2, 7);
    v76 = v_fadd32x4(v63, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)v50 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v57))), v76, 0, 1, 2, 4);
    *(uint128_t *)v51 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v57))), v76, 0, 1, 2, 6);
    v77 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v78 = v_fround_rtz32x4(v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v77, v77)));
    v79 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
    v80 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v58), 0, 1, 2, 7);
    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v52 = v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v80);
    return;
}

void sub_1418cb080(struct s_1418cb080_0 *a1, struct class_1466998a0 *a2)
{
    struct s_1418cb080_32 *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1418cb080_35 *v24;
    uint32_t v36, v38, v42, v43, v47, v52, v58, v62, v63, v67, v72, v84, v85;
    float v37, v78, v87, v88, v91;
    struct class_1465e2470 *v39;
    struct class_14633d7c0 *v40;
    struct class_14633d7c0 *v41;
    struct s_1418cb080_37 *v44;
    uint16_t v45, v65;
    struct s_1418cb080_39 *v46, *v49;
    uint64_t v48, v50, v68, v70;
    void *v51, *v53, *v54, *v71, *v73, *v74, *v75, *v80, *v83;
    struct class_14669b950 *v55;
    struct class_1466978a0 *v56, *v57;
    struct class_1465e2470 *v59;
    struct class_14633d7c0 *v60;
    struct class_14633d7c0 *v61;
    struct s_1418cb080_50 *v64;
    struct s_1418cb080_51 *v66, *v69;
    struct s_1418cb080_48 *v76;
    struct s_1418cb080_49 *v77;
    bool v79;
    struct class_1465e3520 *v81;
    uint8_t v82;
    struct s_1418cb080_41 *v86;
    struct s_1418cb080_42 *v89;
    struct s_1418cb080_44 *v90;
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[12];
    uint128_t local_138;
    uint8_t local_128[17];

    v1 = (struct s_1418cb080_32 *)a1->f0x20_64;
    if (v1->f0x637_8 != 1) {
        return;
    }
    if (a1->f0x60_8 != 2) {
        v2 = v1;
    } else {
        *(uint64_u *)local_128 = 8;
        sub_1418ca6f0(((struct class_146699020 *)(a2)), ((struct s_1405a6a00_1 *)(local_128)));
        a2->vt->vf19(a2, &local_138, 1);
        v3 = local_138;
        a2->vt->vf17(a2, local_1d8);
        v4 = *(uint128_t *)&local_1d8[16];
        v5 = *(uint128_t *)&local_1d8[32];
        v6 = *(uint128_t *)&local_1d8[48];
        v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
        v8 = (uint32_t)v7;
        v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_1d8, v6)));
        v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        sub_141af81c0(((struct class_146699020 *)(a2)), local_148);
        a2->vt->vf17(a2, local_1d8);
        v17 = *(uint128_u *)&local_1d8[16];
        v18 = *(uint32_u *)local_148;
        v19 = *(uint32_u *)&local_148[4];
        v20 = *(uint32_u *)&local_148[8];
        a2->vt->vf17(a2, local_1d8);
        v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
        a2->vt->vf17(a2, local_1d8);
        v22 = *(uint32_u *)&local_1d8[56];
        a2->vt->vf22(a2, local_1e8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v23 = *(uint128_t *)local_1e8;
        } else {
            v24 = (struct s_1418cb080_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v25 = v24->f0x40_32;
            v26 = v24->f0x44_32;
            v27 = v24->f0x48_32;
            a2->vt->vf17(a2, local_1d8);
            v28 = *(uint128_t *)local_1d8;
            v29 = *(uint128_t *)&local_1d8[32];
            v30 = *(uint128_t *)&local_1d8[16];
            v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 0, 4, 1, 5))))), *(uint128_u *)local_1e8);
        }
        a2->vt->vf17(a2, local_1d8);
        v33 = (uint32_t)v23;
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_1d8);
        local_158 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        local_178 = v16;
        local_168 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v34));
        sub_1414dc7f0(local_1d8, &local_178, &local_168, &local_158);
        v2 = (struct s_1418cb080_32 *)a1->f0x20_64;
        v35 = *(uint128_t *)local_1d8;
        if (__builtin_expect(!!(v2->f0x731_8 == 1), 0)) {
            if ((*(uint8_t *)(a1->f0xf40_64 + 1188) & 1) == 0) {
                a1->f0x1070_32 = 0;
                goto L_b11;
            }
        }
        local_198 = v35;
        if ((uint8_t)sub_1418ca660(((struct s_140001550_33 *)(local_128)), &local_198, local_1e8) == 0) {
            v36 = *(uint32_u *)local_1e8;
            local_188 = v35;
            sub_141740450(((struct s_140001550_33 *)(local_128)), local_1d8, v36, &local_188);
            v37 = f32_fma(a1->f0x40_f32, *(float_u *)local_1d8, a1->f0x1070_f32);
            a1->f0x1070_f32 = v37;
            if (v37 > 0.5f) {
                a1->f0x1084_8 = a1->f0x1084_8 | 1;
            }
        } else {
            a1->f0x1070_32 = 0;
        }
    }
L_b11:
    if ((a1->f0x1084_8 & 1) == 0) {
        a1->f0xf78_8 = a1->f0xf78_8 & 0xfb;
    } else {
        v38 = a1->f0x1088_32;
        if ((v38 >> 12) & 1) {
            a1->f0xf78_8 = a1->f0xf78_8 & 0xfb;
        } else {
            if (v2->f0x731_8 != 1) {
                a1->f0x1088_32 = v38 | 0x1000;
            } else {
                if (__builtin_expect(!!(a1->f0xf48_64 != 0), 0)) {
                    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 1)) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
                        if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
                            v39 = (struct class_1465e2470 *)sub_144f97130(128);
                            if (v39 == NULL) {
                                v40 = NULL;
                            } else {
                                ((struct class_1465e2470 *)(v39))->ctor();
                                v40 = (struct class_14633d7c0 *)sub_144f97130(24);
                                if (v40 != NULL) {
                                    v40->f0x8_64 = 0x100000001;
                                    v40->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                    v40->f0x10_64 = (uint64_t)v39;
                                }
                            }
                            v41 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
                            if (__builtin_expect(!!(v41 != NULL), 0)) {
                                v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
                                if (v42 == 1) {
                                    v41->vt->vf1(v41);
                                    v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
                                    if (v43 == 1) {
                                        v41->vt->vf2(v41);
                                    }
                                }
                            }
                            *(ptr_u *)&g_149fee408 = v39;
                            *(ptr_u *)&g_149fee410 = v40;
                            *(uint8_t *)&g_149fee3e0 = 1;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
                    }
                    v44 = ((struct s_1418cb080_37 *)(*(ptr_u *)&g_149fee408));
                    v45 = v44->f0x48_16;
                    if (v45 != 0) {
                        v46 = (struct s_1418cb080_39 *)v44->f0x40_64;
                        v47 = *(uint32_u *)(a1->f0xf48_64 + 24);
                        v48 = v45;
                        v49 = v46;
                        do {
                            v50 = v48 >> 1;
                            v51 = ((char *)((void *)v49)) + (v50 << 4);
                            v52 = *(uint32_u *)v51;
                            v48 = v52 >= v47 ? v50 : ~v50 + v48;
                            v49 = (struct s_1418cb080_39 *)(v52 < v47 ? (uint64_t)v51 + 16 : (uint64_t)v49);
                        } while ((int64_t)v48 > 0);
                        v53 = ((char *)((void *)v46)) + ((uint32_t)v45 << 4);
                        if (v49 != v53 && v49->f0x0_32 == v47) {
                            v54 = (void *)v49->f0x8_64;
                            if (v54 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 15))(v54, v47, v53, v48)   != 0) goto L_b53;
                            }
                        }
                    }
                }
                a1->f0x1088_8 = a1->f0x1088_8 | 0x10;
                v55 = (struct class_14669b950 *)sub_1407f2880(80);
                v55->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
                sub_1411b3760(v55);
                v55->f0x2c_64 = 0;
                v55->f0x34_32 = (a1->f0xf78_32 >> 12) & 1;
                v55->f0x40_8 = 1;
                v56 = (struct class_1466978a0 *)sub_1407f2880(48);
                if (v56 == NULL) {
                    v57 = NULL;
                } else {
                    ((struct class_1466950a0 *)((struct class_1466950a0 *)v56))->ctor();
                    v56->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
                    v56->f0x18_32 = 0xcb24993c;
                    v56->f0x20_64 = (uint64_t)v55;
                    v56->f0x28_8 = 0;
                    v57 = v56;
                }
                sub_141b56280(a1, v57);
                v58 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
                if (v58 == 1) {
                    v56->vt->vf0_deleting_dtor(v56, 1);
                }
            L_b53:
                if (a1->f0xf48_64 == 0) goto L_b26;
                if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
                    if (*(uint8_t *)&g_149fee3e0 == 0) {
                        v59 = (struct class_1465e2470 *)sub_144f97130(128);
                        if (v59 == NULL) {
                            v60 = NULL;
                        } else {
                            ((struct class_1465e2470 *)(v59))->ctor();
                            v60 = (struct class_14633d7c0 *)sub_144f97130(24);
                            if (v60 != NULL) {
                                v60->f0x8_64 = 0x100000001;
                                v60->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                v60->f0x10_64 = (uint64_t)v59;
                            }
                        }
                        v61 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
                        if (__builtin_expect(!!(v61 != NULL), 0)) {
                            v62 = atomic_add32((uint64_t)&v61->f0x8_32, 0xffffffff);
                            if (v62 == 1) {
                                v61->vt->vf1(v61);
                                v63 = atomic_add32((uint64_t)&v61->f0xc_32, 0xffffffff);
                                if (v63 == 1) {
                                    v61->vt->vf2(v61);
                                }
                            }
                        }
                        *(ptr_u *)&g_149fee408 = v59;
                        *(ptr_u *)&g_149fee410 = v60;
                        *(uint8_t *)&g_149fee3e0 = 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
                }
                v64 = ((struct s_1418cb080_50 *)(*(ptr_u *)&g_149fee408));
                v65 = v64->f0x48_16;
                if (v65 == 0) goto L_b26;
                v66 = (struct s_1418cb080_51 *)v64->f0x40_64;
                v67 = *(uint32_u *)(a1->f0xf48_64 + 24);
                v68 = v65;
                v69 = v66;
                do {
                    v70 = v68 >> 1;
                    v71 = ((char *)((void *)v69)) + (v70 << 4);
                    v72 = *(uint32_u *)v71;
                    v68 = v72 >= v67 ? v70 : ~v70 + v68;
                    v69 = (struct s_1418cb080_51 *)(v72 < v67 ? (uint64_t)v71 + 16 : (uint64_t)v69);
                } while ((int64_t)v68 > 0);
                v73 = ((char *)((void *)v66)) + ((uint32_t)v65 << 4);
                if (v69 == v73 || v69->f0x0_32 != v67) goto L_b26;
                v74 = (void *)v69->f0x8_64;
                if (v74 == NULL) goto L_b26;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v74, 15))(v74, v67, v73, v68)   == 0) goto L_b26;
                a1->f0x1089_8 = a1->f0x1089_8 | 0x10;
            }
            a1->f0xf78_8 = a1->f0xf78_8 | 4;
            v75 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v76 = (struct s_1418cb080_48 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v75)) + ((uint64_t)*(uint8_t *)(((char *)(v75)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v77 = (struct s_1418cb080_49 *)v76->f0x30_64;
            if (v77 != NULL) {
                v77->f0x2ca_8 = v77->f0x2ca_8 | 0x10;
            }
        }
    }
L_b26:
    if ((a1->f0x1089_8 & 0x10) == 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 0) {
        return;
    }
    v78 = a1->f0x1044_f32;
    v79 = f32_unordered(v78, 0.0f);
    if (!f32_lessgreater(v78, 0.0f) && !v79) {
        v80 = ((char *)((void *)v1)) + 1424;
        a1->f0x1054_32 = a1->f0x1050_32;
        v81 = (struct class_1465e3520 *)sub_14148c4c0(a1, 20, 0);
        v81->f0xe0_32 = 1;
        v81->f0x28_32 = v1->f0x5d0_32;
        v81->f0x30_32 = (uint32_t)sub_1407f4f10(v81);
        v81->f0x2c_32 = 0x3dcccccd;
        v81->f0x30_32 = (uint32_t)sub_1407f4f10(v81);
        v82 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
        *(ptr_u *)&local_128[8] = a2;
        *(uint8_t *)&local_128[16] = v82;
        *(ptr_u *)local_128 = (void *)&g_14669b1f0;
        sub_141489c90(v81, ((struct s_140fea4a0_35 *)(local_128)), 0x4d7a5337, v80, 0x3f800000, 0x3f800000);
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0xf78_8 & 1) == 0) {
            *(uint32_u *)(a1->f0xf40_64 + 168) = v1->f0x5d4_32;
            *(uint32_u *)(a1->f0xf40_64 + 172) = v1->f0x5d8_32;
            *(uint32_u *)(a1->f0xf40_64 + 176) = v1->f0x5dc_32;
            *(uint32_u *)(a1->f0xf40_64 + 180) = v1->f0x5e0_32;
        }
    }
    if (a1->f0x1050_32 != a1->f0x1054_32) {
        v83 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)a1->f0xf78_64 & 1) << 2);
        if (a1->f0x1044_f32 > *(float_u *)(((char *)(v83)) + 1508)) {
            v84 = *(uint32_u *)(((char *)(v83)) + 1516);
            v85 = *(uint32_u *)(((char *)(v83)) + 1524);
            v86 = (struct s_1418cb080_41 *)sub_1415fd060(a1, 19, 0);
            if (v86 != NULL) {
                v87 = v86->f0x20_f32;
                v88 = v86->f0x24_f32;
                if (!(v87 >= v88)) {
                    if (v87 > v88 - v86->f0x2c_f32) goto L_b39;
                }
                v86->f0x2c_32 = v84;
                v86->f0x30_32 = (uint32_t)sub_1407f4f10(v86);
                VCALL(v86, 2)(v86);
            }
        L_b39:
            v89 = (struct s_1418cb080_42 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v89, 31))(v89)   != 0) {
                if (!(*(float_u *)(v89->f0x90_64 + 764) > 0.0f)) {
                    v90 = (struct s_1418cb080_44 *)sub_1415fd060(a1, 5, 0);
                    if (v90 != NULL) {
                        v90->f0x2c_32 = v85;
                        v90->f0x30_32 = (uint32_t)sub_1407f4f10(v90);
                        VCALL(v90, 2)(v90);
                    }
                }
            }
        }
    }
    v91 = a1->f0x1044_f32;
    if (v91 > v1->f0x5fc_f32) {
        a1->f0xf79_8 = a1->f0xf79_8 | 0x40;
    }
    a1->f0x1044_f32 = v91 + a1->f0x40_f32;
    return;
}

void sub_1418cbb10(struct s_1418cbb10_0 *a1, struct class_1466998a0 *a2)
{
    uint128_t xmm6;
    struct s_1418cbb10_33 *v1, *v4, *v7, *v67;
    void *v2;
    struct s_1418cbb10_36 *v3;
    uint32_t v5, v10, v27;
    uint8_t v6;
    float v8, v14, v28, v69, v83;
    bool v9;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[48];

    v1 = (struct s_1418cbb10_33 *)a1->f0x20_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v3 = (struct s_1418cbb10_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v4 = (struct s_1418cbb10_33 *)v3->f0x90_64;
    if ((v4->f0x824_8 & 2) != 0) {
        *(uint128_t *)&a1->f0xc10_32 = *(uint128_t *)(((char *)((void *)v4)) + 2064);
        a1->f0x1084_8 = a1->f0x1084_8 | 4;
    }
    v5 = a1->f0x1058_32;
    if (v5 <= 4) {
        if ((a1->f0x1084_8 & 4) != 0) {
            xmm6 = *(uint128_t *)&a1->f0xc10_32;
            a1->f0x1058_32 = 4;
            v6 = 1;
            goto L_b11;
        }
        if (v5 == 4) {
            v6 = 0;
            goto L_b11;
        }
        if (v1->f0x580_8 == 1) {
            v7 = (struct s_1418cbb10_33 *)a1->f0x20_64;
            if (v7->f0x731_8 == 1) {
                v8 = a1->f0x48_f32;
                v9 = f32_unordered(v8, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v8, 0.0f) || v9), 0)) {
                    v10 = v5;
                    goto L_b5;
                }
            }
            sub_141b09c80(a1, local_118, ((struct class_146696f80 *)(a2)));
            v11 = *(uint32_u *)local_118;
            v12 = *(uint32_u *)&local_118[4];
            v13 = *(uint32_u *)&local_118[8];
            a2->vt->vf17(a2, local_108,   &v4);
            v14 = v7->f0x578_f32;
            xmm6 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_108)));
            v15 = (uint128_t)as_u32(v14 * v14);
            v16 = v_fmul32x4(xmm6, xmm6);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1418ccf30(a1, ((struct s_140014c20_0 *)(&local_128)));
                v18 = v_fmul32x4(xmm6, local_128);
                a1->f0x1058_32 = 3;
                v19 = v_shuffle32x4(xmm6, 0, 0, 1, 6, 3);
                v20 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v6 = 1;
                xmm6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                goto L_b11;
            }
            v27 = a1->f0x1058_32;
            if (__builtin_expect(!!(v27 == 3), 0)) {
                v4 = (struct s_1418cbb10_33 *)a1->f0x20_64;
                goto L_b40;
            }
            v10 = v27;
        } else {
            v10 = v5;
        }
    L_b5:
        if (v10 > 2) goto L_b24;
        if (v1->f0x581_8 != 1) {
            if (v10 != 0) {
                v6 = 0;
                goto L_b11;
            }
        } else {
            xmm6 = *(uint128_t *)(((char *)((void *)a1)) + 3104);
            v4 = (struct s_1418cbb10_33 *)a1->f0x20_64;
            v28 = v4->f0x57c_f32;
            v29 = v_shuffle32x4(v_fmul32x4(xmm6, xmm6), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = (uint128_t)as_u32(v28 * v28);
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1418ccf30(a1, ((struct s_140014c20_0 *)(local_108)));
                v33 = v_fmul32x4(xmm6, *(uint128_u *)local_108);
                v34 = rsqrtps(v32);
                a1->f0x1058_32 = 2;
                v35 = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
                v38 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), v_fmul32x4(v37, xmm6), v_fmuladd32x4(v_fneg32x4(xmm6), v37, u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 6, 3);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v6 = 1;
                xmm6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                goto L_b11;
            }
            if (v10 != 0) {
                if (v10 == 2) goto L_b40;
                v6 = 0;
                goto L_b11;
            }
        }
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 3280);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v46 = v_fmuladd32x4(v45, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v44, u128(0x3f800000, 0x0)));
        v47 = v_fadd32x4(v46, v46);
        v48 = a1->f0xcdc_32;
        a1->f0x1058_32 = 1;
        v49 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44))), 0, 0, 1, 6, 3);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v6 = 1;
        xmm6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        goto L_b11;
    L_b40:
        if (__builtin_expect(!!(v4->f0x731_8 != 1 || (a1->f0xf7a_8 & 2) == 0), 1)) {
            v54 = *(uint128_t *)(((char *)((void *)a1)) + 2944);
            v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v56 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            v57 = v_fmuladd32x4(v56, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v55, u128(0x3f800000, 0x0)));
            v58 = v_fadd32x4(v57, v57);
            v59 = a1->f0xb8c_32;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55));
        } else {
            v4 = (struct s_1418cbb10_33 *)a1->f0xf40_64;
            v62 = *(uint128_t *)(((char *)((void *)v4)) + 416);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v65 = v_fmuladd32x4(v64, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v63, u128(0x3f800000, 0x0)));
            v58 = v_fadd32x4(v65, v65);
            v66 = v4->f0x1ac_32;
            v60 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v61 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v63));
        }
        v6 = 1;
        xmm6 = v_fadd32x4(v_fmuladd32x4(v58, v60, 0x3f80000000000000), v61);
        goto L_b11;
    }
    v10 = v5;
L_b24:
    if (v10 >= 8) {
        v6 = 0;
        goto L_b12;
    }
    v6 = 0;
L_b11:
    v67 = (struct s_1418cbb10_33 *)a1->f0x20_64;
    if (v67->f0x731_8 == 0 && (a1->f0x1089_8 & 0x10) != 0) {
        v68 = *(uint128_t *)(((char *)((void *)a1)) + 3104);
        v69 = v67->f0x57c_f32;
        v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v71 = (uint128_t)as_u32(v69 * v69);
        v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v73) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a1->f0x1058_32 = 7;
        } else {
            sub_1418ccf30(a1, ((struct s_140014c20_0 *)(local_108)));
            v74 = rsqrtps(v73);
            v75 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v73, v_fmul32x4(v74, v74)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
            v78 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), v_fmul32x4(v77, v68), v_fmuladd32x4(v_fneg32x4(v68), v77, u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 6, 3);
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v6 = 1;
            xmm6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
            a1->f0x1058_32 = 7;
        }
    }
L_b12:
    if ((a1->f0x1084_8 & 0x40) == 0 && v6 == 0) {
        v83 = a1->f0x40_f32;
        sub_1418cc710(((struct s_140438b20_0 *)(((char *)((void *)a1)) + 2944)), v83, (uint32_t)(v83 > 0.04f) + 1);
        return;
    }
    sub_1418ccf30(a1, ((struct s_140014c20_0 *)(local_108)));
    v84 = *(uint128_t *)local_108;
    v85 = v_fmul32x4(xmm6, xmm6);
    v86 = v_fmul32x4(v84, v84);
    v87 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))));
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = rsqrtps(v88);
    v90 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(xmm6, xmm6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_shuffle32x4(xmm6, xmm6, 2, 0, 5, 7))));
    v91 = v_fmul32x4(v84, xmm6);
    v92 = (uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v_shuffle32x4(v92, v92, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94);
    v96 = rsqrtps(v95);
    v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
    v98 = v_fmul32x4(v93, v93);
    v99 = v_fmuladd32x4(v_fmul32x4(v98, v98), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v100 = v_select32x4(v93, v_fmuladd32x4(v_fneg32x4(v99), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v99, v97));
    v101 = (uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v90, v90, 1, 3), 31), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    if (a1->f0x1058_32 != 4) {
        v102 = v_fmin_x86_32x4(v_fmax_x86_32x4(v102, u128(0xbf5f66f3bf5f66f3, 0xbf5f66f3bf5f66f3)), u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3));
    }
    if (__builtin_expect(!!((a1->f0x1084_8 & 0x40) != 0), 0)) {
        v103 = a1->f0xc10_32;
        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        v105 = a1->f0xc14_32;
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        v107 = rcpps(v104);
        v108 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
        v109 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v106);
        v110 = rcpps(v109);
        v111 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v112 = v_select32x4(v111, v_fmuladd32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v110, v_fneg32x4(v110)), v109);
        v113 = v_fmul32x4(v112, v112);
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v111 & ((v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v112)));
        v102 = v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v104, v108), v_select32x4(v_fcmp_olt32x4(0, v106), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v104, v108), v_fadd32x4(v115, v_select32x4(v_fcmp_olt32x4(v106, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v115)), v102);
    }
    v116 = v_fmul32x4(v102, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v117 = (v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v118 = v_ftosi_rtz32x4(v_fadd32x4(v116, v117));
    v119 = v_sitof32x4(v118);
    v120 = v118 & u128(0x100000001, 0x100000001);
    v121 = v_fmuladd32x4(v119, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v119, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v102));
    v122 = v_fmul32x4(v121, v121);
    v123 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v121);
    v125 = v_select32x4(v_eq32x4(v120, 0), v124, v123);
    v126 = v_select32x4(v_sub32x4(0, v120), v124, v123);
    v127 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v118, v_eq32x4(v117, v117)) & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000)), v84);
    v128 = v_fmul32x4(v_select32x4(v_eq32x4(v118 & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), v84);
    v129 = v_shuffle32x4(v127, v127, 1, 0, 7, 7);
    v130 = v_fsub32x4(v129, v128);
    v131 = v_fadd32x4(v128, v129);
    v132 = v_shuffle32x4(v_shuffle32x4(v130, v131, 0, 4, 1, 5), v_shuffle32x4(v84, v131, 2, 1, 5, 7), 2, 1, 4, 6);
    v133 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7), 0x3f800000));
    v134 = v_shuffle32x4(v_shuffle32x4(v132, 0, 4, 5, 2, 3), v133, 2, 0, 5, 4);
    v135 = (uint32_t)v131;
    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
    v137 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v133, v131, 0, 4, 1, 5), 4, 5, 2, 3);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 6), v_shuffle32x4(v137, v137, 1, 2, 4, 5));
    v139 = v_fadd32x4(v138, v_shuffle32x4(v137, v137, 0, 1, 6, 4));
    v140 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v137, v138), v139, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v141 = rsqrtps(v140);
    v142 = (uint32_t)v133;
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = v_shuffle32x4(v_shuffle32x4(v133, 0, 4, 5, 2, 3), v130, 0, 2, 5, 5);
    v145 = v_fadd32x4(v134, v144);
    v146 = v_fsub32x4(v134, v144);
    v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v148 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
    v149 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
    v150 = (uint32_t)v147;
    v151 = (uint32_t)v_fcmp_olt32x4(0, v139);
    v152 = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v140, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v143, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v136, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v140, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v143, v136), v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v149, v149, 1, 2), v140, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v148, v148, 0, 2, 5, 4), v140, 4, 1, 2, 3), v_shuffle32x4(v150, v150, 0, 0, 0, 0)))));
    if (__builtin_expect(!!(a1->f0xc08_8 == 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 2944) = v152;
        *(uint128_t *)(((char *)((void *)a1)) + 2976) = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3040) = 0;
        a1->f0xc08_8 = 1;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2960) = v152;
    v83 = a1->f0x40_f32;
    sub_1418cc710(((struct s_140438b20_0 *)(((char *)((void *)a1)) + 2944)), v83, (uint32_t)(v83 > 0.04f) + 1);
    return;
}

void sub_1418cc710(struct s_1418cc710_0 *a1, uint128_t a2, int32_t a3)
{
    uint128_t v1, v2, v4, v7, v8, v9, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    void *v3, *v5;
    float v6;
    uint32_t v12, v15;
    uint32_t local_240;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint128_t *)a1;
    v3 = ((char *)((void *)a1)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)a1)) + 96;
    v6 = as_f32((uint32_t)a2) / (float)a3;
    local_208 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    local_218 = insert128(a2, as_u32(v6), 0, 32);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_228 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_1c8 = v8;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v10 = v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 64));
    local_1d8 = v_fmul32x4(v9, v9);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_1f8 = v10;
    local_1e8 = v11;
    local_23c = a1->f0x80_32;
    local_240 = a1->f0x84_32;
    local_238 = u128(0x100000001, 0x100000001);
    v12 = a3;
    do {
        local_148 = local_1c8;
        local_138 = v2;
        sub_1418ccd00(&local_f8, &local_138, ((struct s_14007c4d0_32 *)(&local_148)));
        v13 = *(uint128_t *)v5;
        v14 = local_f8;
        local_168 = local_1e8;
        local_158 = local_1d8;
        local_178 = local_1f8;
        local_188 = v14;
        local_198 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = local_23c;
        local_1a8 = v13;
        sub_1418ccc10(&local_108, &local_158, &local_168, &local_178, ((uint64_t)(&local_188)), ((uint64_t)(&local_198)), v15, ((uint64_t)(&local_1a8)));
        v4 = v_fmuladd32x4(v7, v_fmin_x86_32x4(v_fmax_x86_32x4(local_108, local_208), v1), v4);
        v16 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = v_fmul32x4(v7, v20);
        v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | local_228));
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v29 = v23 & local_238;
        v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
        v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
        v32 = rcpps(v20);
        v33 = v_select32x4(v_eq32x4(v_sub32x4(v23, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_une32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v4, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32)));
        v35 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v2, 0, 5, 2, 7);
        v37 = (uint32_t)v34;
        v38 = v_shuffle32x4(v35, v2, 4, 1, 2, 7);
        v39 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v2, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fmul32x4(v2, v_shuffle32x4(v33, v33, 3, 3, 7, 7)))));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v2 = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
        local_1b8 = v14;
        local_128 = *(uint128_t *)v5;
        sub_1418ccc50(&local_118, &local_128, &local_1b8, local_240, (uint32_t)local_218);
        *(uint128_t *)v5 = local_118;
        v12 = v12 - 1;
    } while (v12 != 0);
    *(uint128_t *)a1 = v2;
    *(uint128_t *)v3 = v4;
    return;
}

void sub_1418ccc10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t v1;

    v1 = a7;
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a4, *(uint128_u *)a6, v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3), *(uint128_u *)a8, v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a5)));
    return;
}

void sub_1418ccc50(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_58 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    sub_1418cccc0(&local_48, &local_58, a4, v2);
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v3, local_48);
    return;
}

void sub_1418cccc0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1;

    v1 = (uint32_t)as_u128(powf(2.7182817f, a4 * a3));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

void sub_1418ccd00(void *a1, void *a2, struct s_1418ccd00_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v6 = a3->f0xc_32;
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v5, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v5, 4, 1, 2, 7);
    v10 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle64x2(v5, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5))));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = v_fmul32x4(v15, v15);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v22 = v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_fcmp_olt32x4(v23, 0);
    *(uint128_t *)a1 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v23, v_select32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v23));
    return;
}

void sub_1418ccf30(struct s_1418cd1b0_0 *a1, struct s_1418ccf30_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_c8[48];

    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    sub_1418cd1b0(a1, local_c8);
    v1 = *(uint128_t *)local_c8;
    v2 = *(uint128_t *)&local_c8[16];
    v3 = *(uint128_t *)&local_c8[32];
    v4 = *(uint32_u *)&local_c8[40];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = (uint32_t)v16;
    v20 = *(uint32_u *)local_c8;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_c8[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v5) & v_fcmp_olt32x4(v21, v5), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v9, 4, 1, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0)))));
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v27 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
    v28 = v_fmuladd32x4(v27, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v26));
    v29 = v_fadd32x4(v28, v28);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v26)));
    a2->f0x8_32 = 0;
    v30 = *(uint128_t *)a2;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), 0x3f80000000000000);
    return;
}

void sub_1418cd1b0(struct s_1418cd1b0_0 *a1, void *a2)
{
    uint32_t v1;
    v256_t v2;
    uint64_t v3, v16, v24;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70;
    struct s_1418cd1b0_33 *v8;
    struct s_1418cd1b0_35 *v9;
    int16_t v14, v15;

    v1 = a1->f0xf68_32;
    if (v1 == 0) {
        v2 = *(v256_u *)(((char *)((void *)a1)) + 3344);
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 3376);
        *(v256_u *)a2 = v2;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
            v4 = u128(0x3f800000, 0x0);
            v5 = 0x3f80000000000000;
            v6 = 0x3f800000;
            v7 = 0;
        } else {
            v8 = ((struct s_1418cd1b0_33 *)(*(ptr_u *)v3));
            if (v8 == NULL) {
                v4 = u128(0x3f800000, 0x0);
                v5 = 0x3f80000000000000;
                v6 = 0x3f800000;
                v7 = 0;
            } else {
                v9 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (v9 == NULL) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else if (v9->f0x10_8 != 6) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else {
                    v14 = a1->f0xf6c_16;
                    if (v14 == 0xfffe) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else {
                        v15 = (uint16_t)sub_1403dc2f0(v8, v14);
                        if (v15 == 0xffff) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else if (v15 >= v9->f0x9a_16) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else {
                            v16 = v9->f0x78_64 + ((uint32_t)v15 << 6);
                            v10 = *(uint128_t *)v16;
                            v11 = *(uint128_t *)(v16 + 16);
                            v12 = *(uint128_t *)(v16 + 32);
                            v13 = *(uint128_t *)(v16 + 48);
                        }
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                v18 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = ((uint128_t)v24 << 64) | v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
                v27 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v33 = rcpps(v32);
                v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
                v35 = v_fmul32x4(v10, v34);
                v36 = v_fmul32x4(v11, v34);
                v37 = v_fmul32x4(v12, v34);
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v36;
                v40 = (uint32_t)v37;
                v41 = (uint32_t)v13;
                v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
                v43 = v_fmuladd32x4(v42, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
                v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
                v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
                v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                v4 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
                v5 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
                v6 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
                v7 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            }
        }
        v47 = *(uint128_t *)(((char *)((void *)a1)) + 3392);
        v48 = *(uint128_t *)(((char *)((void *)a1)) + 3344);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v47), v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v4, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v51 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v52 = (uint32_t)v50;
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
        v57 = rcpps(v56);
        v58 = v_select32x4(v_fcmp_oeq32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
        v59 = v_fmul32x4(v58, *(uint128_u *)(((char *)((void *)a1)) + 3360));
        v60 = v_fmul32x4(v58, *(uint128_u *)(((char *)((void *)a1)) + 3376));
        v61 = v_fmul32x4(v48, v58);
        v62 = (uint32_t)v61;
        v63 = (uint32_t)v59;
        *(uint128_t *)a2 = v_fmuladd32x4(v4, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v6)));
        v64 = (uint32_t)v60;
        v65 = v_fadd32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v66 = v_fmuladd32x4(v4, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v7)));
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v6))), v65, 0, 1, 2, 4);
        v67 = v_shuffle32x4(v66, v7, 0, 1, 2, 7);
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v6))), v65, 0, 1, 2, 6);
        v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v69 = v_fround_rtz32x4(v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68)));
        v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    }
    return;
}
