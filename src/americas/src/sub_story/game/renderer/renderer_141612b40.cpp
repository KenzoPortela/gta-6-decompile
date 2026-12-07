#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141612b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_14109bd30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t sub_141612b40(struct class_1462f70a0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_141612b40_32 *v1, *v15, *v31, *v71;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v22, v28, v37, v40, v43, v52, v53, v56, v58, v59, v60, v61,
        v63, v64, v65, v76, v77, v78, v79, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108;
    float v8, v9, v11, v12, v14, v18, v20, v23, v24, v30, v34, v35, v44, v45, v46, v47, v48, v49, v50,
        v51, v54, v62, v69, v72, v74, v75, v80, v81, v82, v83, v84, v85, v86, v87;
    bool v13, v21, v26, v29, v70, v73;
    uint32_t v16, v32, v41, v57, v66, v67, v90;
    struct s_141612b40_33 *v17;
    struct s_141612b40_34 *v19;
    uint64_t v25, v39, v42;
    struct s_14017c310_0 *v27;
    struct s_141612b40_35 *v33;
    struct s_141612b40_36 *v36;
    struct s_141612b40_37 *v38;
    void *v55;
    uint8_t v68;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d0[40];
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

    v1 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v2 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, &local_108);
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fsub32x4(v2, local_108), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)sub_1416134c0(v1, v1));
    v9 = f32_min_x86(f32_max_x86(f32_fma(v8, 0.33333334f, -0.6666667f), 0.0f), 1.0f);
    v10 = insert128(0x3eaaaaab, as_u32(v9), 0, 32);
    if (v9 > 0.0f) {
        v11 = f32_fma(v9, 75.0f, 25.0f);
        v12 = as_f32((uint32_t)v_select32x4(insert128(0x42960000, (uint32_t)-(int32_t)(v11 < 25.0f), 0, 32), u128(0x41c8000041c80000, 0x41c8000041c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v11)), 0, 32)));
    } else {
        v12 = 25.0f;
    }
    if (as_f32((uint32_t)v7) > v12) {
        return 0;
    }
    v13 = (uint8_t)a4 != 0;
    if (v13) {
        v14 = 1.0f - v9;
    } else {
        v14 = 1.0f;
    }
    if (((v9 >= 1.0f) & (uint8_t)a4) != 0) {
        return 0;
    }
    v15 = (struct s_141612b40_32 *)a1->f0xb0_64;
    local_1ec = as_u32(v14);
    v16 = v15->f0x9c_32;
    v17 = (struct s_141612b40_33 *)sub_144da10f0(v16);
    if (v17 == NULL) {
        v18 = 0.0f;
    } else {
        v19 = (struct s_141612b40_34 *)sub_145203a10(((void *)(v17->f0x660_64)), 14);
        if (v19 == NULL) {
            v18 = 0.0f;
        } else {
            v20 = v19->f0x4a8_f32;
            v21 = f32_unordered(v20, 0.0f);
            if (f32_lessgreater(v20, 0.0f) || v21) {
                v22 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = f32_max_x86(as_f32((uint32_t)v22), v20) * 5.0f;
                v18 = as_f32((uint32_t)(~insert128(v22, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32)));
            } else {
                v18 = 0.0f;
            }
        }
    }
    v24 = 1.0f - v18;
    if (0.0f >= v24) {
        return 0;
    }
    v25 = sub_144e6ea40(v16);
    v26 = v25 == 0;
    if (v26) {
        v27 = NULL;
    } else {
        v27 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v25)));
        v28 = sub_1401ff510(v27, 0xe8b5ad8c);
        v29 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || v29) {
            v30 = f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) * 5.0f;
            if (!(0.0f > v30)) {
                if (f32_min_x86(1.0f, v30) >= 1.0f) {
                    return 0;
                }
            }
        }
    }
    v31 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v32 = v31->f0x9c_32;
    v33 = (struct s_141612b40_35 *)sub_144d9f7c0(v32);
    if (v33 == NULL) {
        v34 = 1.0f;
    } else {
        v35 = v33->f0x2990_f32;
        v36 = (struct s_141612b40_36 *)sub_144e63d10(v32);
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v38 = (struct s_141612b40_37 *)v36->f0x860_64;
            if (v38 == NULL) {
                sub_144e40a00(v36, local_1e8);
                v37 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v36)) + 2096));
            } else if ((v38->f0x1d_8 & 2) != 0) {
                v39 = v36->f0x688_64;
                *(uint64_u *)local_1d0 = 0xffffffff00000000;
                *(uint64_u *)local_1e8 = v39;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v40);
                v41 = (uint32_t)(uint16_t)v40 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v36))->vf47(local_1e8, local_1d0, v41) == 0) {
                    sub_144e40a00(v36, local_1e8);
                    v37 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v36)) + 2096));
                } else {
                    sub_144e40a00(v36, local_1e8);
                    local_128 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                    sub_144dc3790(&local_128, &local_f8);
                    v42 = *(uint64_u *)local_1d0;
                    local_138 = local_f8;
                    sub_14551dd20(v42, &local_1a8, &local_138, v41);
                    v37 = v_fsub32x4(*(uint128_t *)local_1e8, local_1a8);
                }
            } else {
                sub_144e40a00(v36, local_1e8);
                v37 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v36)) + 2096));
            }
        }
        v43 = v_fmul32x4(v37, v37);
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = v44 + -0.010000001f;
        if (v45 != 0.0f) {
            v46 = v45 * 1.010101f;
            v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
        } else {
            v47 = 0.0f;
        }
        v48 = f32_fma(v35, v35, -v44) + -0.64000005f;
        v49 = 1.0f - v47;
        if (v48 != 0.0f) {
            v50 = v48 * 2.7777781f;
            v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)));
        } else {
            v51 = 0.0f;
        }
        v34 = f32_fma(-v51, v49, 1.0f);
        if (0.0f >= v34) {
            return 0;
        }
    }
    v52 = rsqrtps(v7);
    v53 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v52, v52)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52)), v3);
    if (v13) {
        v54 = 0.0f;
    } else {
        v54 = 0.85f;
    }
    v55 = ((char *)((void *)a1)) + 512;
    v56 = *(uint128_t *)v55;
    v57 = a5;
    v58 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    if (v62 > 0.5f) {
        v63 = v_shuffle32x4(v_fmul32x4(v56, v53), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    } else {
        v65 = 0;
    }
    v66 = *(uint32_u *)&g_14abbef40;
    v67 = v57 - v66;
    v68 = (v67 < 250) & (v57 != v66) & (uint8_t)(v_fcmp_oeq32x4(v10, 0x3f800000) & v_fcmp_olt32x4(0, v65));
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    if ((v68 | (uint8_t)a4 | !(v54 > v69)) != 1) {
        return 0;
    }
    v70 = v68 != 0;
    if (!v70) {
        v56 = v53;
    }
    if ((!f32_lessgreater(v8, 0.0f) & !f32_unordered(v8, 0.0f) & ((uint8_t)a4 ^ 1)) != 0) {
        return 0;
    }
    v71 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v72 = as_f32((uint32_t)sub_141613580(v71, v71));
    v73 = f32_unordered(v72, 0.0f);
    if (!f32_lessgreater(v72, 0.0f) && !v73) {
        return 0;
    }
    if (!(v9 > 0.0f)) {
        v74 = 2.0f;
    } else {
        v75 = f32_fma(v9, 4.0f, 2.0f);
        v74 = as_f32((uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v75 < 2.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v75)), 0, 32)));
    }
    v76 = *(uint128_t *)v55;
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = *(uint128_t *)a2;
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    *(uint128_t *)&local_1d0[24] = v78;
    *(uint128_t *)&local_1d0[8] = v78;
    if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) {
        *(uint128_t *)&local_1d0[8] = v76;
    }
    v80 = v74 * *(float_u *)&g_14abbef4c;
    v81 = 1.0f - v54;
    v82 = f32_min_x86(f32_max_x86((v69 - v54) / v81, 0.0f), 1.0f);
    if (!(v62 > 0.5f)) {
        v83 = v82;
    } else {
        v83 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v65) - v54) / v81, 0.0f), 1.0f);
    }
    v84 = f32_min_x86(1.0f, v80);
    v85 = f32_fma(f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)v67 * 0.001f, 0.0f), 1.0f), v82 - v83, v83);
    if (v70) {
        v86 = 1.0f;
    } else {
        v86 = f32_fma(-as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(f32_min_x86(v85 + v85, 1.0f), 0.0f), 1.0f) * 3.1415927f))), 0.5f, 0.5f);
    }
    v87 = v24 * as_f32(local_1ec);
    local_158 = *(uint128_t *)&local_1d0[8];
    local_168 = v56;
    v88 = (uint128_t)as_u32(f32_min_x86(v84, v34 * v87 * (v85 + v9)));
    local_148 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    sub_145180510(local_1e8, &local_148, &local_158, &local_168);
    v89 = *(uint128_t *)local_1e8;
    local_188 = *(uint128_t *)&local_1d0[24];
    local_178 = v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0);
    local_198 = v89;
    sub_145180510(&local_1a8, &local_178, &local_188, &local_198);
    v90 = ((uint64_t)&local_1a8 & 0xffffffffffffff00) | 1;
    *(uint128_t *)a2 = local_1a8;
    if (v26) {
        return v90;
    }
    v91 = *(uint128_t *)a2;
    v92 = *(uint128_t *)&local_1d0[24];
    v93 = v_fmul32x4(v91, v91);
    v94 = v_fmul32x4(v92, v92);
    v95 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = rsqrtps(v96);
    v98 = v_fmul32x4(v91, v92);
    v99 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_shuffle32x4(v92, v92, 1, 2, 4, 7))));
    v100 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v101 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v_shuffle32x4(v100, v100, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v102 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v103 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102);
    v104 = rsqrtps(v103);
    v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v103);
    v106 = v_fmul32x4(v101, v101);
    v107 = v_fmuladd32x4(v_fmul32x4(v106, v106), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v108 = v_select32x4(v101, v_fmuladd32x4(v_fneg32x4(v107), v105, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v105));
    *(uint32_u *)local_1e8 = v_select32x4(v_shuffle64x2(v99, v99, 1, 3), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_14017c310(v27, 0x793844d4, local_1e8, 1);
    return v90;
}

uint128_t sub_1416134c0(struct s_1416134c0_0 *a1, struct s_1416134c0_0 *a2)
{
    struct s_1416134c0_0 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a2 != NULL ? a2 : a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(v2 + 5264)), ((struct s_140341340_1 *)(local_38)), v1, 2, 0);
        v4 = *(float_u *)local_38;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) || *(uint32_u *)&local_38[12] == 0) {
            v3 = 0;
        } else {
            v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), v1, local_3c, 2, 0);
        }
    }
    return v3;
}

uint128_t sub_141613580(struct s_141613580_0 *a1, struct s_141613580_0 *a2)
{
    struct s_141613580_0 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a2 != NULL ? a2 : a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v2))))), ((struct s_140341340_1 *)(local_38)), v1, 2, 0);
        v4 = *(float_u *)local_38;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) && *(uint32_u *)&local_38[12] != 0) {
            v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), v1, local_3c, 2, 0);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
