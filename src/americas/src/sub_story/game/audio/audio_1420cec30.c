#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cec30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"

int32_t sub_1420cec30(struct s_1420cec30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v15, *v35, *v44, *v51, *v66;
    uint32_t v5, v11, v13, v14, v39, v61, v63, v64, v65;
    struct s_1420cec30_32 *v6;
    uint64_t v7, v10, v37;
    struct s_1420cec30_33 *v8;
    struct s_1420cec30_34 *v9;
    struct s_1420cec30_35 *v12;
    struct s_1420cec30_36 *v16;
    struct s_1420cec30_37 *v17;
    struct s_1420cec30_40 *v18;
    struct s_1420cec30_38 *v19;
    int32_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v81;
    uint8_t v33, v34, v40, v42, v43, v59, v62;
    float v38, v49, v50, v57;
    bool v41;
    uint128_t v45, v46, v47, v48, v53, v54, v55, v56, v58, v60, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80;
    uint16_t v52;
    uint64_t local_120;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a8;
    v5 = a1->f0x9c_32;
    v6 = (struct s_1420cec30_32 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (struct s_1420cec30_33 *)v6->f0x13b0_64;
    if (v8 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((v8->f0x2030_8 & 2) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = (struct s_1420cec30_34 *)sub_144f03110(v5);
    if (v9 == NULL) {
        v10 = v5;
    } else {
        v11 = v9->f0x50_32;
        if (v11 == 0x1ffff) {
            v10 = v5;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v10 = v5;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v10 = v5;
            } else {
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    v10 = v5;
                } else {
                    v10 = *(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156);
                }
            }
        }
    }
    v16 = (struct s_1420cec30_36 *)sub_144da10f0(v10);
    v17 = (struct s_1420cec30_37 *)sub_1400febc0(v16->f0x650_64, v16->f0x660_64, 252, 1);
    local_120 = (uint64_t)v17;
    if (v17 == NULL) {
        v18 = (struct s_1420cec30_40 *)sub_144da10f0(v5);
        v17 = (struct s_1420cec30_37 *)sub_1400febc0(v18->f0x650_64, v18->f0x660_64, 252, 1);
        if (v17 == NULL) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v19 = (struct s_1420cec30_38 *)v17->f0x910_64;
    if (v19 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v20 = v19->f0x14_32;
    if (v20 < 2) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((v19->f0x2031_8 & 2) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v21 = v17->f0x91c_32;
    v22 = v21 < 0 ? 0 : (v21 < v20 ? v21 : v20);
    *(uint32_u *)v4 = v22;
    v23 = v22 + 1;
    v24 = v17->f0x740_32;
    v25 = v17->f0x744_32;
    v26 = v17->f0x748_32;
    v27 = v17->f0x74c_32;
    v28 = v24 <= v23 ? v23 : v24;
    v29 = v25 > v23 ? v25 : v23;
    v30 = v22 + 12;
    *(uint32_u *)v3 = *(uint32_u *)a3;
    *(uint32_u *)v1 = *(uint32_u *)v2;
    v31 = v19->f0x14_32;
    v32 = v31 < v30 ? v31 : v30;
    v33 = (uint8_t)sub_144b530e0(v17->f0x10_64, a1->f0x9c_32);
    if (v31 <= v22) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v34 = v33 ^ 1;
    v35 = (void *)v19 + 32;
    v36 = v28 > v29 ? v28 : v29;
    v37 = (uint32_t)v22;
    v38 = 0.0f;
    v7 = 0;
    v39 = 0;
    for (;;) {
        v40 = v29 != -1;
        v41 = v28 != -1;
        v42 = (int32_t)v37 > v28;
        v43 = (int32_t)v37 > v29;
        v44 = v35 + ((uint64_t)(uint32_t)v37 << 6);
        v45 = *(uint128_t *)v44;
        if ((int32_t)v37 > v22) {
            v46 = v_fsub32x4(v45, *(uint128_u *)(v35 + ((uint64_t)(uint32_t)(v37 - 1) << 6)));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            v50 = as_f32(rsqrtss(as_u32(v49)));
            v38 = v38 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49));
        }
        v51 = v44 + 46;
        v52 = *(uint16_u *)v51;
        v53 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v44 + 50) << 4));
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v54);
        v55 = (uint32_t)v54;
        v56 = v_fmax_x86_32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v52)), u128(0x3d8000003d800000, 0x3d8000003d800000)));
        if ((*(uint8_t *)(v17->f0x528_64 + 32) & 2) != 0) {
            v56 = v_fmax_x86_32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), v56);
        }
        if (v33 != 0) {
            v57 = 0.0625f * (float)(int32_t)(uint32_t)(uint8_t)v52;
            v58 = insert128(0x3d800000, as_u32(v57), 0, 32);
            if (v57 > as_f32((uint32_t)sub_144b4c540(2))) {
                v56 = v_fmin_x86_32x4(v56, v_shuffle32x4(v58, insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)(uint8_t)(v52 >> 8)), 0, 32), 0, 4, 2, 3));
            }
        }
        v59 = v41 & v42;
        sub_14060a900(v44, v56);
        sub_14060a8c0(v44, v_shuffle32x4(v56, v56, 1, 1, 3, 3));
        if (v59 == 0) {
            v60 = (uint32_t)v56;
            v61 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v61 + 1;
            *(uint128_t *)(a2 + ((uint64_t)v61 << 4)) = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v45);
        }
        v62 = v40 & v43;
        if (v62 == 0) {
            v63 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v63 + 1;
            *(uint128_t *)(a4 + ((uint64_t)v63 << 4)) = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v45);
        }
        if ((v59 | ((int32_t)v37 > v26)) == 0) {
            *(uint32_u *)v3 = *(uint32_u *)a3;
        }
        v64 = *(uint32_u *)v2;
        if ((v62 | ((int32_t)v37 > v27)) == 0) {
            *(uint32_u *)v1 = v64;
        }
        v65 = *(uint32_u *)a3;
        if (((v64 > 1) & ((v65 > 1) & v34)) == 1) {
            v66 = v35 + ((uint64_t)(uint32_t)(v37 - 1) << 6);
            v67 = *(uint128_t *)v66;
            v68 = *(uint128_t *)(a4 + ((uint64_t)(v64 - 2) << 4));
            v69 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v53);
            v70 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v53);
            v71 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
            v72 = v_fadd32x4(v69, v71);
            v73 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v66 + 50) << 4));
            v74 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v71, v69), v72, 0, 4, 1, 5), v_shuffle32x4(v53, v72, 2, 1, 5, 7), 2, 1, 4, 6);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)(v65 - 2) << 4)), v45)), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))) {
                v77 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)v51, 0.1f));
                ((int32_t (*)(FD_ANYARGS))sub_14060a900)(v66, v77, 144);
                *(uint128_t *)(a2 + ((uint64_t)(*(uint32_u *)a3 - 2) << 4)) = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v67);
            }
            v78 = v_shuffle32x4(v_fmul32x4(v74, v_fsub32x4(v68, v45)), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                v80 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v44 + 47), 0.1f));
                ((int32_t (*)(FD_ANYARGS))sub_14060a8c0)(v66, v80, 144);
                *(uint128_t *)(a4 + ((uint64_t)(*(uint32_u *)v2 - 2) << 4)) = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v73, v67);
            }
        }
        if (((v39 < 3) | !(v38 > 20.0f)) != 1) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v81 = (uint32_t)v37 + 1;
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if (v81 >= v32 || v81 >= (int32_t)v19->f0x14_32) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v39 = v39 + 1;
        if (v28 == -1 || (int32_t)v37 < v36 || v29 == -1) {
            v37 = (uint32_t)v81;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
