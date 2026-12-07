#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f54060.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400c0070.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_143a80f70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144f54cc0.h"
#include "americas/src/sub_story/game/physics/physics_144f54cd0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144f54060(struct class_1465261c0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *r15;
    uint64_t rdi;
    void *v1, *v4, *v30, *v35, *v41, *v42, *v44, *v45, *v54, *v55, *v60, *v65, *v86, *v118;
    struct s_144f54060_32 *v2, *v3;
    uint128_t v5, v6, v7, v8, v9, v14, v17, v18, v22, v23, v24, v39, v47, v57, v59, v67, v69, v70, v71,
        v74, v76, v78, v81, v87, v88, v92, v97, v108, v109, v112, v113, v114, v116, v117, v121, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137;
    float v10, v11, v12, v15, v16, v73, v77, v91, v95, v98, v99, v103;
    uint32_t v13, v19, v25, v31, v33, v34, v40, v43, v48, v51, v53, v94, v96, v104, v110, v119, v122;
    int16_t v20, v21;
    uint64_t v26, v49, v56, v58, v61, v62, v63, v64, v66, v72, v79, v80, v85, v93, v100, v105, v106, v107,
        v111, v115, v120;
    uint8_t v27, v29, v82, v84, v89;
    bool v28, v75, v123;
    struct s_144f54060_33 *v32;
    int32_t v36, v46, v68, v90;
    struct s_144f54060_35 *v37;
    struct s_144f54060_36 *v38, *v124;
    struct s_144f54060_37 *v50;
    struct s_144f54060_38 *v52;
    struct s_144f54060_39 *v83;
    struct s_144f54060_40 *v101;
    struct s_144f54060_41 *v102;
    uint8_t local_2328[232];
    uint128_t local_2238;
    uint128_t local_2228;
    uint8_t local_2108[8224];

    __chkstk();
    *(ptr_u *)&local_2108[8216] = a2;
    *(uint8_t *)&local_2108[8208] = 0;
    *(uint32_u *)&local_2108[8192] = 0;
    *(uint16_u *)&local_2108[8209] = 0;
    v1 = (void *)a6;
    *(ptr_u *)&local_2328[48] = a3;
    *(ptr_u *)&local_2328[72] = a2;
    v2 = *(ptr_u *)((uint64_t)a2 + 0x1da6e8);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0xc_32 == 0 ? v2 : NULL;
    }
    v4 = *(ptr_u *)&local_2328[48];
    v5 = *(uint128_t *)v4;
    if (v1 == NULL) {
        v6 = v_shuffle32x4(v5, v5, 1, 2, 6, 7);
        v7 = v5;
    } else {
        v8 = (uint32_t)v5;
        v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(v1 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(v1 + 16), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)v1, *(uint128_u *)(v1 + 48))));
        *(uint128_t *)v4 = v7;
        v6 = v_shuffle32x4(v7, v7, 1, 2, 6, 7);
    }
    v9 = v_shuffle32x4(v6, v7, 0, 4, 2, 3);
    v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v11 = v10 + 1.0f;
    v12 = v10 + -1.0f;
    *(uint32_u *)&local_2328[60] = a4;
    *(ptr_u *)&local_2328[144] = v3;
    v13 = a4 & 8;
    v14 = v_fadd32x4(v9, u128(0xc0000000c0000000, 0xc0000000c0000000));
    v15 = f32_round_ceil(v12);
    v16 = f32_round_ceil(v11);
    v17 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
    v18 = v_fcmp_olt32x4(v14, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v17))));
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    v20 = (uint32_t)v17 - (v19 & 1);
    v21 = (uint16_t)(v17 >> 32) - (uint32_t)((uint8_t)v19 >> 1);
    v22 = v_fadd32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
    *(uint32_u *)&local_2328[104] = f32_to_i32_trunc(v15) - (v15 > v12);
    v23 = v_ftosi_rtz32x4(v_fround_rup32x4(v22));
    v24 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v23))), v22);
    v25 = movemask64x2(v_shuffle32x4(v24, v24, 0, 0, 5, 5));
    *(uint32_u *)&local_2328[128] = (uint16_t)(v23 >> 32) + (uint32_t)((uint8_t)v25 >> 1);
    *(uint32_u *)&local_2328[112] = (uint32_t)v23 + (v25 & 1);
    *(uint32_u *)&local_2328[156] = (v11 > v16) + f32_to_i32_trunc(v16);
    if (v3 == NULL) {
        *(uint32_u *)&local_2328[80] = 0;
        v26 = 0;
    } else {
        v27 = v3->f0xd1_8;
        *(uint32_u *)&local_2328[80] = 0;
        v26 = (rdi & 0xffffffffffffff00) | (v27 & 1);
    }
    *(uint32_u *)&local_2328[64] = v13;
    v28 = v13 != 0;
    sub_140004b40(&g_1491f9470);
    v29 = v28 | (uint8_t)v26;
    *(uint32_u *)&local_2328[68] = 0;
    v30 = (void *)a1 + 24;
    v31 = 2049;
    for (;;) {
        v32 = *(ptr_u *)v30;
        if (v32 != NULL) {
            v33 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
            r15 = (void *)sub_144f54cc0(v32, v33);
            v26 = v32->f0x680_64;
            if (((uint8_t)v26 & 1) != 0) {
                if (*(uint8_t *)(sub_144f54cd0(v32, v33) + 16) == 1 && ((v29 & 1) == 0 || (*(uint8_t *)(r15 + 12) & 4) == 0) && v21 < (int16_t)v32->f0x672_16 && v20 < (int16_t)v32->f0x676_16 && (int16_t)*(uint32_u *)&local_2328[104] < (int16_t)v32->f0x67a_16 && (int16_t)v32->f0x670_16 < (int16_t)*(uint32_u *)&local_2328[128] && (int16_t)v32->f0x674_16 < (int16_t)*(uint32_u *)&local_2328[112] && (int16_t)v32->f0x678_16 < (int16_t)*(uint32_u *)&local_2328[156]) {
                    if ((*(uint8_t *)&local_2328[60] & 2) != 0) {
                        v34 = (uint32_t)v26 & 2;
                        if (v34 != 0) {
                            v26 = v34;
                            goto L_b7;
                        }
                        v26 = v34;
                    }
                    if (!(v32->f0x524_f32 >= 0.0f)) {
                        v35 = r15 + 12;
                        *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
                        v36 = *(uint32_u *)&local_2328[80];
                        if (v36 == 32) {
                            v37 = *(ptr_u *)&local_2328[144];
                            v38 = *(ptr_u *)&local_2328[48];
                            v39 = *(uint32_u *)(v37 != NULL ? (uint64_t)v37 + 584 : (uint64_t)&g_14615ae90);
                            *(v256_u *)&local_2328[160] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                            *(v256_u *)&local_2328[192] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                            *(uint64_u *)&local_2328[224] = 0x3f8000003f800000;
                            v40 = 32;
                            goto L_b27;
                        }
                        *(ptr_u *)(local_2328 + ((int64_t)v36 << 3) + 280) = v32;
                        *(uint32_u *)&local_2328[80] = v36 + 1;
                        *(uint32_u *)&local_2328[68] = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                        goto continue_b8;
                    }
                }
            }
        L_b7:
            v41 = r15 + 12;
            *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfe;
            goto continue_b8;
        }
        if ((*(uint8_t *)&local_2328[68] & 1) == 0) {
            v42 = (void *)a6;
            v43 = (v26 & 0xffffffffffffff00) | 1;
            if (v42 == NULL) break;
            v44 = *(ptr_u *)&local_2328[48];
            goto L_b61;
        }
        v37 = *(ptr_u *)&local_2328[144];
        v38 = *(ptr_u *)&local_2328[48];
        v45 = (void *)a6;
        v39 = *(uint32_u *)(v37 != NULL ? (uint64_t)v37 + 584 : (uint64_t)&g_14615ae90);
        v46 = *(uint32_u *)&local_2328[80];
        *(v256_u *)&local_2328[160] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_2328[192] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(uint64_u *)&local_2328[224] = 0x3f8000003f800000;
        if (v46 < 1) goto L_b56;
        v40 = v46;
    L_b27:
        v47 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 0.1f), 0, 32);
        *(uint64_u *)&local_2328[104] = v40;
        v48 = 4;
        for (;;) {
            if (v48 == 0) break;
            *(uint32_u *)&local_2328[68] = v48;
            *(uint64_u *)&local_2328[80] = 0;
            v49 = 0;
            do {
                v50 = *(ptr_u *)(local_2328 + (v49 << 3) + 280);
                v51 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
                v52 = (struct s_144f54060_38 *)sub_144f54cc0(v50, v51);
                v53 = v52->f0xc_32;
                if (((uint8_t)v53 & 1) == 0) goto continue_b51;
                *(ptr_u *)&local_2328[112] = v52;
                v54 = (void *)sub_144f54cd0(v50, v51);
                v55 = v54 + 16;
                if (*(uint8_t *)v55 != 1) goto continue_b51;
                v56 = v50->f0x680_64;
                if ((v56 >> 34) & 1) {
                    v57 = v47;
                } else {
                    v57 = v39;
                }
                v58 = v56 & 0x1000;
                *(uint8_t *)&local_2328[128] = v58 == 0;
                if (*(int8_t *)&local_2328[60] <= -1 && v58 != 0) {
                    *(uint8_t *)&local_2328[128] = v50->f0x291_8 ^ 1;
                }
                v59 = *(uint128_t *)v38;
                v60 = (void *)v50 + 352;
                v61 = sub_1450539b0(*(uint64_u *)&local_2328[72], v50);
                v62 = v50->f0x290_8;
                v63 = v62 + 2;
                v64 = v62 + 1;
                v65 = v60;
                v66 = 0;
                v67 = 0x7f7fffff;
                v68 = 0xffffffff;
                for (;;) {
                    v69 = v_shuffle32x4(v_fmul32x4(v59, *(uint128_u *)v65), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v66 << 2;
                    v73 = (as_f32((uint32_t)v71) + *(float_u *)(v65 + 12) + *(float_u *)(v61 + v72)) * *(float_u *)(local_2328 + v72 + 160);
                    v74 = insert128(v71, as_u32(v73), 0, 32);
                    v75 = v62 == v66;
                    if (v75) {
                        v74 = insert128(v57, as_u32(as_f32((uint32_t)v57) + v73), 0, 32);
                    } else if (v64 == v66) {
                        v74 = insert128(v71, as_u32(v73 - *(float_u *)(*(uint64_u *)&local_2328[72] + 0x1df150)), 0, 32);
                        v37 = *(ptr_u *)&local_2328[144];
                    }
                    if (!(as_f32((uint32_t)v74) > 0.05f)) {
                        if (v66 >= v62) goto continue_b43;
                        v76 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v77 = f32_max_x86(as_f32((uint32_t)v76), as_f32((uint32_t)v74));
                        v78 = insert128(v76, as_u32(v77), 0, 32);
                        if (!(as_f32((uint32_t)v67) > v77)) goto continue_b43;
                        v67 = v78;
                        v68 = v66;
                        goto continue_b43;
                    }
                    if ((uint32_t)v63 != (uint32_t)v66 && !v75) break;
                    if (v62 == v66) {
                        if (as_f32((uint32_t)v57) > v50->f0x2c_f32 - as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2))) {
                            if (*(uint32_u *)&local_2328[64] == 0) break;
                            v79 = sub_1400c0070(v56, 1);
                            v38 = *(ptr_u *)&local_2328[48];
                            if ((uint8_t)v79 == 0) {
                                *(uint128_t *)v38 = v59;
                                r15 = v54;
                                goto continue_b51;
                            }
                            *(uint8_t *)v55 = 0;
                            *(uint128_t *)v38 = v59;
                            r15 = v54;
                            goto continue_b51;
                        }
                    }
                L_b44:
                    if (((*(uint8_t *)&local_2328[60] & 0x10) == 0 || ((uint8_t)((*(uint32_u *)&local_2328[60] & 0x40) >> 6) | *(uint8_t *)&local_2328[128]) == 0) && (v50->f0x68d_8 & 8) == 0) {
                        v80 = (int64_t)v68 << 4;
                        v81 = (uint128_t)as_u32(0.04f + f32_max_x86(as_f32((uint32_t)(v67 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v67)));
                        v59 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(v60 + v80), v59);
                        *(uint64_u *)&local_2328[80] = (v80 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    if (*(uint32_u *)&local_2328[64] == 0) {
                        v82 = *(uint8_t *)&local_2328[60] & 0x40;
                        *(uint32_u *)(*(uint64_u *)&local_2328[112] + 12) = v53 | 0x10;
                        if (v82 == 0) break;
                        if ((uint8_t)sub_1400c0070(v50->f0x680_64, 0) == 0) break;
                        *(uint8_t *)v55 = 0;
                        break;
                    }
                    v83 = *(ptr_u *)&local_2328[112];
                    v83->f0xc_32 = v53 | 8;
                    v84 = *(uint32_u *)&local_2328[60];
                    if ((v84 & 0x40) != 0) {
                        if ((uint8_t)sub_1400c0070(v50->f0x680_64, 1) != 0) {
                            *(uint8_t *)v55 = 0;
                        }
                    }
                    if ((v84 & 0x20) == 0) break;
                    v85 = v68;
                    v83->f0xc_32 = (v83->f0xc_32 & 0xfffff87f) | (((uint32_t)v68 & 0xf) << 7);
                    v86 = v60 + (v85 << 4);
                    v87 = v_shuffle32x4(v_fmul32x4(v59, *(uint128_u *)v86), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v83->f0x10_f32 = 0.02f - (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) + *(float_u *)(v86 + 12) + *(float_u *)(v61 + (v85 << 2)));
                    if (v37 == NULL) break;
                    v37->f0x6550_8 = v37->f0x6550_8 | 0x80;
                    break;
                continue_b43:
                    v66 = v66 + 1;
                    if (v63 == v66) goto L_b44;
                    v65 = v65 + 16;
                }
                v38 = *(ptr_u *)&local_2328[48];
                *(uint128_t *)v38 = v59;
                r15 = v54;
            continue_b51:
                v49 = v49 + 1;
            } while (v49 != *(uint64_u *)&local_2328[104]);
            v89 = *(uint8_t *)&local_2328[80];
            v90 = *(uint32_u *)&local_2328[68] - ((uint32_t)v89 & 1);
            v45 = (void *)a6;
            if ((v89 & 1) == 0) {
                if (v90 < 1) break;
                goto L_b56;
            }
            v48 = v90;
        }
        v91 = v38->f0x8_f32;
        v92 = v38->f0x0_64;
        v93 = *(uint64_u *)&g_146df5b88;
        v94 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
        *(uint64_u *)&local_2328[112] = 0xbf000000;
        *(uint64_u *)&local_2328[120] = 0;
        *(uint128_t *)&local_2328[80] = v92;
        *(uint64_u *)&local_2328[128] = 0x3f000000;
        *(uint64_u *)&local_2328[136] = 0;
        v95 = v91;
        v96 = 8;
        for (;;) {
            v97 = *(uint128_t *)v38;
            v98 = v95 + -1.5f;
            v99 = v95 + 1.5f;
            v100 = 0;
            r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
            for (;;) {
                v101 = *(ptr_u *)(local_2328 + (v100 << 3) + 280);
                v102 = (struct s_144f54060_41 *)sub_144f54cc0(v101, v94);
                if ((float)(int32_t)(int16_t)v101->f0x670_16 > as_f32((uint32_t)v92)) goto continue_b92;
                v103 = as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3));
                if ((float)(int32_t)(int16_t)v101->f0x674_16 > v103) goto continue_b92;
                if ((float)(int32_t)(int16_t)v101->f0x678_16 > v91) goto continue_b92;
                if (as_f32((uint32_t)v92) > (float)(int32_t)(int16_t)v101->f0x672_16) goto continue_b92;
                if (v103 > (float)(int32_t)(int16_t)v101->f0x676_16) goto continue_b92;
                if (v91 > (float)(int32_t)(int16_t)v101->f0x67a_16) goto continue_b92;
                if (v101->f0x3c_f32 > v99 || v98 > v101->f0x2c_f32) goto continue_b92;
                v104 = v102->f0xc_32;
                if ((*(uint32_u *)&local_2328[64] & v104) != 0 || (*(uint32_u *)&local_2328[64] == 0 && (v104 & 0x10) != 0)) goto continue_b92;
                v37 = (void *)v101 + 352;
                v105 = sub_1450539b0(*(uint64_u *)&local_2328[72], v101);
                v106 = (uint64_t)v101->f0x290_8 + 2;
                v107 = 0;
                for (;;) {
                    v108 = v_shuffle32x4(v_fmul32x4(v97, *(uint128_u *)v37), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) + v37->f0xc_f32 + *(float_u *)(v105 + (v107 << 2)) > 0.0f) break;
                    goto continue_144f54a2f;
                L_b94:
                    v110 = v96 - 1;
                    if (((v96 != 0) & *(uint8_t *)&local_2328[60]) == 0) goto break_b96;
                    goto break_144f54a6a;
                continue_144f54a2f:
                    v107 = v107 + 1;
                    v37 = (void *)v37 + 16;
                    if (v106 == v107) goto L_b94;
                }
                if ((uint32_t)v106 == (uint32_t)v107) goto L_b94;
            continue_b92:
                v100 = v100 + 1;
                v111 = *(uint64_u *)&local_2328[104];
                r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(v100 < v111));
                if (v100 == v111) goto break_b96;
            }
        break_144f54a6a:
            v112 = *(uint128_t *)&local_2328[128];
            v113 = *(uint32_u *)&local_2328[112];
            v38 = *(ptr_u *)&local_2328[48];
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)&local_2328[80]);
            v115 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
            v93 = (uint64_t)(uint32_t)v115 * 0x5cdcfaa7 + (v115 >> 32);
            v116 = (uint128_t)as_u32(as_f32((uint32_t)v112) * 6.103702e-5f);
            *(uint64_u *)&g_146df5b88 = v93;
            v92 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v93, (uint16_t)v115, 16, 16) & 0x7fff7fff7fff7fff)), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v114);
            v38->f0x0_64 = v92;
            v117 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)(as_f32((uint32_t)v112) < 3.0f), 0, 32), insert128(v112, as_u32(as_f32((uint32_t)v112) + 0.5f), 0, 32), v112);
            *(uint128_t *)&local_2328[128] = v117;
            *(uint128_t *)&local_2328[112] = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = as_f32((uint32_t)v_shuffle64x2(v97, v97, 1, 2));
            v96 = v110;
        }
    break_b96:
        if ((*(uint8_t *)&local_2328[60] & 4) != 0) {
            v118 = *(ptr_u *)&local_2328[72];
            v119 = *(uint32_u *)((uint64_t)v118 + 0x1df0c0);
            v120 = *(uint64_u *)((uint64_t)v118 + 0x1df0b8);
            v121 = *(uint128_t *)*(uint64_u *)&local_2328[48];
            v122 = a5;
            local_2238 = v5;
            local_2228 = v121;
            v123 = ((~(uint8_t)sub_143a80f70(local_2108, &local_2238, &local_2228, v120, v119, v122) | (uint8_t)(uint64_t)r15) & 1) == 0;
        } else {
            v123 = ((uint8_t)(uint64_t)r15 & 1) == 0;
        }
        v45 = (void *)a6;
        if (v123) {
            v38 = *(ptr_u *)&local_2328[48];
            goto L_b56;
        }
        v124 = *(ptr_u *)&local_2328[48];
        v43 = 0;
        *(uint128_t *)v124 = v5;
        break;
    continue_b8:
        if (v31 == 1) {
            v43 = (v26 & 0xffffffffffffff00) | 1;
            if (a6 == 0) break;
            v44 = *(ptr_u *)&local_2328[48];
            v42 = (void *)a6;
            goto L_b61;
        }
        v30 = (void *)v32 + 1320;
        v31 = v31 - 1;
    }
    sub_144d9dab0(&g_1491f9470);
    return v43;
