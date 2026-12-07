#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

uint64_t sub_14208b540(struct s_14208b540_0 *a1, float a2, float a3, uint128_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v122;
    void *v5, *v21, *v23, *v52;
    uint8_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14547cdc0_0 *v9;
    struct s_14208b540_32 *v19;
    uint128_t v20, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121;
    float v48, v82, v88, v103, v106;
    struct s_14208b540_33 *v51, *v104;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1ec[36];
    uint8_t local_1c0[88];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144d9fa40(v2);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(v5 + 25);
        if (v7 != 30) {
            v8 = v7;
            v9 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        } else {
            v10 = *(uint8_t *)(v5 + 26);
            if (v10 != 30) {
                v11 = v10;
                v9 = *(ptr_u *)(v3 + ((uint64_t)v11 << 3) + 160);
            } else {
                v12 = *(uint8_t *)(v5 + 27);
                if (v12 != 30) {
                    v13 = v12;
                    v9 = *(ptr_u *)(v3 + ((uint64_t)v13 << 3) + 160);
                } else {
                    v14 = *(uint8_t *)(v5 + 28);
                    if (v14 != 30) {
                        v15 = v14;
                        v9 = *(ptr_u *)(v3 + ((uint64_t)v15 << 3) + 160);
                    } else {
                        v16 = *(uint8_t *)(v5 + 29);
                        if (v16 != 30) {
                            v17 = v16;
                            v9 = *(ptr_u *)(v3 + ((uint64_t)v17 << 3) + 160);
                        } else {
                            v9 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v18 = v6;
        v9 = *(ptr_u *)(v3 + ((uint64_t)v18 << 3) + 160);
    }
    v19 = (struct s_14208b540_32 *)sub_144d9f7c0(v2);
    if (v9 == NULL || v19 == NULL) {
        return (uint64_t)v19;
    }
    *(float_u *)&local_1ec[20] = a2;
    local_210 = a4;
    *(float_u *)&local_1ec[4] = a3;
    sub_14547cdc0(v9, local_1c0);
    v20 = *(uint128_t *)(v1 + 64);
    v21 = (void *)(v1 + 80);
    v22 = *(uint128_t *)v21;
    v23 = (void *)(v1 + 96);
    v24 = *(uint128_t *)v23;
    v25 = *(uint128_t *)(v1 + 112);
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0x6686685c, local_1ec) == 0) {
        v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
        return (uint64_t)v19;
    }
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xfb61fbb5, &local_1f0) == 0) {
        v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
        return (uint64_t)v19;
    }
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xb13045dc, &local_1f4) == 0) {
        v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
        return (uint64_t)v19;
    }
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0x3314f242, &local_1f8) == 0) {
        v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
        return (uint64_t)v19;
    }
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0x364e7f26, &local_1fc) == 0) {
        v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
        return (uint64_t)v19;
    }
    a1->f0x22d_8 = a1->f0x22d_8 | 0x10;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
    sub_144e3c9c0(local_1c0, &local_e8, local_1f4, a4);
    sub_144e3c9c0(local_1c0, &local_f8, local_1f0, __noarg);
    v28 = v_fmul32x4(v_fadd32x4(local_f8, local_e8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = (uint32_t)v28;
    sub_144e3c9c0(local_1c0, &local_108, local_1fc, __noarg);
    sub_144e3c9c0(local_1c0, &local_118, local_1f8, __noarg);
    v30 = v_fmul32x4(v_fadd32x4(local_118, local_108), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = (uint32_t)v30;
    v32 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27))), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27)))));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v38 = v_fmul32x4(v37, *(uint128_u *)v23);
    *(uint64_u *)&local_1c0[40] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1c0[48] = 0x7fffffff7fffffff;
    v39 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v43 = v_fmul32x4(v41, v41);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
    v45 = v_fmuladd32x4(v_fmul32x4(v43, v43), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v46 = rsqrtps(v44);
    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v44);
    v48 = v19->f0x140c_f32;
    v49 = v_select32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v47, v45));
    *(uint64_u *)&local_1c0[72] = 0x8000000080000000;
    *(uint64_u *)&local_1c0[80] = 0x8000000080000000;
    v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (as_f32((uint32_t)v50) > v48) {
        v48 = f32_fma(*(float_u *)&local_1ec[4], *(float_u *)&local_1ec[20], v48);
        if (v48 > as_f32((uint32_t)v50)) {
            v48 = as_f32((uint32_t)v50);
        }
    } else if (v48 > as_f32((uint32_t)v50)) {
        v48 = f32_fma(-*(float_u *)&local_1ec[4], *(float_u *)&local_1ec[20], v48);
        if (as_f32((uint32_t)v50) > v48) {
            v48 = as_f32((uint32_t)v50);
        }
    }
    v19->f0x140c_f32 = v48;
    if ((int32_t)(as_u32(v48) & 0x7fffffff) <= 2139095039) {
        v19->f0x1410_f32 = v48;
    }
    v51 = (struct s_14208b540_33 *)a1->f0x928_64;
    if (v51 != NULL) {
        if ((uint8_t)(v51->f0xc_8 - 3) >= 254) {
            v52 = (void *)a1->f0x860_64;
            if (v52 != NULL) {
                local_214 = as_u32(v48);
                v53 = *(uint128_t *)(v52 + 80);
                v54 = *(uint128_t *)(v52 + 128);
                *(uint128_t *)&local_1c0[56] = v50;
                *(uint128_t *)&local_1ec[4] = v49;
                v55 = *(uint128_t *)(v52 + 96);
                v56 = *(uint128_t *)(v52 + 112);
                *(uint128_t *)&local_1ec[20] = v37;
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v58 = v_shuffle32x4(v_fmul32x4(v20, v55), 0, 0, 1, 2, 7);
                v59 = v_shuffle32x4(v_fmul32x4(v22, v55), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v27, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v54)));
                v61 = v_shuffle32x4(v_fmul32x4(v22, v56), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v_fmul32x4(v20, v53), 0, 0, 1, 2, 7);
                v63 = v_shuffle32x4(v_fmul32x4(v20, v56), 0, 0, 1, 2, 7);
                v64 = v_shuffle32x4(v_fmul32x4(v22, v53), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v62, v58, 0, 2, 4, 6), v_shuffle32x4(v62, v58, 1, 3, 5, 7));
                v66 = v_shuffle32x4(v_fmul32x4(v24, v53), 0, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v_fmul32x4(v60, v53), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v24, v55), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v63, v58, 0, 2, 4, 6), v_shuffle32x4(v63, v58, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v_fmul32x4(v60, v55), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v67, v70, 0, 2, 4, 6), v_shuffle32x4(v67, v70, 1, 3, 5, 7));
                v72 = v_shuffle32x4(v_fmul32x4(v24, v56), 0, 0, 1, 2, 7);
                v73 = v_shuffle32x4(v_fmul32x4(v60, v56), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v66, v68, 0, 2, 4, 6), v_shuffle32x4(v66, v68, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v73, v70, 0, 2, 4, 6), v_shuffle32x4(v73, v70, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v65, v69, 0, 2, 4, 6), v_shuffle32x4(v65, v69, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v61, v59, 0, 2, 4, 6), v_shuffle32x4(v61, v59, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v64, v59, 0, 2, 4, 6), v_shuffle32x4(v64, v59, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v71, v75, 0, 2, 4, 6), v_shuffle32x4(v71, v75, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v72, v68, 0, 2, 4, 6), v_shuffle32x4(v72, v68, 1, 3, 5, 7));
                v82 = as_f32(local_210);
                v83 = v_fadd32x4(v_shuffle32x4(v74, v81, 0, 2, 4, 6), v_shuffle32x4(v74, v81, 1, 3, 5, 7));
                sub_144e3c9c0(local_1c0, local_128, *(uint32_u *)local_1ec, v81);
                v84 = *(uint32_u *)local_128;
                v85 = *(uint32_u *)&local_128[4];
                v86 = *(uint32_u *)&local_128[8];
                v87 = v_fmuladd32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v79)));
                v88 = v82 + as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2));
                if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xa49bbd43, &local_200) == 0) {
                    v89 = (uint128_t)as_u32(v88);
                } else if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xb35aba83, &local_204) == 0) {
                    v89 = (uint128_t)as_u32(v88);
                } else if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xaf6f89c0, &local_208) == 0) {
                    v89 = (uint128_t)as_u32(v88);
                } else if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_1c0[8], 0xd1bd2d01, &local_20c) == 0) {
                    v89 = (uint128_t)as_u32(v88);
                } else {
                    sub_144e3c9c0(local_1c0, local_138, local_200, __noarg);
                    v90 = *(uint32_u *)local_138;
                    v91 = *(uint32_u *)&local_138[4];
                    v92 = *(uint32_u *)&local_138[8];
                    sub_144e3c9c0(local_1c0, local_148, local_204, __noarg);
                    v93 = *(uint32_u *)local_148;
                    v94 = *(uint32_u *)&local_148[4];
                    v95 = *(uint32_u *)&local_148[8];
                    sub_144e3c9c0(local_1c0, local_158, local_208, __noarg);
                    v96 = *(uint32_u *)local_158;
                    v97 = *(uint32_u *)&local_158[4];
                    v98 = *(uint32_u *)&local_158[8];
                    sub_144e3c9c0(local_1c0, local_168, local_20c, __noarg);
                    v99 = *(uint32_u *)local_168;
                    v100 = *(uint32_u *)&local_168[4];
                    v101 = *(uint32_u *)&local_168[8];
                    v102 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v79))), v_fmuladd32x4(v83, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v79)))), v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v79))), v_fmuladd32x4(v83, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v79)))));
                    v103 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v102, v102, 1, 2)), 0.25f, v82);
                    if (!(v88 > v103)) {
                        v89 = (uint128_t)as_u32(v88);
                    } else {
                        v89 = (uint128_t)as_u32(v103);
                    }
                }
                v104 = (struct s_14208b540_33 *)a1->f0x928_64;
                v37 = *(uint128_t *)&local_1ec[20];
                v105 = *(uint128_t *)((void *)v19 + 4640);
                v106 = f32_max_x86(as_f32((uint32_t)v89), *(float_u *)(((uint8_t)(v104->f0xc_8 - 1) < 2 ? (uint64_t)v104 : 0) + 188)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != *(float_u *)&local_1ec[4]), (uint128_t)as_u32(as_f32(local_214) / *(float_u *)&local_1c0[56]), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v19->f0x1228_f32 = v106;
                v107 = v_shuffle32x4(v105, insert128(v89, as_u32(v106), 0, 32), 0, 1, 4, 3);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v107 & *(uint128_u *)&local_1c0[40], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)((void *)v19 + 4656) = v107;
                }
            }
        }
    }
    v108 = *(uint128_t *)v21;
    v109 = v_fmul32x4(v37, v108);
    v110 = (uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v112 = v111 & *(uint128_u *)&local_1c0[40];
    v113 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
    v114 = v_fmul32x4(v111, v111);
    v115 = rsqrtps(v113);
    v116 = v_fmuladd32x4(v_fmul32x4(v114, v114), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v117 = *(uint128_t *)&local_1c0[72];
    v118 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v113);
    v119 = v_select32x4(v111, v_fmuladd32x4(v_fneg32x4(v116), v118, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v118, v116));
    v120 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7))));
    v121 = v_select32x4(v_shuffle64x2(v120, v120, 1, 3), v119, v119 ^ v117);
    v122 = v121 ^ v117;
    v19->f0x141c_32 = v122;
    if ((int32_t)((uint32_t)v121 & 0x7fffffff) <= 2139095039) {
        v19->f0x1420_32 = v122;
    }
    a1->f0xb34_8 = 0;
    v19 = (struct s_14208b540_32 *)sub_144e2aa90(local_1c0);
    return (uint64_t)v19;
}
