#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bd300.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/audio/audio_1411bdee0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1411bd300(uint64_t a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v8, v9, v10, v13, v50, v55, v117;
    uint8_t v2, v3, v22, v27;
    uint32_t v4, v5, v7, v12, v24, v73, v74, v75, v89, v111, v112, v113, v114, v115, v116, v120;
    struct s_1411bd300_32 *v6;
    float v11, v35, v49, v54, v56, v57, v58, v60, v77, v101;
    int32_t v14, v23, v30, v36, v37;
    bool v15, v16, v17;
    uint128_t v18, v19, v20, v21, v25, v26, v28, v29, v31, v32, v33, v34, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v51, v52, v53, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110;
    struct s_1411bd300_33 *v118;
    uint16_t v119;
    uint64_t local_5f8;
    uint8_t local_4f8[198];
    uint8_t local_430[792];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint32_t)a2;
    v2 = a5;
    v3 = v2;
    *(uint8_t *)&local_118[46] = a4;
    *(uint64_u *)&local_430[752] = a1;
    *(uint32_u *)&local_430[780] = a3;
    v4 = (a2 + 5) * a2;
    if (a3 != 0) {
        v5 = v4 + (uint32_t)((v1 << 1) + 4) * a3;
    } else {
        v5 = v4 << 1;
    }
    v6 = *(ptr_u *)&local_430[752];
    v6->f0x0_32 = v5 << 2;
    *(v256_u *)&local_4f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[190] = 0;
    sub_1411bf250(local_4f8, 0, 10);
    v6->f0x10_64 = sub_140b5afd0(local_4f8, *(uint16_u *)&local_4f8[128], 0, 0);
    v7 = v6->f0x0_32;
    v8 = *(uint16_u *)&local_4f8[134] * v7;
    *(uint64_u *)&local_430[680] = v8;
    v9 = (v8 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)&local_5f8 - v9;
    *(uint64_u *)&local_430[688] = v10;
    local_5f8 = v10;
    sub_1411bf390(local_430, local_4f8, v7, &local_5f8);
    v11 = 1.0f / as_f32((uint32_t)as_u128(cosf(0.7853982f / (float)a2)));
    if (v2 != 0) {
        v11 = f32_fma(v11 * v11, 1.2f, -0.20000005f);
    }
    *(uint64_u *)&local_430[672] = v1;
    *(uint32_u *)&local_430[768] = -a2;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(uint32_u *)&local_430[780];
        v15 = v14 > 0;
        v16 = v12 > 3;
        v17 = v12 < 4;
        if (v17) {
            v18 = 0xbf800000;
        } else {
            v18 = 0x3f800000;
        }
        if (((uint8_t)v12 & 1) == 0) {
            v19 = 0xbf800000;
        } else {
            v19 = 0x3f800000;
        }
        if (((uint8_t)v12 & 2) == 0) {
            v20 = 0xbf800000;
        } else {
            v20 = 0x3f800000;
        }
        if ((uint8_t)v17 == (!f32_lessgreater(as_f32((uint32_t)v19), as_f32((uint32_t)v20)) & !f32_unordered(as_f32((uint32_t)v19), as_f32((uint32_t)v20)))) {
            *(uint128_t *)&local_430[696] = v_shuffle32x4(v18, v20, -1, 4, -1, -1);
            v21 = v_shuffle32x4(v19, v19, 0, -1, -1, 4);
        } else {
            *(uint128_t *)&local_430[696] = v_shuffle32x4(v19, v19, 0, -1, -1, 4);
            v21 = v_shuffle32x4(v18, v20, -1, 4, -1, -1);
        }
        v22 = v15 & v16;
        v3 = v22;
        *(uint128_t *)&local_430[712] = v21;
        *(uint32_u *)&local_430[772] = v12;
        v23 = v22 != 0 ? (uint32_t)v14 : (uint32_t)v1;
        if (v23 < 1) {
            v24 = v13;
        } else {
            v25 = v_shuffle32x4(v18, v18, -1, -1, 4, -1);
            v26 = v_fsub32x4(v25, *(uint128_u *)&local_430[696]);
            v27 = v22 & *(uint8_t *)&local_118[46];
            *(uint64_u *)&local_430[664] = (uint32_t)v23;
            *(uint8_t *)&local_118[47] = v22;
            v28 = v_fsub32x4(v25, *(uint128_u *)&local_430[712]);
            *(uint8_t *)&local_118[45] = v27;
            *(uint32_u *)&local_430[776] = v23 - 1;
            *(uint128_t *)&local_430[600] = v26;
            *(uint128_t *)&local_430[616] = v28;
            v29 = (uint128_t)as_u32(1.0f / (float)v23);
            *(uint128_t *)&local_430[648] = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v30 = 0;
            do {
                if (*(uint8_t *)&local_118[45] != 0) {
                    if (v30 == 0) {
                        v31 = 0;
                    } else {
                        v32 = expf(insert128(xmm15, as_u32((float)v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = insert128(v32, as_u32(f32_fma(as_f32((uint32_t)v32), -2.0f, 1.0f)), 0, 32);
                    }
                    v33 = v_shuffle32x4(v31, 0x3f80000000000000, 0, 5, 6, 7);
                    if ((uint32_t)v30 != *(uint32_u *)&local_430[776]) {
                        v34 = expf(-1.0f - (float)v30);
                        v33 = v_shuffle32x4(v33, insert128(v34, as_u32(f32_fma(as_f32((uint32_t)v34), -2.0f, 1.0f)), 0, 32), 0, 4, 2, 3);
                    }
                } else {
                    v35 = (float)v30;
                    v33 = v_fmul32x4(v_shuffle32x4(insert128(xmm15, as_u32(v35), 0, 32), insert128(0x3f800000, as_u32(1.0f + v35), 0, 32), 0, 4, 2, 3), *(uint128_u *)&local_430[648]);
                }
                *(uint32_u *)&local_430[764] = v30;
                v36 = v3 != 0 ? 0 : v30;
                v37 = (uint32_t)v1 - v36;
                if ((int32_t)v1 <= v36) {
                    v24 = v13;
                } else {
                    v38 = *(uint128_t *)&local_430[600];
                    v39 = *(uint128_t *)&local_430[696];
                    v40 = (uint32_t)v33;
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                    v43 = *(uint128_t *)&local_430[616];
                    *(uint8_t *)&local_118[44] = (v37 == 1) | v3;
                    v44 = v_fmuladd32x4(v42, v38, v39);
                    v45 = v_fmuladd32x4(v41, v38, v39);
                    v46 = *(uint128_t *)&local_430[712];
                    *(uint128_t *)&local_430[472] = v45;
                    v47 = v_fmuladd32x4(v43, v41, v46);
                    v48 = v_fmuladd32x4(v43, v42, v46);
                    *(float_u *)&local_118[40] = (float)v37;
                    *(uint64_u *)&local_430[728] = 0x3f3504f33f3504f3;
                    *(uint64_u *)&local_430[736] = 0x3f3504f33f3504f3;
                    *(uint128_t *)&local_430[504] = v_fsub32x4(v47, v45);
                    *(uint128_t *)&local_430[632] = v48;
                    *(uint128_t *)&local_430[488] = v44;
                    *(uint128_t *)&local_430[520] = v_fsub32x4(v48, v44);
                    v49 = as_f32((uint32_t)v47) * 10000.0f;
                    v50 = v36 + *(uint32_u *)&local_430[768];
                    *(uint64_u *)&local_430[784] = v50;
                    v51 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)&local_430[552] = insert128(v51, as_u32(f32_round_trunc(as_f32((uint32_t)v51) + v49) * 0.0001f), 0, 32);
                    v52 = v_fmul32x4(v_shuffle32x4(v47, v47, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                    v53 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v52, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                    v54 = 1.0f / *(float_u *)&local_118[40];
                    *(uint128_t *)&local_430[568] = v53;
                    *(uint128_t *)&local_430[584] = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                    *(float_u *)&local_430[760] = 1.0f / (float)(v37 - 1);
                    *(float_u *)&local_118[40] = v54;
                    v55 = 0;
                    do {
                        v56 = (float)(int32_t)v55;
                        v57 = v56 * *(float_u *)&local_118[40];
                        if (*(uint8_t *)&local_118[44] != 0) {
                            v58 = v57;
                        } else {
                            v58 = v56 * *(float_u *)&local_430[760];
                        }
                        v59 = v_fmuladd32x4(*(uint128_t *)&local_430[504], v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), *(uint128_u *)&local_430[472]);
                        v60 = as_f32((uint32_t)v59) * 10000.0f;
                        v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32), 0xbf000000, 0x3f000000);
                        v62 = v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                        v63 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v64 = v_shuffle32x4(v_shuffle32x4(xmm14, insert128(v61, as_u32(f32_round_trunc(as_f32((uint32_t)v61) + v60) * 0.0001f), 0, 32), 4, 5, 2, 3), v63, 0, 3, 4, 5);
                        v65 = v_shuffle32x4(v63, v63, 1, 1, 3, 3);
                        v66 = v_shuffle32x4(v64, v64, 0, 2, 7, 5);
                        v67 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v66);
                        v68 = v_fmul32x4(v66, *(uint128_u *)&local_430[728]);
                        v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
                        v70 = v_fsub32x4(v69, v68);
                        v71 = v_fadd32x4(v68, v69);
                        v72 = v_shuffle32x4(v70, v70, 1, 1, 3, 3);
                        if ((uint32_t)v55 == 0) {
                            *(uint32_u *)local_118 = v72;
                            *(uint32_u *)&local_118[4] = v71;
                            *(uint32_u *)&local_118[8] = v65;
                            v73 = v13 + 1;
                            *(float_u *)&local_118[12] = v11;
                            sub_1411bdee0(local_430, v13, local_118);
                            v13 = v73;
                        }
                        v74 = v50 + v55;
                        v75 = v13 + 1;
                        v76 = v_fmuladd32x4(*(uint128_t *)&local_430[520], v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), *(uint128_u *)&local_430[488]);
                        v77 = as_f32((uint32_t)v76) * 10000.0f;
                        v78 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32), 0xbf000000, 0x3f000000);
                        v79 = v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                        *(uint32_u *)local_118 = v72;
                        *(uint32_u *)&local_118[4] = v71;
                        *(uint32_u *)&local_118[8] = v65;
                        *(float_u *)&local_118[12] = v11;
                        v80 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v79, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v81 = v_shuffle32x4(v_shuffle32x4(xmm6, insert128(v78, as_u32(f32_round_trunc(as_f32((uint32_t)v78) + v77) * 0.0001f), 0, 32), 4, 5, 2, 3), v80, 0, 3, 4, 5);
                        v82 = v_shuffle32x4(v81, v81, 0, 2, 7, 5);
                        v83 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v82);
                        v84 = v_fmul32x4(v82, *(uint128_u *)&local_430[728]);
                        v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
                        v86 = v_fsub32x4(v85, v84);
                        v87 = v_fadd32x4(v84, v85);
                        sub_1411bdee0(local_430, v13, local_118);
                        v88 = v_shuffle32x4(v87, v86, 0, 5, 2, 3);
                        v89 = v13 + 2;
                        *(uint64_u *)local_118 = v_shuffle32x4(v88, v88, 1, 0, 6, 7);
                        *(uint32_u *)&local_118[8] = (uint32_t)(v80 >> 32);
                        *(float_u *)&local_118[12] = v11;
                        sub_1411bdee0(local_430, v75, local_118);
                        if (v74 == -1) {
                            v90 = *(uint128_t *)&local_430[568];
                            v91 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_430[552], *(uint128_u *)&local_430[536], 0, 1, 6, 7), v90, 0, 3, 4, 5);
                            v92 = v_shuffle32x4(v91, v91, 0, 2, 7, 5);
                            v93 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v92);
                            v94 = v_fmul32x4(v92, *(uint128_u *)&local_430[728]);
                            v95 = v_shuffle32x4(v93, v93, 1, 0, 7, 7);
                            v96 = v_fsub32x4(v95, v94);
                            v97 = v_fadd32x4(v94, v95);
                            v98 = v_shuffle32x4(v97, v96, 0, 5, 2, 3);
                            v99 = v_shuffle32x4(v_shuffle32x4(v96, v97, 0, 4, 1, 5), v_shuffle32x4(v90, v97, 1, 1, 5, 5), 2, 1, 4, 6);
                            *(uint64_u *)local_118 = v_shuffle32x4(v98, v98, 1, 0, 6, 7);
                            *(uint32_u *)&local_118[8] = *(uint128_t *)&local_430[584];
                            *(float_u *)&local_118[12] = v11;
                            sub_1411bdee0(local_430, v89, local_118);
                            if (*(uint8_t *)&local_118[47] != 0) {
                                v100 = *(uint128_t *)&local_430[632];
                                v101 = as_f32((uint32_t)v100) * 10000.0f;
                                v102 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v103 = v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                                v104 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v103, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                                v105 = v_shuffle32x4(v_shuffle32x4(v99, insert128(v102, as_u32(f32_round_trunc(as_f32((uint32_t)v102) + v101) * 0.0001f), 0, 32), 4, 5, 2, 3), v104, 0, 3, 4, 5);
                                v106 = v_shuffle32x4(v105, v105, 0, 2, 7, 5);
                                v107 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v106);
                                v108 = v_fmul32x4(v106, *(uint128_u *)&local_430[728]);
                                v109 = v_shuffle32x4(v107, v107, 1, 0, 7, 7);
                                v110 = v_fadd32x4(v109, v108);
                                v99 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v109, v108), v110, 0, 4, 1, 5), v_shuffle32x4(v104, v110, 1, 1, 5, 5), 2, 1, 4, 6);
                            }
                            v50 = *(uint64_u *)&local_430[784];
                            v111 = v13 + 4;
                            *(uint64_u *)local_118 = v99;
                            v112 = v_shuffle64x2(v99, v99, 1, 2);
                            *(uint32_u *)&local_118[8] = v112;
                            *(float_u *)&local_118[12] = v11;
                            sub_1411bdee0(local_430, (uint32_t)(v13 + 3), local_118);
                            *(uint64_u *)local_118 = v99;
                            *(uint32_u *)&local_118[8] = v112;
                            v113 = (uint32_t)v13 + 5;
                            *(uint128_t *)&local_430[536] = v99;
                            *(float_u *)&local_118[12] = v11;
                            sub_1411bdee0(local_430, v111, local_118);
                            v24 = v113;
                            v3 = (uint8_t)(uint64_t)local_430;
                        } else {
                            v50 = *(uint64_u *)&local_430[784];
                            v24 = v89;
                            v3 = v75;
                        }
                        v114 = (uint32_t)v55 + 1;
                        xmm14 = v_shuffle32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v63, v71, 1, 1, 5, 5), 2, 1, 4, 6);
                        xmm6 = v_shuffle32x4(v_shuffle32x4(v86, v87, 0, 4, 1, 5), v_shuffle32x4(v80, v87, 1, 1, 5, 5), 2, 1, 4, 6);
                        v55 = v114;
                        v13 = v24;
                    } while ((uint32_t)v50 + v114 != 0);
                    xmm15 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
                }
                v1 = *(uint64_u *)&local_430[672];
                v3 = *(uint8_t *)&local_118[47];
                v115 = *(uint32_u *)&local_430[764] + 1;
                v30 = v115;
                v13 = v24;
            } while ((uint32_t)v30 != *(uint32_u *)&local_430[664]);
        }
        v116 = *(uint32_u *)&local_430[772];
        v12 = v116 + 1;
        v13 = v24;
    } while (v116 != 7);
    v117 = *(uint64_u *)&local_430[680];
    v118 = *(ptr_u *)&local_430[752];
    v119 = *(uint16_u *)&local_4f8[134];
    *(uint64_u *)local_118 = *(uint64_u *)&local_430[688];
    *(uint64_u *)&local_118[8] = v117;
    *(uint128_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[29] = 0;
    v120 = v118->f0x0_32;
    *(uint8_t *)(v10 - 8) = 0;
    *(uint32_u *)(v10 - 16) = 1;
    v118->f0x8_64 = sub_1411bf2e0(v120, v119, 0, local_118, __unset(stack_28), __unset(stack_30));
    return;
}
