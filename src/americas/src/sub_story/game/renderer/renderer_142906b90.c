#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1404b8040.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/physics/TrailIntersect.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/vfx/vfx_1425079f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17360.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17400.h"

void sub_142906b90(struct s_142906b90_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm7;
    uint128_t v1, v2, v9, v10, v11, v12;
    uint64_t v3, v4, v5, v6, v7, v8;
    float v13;

    v1 = *(uint128_t *)a3;
    sub_142906b50(a1);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    *(uint128_t *)((void *)a1 + 16) = v2;
    v3 = *(uint64_u *)a4;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f + -0.5f);
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fffff)), 0, 32), insert128(xmm2, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fffff)), 0, 32), 0, 4, 2, 3), insert128(xmm7, as_u32((float)(int32_t)((uint32_t)v6 & 0x7fffff)), 0, 32), 0, 1, 4, 3), u128(0x3400000034000000, 0x3400000034000000)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 1, 2, 7);
    *(uint64_u *)a4 = v8;
    a1->f0x30_f32 = f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v8 & 0x7fffff), -0.5f);
    v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    a1->f0x34_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    return;
}

void sub_142906d00(struct s_142906d00_0 *a1)
{
    uint64_t v1;

    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_142906d40(struct s_142906d40_0 *a1, struct s_142906d40_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v14, v19;
    uint16_t v3, v7;
    void *v4, *v5, *v13, *v16, *v18, *v24;
    uint64_t v6, v8, v9, v12, v15, v20, v22;
    uint128_t v10, v11;
    v256_t v17;
    float v21, v23, v25, v26;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a5;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_142906d00(a1);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x10_32 = as_u32(a4);
    v2 = a1->f0x28_16;
    a1->f0x14_32 = v1;
    v3 = a2->f0x8_16;
    v4 = (void *)a1->f0x20_64;
    if (v3 != 1) {
        v5 = (void *)a6;
        local_d0 = (uint64_t)a1;
        v6 = 16;
        v7 = v3;
        v8 = 0;
        do {
            v9 = a2->f0x0_64 + v6;
            v10 = *(uint128_t *)(v9 - 16);
            v11 = *(uint128_t *)v9;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, v11)) & 7) == 0) goto continue_b11;
            local_b8 = v10;
            local_c8 = v11;
            sub_142906b90(local_a8, &local_b8, &local_c8, v5);
            if ((uint16_t)v2 != a1->f0x2a_16) {
                v12 = (uint16_t)v2;
                v13 = v4;
            } else {
                v12 = (uint16_t)v2;
                v14 = v12 + 16;
                local_d4 = v14;
                v13 = (void *)sub_144d9c140(16, v14 << 6);
                v15 = (uint32_t)(uint16_t)v2 << 6;
                memcpy(v13, v4, v15);
                v16 = v13 + v15;
                if (v13 != NULL) {
                    sub_142906b50(v16);
                }
                sub_142906b50(v16 + 64);
                sub_142906b50(v16 + 128);
                sub_142906b50(v16 + 192);
                sub_142906b50(v16 + 256);
                sub_142906b50(v16 + 320);
                sub_142906b50(v16 + 384);
                sub_142906b50(v16 + 448);
                sub_142906b50(v16 + 512);
                sub_142906b50(v16 + 576);
                sub_142906b50(v16 + 640);
                sub_142906b50(v16 + 704);
                sub_142906b50(v16 + 768);
                sub_142906b50(v16 + 832);
                sub_142906b50(v16 + 896);
                sub_142906b50(v16 + 960);
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                a1 = (struct s_142906d40_0 *)local_d0;
                v5 = (void *)a6;
                a1->f0x2a_16 = local_d4;
            }
            v17 = *(v256_u *)local_a8;
            v18 = v13 + ((uint32_t)v12 << 6);
            *(v256_u *)(v18 + 32) = *(v256_u *)&local_a8[32];
            *(v256_u *)v18 = v17;
            v7 = a2->f0x8_16;
            v2 = v2 + 1;
            v4 = v13;
        continue_b11:
            v8 = v8 + 1;
            v6 = v6 + 16;
        } while (v8 < (uint32_t)v7 - 1);
    }
    a1->f0x28_16 = v2;
    a1->f0x20_64 = (uint64_t)v4;
    if ((uint16_t)v2 == 0) {
        v19 = 0;
    } else {
        v20 = (uint32_t)(uint16_t)v2 << 6;
        v21 = 0.0f;
        v22 = 0;
        v23 = a1->f0x1c_f32;
        do {
            v24 = v4 + v22;
            *(float_u *)(v24 + 56) = v21;
            v25 = *(float_u *)(v24 + 52);
            v21 = v25 + v21;
            v26 = f32_max_x86(v23, v25);
            *(float_u *)(v24 + 60) = v21;
            v22 = v22 + 64;
            v23 = v26;
        } while (v20 != v22);
        a1->f0x1c_f32 = v26;
        v19 = as_u32(v21);
    }
    a1->f0x18_32 = v19;
    return;
}

void sub_142907000(struct s_142907000_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0;
    *(uint64_u *)((void *)a1 + 168) = 0x3f800000;
    a1->f0xd0_64 = 0;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xd8_32 = 0x3f800000;
    a1->f0xdc_8 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe4_8 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xec_16 = 0;
    return;
}

