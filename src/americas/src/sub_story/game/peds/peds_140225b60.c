#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/peds/peds_1440d7880.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f690.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/scene/scene_144efc600.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/camera/camera_14509fb40.h"
#include "americas/src/sub_story/game/peds/peds_1450eb350.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/script/script_145171220.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"

void sub_140225b60(struct s_140225b60_0 *a1, struct s_140225b60_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t r13;
    uint128_t v1, v4, v19, v25, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v99;
    struct s_140225b60_33 *v2, *v38, *v95;
    uint8_t v3, v12, v14, v16, v17, v18, v89, v101;
    uint64_t v5, v6, v7, v13, v21, v27, v33, v34, v87;
    struct s_140225b60_34 *v8;
    struct s_140225b60_35 *v9;
    bool v10, v11, v22, v94;
    uint32_t v15, v29, v31, v90, v91, v92, v97, v98;
    float v20, v30, v61;
    struct s_140225b60_32 *v23, *v28, *v88;
    struct s_140225b60_36 *v24;
    struct s_140225b60_37 *v26;
    void *v32, *v36, *v37;
    v256_t v83;
    struct s_140225b60_0 *v93, *v96;
    uint16_t v100;
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    a1->f0xf8_8 = a1->f0xf8_8 & 0xfd;
    if (((uint8_t)sub_144efc600(a1->f0xe8_64) | a3) == 0) {
        if ((uint8_t)sub_144dacd70() != 0) {
            return;
        }
    }
    v1 = sub_14004bd60(a1->f0xbc_32);
    v2 = (struct s_140225b60_33 *)a1->f0xe0_64;
    if ((int8_t)a1->f0xb0_8 < 0) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(a1->f0xe8_64 + 176) >> 7;
    }
    if ((int32_t)v2->f0xf0_32 <= -1) {
        if ((v2->f0x98_8 & 8) != 0) {
            v4 = v1;
            v5 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_14509fb10(a1) == 0) {
        v6 = ((int32_t (*)(FD_ANYARGS))sub_144e3f690)(a1,   &v4);
        if ((uint8_t)v6 == 0) {
            v5 = 0;
            goto L_b11;
        }
        sub_14061c290(a1, 1);
    }
    v7 = ((int8_t (*)(FD_ANYARGS))sub_144e8f2f0)(a1->f0xe8_64, &g_149fd6430,   &v4);
    if ((uint8_t)v7 == 0) {
        return;
    }
    v5 = 0;
L_b11:
    if ((uint8_t)sub_14509f460(insert128(v4, v2->f0x68_16, 0, 16)) != 0) {
        v8 = (struct s_140225b60_34 *)sub_14509f480(*(uint32_u *)(a1->f0xe8_64 + 156));
        if (v8 != NULL) {
            v9 = (struct s_140225b60_35 *)sub_144e9db80(v8->f0x14_32, v8->f0x18_64, v2->f0xa0_32);
            if (v9 != NULL) {
                *(ptr_u *)local_1b8 = a2;
                v10 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
                v11 = f32_lessgreater(as_f32((uint32_t)v1), 0.0f);
                v12 = v11 | v10;
                v13 = sub_1452d02f0(a1);
                v14 = v9->f0x26_8;
                v15 = (v5 & 0xffffffffffffff00) | (v12 & (uint8_t)v13);
                v16 = (uint8_t)sub_14509fb10(a1);
                sub_14509fb40(v9, v15, v3, v2->f0x2c_32, (uint32_t)v1, v16);
                if (v14 == 2 && (v9->f0x27_8 & 1) == 0) {
                    sub_1419ea370(a1->f0xe8_64, 0xffffffff);
                }
                v17 = v9->f0x27_8;
                v18 = v17;
                if (v11 || v10 || (v17 & 1) == 0) {
                    a2 = *(ptr_u *)local_1b8;
                    goto L_b27;
                }
                a2 = *(ptr_u *)local_1b8;
                __unknown("unlifted vcvtph2ps",   v9->f0x22_16,   &v19);
                v20 = as_f32((uint32_t)v19);
                goto L_b28;
            }
        }
    }
    if ((uint8_t)v5 != 0) {
        v20 = as_f32((uint32_t)v1);
    } else {
        if ((uint8_t)sub_1452d02f0(a1) == 0) {
            if (v3 != 0) {
                v20 = as_f32((uint32_t)v1);
                goto L_b28;
            }
            return;
        }
        v21 = sub_14509fb10(a1);
        v18 = ~(uint8_t)v21 | v3;
    L_b27:
        if ((v18 & 1) == 0) {
            return;
        }
        v20 = as_f32((uint32_t)v1);
    }
L_b28:
    v22 = f32_unordered(v20, 0.0f);
    if (!f32_lessgreater(v20, 0.0f) && !v22) {
        return;
    }
    v23 = (struct s_140225b60_32 *)a1->f0xe8_64;
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_140225b60_36 *)sub_145162130(v23->f0x9c_32);
    }
    v25 = sub_14509f620(0, v3, v2, v24, a1->f0xbc_32);
    if ((a1->f0xf9_8 & 0x10) != 0) {
        v26 = (struct s_140225b60_37 *)sub_1440d7880(v24->f0x3c_32, v24->f0x40_64);
        if (v26 != NULL) {
            v27 = sub_1451716a0(v26);
            v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * (float)(int64_t)(uint64_t)(uint32_t)v27 / (float)(int64_t)(uint64_t)v26->f0xf4_32), 0, 32);
        }
    }
    v28 = (struct s_140225b60_32 *)a1->f0xe8_64;
    if (v28 == NULL || v28->f0x30_8 != 2 || (int32_t)v2->f0xf0_32 < 0) {
        v29 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v29 == 15 || v29 == 12) {
            v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * *(float_u *)&g_14ab491b8), 0, 32);
        }
    } else {
        v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * *(float_u *)&g_14ab49318), 0, 32);
    }
    if ((v2->f0xf0_8 & 4) != 0) {
        v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * *(float_u *)&g_14ab49218), 0, 32);
    }
    v30 = as_f32((uint32_t)v25) * v20;
    a2->f0x0_f32 = v30;
    v31 = a1->f0xf8_32;
    if (0.0f >= v30) {
        if (sub_1451cba50(v31, a1->f0x11c_32) == 0) {
            return;
        }
    }
    if ((v31 >> 13) & 1) {
        v32 = (void *)sub_144e3bfa0(v28);
        v33 = sub_144e8f430(v32, *(uint32_u *)&g_1499aa02c);
        if (v33 == 0) {
            v34 = sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_149ab147c);
            if (v34 == 0) {
                v34 = sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_14999e52c);
                if (v34 == 0) {
                    v35 = 0;
                    goto L_b55;
                }
            }
            v36 = (void *)(v34 + 32);
            v35 = *(uint128_t *)v36;
        } else {
            v37 = (void *)(v33 + 48);
            v35 = *(uint128_t *)v37;
        }
    L_b55:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) {
            if ((uint8_t)sub_144e8f2f0(a1->f0xe8_64, &g_1489681c0) != 0) {
                v35 = v_shuffle32x4(v35, 0x3f000000, 0, 1, 4, 3);
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) != 0 && *(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                v38 = (struct s_140225b60_33 *)a1->f0xe0_64;
                v39 = *(uint128_t *)&a1->f0x40_32;
                v40 = *(uint128_t *)&a1->f0x50_32;
                v41 = *(uint128_t *)&a1->f0x60_32;
                v42 = *(uint128_t *)((void *)a1 + 112);
                v43 = a1->f0x40_32;
                v44 = a1->f0x44_32;
                v45 = a1->f0x48_32;
                v46 = a1->f0x50_32;
                v47 = a1->f0x54_32;
                v48 = v38->f0x20_32;
                v49 = v38->f0x24_32;
                v50 = v38->f0x28_32;
                v51 = v38->f0x30_32;
                v52 = v38->f0x34_32;
                v53 = v_fmuladd32x4(v41, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                v54 = v38->f0x38_32;
                v55 = a1->f0x60_32;
                v56 = a1->f0x58_32;
                v57 = v_fmuladd32x4(v41, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v39)));
                *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v58 = a1->f0x68_32;
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v59 = a1->f0x64_32;
                *(uint128_t *)local_1a8 = v57;
                *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = *(float_u *)&g_14abbef4c;
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v42);
                sub_145058cd0(local_128, local_1a8, v61 * as_f32((uint32_t)v35));
                v62 = *(uint128_t *)local_128;
                v63 = *(uint128_t *)&local_128[16];
                v64 = *(uint128_t *)&local_128[32];
                *(uint128_t *)local_1a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7)), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
                v65 = v_fmuladd32x4(v64, *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v63, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v62)));
                v66 = v_fmuladd32x4(v64, *(uint128_u *)&local_1a8[64], v_fmuladd32x4(v63, *(uint128_u *)&local_1a8[48], v_fmul32x4(v62, *(uint128_u *)&local_1a8[16])));
                v67 = v_fmuladd32x4(v64, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v62)));
                sub_145058cd0(local_128, local_1a8, v61 * as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)));
                v68 = *(uint128_t *)local_128;
                v69 = *(uint128_t *)&local_128[16];
                v70 = (uint32_t)v67;
                v71 = *(uint128_t *)&local_128[32];
                *(uint128_t *)local_1a8 = v53;
                v72 = (uint32_t)v65;
                v73 = (uint32_t)v66;
                v74 = v_fmuladd32x4(v71, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                v75 = v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
                v76 = v_fmuladd32x4(v71, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                sub_145058cd0(local_128, local_1a8, v61 * as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)));
                v77 = *(uint128_t *)local_128;
                v78 = *(uint128_t *)&local_128[16];
                v79 = (uint32_t)v74;
                v80 = *(uint128_t *)&local_128[32];
                v81 = (uint32_t)v75;
                v82 = (uint32_t)v76;
                v83 = *(v256_u *)&a1->f0x40_32;
                *(v256_u *)&local_128[32] = *(v256_u *)&a1->f0x60_32;
                v84 = *(uint128_t *)local_1b8;
                *(v256_u *)local_128 = v83;
                *(uint128_t *)local_128 = v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                v85 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v86 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v85, v85), v84));
                v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
                *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
                *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v80, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0)))), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                VCALL(a1, 46)(a1, local_128, 1, 1, 0);
            }
        }
    }
    v88 = (struct s_140225b60_32 *)a1->f0xe8_64;
    if ((((v88->f0x34_8 & 1) == 0) & (a3 ^ 1)) != 0) {
        return;
    }
    v89 = v88->f0x30_8;
    if (v89 == 4) {
        if ((uint8_t)sub_144e3f9d0(v88->f0x9c_32) != 0 && (v88->f0x102_8 & 1) != 0) {
            return;
        }
    }
    v90 = a1->f0xf8_32;
    if (((uint8_t)v90 & 4) == 0) {
        v91 = v90;
    } else {
        if (((v89 == 2) & (v88 != NULL) & a3) == 0) {
            a1->f0xf8_32 = v90 & 0xfffffffb;
        }
        a2->f0x8_8 = a2->f0x8_8 | 1;
        v91 = a1->f0xf8_32;
    }
    v92 = a1->f0x11c_32;
    if (!(a2->f0x0_f32 > 0.0f)) {
        if (sub_1451cba50(v91, v92) == 0) {
            a1->f0xf8_32 = v91 & 0xfffeffff;
            return;
        }
    }
    v93 = (struct s_140225b60_0 *)sub_1451cba50(v91, v92);
    v94 = v93 == NULL;
    if (v94) {
        v95 = v2;
        v96 = a1;
    } else {
        v95 = (struct s_140225b60_33 *)v93->f0xe0_64;
        v96 = v93;
    }
    v97 = v95->f0x98_32;
    v98 = v96->f0xa0_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(v95->f0xc_32, v97,   &v99);
    if (v2->f0x11d_8 == 4) {
        v99 = insert128(v99, as_u32(f32_fma(*(float_u *)v2->f0x50_64, 0.5f, as_f32((uint32_t)v99))), 0, 32);
    }
    if (a4 != 0) {
        v100 = v97 & 8;
        v101 = (v95->f0xf0_32 >> 25) & 1;
        local_148 = *(uint128_t *)((v94 ? (uint64_t)a1 : (uint64_t)v93) + 112);
        sub_144dc3790(&local_148, &local_138);
        local_158 = local_138;
        a2->f0x4_32 = (uint32_t)sub_1450eb350(&local_158, v98, v99, v101, (uint8_t)(v100 >> 3));
    }
    a2->f0x8_8 = a2->f0x8_8 | 4;
    v91 = a1->f0xf8_32;
    a1->f0xf8_32 = v91 & 0xfffeffff;
    return;
}
