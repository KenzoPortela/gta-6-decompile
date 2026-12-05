#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bd300.h"
#include "unsorted/140057970.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140b59e40.h"
#include "unsorted/1411bdee0.h"
#include "unsorted/1411bf250.h"
#include "unsorted/1411bf2e0.h"
#include "unsorted/1411bf390.h"
#include "unsorted/145647140.h"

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
    uint64_t v1, v7, v8, v12, v47, v52, v110;
    uint8_t v2, v10, v19, v24;
    uint32_t v3, v4, v6, v11, v21, v70, v84, v106, v107, v108, v109, v113;
    struct s_1411bd300_32 *v5;
    float v9, v32, v46, v51, v53, v54, v55, v57, v72, v96;
    int32_t v13, v20, v27, v33, v34;
    bool v14;
    uint128_t v15, v16, v17, v18, v22, v23, v25, v26, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v48, v49, v50, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    struct s_1411bd300_33 *v111;
    uint16_t v112;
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
    *(uint8_t *)&local_118[46] = a4;
    *(uint64_u *)&local_430[752] = a1;
    *(uint32_u *)&local_430[780] = a3;
    v3 = (a2 + 5) * a2;
    if (a3 != 0) {
        v4 = v3 + (uint32_t)((v1 << 1) + 4) * a3;
    } else {
        v4 = v3 << 1;
    }
    v5 = *(ptr_u *)&local_430[752];
    v5->f0x0_32 = v4 << 2;
    *(v256_u *)&local_4f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[190] = 0;
    sub_1411bf250(local_4f8, 0, 10);
    v5->f0x10_64 = sub_140b5afd0(local_4f8, *(uint16_u *)&local_4f8[128], 0, 0);
    v6 = v5->f0x0_32;
    v7 = *(uint16_u *)&local_4f8[134] * v6;
    *(uint64_u *)&local_430[680] = v7;
    __chkstk();
    v8 = (uint64_t)&local_5f8 - ((v7 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_430[688] = v8;
    local_5f8 = v8;
    sub_1411bf390(local_430, local_4f8, v6, &local_5f8);
    v9 = 1.0f / as_f32((uint32_t)as_u128(cosf(0.7853982f / (float)a2)));
    if (v2 != 0) {
        v9 = f32_fma(v9 * v9, 1.2f, -0.20000005f);
    }
    *(uint64_u *)&local_430[672] = v1;
    *(uint32_u *)&local_430[768] = -a2;
    v10 = v2;
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(uint32_u *)&local_430[780];
        v14 = v11 < 4;
        if (v14) {
            v15 = 0xbf800000;
        } else {
            v15 = 0x3f800000;
        }
        if (((uint8_t)v11 & 1) == 0) {
            v16 = 0xbf800000;
        } else {
            v16 = 0x3f800000;
        }
        if (((uint8_t)v11 & 2) == 0) {
            v17 = 0xbf800000;
        } else {
            v17 = 0x3f800000;
        }
        if ((uint8_t)v14 == (!f32_lessgreater(as_f32((uint32_t)v16), as_f32((uint32_t)v17)) & !f32_unordered(as_f32((uint32_t)v16), as_f32((uint32_t)v17)))) {
            *(uint128_t *)&local_430[696] = v_shuffle32x4(v15, v17, -1, 4, -1, -1);
            v18 = v_shuffle32x4(v16, v16, 0, -1, -1, 4);
        } else {
            *(uint128_t *)&local_430[696] = v_shuffle32x4(v16, v16, 0, -1, -1, 4);
            v18 = v_shuffle32x4(v15, v17, -1, 4, -1, -1);
        }
        v19 = (v13 > 0) & (v11 > 3);
        v10 = v19;
        *(uint128_t *)&local_430[712] = v18;
        *(uint32_u *)&local_430[772] = v11;
        v20 = v19 != 0 ? (uint32_t)v13 : (uint32_t)v1;
        if (v20 < 1) {
            v21 = v12;
        } else {
            v22 = v_shuffle32x4(v15, v15, -1, -1, 4, -1);
            v23 = v_fsub32x4(v22, *(uint128_u *)&local_430[696]);
            v24 = v19 & *(uint8_t *)&local_118[46];
            *(uint64_u *)&local_430[664] = (uint32_t)v20;
            *(uint8_t *)&local_118[47] = v19;
            v25 = v_fsub32x4(v22, *(uint128_u *)&local_430[712]);
            *(uint8_t *)&local_118[45] = v24;
            *(uint32_u *)&local_430[776] = v20 - 1;
            *(uint128_t *)&local_430[600] = v23;
            *(uint128_t *)&local_430[616] = v25;
            v26 = (uint128_t)as_u32(1.0f / (float)v20);
            *(uint128_t *)&local_430[648] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v27 = 0;
            do {
                if (*(uint8_t *)&local_118[45] != 0) {
                    if (v27 == 0) {
                        v28 = 0;
                    } else {
                        v29 = expf(insert128(xmm15, as_u32((float)v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
                        v28 = insert128(v29, as_u32(f32_fma(as_f32((uint32_t)v29), -2.0f, 1.0f)), 0, 32);
                    }
                    v30 = v_shuffle32x4(v28, 0x3f80000000000000, 0, 5, 6, 7);
                    if ((uint32_t)v27 != *(uint32_u *)&local_430[776]) {
                        v31 = expf(-1.0f - (float)v27);
                        v30 = v_shuffle32x4(v30, insert128(v31, as_u32(f32_fma(as_f32((uint32_t)v31), -2.0f, 1.0f)), 0, 32), 0, 4, 2, 3);
                    }
                } else {
                    v32 = (float)v27;
                    v30 = v_fmul32x4(v_shuffle32x4(insert128(xmm15, as_u32(v32), 0, 32), insert128(0x3f800000, as_u32(1.0f + v32), 0, 32), 0, 4, 2, 3), *(uint128_u *)&local_430[648]);
                }
                *(uint32_u *)&local_430[764] = v27;
                v33 = v10 != 0 ? 0 : v27;
                v34 = (uint32_t)v1 - v33;
                if ((int32_t)v1 <= v33) {
                    v21 = v12;
                } else {
                    v35 = *(uint128_t *)&local_430[600];
                    v36 = *(uint128_t *)&local_430[696];
                    v37 = (uint32_t)v30;
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
                    v40 = *(uint128_t *)&local_430[616];
                    *(uint8_t *)&local_118[44] = (v34 == 1) | v10;
                    v41 = v_fmuladd32x4(v39, v35, v36);
                    v42 = v_fmuladd32x4(v38, v35, v36);
                    v43 = *(uint128_t *)&local_430[712];
                    *(uint128_t *)&local_430[472] = v42;
                    v44 = v_fmuladd32x4(v40, v38, v43);
                    v45 = v_fmuladd32x4(v40, v39, v43);
                    *(float_u *)&local_118[40] = (float)v34;
                    *(uint64_u *)&local_430[728] = 0x3f3504f33f3504f3;
                    *(uint64_u *)&local_430[736] = 0x3f3504f33f3504f3;
                    *(uint128_t *)&local_430[504] = v_fsub32x4(v44, v42);
                    *(uint128_t *)&local_430[632] = v45;
                    *(uint128_t *)&local_430[488] = v41;
                    *(uint128_t *)&local_430[520] = v_fsub32x4(v45, v41);
                    v46 = as_f32((uint32_t)v44) * 10000.0f;
                    v47 = v33 + *(uint32_u *)&local_430[768];
                    *(uint64_u *)&local_430[784] = v47;
                    v48 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)&local_430[552] = insert128(v48, as_u32(f32_round_trunc(as_f32((uint32_t)v48) + v46) * 0.0001f), 0, 32);
                    v49 = v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                    v50 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                    v51 = 1.0f / *(float_u *)&local_118[40];
                    *(uint128_t *)&local_430[568] = v50;
                    *(uint128_t *)&local_430[584] = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
                    *(float_u *)&local_430[760] = 1.0f / (float)(v34 - 1);
                    *(float_u *)&local_118[40] = v51;
                    v52 = 0;
                    do {
                        v53 = (float)(int32_t)v52;
                        v54 = v53 * *(float_u *)&local_118[40];
                        if (*(uint8_t *)&local_118[44] != 0) {
                            v55 = v54;
                        } else {
                            v55 = v53 * *(float_u *)&local_430[760];
                        }
                        v56 = v_fmuladd32x4(*(uint128_t *)&local_430[504], v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), *(uint128_u *)&local_430[472]);
                        v57 = as_f32((uint32_t)v56) * 10000.0f;
                        v58 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), 0xbf000000, 0x3f000000);
                        v59 = v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                        v60 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v59, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v61 = v_shuffle32x4(v_shuffle32x4(xmm14, insert128(v58, as_u32(f32_round_trunc(as_f32((uint32_t)v58) + v57) * 0.0001f), 0, 32), 4, 5, 2, 3), v60, 0, 3, 4, 5);
                        v62 = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
                        v63 = v_shuffle32x4(v61, v61, 0, 2, 7, 5);
                        v64 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v63);
                        v65 = v_fmul32x4(v63, *(uint128_u *)&local_430[728]);
                        v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
                        v67 = v_fsub32x4(v66, v65);
                        v68 = v_fadd32x4(v65, v66);
                        v69 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
                        if ((uint32_t)v52 == 0) {
                            *(uint32_u *)local_118 = v69;
                            *(uint32_u *)&local_118[4] = v68;
                            *(uint32_u *)&local_118[8] = v62;
                            *(float_u *)&local_118[12] = v9;
                            sub_1411bdee0(local_430, v12, local_118);
                            v12 = (uint32_t)(v12 + 1);
                        }
                        v70 = v12 + 1;
                        v71 = v_fmuladd32x4(*(uint128_t *)&local_430[520], v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), *(uint128_u *)&local_430[488]);
                        v72 = as_f32((uint32_t)v71) * 10000.0f;
                        v73 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32), 0xbf000000, 0x3f000000);
                        v74 = v_fmul32x4(v_shuffle32x4(v71, v71, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                        *(uint32_u *)local_118 = v69;
                        *(uint32_u *)&local_118[4] = v68;
                        *(uint32_u *)&local_118[8] = v62;
                        *(float_u *)&local_118[12] = v9;
                        v75 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v74, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v76 = v_shuffle32x4(v_shuffle32x4(xmm6, insert128(v73, as_u32(f32_round_trunc(as_f32((uint32_t)v73) + v72) * 0.0001f), 0, 32), 4, 5, 2, 3), v75, 0, 3, 4, 5);
                        v77 = v_shuffle32x4(v76, v76, 0, 2, 7, 5);
                        v78 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v77);
                        v79 = v_fmul32x4(v77, *(uint128_u *)&local_430[728]);
                        v80 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
                        v81 = v_fsub32x4(v80, v79);
                        v82 = v_fadd32x4(v79, v80);
                        sub_1411bdee0(local_430, v12, local_118);
                        v83 = v_shuffle32x4(v82, v81, 0, 5, 2, 3);
                        v84 = v12 + 2;
                        *(uint64_u *)local_118 = v_shuffle32x4(v83, v83, 1, 0, 6, 7);
                        *(uint32_u *)&local_118[8] = (uint32_t)(v75 >> 32);
                        *(float_u *)&local_118[12] = v9;
                        sub_1411bdee0(local_430, v70, local_118);
                        if ((uint32_t)(v47 + v52) == -1) {
                            v85 = *(uint128_t *)&local_430[568];
                            v86 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_430[552], *(uint128_u *)&local_430[536], 0, 1, 6, 7), v85, 0, 3, 4, 5);
                            v87 = v_shuffle32x4(v86, v86, 0, 2, 7, 5);
                            v88 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v87);
                            v89 = v_fmul32x4(v87, *(uint128_u *)&local_430[728]);
                            v90 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
                            v91 = v_fsub32x4(v90, v89);
                            v92 = v_fadd32x4(v89, v90);
                            v93 = v_shuffle32x4(v92, v91, 0, 5, 2, 3);
                            v94 = v_shuffle32x4(v_shuffle32x4(v91, v92, 0, 4, 1, 5), v_shuffle32x4(v85, v92, 1, 1, 5, 5), 2, 1, 4, 6);
                            *(uint64_u *)local_118 = v_shuffle32x4(v93, v93, 1, 0, 6, 7);
                            *(uint32_u *)&local_118[8] = *(uint128_t *)&local_430[584];
                            *(float_u *)&local_118[12] = v9;
                            sub_1411bdee0(local_430, v84, local_118);
                            if (*(uint8_t *)&local_118[47] != 0) {
                                v95 = *(uint128_t *)&local_430[632];
                                v96 = as_f32((uint32_t)v95) * 10000.0f;
                                v97 = v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v98 = v_fmul32x4(v_shuffle32x4(v95, v95, 1, 2, 6, 7), u128(0x461c4000461c4000, 0x461c4000461c4000));
                                v99 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v98, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                                v100 = v_shuffle32x4(v_shuffle32x4(v94, insert128(v97, as_u32(f32_round_trunc(as_f32((uint32_t)v97) + v96) * 0.0001f), 0, 32), 4, 5, 2, 3), v99, 0, 3, 4, 5);
                                v101 = v_shuffle32x4(v100, v100, 0, 2, 7, 5);
                                v102 = v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v101);
                                v103 = v_fmul32x4(v101, *(uint128_u *)&local_430[728]);
                                v104 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
                                v105 = v_fadd32x4(v104, v103);
                                v94 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v104, v103), v105, 0, 4, 1, 5), v_shuffle32x4(v99, v105, 1, 1, 5, 5), 2, 1, 4, 6);
                            }
                            v47 = *(uint64_u *)&local_430[784];
                            *(uint64_u *)local_118 = v94;
                            v106 = v_shuffle64x2(v94, v94, 1, 2);
                            *(uint32_u *)&local_118[8] = v106;
                            *(float_u *)&local_118[12] = v9;
                            sub_1411bdee0(local_430, (uint32_t)(v12 + 3), local_118);
                            *(uint64_u *)local_118 = v94;
                            *(uint32_u *)&local_118[8] = v106;
                            *(uint128_t *)&local_430[536] = v94;
                            *(float_u *)&local_118[12] = v9;
                            sub_1411bdee0(local_430, (uint32_t)(v12 + 4), local_118);
                            v21 = (uint32_t)v12 + 5;
                            v10 = (uint8_t)(uint64_t)local_430;
                        } else {
                            v47 = *(uint64_u *)&local_430[784];
                            v21 = v84;
                            v10 = v70;
                        }
                        v107 = (uint32_t)v52 + 1;
                        xmm14 = v_shuffle32x4(v_shuffle32x4(v67, v68, 0, 4, 1, 5), v_shuffle32x4(v60, v68, 1, 1, 5, 5), 2, 1, 4, 6);
                        xmm6 = v_shuffle32x4(v_shuffle32x4(v81, v82, 0, 4, 1, 5), v_shuffle32x4(v75, v82, 1, 1, 5, 5), 2, 1, 4, 6);
                        v52 = v107;
                        v12 = v21;
                    } while ((uint32_t)v47 + v107 != 0);
                    xmm15 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
                }
                v1 = *(uint64_u *)&local_430[672];
                v10 = *(uint8_t *)&local_118[47];
                v108 = *(uint32_u *)&local_430[764] + 1;
                v27 = v108;
                v12 = v21;
            } while ((uint32_t)v27 != *(uint32_u *)&local_430[664]);
        }
        v109 = *(uint32_u *)&local_430[772];
        v11 = v109 + 1;
        v12 = v21;
    } while (v109 != 7);
    v110 = *(uint64_u *)&local_430[680];
    v111 = *(ptr_u *)&local_430[752];
    v112 = *(uint16_u *)&local_4f8[134];
    *(uint64_u *)local_118 = *(uint64_u *)&local_430[688];
    *(uint64_u *)&local_118[8] = v110;
    *(uint128_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[29] = 0;
    v113 = v111->f0x0_32;
    *(uint8_t *)(v8 - 8) = 0;
    *(uint32_u *)(v8 - 16) = 1;
    v111->f0x8_64 = sub_1411bf2e0(v113, v112, 0, local_118, __unset(stack_28), __unset(stack_30));
    return;
}
