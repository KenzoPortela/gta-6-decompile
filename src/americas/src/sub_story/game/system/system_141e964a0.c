#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e964a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/system/system_14063a980.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145c631c0.h"

int32_t sub_141e964a0(struct s_141e964a0_0 *a1, float a2, uint8_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t xmm11;
    uint128_t xmm10;
    uint8_t v1, v3, v4, v5, v6, v22, v27, v30;
    uint32_t v2, v12;
    uint128_t v7, v8, v11, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v86, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v106, v107;
    uint64_t v9, v10, v13, v82, v87, v108, v110;
    v256_t v14, v15, v16, v17, v18, v19, v105;
    void *v20, *v21, *v24, *v62;
    bool v23, v81, v95;
    float v25, v29, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_141e964a0_34 *v26, *v83;
    struct s_141e964a0_36 *v28;
    struct s_141e964a0_37 *v84;
    struct s_141e964a0_35 *v85;
    struct s_14063a980_0 *v109;
    uint8_t local_f88[16];
    uint8_t local_f59;
    uint8_t local_f58[64];
    uint8_t local_f10[37];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[48];
    uint8_t local_e38[1264];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = a1->f0x30_8;
    local_f59 = a3;
    if (v1 != 4 && v1 != 12) {
        v2 = 0;
    } else {
        v3 = a10;
        v4 = a9;
        v5 = a8;
        v6 = a5;
        local_ec8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_ec8, local_948);
        v7 = (uint128_t)as_u32(a2);
        v8 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)local_948);
        *(uint32_u *)&local_4a8[368] = 0;
        *(uint128_u *)&local_4a8[376] = 0;
        *(ptr_u *)&local_4a8[392] = local_318;
        *(uint32_u *)&local_4a8[384] = 6;
        *(uint64_u *)&local_318[48] = 128;
        *(uint32_u *)&local_318[568] = 0;
        v9 = (v4 != 0 ? (uint64_t)0x20020c4 : 4) | ((uint32_t)v6 << 27);
        v10 = v3 == 0 ? v9 : v9 | 0x400000000000;
        v11 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8);
        sub_1451ae520(local_e38);
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_948, local_e38, 1264);
        } else {
            v12 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_948 = *(v256_u *)local_e38;
            *(uint64_u *)&local_948[32] = 256;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 2;
                if (v12 >= 257) {
                    *(uint32_u *)&local_948[32] = v12;
                }
                memcpy(local_920, &local_e38[40], v13);
                *(uint32_u *)&local_948[36] = v12;
            }
            v14 = *(v256_u *)&local_e38[1064];
            v15 = *(v256_u *)&local_e38[1141];
            v16 = *(v256_u *)&local_e38[1128];
            *(v256_u *)&local_920[1056] = *(v256_u *)&local_e38[1096];
            v17 = *(v256_u *)&local_e38[1184];
            *(v256_u *)&local_920[1101] = v15;
            *(v256_u *)&local_920[1088] = v16;
            *(v256_u *)&local_920[1024] = v14;
            v18 = *(v256_u *)&local_e38[1216];
            *(v256_u *)local_4a8 = v17;
            v19 = *(v256_u *)&local_e38[1232];
            *(v256_u *)&local_4a8[32] = v18;
            *(v256_u *)&local_4a8[48] = v19;
        }
        *(v256_u *)&local_e78[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_e78 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e78[32] = 0xffffffff00000000;
        *(ptr_u *)local_948 = local_4a8;
        *(ptr_u *)local_f10 = local_e78;
        *(uint16_u *)&local_e78[40] = 0xffff;
        *(ptr_u *)&local_4a8[376] = local_f10;
        *(uint128_u *)&local_f10[8] = 0;
        *(uint64_u *)&local_f10[24] = 0x1ffffffff;
        *(uint32_u *)&local_f10[32] = 0;
        *(uint8_t *)&local_f10[36] = 0;
        sub_144f65500(local_4a8, local_e78, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_948 + 16) = local_f10;
        v20 = (void *)sub_144febb80(local_948);
        local_ee8 = v11;
        local_ed8 = v8;
        sub_1451ae4b0(v20, &local_ed8, &local_ee8);
        sub_144f64030(local_948, a1, 0);
        *(uint64_u *)&local_920[1096] = v10;
        if (v5 != 0) {
            *(uint32_u *)&local_920[1120] = 0x42c80000;
        }
        v21 = (void *)a7;
        v22 = (uint8_t)sub_1400d0610(local_948, 0);
        v23 = v22 != 0;
        if (v23) {
            v24 = *(ptr_u *)local_f10;
            xmm10 = *(uint128_t *)v24;
            xmm11 = *(uint128_t *)(v24 + 16);
        }
        if (v21 != NULL) {
            *(uint32_u *)v21 = 0xccbebc20;
        }
        if (v6 != 0) {
            sub_145362750(local_e38);
            local_e98 = v8;
            *(uint128_u *)local_f88 = 0;
            if ((uint32_t)sub_144f413e0(&local_e98, local_f58, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_f88, __unset(stack_30), 1, local_e38, 0) != 0) {
                v25 = *(float_u *)local_f58;
                if (v22 == 0) {
                    if (!(v25 > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)))) {
                        v2 = 0;
                        goto L_b14;
                    }
                } else if (!(v25 > as_f32((uint32_t)v_shuffle64x2(xmm10, xmm10, 1, 2)))) goto L_b21;
                v26 = (struct s_141e964a0_34 *)a1->f0x20_64;
                xmm10 = v_shuffle32x4(v8, (uint128_t)as_u32(v25), 0, 1, 4, 3);
                v27 = 1;
                if (v26 != NULL) {
                    v28 = (struct s_141e964a0_36 *)sub_140233a50(v26->f0x60_64);
                    if (v28 != NULL) {
                        v29 = v28->f0xc8_f32;
                        if (v29 != -999.0f) {
                            v27 = 0;
                            xmm10 = v_shuffle32x4(xmm10, (uint128_t)as_u32(v25 - v29), 0, 1, 4, 3);
                        }
                    }
                }
                if (v21 != NULL) {
                    *(float_u *)v21 = v25;
                }
                if (v27 != 0) {
                    v2 = 0;
                    goto L_b14;
                }
                xmm11 = u128(0x3f800000, 0x0);
            } else if (v22 == 0) {
                v2 = 0;
                goto L_b14;
            }
        } else if (!v23) {
            v2 = 0;
            goto L_b14;
        }
    L_b21:
        v30 = local_f59;
        *(v256_u *)local_f58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f58 = 0x3f800000;
        *(uint32_u *)&local_f58[20] = 0x3f800000;
        *(uint32_u *)&local_f58[40] = 0x3f800000;
        if (v30 != 0) {
            v31 = v_shuffle32x4(v_fmul32x4(xmm11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v33, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)local_f58 = 0x3f800000;
                *(uint64_u *)&local_f58[8] = 0;
                *(uint64_u *)&local_f58[16] = 0x3f80000000000000;
                *(uint64_u *)&local_f58[24] = 0;
                *(uint64_u *)&local_f58[32] = 0;
                *(uint64_u *)&local_f58[40] = 0x3f800000;
            } else {
                v35 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
                v37 = rsqrtps(v36);
                v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
                v39 = v_fmul32x4(v33, v33);
                v40 = v_fmuladd32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v41 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v35), 0x3f800000, xmm11);
                v42 = v_fmul32x4(v41, 0x3f800000);
                v43 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v42, v42, 2, 0, 5, 7));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v34)), 0, 32) & v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v38)));
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                v50 = cosf(v48);
                v51 = sinf(v48);
                v52 = 1.0f - as_f32((uint32_t)v50);
                v53 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
                v54 = v53 * as_f32((uint32_t)v51);
                *(float_u *)local_f58 = f32_fma(v52, as_f32((uint32_t)v49) * as_f32((uint32_t)v49), as_f32((uint32_t)v50));
                v55 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
                *(float_u *)&local_f58[20] = f32_fma(v52, v55 * v55, as_f32((uint32_t)v50));
                *(float_u *)&local_f58[40] = f32_fma(v52, v53 * v53, as_f32((uint32_t)v50));
                v56 = as_f32((uint32_t)v49) * v52;
                v57 = v55 * v56;
                v58 = v53 * v56;
                v59 = v53 * (v55 * v52);
                *(float_u *)&local_f58[4] = v57 + v54;
                *(float_u *)&local_f58[16] = v57 - v54;
                v60 = v55 * as_f32((uint32_t)v51);
                v61 = as_f32((uint32_t)v49) * as_f32((uint32_t)v51);
                *(float_u *)&local_f58[8] = v58 - v60;
                *(float_u *)&local_f58[32] = v58 + v60;
                *(float_u *)&local_f58[24] = v59 + v61;
                *(float_u *)&local_f58[36] = v59 - v61;
            }
        }
        v62 = (void *)a1 + 64;
        v63 = atan2f(a1->f0x44_32, a1->f0x54_32);
        v64 = *(uint32_u *)&local_f58[32];
        v65 = *(uint32_u *)&local_f58[36];
        v66 = *(uint32_u *)&local_f58[40];
        local_eb8 = *(uint128_t *)&local_f58[32];
        sub_145058cd0(local_e38, &local_eb8, v63);
        v67 = *(uint128_t *)local_e38;
        v68 = *(uint32_u *)local_f58;
        v69 = *(uint32_u *)&local_f58[4];
        v70 = *(uint128_t *)&local_e38[16];
        v71 = *(uint32_u *)&local_f58[16];
        v72 = *(uint32_u *)&local_f58[8];
        v73 = *(uint128_t *)&local_e38[32];
        v74 = *(uint32_u *)&local_f58[20];
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_fmuladd32x4(v73, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v67)));
        v77 = *(uint32_u *)&local_f58[24];
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_fmuladd32x4(v73, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v67)));
        *(uint128_t *)local_f58 = v76;
        v80 = v_fmuladd32x4(v73, v78, v_fmuladd32x4(v70, v75, v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v67)));
        *(uint128_t *)&local_f58[16] = v80;
        *(uint128_t *)&local_f58[32] = v79;
        if ((uint8_t)sub_145c631c0(a1->f0x30_8, a1->f0x9c_32) == 0 || a6 != 0) {
            v81 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !v81) {
                v82 = sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                v83 = (struct s_141e964a0_34 *)a1->f0x20_64;
                if (v82 == 0) {
                    v84 = (struct s_141e964a0_37 *)sub_144e4c850(v83->f0x58_32, v83->f0x84_8);
                    if (v84 != NULL) {
                        v85 = (struct s_141e964a0_35 *)v84->f0x10_64;
                        if (v85 != NULL) goto L_b41;
                    }
                    if (v83->f0x8_64 == 0) {
                        VCALL(a1, 70)(a1, &local_eb8, v78, v67);
                        v86 = local_eb8;
                        v87 = (uint64_t)&local_eb8;
                        goto L_b43;
                    }
                    v85 = (struct s_141e964a0_35 *)v83->f0x8_64;
                } else {
                    v85 = (struct s_141e964a0_35 *)sub_144dd1490(v83, a1->f0x38_64);
                }
            L_b41:
                v87 = v85->f0x20_64;
                if (v87 == 0) {
                    VCALL(a1, 70)(a1, &local_eb8, v78, v67);
                    v86 = local_eb8;
                    v87 = (uint64_t)&local_eb8;
                } else {
                    v88 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v89 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88);
                    v90 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v89, u128(0x80000000bf800000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
                    local_e88 = v90;
                    VCALL(v87, 20)(v87, &local_e88, local_e38, v89);
                    v91 = *(uint32_u *)(v87 + 44);
                    v86 = v_fmuladd32x4(v90, v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)local_e38);
                }
            L_b43:
                v92 = v_shuffle32x4(0, v86, 0, 1, 6, 3);
                v93 = v80;
                goto L_b30;
            }
        } else {
            v94 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v75, v75)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v95 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
            v93 = v_fmuladd32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v94, v80));
            v79 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v80, v_fmul32x4(v94, v79));
            *(uint128_t *)&local_f58[16] = v93;
            *(uint128_t *)&local_f58[32] = v79;
            if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !v95) {
                VCALL(a1, 70)(a1, local_e38, u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), 0.0);
                v96 = *(uint128_t *)local_e38;
                v97 = v_fmul32x4(v94, v96);
                v98 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v96);
                v99 = v_shuffle32x4(v97, v97, 3, 2, 5, 7);
                v100 = v_shuffle32x4(insert128(v96, (uint64_t)v_fadd32x4(v98, v99), 64, 64), v_fsub32x4(v99, v98), 0, 1, 6, 3);
                v101 = v_shuffle32x4(v100, v100, 0, 2, 7, 7);
                v92 = v_fmul32x4(v101, u128(0x3f800000, 0x0));
                v87 = (uint64_t)local_e38;
                goto L_b30;
            }
            v80 = v93;
        }
        v102 = (uint32_t)a4;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v92 = v_fmul32x4(v103, u128(0x3f800000, 0x0));
        v87 = (uint64_t)local_e38;
        v93 = v80;
    L_b30:
        v104 = v_fsub32x4(xmm10, v92);
        v2 = (v87 & 0xffffffffffffff00) | 1;
        *(uint128_t *)&local_f58[48] = v104;
        v105 = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)local_e38 = *(v256_u *)v62;
        *(v256_u *)&local_e38[32] = v105;
        *(uint128_t *)local_e38 = v76;
        v106 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v107 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v106, v106), v104));
        v108 = v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
        *(uint128_t *)&local_e38[48] = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v108 << 64) | v108, 0, 1, 2, 4);
        *(uint128_t *)&local_e38[16] = v_shuffle32x4(v93, *(uint128_u *)&local_e38[16], 0, 1, 2, 7);
        *(uint128_t *)&local_e38[32] = v_shuffle32x4(v79, *(uint128_u *)&local_e38[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_e38, 1, 1, 1);
        v109 = (struct s_14063a980_0 *)sub_144e258f0(a1);
        if (v109 != NULL) {
            sub_14063a980(v109, local_f58);
        }
    L_b14:
        sub_144e510e0(local_f10);
        *(uint64_u *)&local_318[48] = 128;
        *(uint32_u *)&local_4a8[388] = 0;
        v110 = *(uint64_u *)&local_4a8[392];
        if ((uint64_t)local_318 != v110 && v110 != 0) {
            sub_144d9c130(v110);
        }
        *(uint32_u *)&local_4a8[384] = 6;
        *(uint64_u *)&local_4a8[392] = 0;
        sub_144f67c80(local_948);
    }
    return v2;
}
