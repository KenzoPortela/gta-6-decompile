#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_142095ed0.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/scene/scene_14542a750.h"

void sub_14002e3c0(struct s_14002e3c0_0 *a1, struct s_144e2a510_0 *a2)
{
    void *v1, *v8, *v10, *v44;
    struct s_14002e3c0_32 *v2;
    float v3, v25, v47, v52, v53, v54;
    uint128_t v4, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v48, v49, v50, v51, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83;
    uint64_t v5, v7, v9, v17, v27, v40, v41, v43;
    struct s_14002e3c0_33 *v6;
    uint32_t v11, v13;
    uint8_t v12, v15, v19, v20, v21, v22;
    struct s_14002e3c0_34 *v14;
    struct s_14002e3c0_37 *v16;
    int64_t v18, v42;
    int16_t v23;
    struct s_14002e3c0_39 *v24;
    struct s_14002e3c0_40 *v26;
    struct s_14002e3c0_42 *v39;
    uint16_t v45;
    struct s_14002e3c0_45 *v46;
    uint8_t local_12c[4];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 7) > 1) {
        return;
    }
    v2 = (struct s_14002e3c0_32 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x110_f32;
    if (v3 >= 0.0f) {
        v4 = (uint128_t)as_u32(v3);
    } else if (v2->f0x114_8 != 0) {
        v4 = 0;
    } else {
        v4 = 0x3f800000;
    }
    if ((uint8_t)sub_143d01df0(v2) != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0 || (*(uint8_t *)(v1 + 232) & 1) != 0) {
        return;
    }
    v5 = VCALL(v1, 19)(v1);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_14002e3c0_33 *)sub_1452eb880(v2, 30);
    v7 = sub_1452eb880(v2, 32);
    v8 = (void *)v6 + 3072;
    v9 = sub_144f53320(v8, 1);
    v10 = (void *)(v7 + 3072);
    local_118 = v7;
    local_120 = (uint64_t)v10;
    v11 = (uint32_t)sub_144f53320(v10, 1);
    if ((uint32_t)v9 == -1) {
        v12 = 0;
    } else {
        v12 = (uint32_t)v9 != (uint32_t)sub_144f85470(v6->f0x1160_64, (uint16_t)v6->f0x11a0_32);
    }
    if (v11 == -1) {
        v13 = 0;
    } else {
        v14 = (struct s_14002e3c0_34 *)local_118;
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v11 != (uint32_t)sub_144f85470(v14->f0x1160_64, (uint16_t)v14->f0x11a0_32));
    }
    local_128 = (uint64_t)v6;
    if (v12 == 0) {
        v15 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 122) != 0xffff;
    } else {
        v15 = 0;
    }
    local_110 = v5;
    *(uint32_u *)local_12c = v13;
    if ((uint8_t)v13 == 0) {
        v16 = (struct s_14002e3c0_37 *)sub_144f64c10(*(uint64_u *)v5, 0);
        v17 = v16->f0x28_64 + (int64_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64) * 80;
        v18 = *(int16_u *)(v17 + 70);
        v19 = *(uint16_u *)((~(v18 >> 63) & ((v18 - (uint64_t)*(uint16_u *)(v17 + 72)) * 80 + v17)) + 72) != 0;
    } else {
        v19 = 0;
    }
    if (v15 != 0) {
        v20 = 1;
    } else {
        v20 = (uint32_t)sub_144f53320(v8, 1) != -1;
    }
    if (v19 != 0) {
        v21 = 1;
    } else {
        v22 = (uint32_t)sub_144f53320(local_120, 1) != -1;
        if ((v20 | v22) != 1) {
            sub_14542a750(a1, a2, v4); return;
        }
        v21 = v22;
    }
    if ((v12 | (v20 ^ 1)) == 0) {
        v23 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 122);
        v24 = *(ptr_u *)(local_128 + 4480);
        v25 = v24->f0x64_f32 - v24->f0x3c_f32;
        if ((uint32_t)sub_144e2b880(v8, 1) == -1) {
            v25 = v25 - as_f32((uint32_t)sub_145194230(v24));
        }
        if (v23 != -1) {
            v26 = (struct s_14002e3c0_40 *)local_110;
            v27 = *(uint64_u *)(sub_144f64c10(v26->f0x0_64, 0) + 40) + (int64_t)v23 * 80;
            v28 = *(uint128_t *)v27;
            v29 = *(uint32_u *)(v27 + 12);
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_fadd32x4(v28, v28);
            v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v30));
            v37 = v_fmuladd32x4(v_fneg32x4(v30), v35, v_fmul32x4(v32, v31));
            v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[48] = *(uint128_t *)(v27 + 16);
            *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)&local_108[48]);
            sub_1440a9660(v26, *(uint16_u *)(v27 + 72), local_108);
        }
    }
    v39 = (struct s_14002e3c0_42 *)local_110;
    v40 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64);
    v41 = *(uint64_u *)(sub_144f64c10(v39->f0x0_64, 0) + 40) + v40 * 80;
    v42 = *(int16_u *)(v41 + 70);
    v43 = ~(v42 >> 63) & ((v42 - (uint64_t)*(uint16_u *)(v41 + 72)) * 80 + v41);
    v44 = (void *)(v43 + 72);
    sub_144e2aa00(v39, *(uint16_u *)v44, local_108);
    if (v21 == 0) {
        sub_142095ed0(a1->f0x8_64, a2, v4);
    } else {
        if (*(uint8_t *)local_12c != 0) {
            return;
        }
        v45 = *(uint16_u *)v44;
        if (v45 != 0) {
            v46 = *(ptr_u *)(local_118 + 4480);
            v47 = v46->f0x64_f32 - v46->f0x3c_f32;
            if ((uint32_t)sub_144e2b880(local_120, 1) != -1) {
                v48 = (uint128_t)as_u32(v47);
            } else {
                v48 = (uint128_t)as_u32(v47 - as_f32((uint32_t)sub_145194230(*(uint64_u *)(local_128 + 4480))));
            }
            v49 = *(uint128_t *)(v41 + 16);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v53 = as_f32(rsqrtss(as_u32(v52)));
            v54 = as_f32((uint32_t)v48) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52));
            v55 = asinf(v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v54 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32)));
            v56 = *(uint128_t *)v43;
            v57 = *(uint32_u *)(v43 + 12);
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = v_fadd32x4(v56, v56);
            v60 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
            v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v64 = v_fmuladd32x4(v61, v59, v_fmul32x4(v62, v58));
            v65 = v_fmuladd32x4(v_fneg32x4(v58), v63, v_fmul32x4(v60, v59));
            v66 = v_fmuladd32x4(v_fneg32x4(v63), v61, v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v65, v_shuffle32x4(v66, v64, 0, 5, 2, 3), 4, 5, 2, 3);
            v67 = v_shuffle32x4(v64, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3);
            v68 = v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3);
            v69 = (uint32_t)v55;
            v70 = (uint128_t)as_u32(as_f32((uint32_t)v55) * -0.63661975f);
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
            v74 = v_sitof32x4(v73);
            v75 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v74), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
            v76 = v_fmul32x4(v75, v75);
            v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v78 = v73 & u128(0x100000001, 0x100000001);
            v79 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
            v80 = v_select32x4(v_eq32x4(v78, 0), v79, v77);
            v81 = v_select32x4(v_sub32x4(0, v78), v79, v77);
            v82 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
            v83 = v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_108[16] = v_fmuladd32x4(v68, v83, v_fmul32x4(v82, v67));
            *(uint128_t *)&local_108[32] = v_fmuladd32x4(v_fneg32x4(v67), v83, v_fmul32x4(v82, v68));
            sub_1440a9660(v39, v45, local_108);
        }
    }
    return;
}
