#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551e760.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_145efa190.h"

void sub_14551e760(struct s_14551e760_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v74;
    uint64_t v2, v12, v21, v52, v76;
    struct s_14551e760_33 *v3;
    struct s_14551e760_35 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint16_t v10, v11;
    struct s_14551e760_36 *v62;
    float v63, v64, v69, v70, v71, v72, v75, v77;
    void *v65;
    struct s_14551e760_37 *v66;
    struct s_14551e760_38 *v67;
    struct s_14551e760_39 *v68;
    struct s_14551e760_40 *v73;

    *(uint32_u *)a2 = 0xc9742400;
    v1 = a1->f0x688_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                v5 = v1 == 0;
                v6 = 0x3f800000;
                v7 = u128(0x3f800000, 0x0);
                v8 = 0x3f80000000000000;
                v9 = 0;
            } else {
                v5 = 1;
                if (v4->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                    v8 = 0x3f80000000000000;
                    v9 = 0;
                } else {
                    v10 = a1->f0x68c_16;
                    if (v10 == 0xfffe) {
                        v6 = 0x3f800000;
                        v7 = u128(0x3f800000, 0x0);
                        v8 = 0x3f80000000000000;
                        v9 = 0;
                    } else {
                        v11 = (uint16_t)sub_1403dc2f0(v3, v10);
                        if (v11 == 0xffff) {
                            v5 = 0;
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                            v8 = 0x3f80000000000000;
                            v9 = 0;
                        } else if (v11 >= v4->f0x9a_16) {
                            v5 = 0;
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                            v8 = 0x3f80000000000000;
                            v9 = 0;
                        } else {
                            v12 = v4->f0x78_64 + ((uint32_t)v11 << 6);
                            v6 = *(uint128_t *)v12;
                            v7 = *(uint128_t *)(v12 + 32);
                            v8 = *(uint128_t *)(v12 + 16);
                            v9 = *(uint128_t *)(v12 + 48);
                        }
                    }
                }
            }
            if (v5 == 0) {
                v13 = *(uint128_t *)((void *)a1 + 1600);
                goto L_b10;
            }
            v14 = *(uint128_t *)((void *)v3 + 128);
            v15 = *(uint128_t *)((void *)v3 + 80);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
            v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = ((uint128_t)v21 << 64) | v21;
            v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v22, 0, 1, 2, 4);
            v24 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v30 = rcpps(v29);
            v31 = v_select32x4(v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v32 = v_fmul32x4(v31, v6);
            v33 = v_fmul32x4(v31, v7);
            v34 = v_fmul32x4(v31, v8);
            v35 = (uint32_t)v32;
            v36 = (uint32_t)v34;
            v37 = (uint32_t)v33;
            v38 = (uint32_t)v9;
            v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23)));
            v41 = v_shuffle32x4(v40, v22, 0, 1, 2, 4);
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v19));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v45 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15)));
            v46 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            goto L_b29;
        }
    }
    if (v1 != 0) {
        v13 = *(uint128_t *)((void *)a1 + 1600);
        goto L_b10;
    }
    v44 = 0;
    v45 = 0x3f800000;
    v46 = 0x3f80000000000000;
    v47 = u128(0x3f800000, 0x0);
L_b29:
    v48 = a1->f0x654_32;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = a1->f0x650_32;
    v51 = a1->f0x658_32;
    v13 = v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v44))));
L_b10:
    v52 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) > -1000000.0f) {
        v53 = *(uint128_t *)(v52 + 64);
        v54 = *(uint128_t *)(v52 + 112);
        v55 = *(uint128_t *)(v52 + 80);
        v56 = *(uint128_t *)(v52 + 96);
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_shuffle32x4(v53, v56, 0, 4, 1, 5);
        v59 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v54)));
        v60 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
        v61 = (uint32_t)v59;
        v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v53, v56, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v60, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v58, v60, 0, 4, 1, 5))));
        *(uint32_u *)a2 = (uint32_t)(v13 >> 64);
    }
    v62 = (struct s_14551e760_36 *)a1->f0x928_64;
    v63 = -0.001f - v62->f0x28_f32;
    v64 = v63;
    *(float_u *)a3 = v63;
    v65 = (void *)(v52 + 156);
    v66 = (struct s_14551e760_37 *)sub_144d9f7c0(*(uint32_u *)v65);
    if (v66 != NULL) {
        v67 = (struct s_14551e760_38 *)v66->f0xed0_64;
        if (v67 != NULL) {
            v68 = (struct s_14551e760_39 *)v67->f0x48_64;
            if (v68 != NULL) {
                v69 = v63 - v68->f0x14_f32;
                *(float_u *)a3 = v69;
                v64 = v69;
            }
        }
    }
    if (v62->f0xc_8 == 4) {
        v70 = v64 - f32_max_x86(a1->f0x648_f32 - a1->f0x6e8_f32, 0.0f);
        *(float_u *)a3 = v70;
        v64 = v70;
        v13 = 0;
    }
    v71 = v64 - a1->f0x6cc_f32;
    v72 = v71;
    *(float_u *)a3 = v71;
    v73 = (struct s_14551e760_40 *)sub_144fa1860(*(uint32_u *)v65);
    v74 = a1->f0x234_32;
    if (v73 != NULL) {
        if (((a1->f0x220_32 & 0x1000) | (v74 & 0x10000000)) != 0 && (v73->f0xe59_8 & 0x40) != 0) {
            v75 = v71 + -0.04f;
            *(float_u *)a3 = v75;
            v72 = v75;
        }
    }
    if (!((v74 >> 26) & 1)) {
        if ((a1->f0x223_8 & 8) == 0 || (int8_t)a1->f0x224_8 < 0) {
            return;
        }
    }
    v76 = *(uint64_u *)(v62->f0x0_64 + 56);
    if (v76 != (uint64_t)sub_145efa190) {
        v77 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v76))(v62, v13));
        v72 = *(float_u *)a3;
    } else {
        v77 = as_f32(as_u32(v62->f0xe0_f32 + v62->f0x28_f32) ^ 0x80000000);
    }
    *(float_u *)a3 = f32_min_x86(v72, v77);
    return;
}