void sub_1429070b0(struct s_1429070b0_0 *a1, struct s_1429070b0_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_1429070b0_32 *v1;
    void *v2;
    float v3, v6, v16, v17, v18, v59, v80, v81, v82, v86, v88, v90, v93, v95, v96, v97, v100;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v65, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v83, v84, v85, v87, v89, v91, v92, v94;
    uint64_t v64;
    uint8_t v66;
    uint32_t v78, v79, v99;
    bool v98;

    v1 = (struct s_1429070b0_32 *)a5;
    v2 = (void *)a6;
    sub_142907000(a1);
    v3 = *(float_u *)&g_14765a060;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = *(uint128_t *)a2;
    v6 = f32_fma(*(float_u *)&g_14765a064 - v3, a2->f0x20_f32, v3) * a3;
    a1->f0xd0_f32 = v6;
    v7 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), 0x3f800000));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = (uint128_t)as_u32(*(float_u *)&g_14765a070 * a2->f0x2c_f32 * a4);
    v14 = (uint128_t)as_u32(*(float_u *)&g_14765a074 * a2->f0x30_f32 * a4);
    v15 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
    v16 = *(float_u *)&g_14765a068;
    v17 = f32_fma(*(float_u *)&g_14765a06c - v16, a2->f0x24_f32, v16);
    v18 = (1.0f - v17) * a2->f0x28_f32;
    v19 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v15);
    v20 = v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5));
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v20, v19);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    a1->f0xe0_f32 = f32_fma(v18, a2->f0x34_f32, a2->f0x38_f32);
    v25 = rsqrtps(v24);
    v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
    v27 = v_fmuladd32x4(v_fneg32x4(v19), u128(0xbf000000bf000000, 0xbf000000bf000000), v20);
    v28 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v26, v19);
    *(uint128_t *)((void *)a1 + 192) = v28;
    v29 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), 0x3f80000000000000);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v28);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v30), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v39 = u128(0x3f80000000000000, 0x0);
    } else {
        v40 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v35);
        v41 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7))), v_fadd32x4(v38, 0x3f800000), 0, 1, 2, 4);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    }
    v46 = v_fadd32x4(v39, v39);
    v47 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v48 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v50 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v51 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v49, v46, v_fmul32x4(v51, v47));
    v54 = v_fmuladd32x4(v_fneg32x4(v47), v52, v_fmul32x4(v48, v46));
    v55 = v_fmuladd32x4(v_fneg32x4(v52), v49, v_fneg32x4(v_fmuladd32x4(v48, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v56 = v_shuffle32x4(v54, v_shuffle32x4(v55, v53, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_shuffle32x4(v53, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_shuffle32x4(v55, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    v59 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v26, v24));
    v60 = v_fmul32x4(v56, 0);
    v61 = v_fmuladd32x4(v58, 0, v_fmuladd32x4(v57, 0, v_fmul32x4(v50, v56)));
    v62 = v_fmuladd32x4(v50, v58, v_fmuladd32x4(v57, 0, v60));
    v63 = v_fmuladd32x4(v58, 0, v_fmuladd32x4(v50, v57, v60));
    *(uint128_t *)a1 = v61;
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v58, 0, v_fmuladd32x4(v57, v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v60));
    *(uint128_t *)((void *)a1 + 32) = v62;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v58, 0, v_fmuladd32x4(v57, 0, v_fmuladd32x4(v56, 0, v27)));
    *(uint128_t *)((void *)a1 + 64) = v61;
    *(uint128_t *)((void *)a1 + 80) = v63;
    *(uint128_t *)((void *)a1 + 96) = v62;
    *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(v58, 0, v_fmuladd32x4(v57, 0, v_fmuladd32x4(v56, 0, v20)));
    *(uint128_t *)((void *)a1 + 128) = v61;
    *(uint128_t *)((void *)a1 + 144) = v63;
    *(uint128_t *)((void *)a1 + 160) = v62;
    *(uint128_t *)((void *)a1 + 176) = v_fmuladd32x4(v58, 0, v_fmuladd32x4(0, v57, v_fmuladd32x4(0, v56, v23)));
    v64 = sub_1452d3170(v1, v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), v_shuffle64x2(v27, v27, 1, 2), f32_fma(v59, 0.5f, v6), 0);
    v65 = (uint32_t)v20;
    v66 = (uint32_t)v64 == 0;
    *(uint8_t *)v2 = v66;
    v67 = *(uint128_t *)((void *)v1 + 64);
    v68 = *(uint128_t *)((void *)v1 + 112);
    v69 = *(uint128_t *)((void *)v1 + 80);
    v70 = *(uint128_t *)((void *)v1 + 96);
    v71 = (uint32_t)v23;
    v72 = v_fmuladd32x4(v70, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v68)));
    v73 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
    v74 = v_fmuladd32x4(v70, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68)));
    v75 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
    if ((v_fcmp_uge32x4(v73, v75) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v76 = v_fsub32x4(v50, v73);
        v77 = v_fadd32x4(v50, v75) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v76 = v_fadd32x4(v50, v73) ^ u128(0x8000000080000000, 0x8000000080000000);
        v77 = v_fsub32x4(v50, v75);
    }
    v78 = movemask32x4(v_fcmp_uge32x4(v76, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if (v78 == 0) {
        v76 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    }
    v79 = movemask32x4(v_fcmp_uge32x4(v77, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if (v79 == 0) {
        v77 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    }
    v80 = v1->f0x6d0_f32;
    v81 = v1->f0x6d4_f32;
    v82 = v81 - v80;
    if (v1->f0x714_8 != 1) {
        v83 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
        v84 = rcpps(v83);
        v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
        v86 = as_f32((uint32_t)v85) * (as_f32((uint32_t)v76) - v80);
        v87 = v_fmul32x4(v85, v_fsub32x4(v77, v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)));
        v88 = f32_min_x86(1.0f, v86);
        v89 = insert128(v85, as_u32(v86), 0, 32);
    } else {
        v90 = v81 / v82;
        v91 = rcpps(v76);
        v92 = v_fmuladd32x4(v76, v91, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v93 = v90 * as_f32(as_u32(v80) ^ 0x80000000);
        v94 = rcpps(v77);
        v95 = f32_fma(-as_f32((uint32_t)v92), as_f32((uint32_t)v91), as_f32((uint32_t)v91)) * f32_fma(v90, as_f32((uint32_t)v76), v93);
        v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v_fmuladd32x4(v77, v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0)));
        v88 = f32_min_x86(1.0f, v95);
        v89 = insert128(v92, as_u32(v95), 0, 32);
    }
    v96 = as_f32((uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - v88), 0, 32)));
    v97 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v87))), 0, 32)));
    if (!(v96 > v97)) {
        v98 = f32_unordered(v96, v97);
        if (f32_lessgreater(v96, v97) || v98) {
            v99 = as_u32(v96);
            v96 = v97;
            v97 = as_f32(v99);
        } else {
            v100 = f32_max_x86(0.0f, v96 + -1e-5f);
            v96 = f32_min_x86(1.0f, v97 + 1e-5f);
            v97 = v100;
        }
    }
    a1->f0xd4_f32 = v97;
    a1->f0xd8_f32 = v96;
    a1->f0xdc_8 = (((uint8_t)v78 & 0xf) == 0) | ((uint8_t)v79 == 0);
    *(uint8_t *)v2 = (0.0f >= v6) | v66;
    return;
}

