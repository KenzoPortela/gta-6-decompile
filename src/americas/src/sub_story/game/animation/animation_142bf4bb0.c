#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bf4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_140e789b0.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1413537a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143c91c90.h"
#include "americas/src/sub_story/game/peds/peds_14433e920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/animation/animation_145752bb0.h"

int8_t sub_142bf4bb0(struct s_142bf4bb0_0 *a1, struct s_142bf4bb0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v9;
    int32_t v2, v11, v21, v22, v43;
    uint128_t v4, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52,
        v55, v56, v60, v61, v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82;
    bool v6, v20;
    struct s_142bf4bb0_32 *v19;
    struct s_143c91c90_0 *v39;
    struct s_142bf4bb0_33 *v44;
    float v53, v54, v57, v58, v59, v64, v65;
    uint8_t local_1c9[1];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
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
    uint64_t local_e8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2 + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, local_1c8);
    v2 = *(uint32_u *)&local_1c8[8];
    v3 = (void *)a1 + 80;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 144;
    local_108 = v4;
    local_118 = *(uint128_t *)v5;
    sub_140e78780(&local_108, &local_118, &local_1a8, v2);
    v6 = a3 == 0x4c5dd09a;
    if ((uint8_t)sub_142bf5290(a1->f0xc_32, v6) == 0) {
        return 0;
    }
    v7 = *(uint128_t *)local_1c8;
    v8 = local_1a8;
    v9 = (void *)a1 + 112;
    v10 = *(uint128_t *)v9;
    v11 = *(uint32_u *)&local_1c8[8];
    v12 = v_fsub32x4(v8, v7);
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32);
    if (*(float_u *)&g_1491ad5b8 > as_f32((uint32_t)v18)) {
        v19 = (struct s_142bf4bb0_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v19 != NULL) {
            v19->f0xe5c_8 = v19->f0xe5c_8 | 1;
        }
    }
    v20 = a3 != 0x4c5dd09a;
    if (v20) {
        v21 = a2->f0x9c_32;
    } else {
        v22 = a2->f0x9c_32;
        if ((uint8_t)sub_1404f5760(v22) == 0) {
            v21 = v22;
        } else {
            v23 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = (uint64_t)v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v6 << 2));
            v33 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            v34 = v_fmul32x4(v33, v33);
            v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = rsqrtps(v36);
            v38 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v17, v12), v33), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f) {
                return 0;
            }
            v21 = v22;
        }
    }
    v39 = (struct s_143c91c90_0 *)sub_144d9f7c0(v21);
    if (v39 == NULL) {
        return 0;
    }
    if (sub_144e63d10(v21) == 0) {
        return 0;
    }
    if (a3 != 0xce7c6bfe) {
        if (__builtin_expect(!!(v20), 0)) {
            v40 = *(uint128_t *)v5;
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)));
            if (as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_1491ad5f4 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2))) {
                return 0;
            }
            if ((uint8_t)sub_140e789a0(a1->f0x1c_32) != 0) {
                v43 = 0;
            } else if ((uint8_t)sub_141900c20(sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1), 1) == 0) {
                v43 = 0;
            } else {
                v44 = (struct s_142bf4bb0_33 *)sub_140e77fd0(a1);
                v45 = *(uint128_t *)v5;
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
                v48 = v_fsub32x4(*(uint128_t *)v3, v47);
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = *(float_u *)(sub_143a47da0(v44) + 4);
                if (__builtin_expect(!!(v44->f0x41_8 != 0 || v44->f0x45_8 != 0), 1)) {
                    v54 = 0.0f;
                } else {
                    v54 = v53;
                }
                v55 = *(uint128_t *)v44;
                local_138 = *(uint128_t *)((void *)v44 + 16);
                local_128 = v55;
                v56 = sub_140e77b10(&local_128, &local_138);
                sub_140d61370(local_1b8, a2);
                v57 = *(float_u *)&local_1b8[8] - as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2));
                local_148 = *(uint128_t *)v9;
                v58 = v57 / as_f32((uint32_t)as_u128(sinf(sub_140e786c0(&local_148))));
                if (v44->f0x46_8 != 0) {
                    v59 = 0.0f;
                } else {
                    v59 = v53;
                }
                v60 = (uint128_t)as_u32(as_f32((uint32_t)v56) - (v54 + f32_max_x86(v59, v58)));
                v61 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v_shuffle32x4(v60, v60, 0, 0, 0, 0));
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                v65 = as_f32(rsqrtss(as_u32(v64)));
                if (v53 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_149aa3670 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32)))) {
                    return 0;
                }
                v43 = 0;
            }
        } else {
            v43 = 0;
        }
    } else {
        if ((uint8_t)sub_140e789a0(a1->f0x1c_32) != 0) {
            return 0;
        }
        v66 = *(uint128_t *)v9;
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        local_168 = v8;
        local_158 = *(uint128_t *)v1;
        local_178 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
        if ((uint8_t)sub_1413537a0(&local_158, v21, &g_149aa3fe8, v18, (uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff, &local_168, &local_178, local_1c9) == 0) {
            return 0;
        }
        local_198 = *(uint128_t *)v5;
        v76 = *(uint128_t *)v3;
        local_188 = v76;
        sub_142bf2cd0(&local_188, &local_198, local_1b8, v11);
        v77 = v_fsub32x4(*(uint128_t *)local_1b8, v7);
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        sub_144fb81a0(sub_144ecfea0(v39), &local_e8, 1);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fmul32x4(v77, (uint128_t)local_e8));
        if (__builtin_expect(!!(0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))), 1)) {
            return 0;
        }
        v43 = 2;
    }
    if ((uint8_t)sub_142bf52b0(a1, a2, a3) != 0) {
        sub_143c91c90(v39, v43);
        return 1;
    }
    return 0;
}