L_b56:
    if (v45 == NULL) {
        v43 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1491f9470);
        return v43;
    }
    v125 = v_fsub32x4(*(uint128_t *)v38, *(uint128_u *)(v45 + 48));
    v126 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)v45), 0, 0, 1, 2, 7);
    v127 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v45 + 16)), 0, 0, 1, 2, 7);
    v128 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v45 + 32)), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7));
    v131 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
    v43 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
    *(uint128_t *)v38 = v131;
    sub_144d9dab0(&g_1491f9470);
    return v43;
L_b61:
    v132 = v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)(v42 + 48));
    v133 = v_shuffle32x4(v_fmul32x4(v132, *(uint128_u *)v42), 0, 0, 1, 2, 7);
    v134 = v_shuffle32x4(v_fmul32x4(v132, *(uint128_u *)(v42 + 16)), 0, 0, 1, 2, 7);
    v135 = v_shuffle32x4(v_fmul32x4(v132, *(uint128_u *)(v42 + 32)), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v134, 0, 2, 4, 6), v_shuffle32x4(v135, v134, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v133, v134, 0, 2, 4, 6), v_shuffle32x4(v133, v134, 1, 3, 5, 7));
    *(uint128_t *)v44 = v_fadd32x4(v_shuffle32x4(v137, v136, 0, 2, 4, 6), v_shuffle32x4(v137, v136, 1, 3, 5, 7));
    sub_144d9dab0(&g_1491f9470);
    return v43;
}