void sub_142907770(struct s_142907770_0 *a1)
{
    uint64_t v1;

    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_t *)a1 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_1429077b0(struct s_1429077b0_0 *a1, struct s_1429077b0_1 *a2, uint64_t a3)
{
    int64_t rdi;
    float v1, v2, v6, v7, v8, v9, v11, v12, v14, v32, v42, v43, v47, v49;
    uint64_t v3, v4, v15, v35, v38, v39, v40, v41, v45, v55, v57, v59;
    void *v5, *v16, *v44, *v48, *v53, *v56;
    int64_t v10;
    uint128_t v13, v20, v21, v22, v23, v27, v28, v29, v30, v31, v36;
    v256_t v17, v18, v19, v24, v25;
    uint32_t v26, v33, v37, v46, v54;
    uint16_t v34, v52, v58;
    uint8_t v50, v51;
    uint8_t local_1ee[70];
    uint8_t local_1a8[238];

    v1 = *(float_u *)&g_14765a094;
    *(uint64_u *)&local_1ee[62] = a3;
    v2 = f32_fma(v1, 0.5f, *(float_u *)&g_14765a098);
    if (!(v1 > 0.0f)) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = *(float_u *)&g_14765a090;
        if (__builtin_expect(!!(!(v6 > 0.0f)), 0)) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            v7 = v2 + v2;
            v8 = v6 * 0.001f;
            v9 = f32_max_x86(*(float_u *)&g_14765a08c, v7 + a2->f0x1c_f32);
            rdi = f32_to_i64_trunc(f32_round_ceil((v7 + a2->f0x18_f32) / v9));
            v10 = *(uint32_u *)&g_14765a088 % (uint32_t)f32_to_i64_trunc(f32_round_ceil(v9 / v8));
            if ((uint32_t)rdi == 0) {
                v3 = 0;
                v4 = 0;
                v5 = NULL;
            } else {
                v11 = v8 * (float)v10;
                v12 = v11 - v9;
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12 + v2), (uint128_t)as_u32(v12), (uint128_t)as_u32(v11));
                v3 = 0;
                v4 = 0;
                v5 = NULL;
                for (;;) {
                    v14 = f32_fma(v9, (float)(int64_t)(uint64_t)(uint32_t)v3, as_f32((uint32_t)v13));
                    if (v14 - v2 >= a2->f0x18_f32) break;
                    if ((uint16_t)v3 != (uint16_t)v4) goto continue_b16;
                    v15 = (uint64_t)(uint16_t)v4 << 2;
                    v16 = (void *)sub_144d9c140(4, v15 + 64);
                    if (__builtin_expect(!!((uint16_t)v4 != 0), 0)) {
                        if ((uint16_t)v4 != 16) {
                            if ((uint16_t)v4 != 32) {
                                memcpy(v16, v5, v15);
                                goto L_b7;
                            }
                            v17 = *(v256_u *)(v5 + 64);
                            v18 = *(v256_u *)v5;
                            v19 = *(v256_u *)(v5 + 32);
                            *(v256_u *)(v16 + 96) = *(v256_u *)(v5 + 96);
                            *(v256_u *)(v16 + 64) = v17;
                            v20 = trunc128_256(v19);
                            v21 = extract128_256(v19, 128);
                            v22 = trunc128_256(v18);
                            v23 = extract128_256(v18, 128);
                        } else {
                            v24 = *(v256_u *)v5;
                            v25 = *(v256_u *)(v5 + 32);
                            v20 = trunc128_256(v25);
                            v21 = extract128_256(v25, 128);
                            v22 = trunc128_256(v24);
                            v23 = extract128_256(v24, 128);
                        }
                        *(v256_u *)(v16 + 32) = concat256_128(v21, v20);
                        *(v256_u *)v16 = concat256_128(v23, v22);
                        sub_144d9c130(v5);
                        v5 = v16;
                        v4 = (uint32_t)(uint16_t)v4 + 16;
                        goto continue_b16;
                    }
                L_b7:
                    if (v5 == NULL) {
                        v5 = v16;
                        v4 = (uint32_t)(uint16_t)v4 + 16;
                    } else {
                        sub_144d9c130(v5);
                        v5 = v16;
                        v4 = (uint32_t)(uint16_t)v4 + 16;
                    }
                continue_b16:
                    v26 = v3 + 1;
                    *(float_u *)(v5 + ((uint64_t)(uint16_t)v3 << 2)) = v14;
                    if (__builtin_expect(!!((uint32_t)rdi == v26), 1)) {
                        v3 = (uint32_t)rdi;
                        break;
                    }
                    v3 = v26;
                }
            }
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_142907770(a1);
    v27 = *(uint64_u *)&g_14765a0a4;
    v28 = *(uint64_u *)&g_14765a09c;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v29 = a2->f0x18_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    a1->f0x10_32 = v30;
    v31 = v_fmin_x86_32x4(v28, v_fmul32x4(v27, v30));
    a1->f0x14_64 = v31;
    if ((uint16_t)v3 == 0) {
        v32 = 0.0f;
    } else {
        v32 = *(float_u *)v5;
    }
    v33 = a1->f0x28_16;
    v34 = a2->f0x28_16;
    v35 = a1->f0x20_64;
    *(uint64_u *)&local_1ee[30] = v4;
    *(uint32_u *)&local_1ee[2] = v33;
    *(uint64_u *)&local_1ee[54] = v34;
    *(uint64_u *)&local_1ee[6] = v35;
    if (v34 != 0) {
        v36 = v_fcmp_olt32x4(0, v31);
        v37 = movemask64x2(v_shuffle32x4(v36, v36, 0, 0, 5, 5));
        *(uint32_u *)&local_1ee[22] = v37;
        *(uint8_t *)&local_1ee[1] = (uint8_t)v37 >> 1;
        *(uint32_u *)&local_1ee[26] = (uint16_t)v3;
        v38 = (uint16_t)v3;
        v39 = v38 - 1;
        *(uint64_u *)&local_1ee[46] = v38;
        *(ptr_u *)&local_1ee[38] = a1;
        v40 = 0;
        v41 = 0;
        v42 = v32 + v2;
        v43 = v32 - v2;
        do {
            v44 = (void *)a2->f0x20_64;
            v45 = v40 << 6;
            v46 = *(uint32_u *)&local_1ee[26];
            rdi = ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)v41 < v46);
            if ((uint32_t)v41 < v46) {
                v47 = *(float_u *)(v44 + v45 + 56);
                if (__builtin_expect(!!(v47 > v42), 1)) {
                    v41 = (uint32_t)v41;
                    for (;;) {
                        rdi = ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(v39 != v41);
                        if (v39 == v41) {
                            v32 = 0.0f;
                            v41 = *(uint64_u *)&local_1ee[46];
                            v42 = v2;
                            break;
                        }
                        v32 = *(float_u *)(v5 + (v41 << 2) + 4);
                        v41 = v41 + 1;
                        v42 = v32 + v2;
                        if (!(v47 > v42)) break;
                    }
                    v43 = v32 - v2;
                }
            }
            *(uint8_t *)local_1ee = 0;
            v48 = v44 + v45;
            sub_1429070b0(local_1a8, v48, a2->f0x10_32, a2->f0x14_32, *(uint64_u *)&local_1ee[62], local_1ee);
            v49 = *(float_u *)(v48 + 60);
            v50 = (v49 > v43) & (uint8_t)rdi;
            v51 = *(uint8_t *)local_1ee;
            *(uint8_t *)&local_1a8[228] = v50;
            *(float_u *)&local_1a8[232] = v32;
            if (v51 != 0) goto continue_b49;
            if (v50 == 0) {
                if (0.0f >= *(float_u *)&g_14765a058) goto continue_b49;
            } else {
                *(uint8_t *)local_1ee = 0;
            }
            if ((*(uint8_t *)&local_1ee[22] & 1) != 0) {
                *(uint8_t *)&local_1a8[236] = as_f32((uint32_t)v31) > *(float_u *)(v48 + 56) - *(float_u *)&local_1a8[208];
            }
            if (*(uint8_t *)&local_1ee[1] != 0) {
                *(uint8_t *)&local_1a8[237] = v49 + *(float_u *)&local_1a8[208] > a2->f0x18_f32 - as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
            }
            v52 = *(uint32_u *)&local_1ee[2];
            if (v52 != a1->f0x2a_16) {
                v53 = *(ptr_u *)&local_1ee[6];
            } else {
                v54 = (uint64_t)v52 + 16;
                *(uint32_u *)&local_1ee[18] = v54;
                v53 = (void *)sub_144d9c140(16, v54 * 240);
                v55 = (uint64_t)v52 * 240;
                memcpy(v53, *(uint64_u *)&local_1ee[6], v55);
                v56 = v53 + v55;
                if (v53 != NULL) {
                    sub_142907000(v56);
                }
                sub_142907000(v56 + 240);
                sub_142907000(v56 + 480);
                sub_142907000(v56 + 720);
                sub_142907000(v56 + 960);
                sub_142907000(v56 + 1200);
                sub_142907000(v56 + 1440);
                sub_142907000(v56 + 1680);
                sub_142907000(v56 + 1920);
                sub_142907000(v56 + 2160);
                sub_142907000(v56 + 2400);
                sub_142907000(v56 + 2640);
                sub_142907000(v56 + 2880);
                sub_142907000(v56 + 3120);
                sub_142907000(v56 + 3360);
                sub_142907000(v56 + 3600);
                v57 = *(uint64_u *)&local_1ee[6];
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                a1 = *(ptr_u *)&local_1ee[38];
                a1->f0x2a_16 = *(uint32_u *)&local_1ee[18];
            }
            *(uint32_u *)&local_1ee[2] = *(uint32_u *)&local_1ee[2] + 1;
            *(ptr_u *)&local_1ee[6] = v53;
            memcpy(v53 + (uint64_t)v52 * 240, local_1a8, 240);
            rdi = v52;
        continue_b49:
            v40 = v40 + 1;
        } while (v40 != *(uint64_u *)&local_1ee[54]);
    }
    v58 = *(uint16_u *)&local_1ee[30];
    v59 = *(uint64_u *)&local_1ee[6];
    a1->f0x28_16 = *(uint32_u *)&local_1ee[2];
    a1->f0x20_64 = v59;
    if (v58 == 0 || v5 == NULL) {
        return;
    }
    sub_144d9c130(v5); return;
}