int8_t sub_142bf5290(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145752bb0(a1, a2 ^ 1) ^ 1;
    return v1;
}

int8_t sub_142bf52b0(struct s_142bf52b0_0 *a1, struct s_142bf52b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v23, v56, v105, v110, v116;
    void *v2, *v25;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19, v21, v22, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v106, v107, v108, v109, v113, v114, v115, v118;
    struct s_142bf52b0_32 *v15;
    float v16, v63, v64, v81, v82, v84, v85, v102;
    bool v18, v20, v36;
    struct s_142bf52b0_33 *v35;
    uint64_t v54, v112;
    struct s_142bf52b0_34 *v55;
    struct s_142bf52b0_35 *v103;
    struct s_142bf52b0_36 *v104;
    uint8_t v111, v117;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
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
    uint128_t local_e8;

    if (sub_140b961d0(a1->f0x0_32) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (void *)a1 + 112;
    v3 = *(uint128_t *)v2;
    v4 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(a3 == 0x4c5dd09a) << 2));
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    local_e8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e8, local_2b8);
    v15 = (struct s_142bf52b0_32 *)sub_144d9f7c0(v1);
    if (v15 == NULL) {
        v16 = 0.0f;
    } else {
        sub_141083180(v15->f0x8_64, local_298, (void *)v15 + 5264, v15->f0x1318_32);
        v16 = *(float_u *)&local_298[4];
    }
    v17 = v_fmul32x4(v14, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    v18 = v16 >= 1.001f;
    ((void (*)(FD_ANYARGS))sub_142bf5df0)(&g_1491ad5b8, v18, a3,   &v19);
    v20 = a3 == 0x71de4c68;
    if (v20) {
        v21 = (uint128_t)as_u32(as_f32((uint32_t)v19) * 0.25f);
        v22 = v_fmul32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    } else {
        v22 = 0;
    }
    v23 = *(uint32_u *)&local_2b8[8];
    v24 = *(uint128_t *)((void *)a1 + 80);
    v25 = (void *)a1 + 144;
    local_108 = *(uint128_t *)v25;
    local_f8 = v24;
    sub_140e78780(&local_f8, &local_108, local_298, v23);
    v26 = *(uint128_t *)local_298;
    v27 = v_fadd32x4(v26, v22);
    v28 = *(uint128_t *)local_2b8;
    v29 = (uint64_t)v_fsub32x4(v26, v28);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    v35 = (struct s_142bf52b0_33 *)sub_143a47d80(a1);
    v36 = v35 == NULL;
    if (!v36) {
        v37 = v_shuffle32x4(v_fmul32x4(v34, v17), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (as_f32((uint32_t)v39) > 0.0f && v35->f0x11_8 == 0) {
            v40 = v_fsub32x4(v27, v28);
            v41 = v_fmul32x4(v40, v40);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.75f) {
                return 0;
            }
            if (*(float_u *)(g_1491ad5f8 + ((uint64_t)v20 << 2)) > as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000)))) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
        sub_1451fccf0(local_2d8);
        if (as_f32(*(uint32_u *)&local_2d8[8] & 0x7fffffff) > 0.99f) {
            v42 = *(uint128_t *)((void *)a2 + 80);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            *(uint128_t *)local_2d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        }
        *(uint32_u *)&local_2d8[8] = 0;
        v47 = *(uint128_t *)local_2d8;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v_fmul32x4(v34, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), 0x3f800000)), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (*(float_u *)&g_1491ad5e4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v54 = sub_144d9f7c0(a2->f0x9c_32);
    if (v54 == 0) {
        return 0;
    }
    *(uint128_t *)local_2d8 = 0;
    v55 = (struct s_142bf52b0_34 *)sub_1450718b0(a2, 1);
    if (v55 == NULL) {
        sub_144fb81a0(sub_144e2c880(v54), local_2d8, 1);
    } else {
        sub_14501bda0(v55->f0x308_64, v55->f0x2a45_8, local_2c8, v55->f0x2b58_16, v55->f0x2b5a_8);
        v56 = *(uint32_u *)&g_14a9b3f50;
        v57 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_2c8), v56) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v55->f0x308_64, v55->f0x2a45_8, local_2a8, v55->f0x2b54_16, v55->f0x2b56_8);
        v58 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_2a8), v56);
        v59 = v_shuffle32x4(v_shuffle32x4(v58, v57, 0, 4, 1, 5), v58, 0, 1, -1, 4);
        v60 = v_fmul32x4(v59, v59);
        v61 = v_shuffle32x4(v60, 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        if (v63 > 0.1f) {
            if (0.01f > v63) {
                v64 = 0.0f;
            } else {
                v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v66 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v67 = rsqrtps(v66);
                v68 = v_fmul32x4(v59, 0x3f800000);
                v69 = (uint64_t)v59;
                v70 = v_fmul32x4(v_shuffle64x2(v69, v69, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                v71 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v68, v68, 1, 2, 4, 7)));
                v72 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v73 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v74 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73);
                v75 = rsqrtps(v74);
                v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
                v77 = v_fmul32x4(v72, v72);
                v78 = v_fmuladd32x4(v_fmul32x4(v77, v77), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v79 = v_select32x4(v72, v_fmuladd32x4(v_fneg32x4(v78), v76, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v76));
                v64 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v71, v71, 1, 3), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v80);
            v81 = as_f32((uint32_t)v80) - v64;
            v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v83 = fmodf(v82 + v81, 6.2831855f);
            v84 = as_f32((uint32_t)v83) - v82;
            v85 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32)));
            v86 = (uint128_t)as_u32(v85 * 0.63661975f);
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v88 = (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v89 = v_ftosi_rtz32x4(v_fadd32x4(v87, v88));
            v90 = v_sitof32x4(v89);
            v91 = v_fmuladd32x4(v90, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0)));
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
            v94 = v89 & u128(0x100000001, 0x100000001);
            v95 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = v_select32x4(v_eq32x4(v94, 0), v93, v95);
            v97 = v_select32x4(v_sub32x4(0, v94), v93, v95);
            v98 = v_fmul32x4(v_select32x4(v_eq32x4(v89 & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v99 = v_select32x4(v_eq32x4(v_sub32x4(v89, v_eq32x4(v88, v88)) & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
            v100 = v_fmul32x4(v_shuffle32x4(v99, v99, 1, 0, 7, 7), 0x3f800000);
            v101 = v_fadd32x4(v98, v100);
            *(uint128_t *)local_2d8 = v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 0, 6, 5), v_fsub32x4(v100, v98), 5, 1, -1, 3);
        }
    }
    v102 = as_f32((uint32_t)v19) * 0.5f;
    v103 = (struct s_142bf52b0_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v103 != NULL) {
        v104 = (struct s_142bf52b0_36 *)sub_144f3ea40(v103->f0x660_64, 26);
        if (v104 != NULL) {
            if (v104->f0x441_8 != 1) {
                sub_143490340(v104->f0x10_64, v104->f0xd0_32);
                return 0;
            }
            v105 = *(uint32_u *)&g_14abbef40 - v104->f0x448_32;
            if ((uint8_t)sub_143490340(v104->f0x10_64, v104->f0xd0_32) == 0 || v105 < 150) {
                return 0;
            }
            if (v36) {
                v106 = 0x3e800000;
            } else {
                v106 = v35->f0xc_32;
            }
            v107 = *(uint128_t *)v25;
            local_128 = v17;
            local_138 = v28;
            v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_148 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_118 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v107), v28, 0, 1, 6, 6);
            if ((uint8_t)sub_142bf5e40(&local_118, &local_128, v106, &local_138, &local_148) == 0) {
                return 0;
            }
            v109 = *(uint128_t *)local_2d8;
            local_168 = v17;
            local_158 = v27;
            local_178 = v28;
            local_188 = v109;
            if ((uint8_t)sub_142bf5e40(&local_158, &local_168, v102, &local_178, &local_188) == 0) {
                return 0;
            }
            v110 = movemask32x4(v_fcmp_oeq32x4(v109, 0));
            v111 = ~(uint8_t)v110;
            if ((v111 & 7) != 0) {
                v112 = ((uint64_t)v110 & 0xffffffffffffff00) | v111;
                return 1;
            }
            return 0;
        }
    }
    v113 = *(uint128_t *)((void *)a1 + 96);
    v114 = *(uint128_t *)v2;
    local_1a8 = v114;
    local_198 = v113;
    local_1b8 = v28;
    local_1c8 = v27;
    sub_142bf5ea0(&local_198, &local_1a8, local_2c8, &local_1b8, &local_1c8, a3, v18);
    v115 = *(uint128_t *)local_2d8;
    local_1e8 = *(uint128_t *)local_2c8;
    local_1d8 = v27;
    local_1f8 = v28;
    local_208 = v115;
    if ((uint8_t)sub_142bf5e40(&local_1d8, &local_1e8, v102, &local_1f8, &local_208) != 0) {
        v116 = movemask32x4(v_fcmp_oeq32x4(v115, 0));
        v117 = ~(uint8_t)v116;
        if ((v117 & 7) != 0) {
            v112 = ((uint64_t)v116 & 0xffffffffffffff00) | v117;
            return 1;
        }
    }
    sub_144fb81a0(sub_144edcb10(v54), local_2c8, 1);
    local_228 = v114;
    local_218 = v113;
    local_238 = v28;
    local_248 = v27;
    sub_142bf5ea0(&local_218, &local_228, local_2a8, &local_238, &local_248, a3, v18);
    v118 = *(uint128_t *)local_2c8;
    local_268 = *(uint128_t *)local_2a8;
    local_258 = v27;
    local_278 = v28;
    local_288 = v118;
    v112 = sub_142bf5e40(&local_258, &local_268, v102, &local_278, &local_288);
    if ((uint8_t)v112 != 0) {
        return 1;
    }
    return 0;
}

void sub_142bf5df0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    return;
}

int8_t sub_142bf5e40(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a5;
    local_18 = v2;
    local_38 = v1;
    local_48 = v3;
    return sub_14433e920(&local_18, &local_28, a3, &local_38, &local_48);
}

void sub_142bf5ea0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v30;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35;

    v1 = a7;
    v2 = a6;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint64_t)v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a5);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v2 == 0x4c5dd09a) << 2));
    v16 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v17 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v7);
    if (v2 == 0xcadd9676 || v2 == 0x71de4c68) {
        v22 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
            v16 = v21;
        } else {
            v24 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v4);
            v28 = v_shuffle32x4(v_fmul32x4(v16, v21), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f)) {
                v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    } else {
        if (v2 != 0xeee0a2b6) {
            *(uint128_t *)a3 = v16;
            return;
        }
        if (v1 != 0) {
            v30 = 0x3e800000;
        } else {
            v30 = 0x3f800000;
        }
        v31 = v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), v16);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    }
    *(uint128_t *)a3 = v16;
    return;
}
