#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142095ed0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_140951b40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_142095ed0(uint64_t a1, struct s_144e2a510_0 *a2, float a3)
{
    uint64_t v1, v9, v11;
    void *v2, *v13;
    uint32_t v3;
    struct s_142095ed0_33 *v4;
    struct s_1452eb880_0 *v5;
    struct s_142095ed0_36 *v6;
    struct s_142095ed0_37 *v7;
    struct s_142095ed0_38 *v8;
    int64_t v10;
    struct s_144e2aa00_0 *v12;
    struct s_142095ed0_41 *v14;
    struct s_142095ed0_42 *v15;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v55, v56, v57, v59,
        v61, v62, v63, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v20, v50, v51, v52, v53, v54, v58, v60, v64, v65, v66, v67;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = *(ptr_u *)(sub_144e25990(v3) + 24);
    if (v4->f0x170_64 == 0) {
        return;
    }
    v5 = (struct s_1452eb880_0 *)sub_14515d910(v3);
    v6 = *(ptr_u *)(*(uint64_u *)(v4->f0x1a8_64 + 24) + 24);
    v7 = (struct s_142095ed0_37 *)sub_1452eb880(v5, 30);
    v8 = (struct s_142095ed0_38 *)sub_1452eb880(v5, 32);
    v9 = v6->f0x28_64 + (int64_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64) * 80;
    v10 = *(int16_u *)(v9 + 70);
    v11 = ~(v10 >> 63) & ((v10 - (uint64_t)*(uint16_u *)(v9 + 72)) * 80 + v9);
    v12 = (struct s_144e2aa00_0 *)sub_144f485a0(v4);
    v13 = (void *)(v11 + 72);
    sub_144e2aa00(v12, *(uint16_u *)v13, local_128);
    v14 = (struct s_142095ed0_41 *)sub_140951b40(v4->f0x170_64);
    if (v14 == NULL || v14->f0x1d_8 != 0) {
        *(uint128_t *)&local_128[48] = *(uint128_t *)(v11 + 16);
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        v15 = (struct s_142095ed0_42 *)v8->f0x1180_64;
        v16 = sub_145194230(v15);
        *(float_u *)&local_128[56] = as_f32((uint32_t)v16) + *(float_u *)&local_128[56];
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0.0f;
    } else {
        v19 = *(uint128_t *)&local_128[32];
        v18 = *(uint128_t *)&local_128[16];
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        v26 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v28 = (uint32_t)v25;
        v29 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v26, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
        v35 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v36 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
        v37 = rcpps(v36);
        v38 = v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37));
        v39 = (uint32_t)v35;
        v40 = v_fmuladd32x4(v_fneg32x4(v34), v34, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = rsqrtps(v40);
        v42 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v_fcmp_ugt32x4(v_fadd32x4(v42, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v42));
        v44 = v_select32x4(v43, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v25, 1, 3), v_shuffle64x2(v25, v34, 1, 2), 2, 0, 6, 4), v_fmul32x4(v38, v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
        v45 = v_select32x4(v43, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v35, v34, 1, 3), v34, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38));
        v46 = rcpps(v44);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v45);
        v48 = rcpps(v47);
        v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v50 = as_f32((uint32_t)v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47));
        v51 = v50 * v50;
        v52 = v51 * v51;
        v53 = f32_fma(v52 * v52 * v50, f32_fma(v51, f32_fma(v51, f32_fma(v51, f32_fma(v51, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v51 * v50, f32_fma(v51, f32_fma(v51, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v49 & (((uint32_t)v47 & 0x80000000) | 0x3fc90fdb)) + v50));
        v15 = (struct s_142095ed0_42 *)v8->f0x1180_64;
        v17 = *(uint128_t *)local_128;
        v20 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v45)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v53 + as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v53), 0, 32))) ^ 0x80000000);
    }
    v54 = v7->f0x9c4_f32;
    v55 = *(uint32_u *)(v9 + 16);
    v56 = *(uint32_u *)(v9 + 20);
    v57 = *(uint32_u *)(v9 + 24);
    v58 = v15->f0x64_f32 - v15->f0x3c_f32;
    v59 = v_fmuladd32x4(v19, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    local_12c = *(uint32_u *)&local_128[56];
    v60 = as_f32((uint32_t)as_u128(atan2f(v58, v54 - as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3))))) - v20;
    sub_144e40a00(sub_144db7a10(*(uint32_u *)v2), &local_e8);
    v61 = local_e8;
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v66 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64)), -0.11111111f, 1.6666666f);
    v67 = v60 * a3 * as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66)));
    v68 = (uint128_t)as_u32(v67 * -0.63661975f);
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v71 = v_ftosi_rtz32x4(v_fadd32x4(v69, v70));
    v72 = v_sitof32x4(v71);
    v73 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0))));
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
    v76 = v71 & u128(0x100000001, 0x100000001);
    v77 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v_select32x4(v_eq32x4(v76, 0), v75, v77);
    v79 = v_select32x4(v_sub32x4(0, v76), v75, v77);
    v80 = v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
    v81 = v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v19, v81, v_fmul32x4(v80, v18));
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fneg32x4(v18), v81, v_fmul32x4(v19, v80));
    v82 = sinf(v67);
    *(float_u *)&local_128[56] = f32_fma(as_f32((uint32_t)v82), v54 * a3, as_f32(local_12c));
    sub_144e2a510(a2, *(uint16_u *)v13);
    sub_144e2a630(a2, *(uint16_u *)v13, local_128);
    return;
}