void sub_142907dd0(void)
{
    struct s_142907dd0_32 *v1;
    struct s_140d10720_0 *v2;

    sub_145a173c0();
    v1 = (struct s_142907dd0_32 *)sub_1404b8040(*(uint64_u *)&g_14ab56e38);
    if (v1 != NULL) {
        v2 = (struct s_140d10720_0 *)v1->f0x360_64;
        if (v2 != NULL) {
            sub_142907e10(v2); return;
        }
    }
    return;
}

void sub_142907e10(struct s_140d10720_0 *a1)
{
    struct s_142907e10_32 *v1;
    uint32_t v2, v5, v8, v11, v12, v13, v17, v22, v23, v24, v28, v56;
    struct s_142907e10_33 *v3;
    float v4;
    uint64_t v6, v14, v19, v21, v27, v29, v30, v31, v37, v43, v44, v45, v46, v50, v51, v55, v57;
    uint128_t v7, v16;
    uint16_t v9, v25, v26, v41, v42, v48;
    void *v10, *v15, *v18, *v20, *v32, *v33, *v34, *v35, *v36, *v39, *v40, *v47, *v49, *v52, *v54;
    v256_t v38, v53;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[44];
    uint8_t local_90[8];

    v1 = (struct s_142907e10_32 *)sub_140d10720(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x64_32;
    if (v2 < 2) {
        return;
    }
    v3 = (struct s_142907e10_33 *)sub_1439eff00(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x68_f32;
    if (0.0f >= v4) {
        return;
    }
    v5 = v3->f0x6c_32;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = (uint64_t)a1 >> 4;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    v11 = v2;
    do {
        v12 = v1->f0x60_32;
        v13 = v1->f0x68_32 + (uint32_t)v6;
        v14 = v1->f0x70_64 + (uint64_t)(v13 - (v13 < v12 ? 0 : v12)) * 112;
        v15 = (void *)(v14 + 100);
        if ((*(uint8_t *)v15 & 4) != 0) goto continue_b37;
        if (*(uint32_u *)(v14 + 32) != 0) goto continue_b37;
        v7 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)(v14 + 88), -1, -1, 4, -1);
        v16 = v_fadd32x4(v7, *(uint128_u *)v14);
        if (__builtin_expect(!!((uint16_t)v8 == v9), 1)) {
            v17 = (uint64_t)(uint16_t)v8 + 16;
            *(uint32_u *)&local_f8[20] = v17;
            v18 = (void *)sub_144d9c140(16, v17 << 4);
            local_100 = (uint64_t)v10;
            v19 = (uint32_t)(uint16_t)v8 << 4;
            memcpy(v18, v10, v19);
            v20 = v18 + v19;
            if (v18 != NULL) {
                sub_1405682b0(v20);
            }
            sub_1405682b0(v20 + 16);
            sub_1405682b0(v20 + 32);
            sub_1405682b0(v20 + 48);
            sub_1405682b0(v20 + 64);
            sub_1405682b0(v20 + 80);
            sub_1405682b0(v20 + 96);
            sub_1405682b0(v20 + 112);
            sub_1405682b0(v20 + 128);
            sub_1405682b0(v20 + 144);
            sub_1405682b0(v20 + 160);
            sub_1405682b0(v20 + 176);
            sub_1405682b0(v20 + 192);
            sub_1405682b0(v20 + 208);
            sub_1405682b0(v20 + 224);
            v7 = sub_1405682b0(v20 + 240);
            v21 = local_100;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21,   &v7);
            }
            v22 = *(uint32_u *)&local_f8[20];
            *(uint16_u *)&local_f8[10] = v22;
            *(ptr_u *)local_f8 = v18;
            v10 = v18;
            v9 = v22;
        }
        v23 = v8 + 1;
        *(uint16_u *)&local_f8[8] = v23;
        *(uint128_t *)(v10 + ((uint32_t)(uint16_t)v8 << 4)) = v16;
        if ((*(uint8_t *)v15 & 1) == 0) {
            v24 = v1->f0x64_32;
            if ((uint32_t)(v6 + 1) < v24) {
                v11 = v24;
                v8 = v23;
                goto continue_b37;
            }
        }
        if ((uint16_t)v23 >= 2) {
            sub_144e523e0(local_90, 1);
            sub_144ea3f00(local_90, *(uint64_u *)&local_f8[24]);
            local_d8 = u128(0x3f800000, 0x0);
            sub_142906d40(local_c8, local_f8, &local_d8, v4, v5, local_90);
            v25 = *(uint16_u *)&local_c8[40];
            if (v25 != 0) {
                v26 = *(uint16_u *)&g_14765a050;
                v27 = *(uint64_u *)&g_14765a048;
                if (__builtin_expect(!!(v26 == *(uint16_u *)&g_14765a052), 0)) {
                    local_100 = v27;
                    v28 = (uint64_t)v26 + 16;
                    v27 = sub_144d9c140(16, (uint64_t)(v28 << 4) * 3);
                    if (v26 != 0) {
                        v29 = (uint64_t)((uint32_t)v26 << 4) * 3;
                        v30 = local_100 + 42;
                        v31 = 0;
                        do {
                            v32 = (void *)(v27 + v31);
                            if (v32 != NULL) {
                                v33 = (void *)(v30 + v31);
                                *(v256_u *)v32 = *(v256_u *)(v33 - 42);
                                v34 = v33 - 10;
                                *(uint64_u *)(v32 + 32) = *(uint64_u *)v34;
                                v35 = v33 - 2;
                                *(uint32_u *)(v32 + 40) = *(uint32_u *)v35;
                                *(uint64_u *)v34 = 0;
                                *(uint32_u *)v35 = 0;
                            }
                            v31 = v31 + 48;
                        } while (v29 != v31);
                    }
                    v36 = (void *)(((uint32_t)((uint64_t)v26 * 3) << 4) + v27);
                    if (v27 != 0) {
                        *(uint64_u *)(v36 + 32) = 0;
                        *(uint32_u *)(v36 + 40) = 0;
                        sub_142906d00(v36);
                    }
                    *(uint64_u *)(v36 + 80) = 0;
                    *(uint32_u *)(v36 + 88) = 0;
                    sub_142906d00(v36 + 48);
                    *(uint64_u *)(v36 + 128) = 0;
                    *(uint32_u *)(v36 + 136) = 0;
                    sub_142906d00(v36 + 96);
                    *(uint64_u *)(v36 + 176) = 0;
                    *(uint32_u *)(v36 + 184) = 0;
                    sub_142906d00(v36 + 144);
                    *(uint64_u *)(v36 + 224) = 0;
                    *(uint32_u *)(v36 + 232) = 0;
                    sub_142906d00(v36 + 192);
                    *(uint64_u *)(v36 + 272) = 0;
                    *(uint32_u *)(v36 + 280) = 0;
                    sub_142906d00(v36 + 240);
                    *(uint64_u *)(v36 + 320) = 0;
                    *(uint32_u *)(v36 + 328) = 0;
                    sub_142906d00(v36 + 288);
                    *(uint64_u *)(v36 + 368) = 0;
                    *(uint32_u *)(v36 + 376) = 0;
                    sub_142906d00(v36 + 336);
                    *(uint64_u *)(v36 + 416) = 0;
                    *(uint32_u *)(v36 + 424) = 0;
                    sub_142906d00(v36 + 384);
                    *(uint64_u *)(v36 + 464) = 0;
                    *(uint32_u *)(v36 + 472) = 0;
                    sub_142906d00(v36 + 432);
                    *(uint64_u *)(v36 + 512) = 0;
                    *(uint32_u *)(v36 + 520) = 0;
                    sub_142906d00(v36 + 480);
                    *(uint64_u *)(v36 + 560) = 0;
                    *(uint32_u *)(v36 + 568) = 0;
                    sub_142906d00(v36 + 528);
                    *(uint64_u *)(v36 + 608) = 0;
                    *(uint32_u *)(v36 + 616) = 0;
                    sub_142906d00(v36 + 576);
                    *(uint64_u *)(v36 + 656) = 0;
                    *(uint32_u *)(v36 + 664) = 0;
                    sub_142906d00(v36 + 624);
                    *(uint64_u *)(v36 + 704) = 0;
                    *(uint32_u *)(v36 + 712) = 0;
                    sub_142906d00(v36 + 672);
                    *(uint64_u *)(v36 + 752) = 0;
                    *(uint32_u *)(v36 + 760) = 0;
                    sub_142906d00(v36 + 720);
                    sub_145a17400(local_100, *(uint16_u *)&g_14765a052);
                    *(uint16_u *)&g_14765a052 = v28;
                    *(uint64_u *)&g_14765a048 = v27;
                    v37 = *(uint16_u *)&g_14765a050;
                } else {
                    v37 = v26;
                }
                v38 = *(v256_u *)local_c8;
                *(uint16_u *)&g_14765a050 = v37 + 1;
                v39 = (void *)(v27 + ((uint32_t)((uint64_t)(uint16_t)v37 * 3) << 4));
                *(v256_u *)v39 = v38;
                v40 = v39 + 40;
                v41 = *(uint16_u *)v40;
                if (v41 == v25 || *(uint16_u *)(v39 + 42) == 0) {
                    v42 = v41;
                } else {
                    v43 = *(uint64_u *)(v39 + 32);
                    if (v43 == 0) {
                        v42 = v41;
                    } else {
                        sub_144d9c130(v43);
                        v42 = *(uint16_u *)v40;
                    }
                }
                if (v42 != v25) {
                    *(uint16_u *)v40 = v25;
                    *(uint16_u *)(v39 + 42) = v25;
                    v44 = (uint32_t)v25 << 6;
                    v45 = sub_144d9c140(16, v44);
                    v46 = 0;
                    do {
                        v47 = (void *)(v45 + v46);
                        if (v47 != NULL) {
                            sub_142906b50(v47);
                        }
                        v46 = v46 + 64;
                    } while (v44 != v46);
                    *(uint64_u *)(v39 + 32) = v45;
                    v48 = *(uint16_u *)v40;
                } else {
                    v48 = v25;
                    v45 = *(uint64_u *)(v39 + 32);
                }
                if (v48 != 0) {
                    v49 = *(ptr_u *)&local_c8[32];
                    v50 = (uint32_t)v48 << 6;
                    v51 = 0;
                    do {
                        v52 = v49 + v51;
                        v53 = *(v256_u *)v52;
                        v54 = (void *)(v45 + v51);
                        *(v256_u *)(v54 + 32) = *(v256_u *)(v52 + 32);
                        *(v256_u *)v54 = v53;
                        v51 = v51 + 64;
                    } while (v50 != v51);
                }
            }
            if (*(uint16_u *)&local_c8[42] != 0) {
                v55 = *(uint64_u *)&local_c8[32];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &v7);
        *(uint64_u *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0;
        v11 = v1->f0x64_32;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
    continue_b37:
        v56 = (uint32_t)v6 + 1;
        v6 = v56;
    } while (v56 < v11);
    if (*(uint16_u *)&local_f8[10] != 0) {
        v57 = *(uint64_u *)local_f8;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    return;
}

void sub_142908490(void)
{
    *(uint32_u *)&g_14765a0b8 = 0xffffffff;
    sub_144faf600(*(uint64_u *)&g_14765a0e0);
    sub_144faf600(*(uint64_u *)&g_14765a0f8);
    *(uint64_u *)&g_14765a0e0 = 0;
    *(uint64_u *)&g_14765a0f8 = 0;
    sub_144faf600(*(uint64_u *)&g_14765a0e8);
    sub_144faf600(*(uint64_u *)&g_14765a100);
    *(uint64_u *)&g_14765a0e8 = 0;
    *(uint64_u *)&g_14765a100 = 0;
    sub_144faf600(*(uint64_u *)&g_14765a0f0);
    sub_144faf600(*(uint64_u *)&g_14765a108);
    *(uint64_u *)&g_14765a0f0 = 0;
    *(uint64_u *)&g_14765a108 = 0;
    sub_142908520(); return;
}

void sub_142908520(void)
{
    uint8_t v1;
    uint16_t v2, v3, v4, v5;

    if (*(uint64_u *)&g_14765a0c8 != 0) {
        *(uint64_u *)&g_14765a0c8 = 0;
    }
    v1 = *(uint8_t *)&g_14765a0d0;
    if (v1 != 0) {
        sub_142475570(v1);
        *(uint8_t *)&g_14765a0d0 = 255;
    }
    v2 = *(uint16_u *)&g_14765a0d2;
    if (v2 != 0) {
        sub_142475780(v2);
        *(uint16_u *)&g_14765a0d2 = 511;
    }
    v3 = *(uint16_u *)&g_14765a0d4;
    if (v3 != 0) {
        sub_142475780(v3);
        *(uint16_u *)&g_14765a0d4 = 511;
    }
    v4 = *(uint16_u *)&g_14765a0d6;
    if (v4 != 0) {
        sub_142475780(v4);
        *(uint16_u *)&g_14765a0d6 = 511;
    }
    v5 = *(uint16_u *)&g_14765a0d8;
    if (v5 != 0) {
        sub_142475780(v5);
        *(uint16_u *)&g_14765a0d8 = 511;
    }
    return;
}

void sub_1429085c0(void)
{
    sub_141e09be0(); return;
}

void sub_1429085d0(void *a1)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    *(v256_u *)&g_14765a08c = *(v256_u *)(a1 + 52);
    *(v256_u *)&g_14765a078 = v2;
    *(v256_u *)&g_14765a058 = v1;
    return;
}

void sub_142908600(struct s_142908600_0 *a1, struct s_142908600_1 *a2)
{
    uint16_t v1, v16, v17, v18, v19;
    void *v2, *v4, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v24;
    uint64_t v3, v7, v8, v20, v21, v22, v23, v25, v26, v27;
    uint32_t v5;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 + 16;
        v4 = (void *)sub_144d9c140(16, (uint64_t)(v5 << 4) * 3);
        if (v1 != 0) {
            v6 = v2 + 42;
            v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint128_u *)(v9 + 12) = *(uint128_u *)(v10 - 30);
                    *(uint128_t *)v9 = *(uint128_t *)(v10 - 42);
                    v11 = v10 - 10;
                    *(uint64_u *)(v9 + 32) = *(uint64_u *)v11;
                    v12 = v10 - 2;
                    *(uint32_u *)(v9 + 40) = *(uint32_u *)v12;
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)v12 = 0;
                }
                v8 = v8 + 48;
            } while (v7 != v8);
        }
        v13 = v4 + ((uint32_t)((uint64_t)v1 * 3) << 4);
        if (v4 != NULL) {
            *(uint64_u *)(v13 + 32) = 0;
            *(uint32_u *)(v13 + 40) = 0;
            sub_142907770(v13);
        }
        *(uint64_u *)(v13 + 80) = 0;
        *(uint32_u *)(v13 + 88) = 0;
        sub_142907770(v13 + 48);
        *(uint64_u *)(v13 + 128) = 0;
        *(uint32_u *)(v13 + 136) = 0;
        sub_142907770(v13 + 96);
        *(uint64_u *)(v13 + 176) = 0;
        *(uint32_u *)(v13 + 184) = 0;
        sub_142907770(v13 + 144);
        *(uint64_u *)(v13 + 224) = 0;
        *(uint32_u *)(v13 + 232) = 0;
        sub_142907770(v13 + 192);
        *(uint64_u *)(v13 + 272) = 0;
        *(uint32_u *)(v13 + 280) = 0;
        sub_142907770(v13 + 240);
        *(uint64_u *)(v13 + 320) = 0;
        *(uint32_u *)(v13 + 328) = 0;
        sub_142907770(v13 + 288);
        *(uint64_u *)(v13 + 368) = 0;
        *(uint32_u *)(v13 + 376) = 0;
        sub_142907770(v13 + 336);
        *(uint64_u *)(v13 + 416) = 0;
        *(uint32_u *)(v13 + 424) = 0;
        sub_142907770(v13 + 384);
        *(uint64_u *)(v13 + 464) = 0;
        *(uint32_u *)(v13 + 472) = 0;
        sub_142907770(v13 + 432);
        *(uint64_u *)(v13 + 512) = 0;
        *(uint32_u *)(v13 + 520) = 0;
        sub_142907770(v13 + 480);
        *(uint64_u *)(v13 + 560) = 0;
        *(uint32_u *)(v13 + 568) = 0;
        sub_142907770(v13 + 528);
        *(uint64_u *)(v13 + 608) = 0;
        *(uint32_u *)(v13 + 616) = 0;
        sub_142907770(v13 + 576);
        *(uint64_u *)(v13 + 656) = 0;
        *(uint32_u *)(v13 + 664) = 0;
        sub_142907770(v13 + 624);
        *(uint64_u *)(v13 + 704) = 0;
        *(uint32_u *)(v13 + 712) = 0;
        sub_142907770(v13 + 672);
        *(uint64_u *)(v13 + 752) = 0;
        *(uint32_u *)(v13 + 760) = 0;
        sub_142907770(v13 + 720);
        sub_145a17400(v2, a1->f0xa_16);
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v14 = v4 + ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 4);
    *(uint128_u *)(v14 + 12) = *(uint128_u *)((void *)a2 + 12);
    *(uint128_t *)v14 = *(uint128_t *)a2;
    if (v14 == a2) {
        return;
    }
    v15 = v14 + 40;
    v17 = a2->f0x28_16;
    v16 = *(uint16_u *)v15;
    if (__builtin_expect(!!(v16 == v17 || *(uint16_u *)(v14 + 42) == 0), 0)) {
        v18 = v16;
        v19 = v17;
    } else {
        v20 = *(uint64_u *)(v14 + 32);
        if (v20 == 0) {
            v18 = v16;
            v19 = v17;
        } else {
            sub_144d9c130(v20);
            v18 = *(uint16_u *)v15;
            v19 = a2->f0x28_16;
        }
    }
    if (v18 != v19) {
        *(uint16_u *)v15 = v19;
        *(uint16_u *)(v14 + 42) = v19;
        if (v19 == 0) {
            *(uint64_u *)(v14 + 32) = 0;
            return;
        }
        v21 = (uint64_t)v19 * 240;
        v22 = sub_144d9c140(16, v21);
        v23 = 0;
        do {
            v24 = (void *)(v22 + v23);
            if (v24 != NULL) {
                sub_142907000(v24);
            }
            v23 = v23 + 240;
        } while (v21 != v23);
        *(uint64_u *)(v14 + 32) = v22;
        v19 = *(uint16_u *)v15;
    } else {
        v22 = *(uint64_u *)(v14 + 32);
    }
    if (v19 != 0) {
        v25 = a2->f0x20_64;
        v26 = (uint64_t)v19 * 240;
        v27 = 0;
        do {
            memcpy(v22 + v27, v25 + v27, 240);
            v27 = v27 + 240;
        } while (v26 != v27);
    }
    return;
}
