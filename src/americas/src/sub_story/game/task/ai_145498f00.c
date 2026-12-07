#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145498f00.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"
#include "americas/src/sub_story/game/network/network_1455c3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1456f7540.h"

int32_t sub_145498f00(struct s_145498f00_0 *a1)
{
    struct s_145498f00_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v20, v21, v22, v28, v29, v31, v32, v46, v52, v53, v62, v63, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v114, v116, v117, v118, v125, v130, v132, v136;
    float v7, v8, v9, v10, v24, v45, v58;
    bool v11, v12;
    struct s_145498f00_33 *v13;
    uint64_t v14, v15, v16, v17, v18, v35, v48, v57, v64, v96, v100, v102, v103, v104, v105, v108, v113,
        v119, v120, v121, v122, v124, v126, v127, v128, v129, v133, v135, v138;
    struct s_145499c20_1 *v19;
    void *v23, *v26, *v27, *v39, *v43, *v50, *v54, *v107, *v115;
    int32_t v25, v112, v137;
    uint32_t v30, v33, v34, v37, v40, v41, v42, v51, v55, v56, v99, v123, v131;
    int16_t v36;
    struct s_145498f00_35 *v38;
    struct s_145498f00_36 *v44;
    uint16_t v47, v49;
    struct s_145498f00_38 *v59, *v111, *v134;
    v256_t v60, v61, v89, v90, v91, v92, v93, v94, v95, v97, v98;
    uint8_t v101;
    struct s_145498f00_39 *v106;
    struct s_145498f00_40 *v109;
    struct s_144e9fea0_0 *v110;
    uint8_t local_928[88];
    uint8_t local_8c9[25];
    uint8_t local_8b0[12];
    uint8_t local_8a0[24];
    uint8_t local_888[48];
    uint8_t local_850[8];
    uint8_t local_848[32];
    uint64_t local_828;
    uint8_t local_820[40];
    uint8_t local_7f8[48];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint64_t local_750;
    uint128_t local_748;
    uint8_t local_730[56];
    uint128_t local_6f8;
    uint8_t local_4f8[524];
    uint8_t local_2ec[516];

    v1 = (struct s_145498f00_32 *)a1->f0x0_64;
    v2 = v1->f0xe0_64;
    v3 = *(uint128_t *)((void *)v1 + 208);
    *(uint16_u *)&local_8b0[8] = 0;
    v4 = v_shuffle32x4(v2, v2, 0, 0, 5, 4);
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fadd32x4(v4, v3);
    v7 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    v8 = f32_round_ceil(v7);
    v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v10 = f32_round_ceil(v9);
    v11 = v8 > v7;
    v12 = v9 > v10;
    v13 = (struct s_145498f00_33 *)sub_144d9c140(8, 0x10000);
    *(uint16_u *)&local_8b0[10] = 4096;
    *(ptr_u *)local_8b0 = v13;
    v14 = *(int32_u *)(a1->f0x0_64 + 40);
    *(uint32_u *)&local_2ec[512] = 0;
    *(uint64_u *)&local_8c9[9] = v14;
    sub_140873760(*(uint64_u *)(g_14a9e8898 + (v14 << 3)), local_2ec);
    *(uint64_u *)local_8a0 = 0;
    local_828 = 0;
    v15 = a1->f0x0_64 + 208;
    *(uint128_t *)local_7f8 = *(uint128_t *)v15;
    v16 = a1->f0x8_64;
    *(uint64_u *)local_730 = 0;
    local_750 = v16;
    *(uint64_u *)&local_730[8] = 0x40400000;
    *(uint16_u *)&local_730[16] = 256;
    *(uint64_u *)&local_730[20] = 0;
    *(uint32_u *)&local_730[28] = 0x41200000;
    *(uint64_u *)&local_730[32] = 0;
    *(uint8_t *)&local_730[40] = 1;
    *(uint64_u *)&local_730[41] = 0;
    *(uint64_u *)&local_730[48] = 0xffffffff00000000;
    local_748 = *(uint128_t *)v15;
    v17 = sub_14005c700(&local_750, &local_748, &local_828, local_8a0, local_7f8, local_730);
    *(ptr_u *)&local_928[80] = a1;
    if ((uint32_t)v17 != 0) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)local_8a0;
        if ((uint8_t)sub_145499c20(local_828, v19, a1->f0x0_64) != 0) {
            v20 = v_fsub32x4(*(uint128_t *)local_7f8, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_928[80] + 208));
            *(uint16_u *)&local_8b0[8] = 1;
            v13->f0x0_64 = (uint64_t)v19;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v13->f0x8_32 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v18 = 1;
        } else {
            v18 = 0;
        }
    }
    v23 = *(ptr_u *)&local_928[80];
    *(ptr_u *)&local_8c9[1] = v13;
    v24 = *(float_u *)(*(uint64_u *)v23 + 240);
    v25 = *(uint32_u *)&local_2ec[512];
    *(uint64_u *)&local_848[16] = v25;
    if (v25 < 1) {
        v26 = *(ptr_u *)&local_8c9[1];
        *(uint16_u *)&local_928[78] = 4096;
    } else {
        v27 = *(ptr_u *)local_8a0;
        *(uint16_u *)&local_928[78] = 4096;
        v28 = v_ftosi_rtz32x4(v_fround_rup32x4(v5));
        v29 = v_ftosi_rtz32x4(v_fround_rup32x4(v6));
        v30 = v12 + f32_to_i32_trunc(v10);
        *(uint32_u *)&local_8a0[20] = f32_to_i32_trunc(v8) - v11;
        *(uint32_u *)&local_8a0[16] = v30;
        v31 = v_fcmp_olt32x4(v5, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v28))));
        v32 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v29))), v6);
        v33 = movemask64x2(v_shuffle32x4(v31, v31, 0, 0, 5, 5));
        v34 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 5, 5));
        *(uint32_u *)&local_820[8] = (uint32_t)v28 - (v33 & 1);
        *(uint32_u *)&local_7f8[16] = (uint16_t)(v28 >> 32) - (uint32_t)((uint8_t)v33 >> 1);
        *(uint32_u *)&local_8c9[17] = (uint16_t)(v29 >> 32) + (uint32_t)((uint8_t)v34 >> 1);
        *(uint32_u *)&local_888[16] = (uint32_t)v29 + (v34 & 1);
        *(uint32_u *)&local_8a0[12] = (uint8_t)(v_fcmp_olt32x4(v6, v5) >> 32);
        v35 = 0;
        v36 = v30;
        while ((uint16_t)v18 < *(uint16_u *)&local_928[78]) {
            v37 = *(uint32_u *)(local_928 + (v35 << 2) + 1596);
            *(uint64_u *)&local_848[24] = v35;
            if (v37 != -1) {
                sub_1456f7540(v37, local_820, local_850);
                if ((((*(float_u *)local_820 > as_f32((uint32_t)v6)) | (uint8_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_850, v5) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_850[4], v_shuffle32x4(v5, v5, 1, 1, 3, 3))) | *(uint8_t *)&local_8a0[12]) & 1) == 0) {
                    v38 = (struct s_145498f00_35 *)sub_144f0eb80(v37, *(uint64_u *)&local_8c9[9]);
                    if (v38 != NULL) {
                        v39 = *(ptr_u *)&local_928[80];
                        if (v38->f0xc4_32 != 0) {
                            v40 = *(uint32_u *)(*(uint64_u *)v39 + 416) + 1;
                            v41 = 0;
                            do {
                                if ((uint8_t)sub_145053980(*(uint64_u *)v39) != 0) {
                                    v42 = 0;
                                    goto L_b57;
                                }
                                v43 = (void *)((uint64_t)(v41 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v38->f0x98_64 + 16) + ((v41 / 372) << 4)));
                                v39 = *(ptr_u *)&local_928[80];
                                if (v43 == v27 || *(int16_u *)(v43 + 12) >= (int16_t)*(uint32_u *)&local_888[16] || *(int16_u *)(v43 + 16) >= (int16_t)*(uint32_u *)&local_8c9[17] || *(int16_u *)(v43 + 20) >= v36 || (int16_t)*(uint32_u *)&local_820[8] >= *(int16_u *)(v43 + 14) || (int16_t)*(uint32_u *)&local_7f8[16] >= *(int16_u *)(v43 + 18) || (int16_t)*(uint32_u *)&local_8a0[20] >= *(int16_u *)(v43 + 22)) goto continue_b21;
                                if ((uint8_t)sub_145499c20(v38, v43, *(uint64_u *)v39) != 0) {
                                    v39 = *(ptr_u *)&local_928[80];
                                    v44 = *(ptr_u *)v39;
                                    v45 = v44->f0xe0_f32;
                                    if (v45 != 0.0f) {
                                        sub_144e9fea0(v38, v43, &local_6f8);
                                        v44 = *(ptr_u *)v39;
                                    } else {
                                        local_6f8 = *(uint128_t *)((void *)v44 + 208);
                                    }
                                    v36 = *(uint32_u *)&local_8a0[16];
                                    v46 = v_fsub32x4(local_6f8, *(uint128_u *)((void *)v44 + 208));
                                    if ((uint16_t)v18 == *(uint16_u *)&local_928[78]) {
                                        v47 = *(uint16_u *)&local_928[78];
                                        sub_1432ae990(local_8b0, (uint64_t)v47 + 16, v47);
                                        v18 = *(uint16_u *)&local_8b0[8];
                                        v39 = *(ptr_u *)&local_928[80];
                                        v48 = *(uint64_u *)local_8b0;
                                        *(uint16_u *)&local_928[78] = *(uint16_u *)&local_8b0[10];
                                        *(uint64_u *)&local_8c9[1] = v48;
                                    }
                                    v49 = *(uint16_u *)&local_928[78];
                                    v50 = *(ptr_u *)&local_8c9[1];
                                    v51 = v18 + 1;
                                    *(uint16_u *)&local_8b0[8] = v51;
                                    v52 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                    v54 = v50 + ((uint32_t)(uint16_t)v18 << 4);
                                    *(ptr_u *)v54 = v43;
                                    *(uint32_u *)(v54 + 8) = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                    if ((uint16_t)v51 == v49) {
                                        v55 = v49;
                                        goto continue_b30;
                                    }
                                    v18 = v51;
                                } else {
                                    v39 = *(ptr_u *)&local_928[80];
                                }
                            continue_b21:
                                v56 = v41 + v40;
                                v41 = v56;
                            } while (v41 < v38->f0xc4_32);
                            v55 = v18;
                            goto continue_b30;
                        }
                    }
                }
            }
            v55 = v18;
        continue_b30:
            v35 = *(uint64_u *)&local_848[24] + 1;
            if (v35 == *(uint64_u *)&local_848[16]) {
                v18 = *(uint16_u *)&local_8b0[8];
                v26 = *(ptr_u *)local_8b0;
                goto L_b32;
            }
            v18 = v55;
        }
        v18 = *(uint16_u *)&local_8b0[8];
        v26 = *(ptr_u *)local_8b0;
    }
L_b32:
    v57 = (uint16_t)v18;
    v58 = v24 * v24;
    *(uint64_u *)&local_8c9[17] = v57;
    qsort(v26, v57, 16, sub_1455c3ce0);
    v59 = *(ptr_u *)*(uint64_u *)&local_928[80];
    v60 = zext256_32(v59->f0xe8_32);
    *(v256_u *)&local_7f8[16] = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
    v61 = *(v256_t *)&g_1461768a0;
    v62 = trunc128_256(v61);
    v63 = extract128_256(v61, 128);
    v64 = 0;
    do {
        *(v256_u *)&local_888[16] = concat256_128(v63, v62);
        v65 = sinf(v63);
        v66 = v_shuffle32x4(v63, v63, 1, 1, 3, 3);
        v67 = v_shuffle32x4(v65, as_u128(sinf(v66)), 0, 4, 2, 3);
        v68 = v_shuffle64x2(v63, v63, 1, 2);
        v69 = v_shuffle32x4(v67, as_u128(sinf(v68)), 0, 1, 4, 3);
        v70 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
        v71 = v_shuffle32x4(v69, as_u128(sinf(v70)), 0, 1, 2, 4);
        v72 = sinf(trunc128_256(*(v256_u *)&local_888[16]));
        v73 = *(uint128_u *)&local_888[16];
        v74 = v_shuffle32x4(v73, v73, 1, 1, 3, 3);
        v75 = v_shuffle32x4(v72, as_u128(sinf(v74)), 0, 4, 2, 3);
        v76 = *(uint128_u *)&local_888[16];
        v77 = v_shuffle64x2(v76, v76, 1, 0);
        v78 = v_shuffle32x4(v75, as_u128(sinf(v77)), 0, 1, 4, 3);
        v79 = *(uint128_u *)&local_888[16];
        v80 = v_shuffle32x4(v79, v79, 3, 3, 3, 3);
        *(v256_u *)&local_820[8] = concat256_128(v71, v_shuffle32x4(v78, as_u128(sinf(v80)), 0, 1, 2, 4));
        v81 = cosf(v63);
        v82 = v_shuffle32x4(v81, as_u128(cosf(v66)), 0, 4, 2, 3);
        v83 = v_shuffle32x4(v82, as_u128(cosf(v68)), 0, 1, 4, 3);
        v84 = v_shuffle32x4(v83, as_u128(cosf(v70)), 0, 1, 2, 4);
        v85 = cosf(trunc128_256(*(v256_u *)&local_888[16]));
        v86 = v_shuffle32x4(v85, as_u128(cosf(v74)), 0, 4, 2, 3);
        v87 = v_shuffle32x4(v86, as_u128(cosf(v77)), 0, 1, 4, 3);
        v88 = cosf(v80);
        v89 = *(v256_u *)&local_820[8];
        v90 = *(v256_u *)&local_7f8[16];
        v91 = concat256_128(v84, v_shuffle32x4(v87, v88, 0, 1, 2, 4));
        v92 = v_fmuladd32x8(v91, v90, v_fneg32x8(v_fmul32x8(v89, v256(0, 0, 0, 0))));
        v93 = v_fmuladd32x8(v90, v89, v_fmul32x8(v91, v256(0, 0, 0, 0)));
        v94 = v_shuffle32x8(v92, v93, 2, 10, 3, 11, 6, 14, 7, 15);
        v95 = v_shuffle32x8(v92, v93, 0, 8, 1, 9, 4, 12, 5, 13);
        v96 = (uint64_t)local_928 + (v64 << 3);
        *(v256_u *)(v96 + 1104) = v_shuffle128x2(v95, v94, 1, 3);
        v97 = *(v256_u *)&local_888[16];
        *(v256_u *)(v96 + 1072) = v_shuffle128x2(v95, v94, 0, 2);
        v98 = v_fadd32x8(v97, v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v62 = trunc128_256(v98);
        v63 = extract128_256(v98, 128);
        v64 = v64 + 8;
    } while (v64 != 32);
    v99 = v59->f0x5c0_32;
    *(ptr_u *)&local_8c9[1] = v26;
    v100 = (((v99 & 4) >> 2) ^ ((v99 & 2) >> 1)) << 12;
    v101 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0) & u128(0x1000000008, 0x4000000080), 0));
    v102 = (v101 & 8) == 0 ? v100 : v100 + 8192;
    v103 = (v101 & 4) == 0 ? v102 : v102 + 128;
    v104 = (v101 & 2) == 0 ? v103 : v103 | 0x80000000;
    v105 = (v101 & 1) == 0 ? v104 : v104 | 0x10000;
    if (*(uint64_u *)&local_8c9[17] != 0) {
        v106 = *(ptr_u *)&local_928[80];
        v107 = (void *)v106 + 16;
        *(uint64_u *)&local_820[8] = *(uint64_u *)local_8a0;
        *(ptr_u *)&local_888[16] = (void *)v106 + 8240;
        v108 = 0;
        for (;;) {
            v59 = (struct s_145498f00_38 *)v106->f0x0_64;
            if ((int32_t)v59->f0x5b0_32 >= (int32_t)v59->f0xf4_32) break;
            if ((uint8_t)sub_145053980(v59) != 0) {
                v42 = 0;
                goto L_b57;
            }
            v109 = *(ptr_u *)(*(uint64_u *)&local_8c9[1] + (v108 << 4));
            v110 = (struct s_144e9fea0_0 *)sub_144f0eb80(v109->f0x0_32, *(uint64_u *)&local_8c9[9]);
            if ((uint64_t)v109 == *(uint64_u *)&local_820[8]) {
                *(uint128_t *)local_888 = *(uint128_t *)local_7f8;
            } else {
                sub_144e9fea0(v110, v109, local_888);
            }
            v106 = *(ptr_u *)&local_928[80];
            if (v58 > 0.0f) {
                v111 = (struct s_145498f00_38 *)v106->f0x0_64;
                v112 = v111->f0x5b0_32;
                if (v112 < 1) {
                    v113 = 0;
                } else {
                    v114 = *(uint128_t *)local_888;
                    v115 = (void *)v111 + 432;
                    v113 = 0;
                    for (;;) {
                        v116 = v_fsub32x4(v114, *(uint128_u *)v115);
                        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                        if (v58 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)))) break;
                        v106 = *(ptr_u *)&local_928[80];
                        v113 = v113 + 1;
                        if ((uint64_t)v112 == v113) goto L_b41;
                        v115 = v115 + 16;
                    }
                }
                v106 = *(ptr_u *)&local_928[80];
                if ((uint32_t)v113 != (uint32_t)v112) goto continue_b54;
            }
        L_b41:
            v119 = (uint64_t)local_4f8;
            v120 = (uint64_t)&local_6f8;
            v121 = 0;
            do {
                v122 = v106->f0x8_64 + 0x1ca060;
                *(uint32_u *)v122 = *(uint32_u *)v122 + 1;
                v123 = *(uint64_u *)&local_8c9[9];
                local_778 = *(uint128_t *)local_888;
                v124 = sub_140e1daf0(v107, &local_778, v119, v120, v109, v105, 0, v123, local_848);
                if (v124 == 0) {
                    v106 = *(ptr_u *)&local_928[80];
                    goto continue_b54;
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_928[80] + 1472) & 1) == 0) goto continue_145499876;
                v125 = *(uint128_t *)local_888;
                local_788 = *(uint128_t *)v120;
                local_798 = v125;
                *(uint128_u *)&local_928[32] = 0;
                if ((uint8_t)sub_145200f60(*(uint64_u *)&local_888[16], &local_798, &local_788, sub_1452017b0, *(uint64_u *)&local_928[32], *(uint64_u *)&local_928[40], 0, 0x3e99999a) == 0) {
                    v106 = *(ptr_u *)&local_928[80];
                    goto continue_b54;
                }
            continue_145499876:
                v106 = *(ptr_u *)&local_928[80];
                *(uint64_u *)(local_928 + (v121 << 3) + 1328) = v124;
                v119 = v119 + 8;
                v120 = v120 + 16;
                v121 = v121 + 1;
            } while (v121 != 32);
            v126 = 1;
            v127 = (uint64_t)&local_6f8;
            for (;;) {
                v128 = v106->f0x8_64 + 0x1ca060;
                *(uint32_u *)v128 = *(uint32_u *)v128 + 1;
                v129 = *(uint64_u *)(local_928 + (v126 << 3) + 1320);
                v130 = v_fsub32x4(*(uint128_t *)(local_928 + (((uint32_t)v126 & 0x1f) << 4) + 560), *(uint128_u *)v127);
                v131 = *(uint64_u *)&local_8c9[9];
                local_7a8 = *(uint128_t *)v127;
                *(uint64_u *)local_848 = v130;
                if (sub_140e1daf0(v107, &local_7a8, local_848, &local_768, v129, v105, 0, v131, local_8c9) == 0) break;
                if ((*(uint8_t *)(v106->f0x0_64 + 1472) & 1) == 0) {
                    v106 = *(ptr_u *)&local_928[80];
                } else {
                    v132 = *(uint128_t *)v127;
                    local_7b8 = local_768;
                    local_7c8 = v132;
                    *(uint128_u *)&local_928[32] = 0;
                    v133 = sub_145200f60(*(uint64_u *)&local_888[16], &local_7c8, &local_7b8, sub_1452017b0, *(uint64_u *)&local_928[32], *(uint64_u *)&local_928[40], 0, 0x3e99999a);
                    v106 = *(ptr_u *)&local_928[80];
                    if ((uint8_t)v133 == 0) break;
                }
                if (v126 == 32) {
                    v134 = (struct s_145498f00_38 *)v106->f0x0_64;
                    v134->f0x18_32 = 0;
                    v135 = v134->f0x188_64;
                    if (v135 == 0) {
                        v136 = *(uint128_t *)local_888;
                        v137 = v134->f0x5b0_32;
                        v134->f0x5b0_32 = v137 + 1;
                        *(uint128_t *)((void *)v134 + ((int64_t)v137 << 4) + 432) = v136;
                        break;
                    }
                    *(uint128_t *)local_848 = *(uint128_t *)local_888;
                    ((fn_t)v135)(((uint64_t)v134 + 383) & 0xfffffffffffffff0, local_848);
                    v106 = *(ptr_u *)&local_928[80];
                    break;
                }
                v126 = v126 + 1;
                v127 = v127 + 16;
            }
        continue_b54:
            v108 = v108 + 1;
            if (v108 == *(uint64_u *)&local_8c9[17]) {
                v59 = (struct s_145498f00_38 *)v106->f0x0_64;
                break;
            }
        }
    }
    if (v59->f0x18_32 != 0) {
        v59->f0x18_32 = 1;
        v42 = 0;
    } else {
        v42 = (v105 & 0xffffffffffffff00) | 1;
    }
L_b57:
    if (*(uint16_u *)&local_928[78] != 0) {
        v138 = *(uint64_u *)local_8b0;
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
    }
    return v42;
}

int8_t sub_145499c20(struct s_144e9fea0_0 *a1, struct s_145499c20_1 *a2, struct s_145499c20_2 *a3)
{
    int8_t v1;
    uint8_t v2;
    uint32_t v3;
    float v4, v5;
    uint128_t v6, v7;
    uint64_t v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x5c0_32;
    v2 = a2->f0x8_32;
    if ((int8_t)v2 < 0 && (v1 & 8) == 0) {
        return 0;
    }
    v3 = a2->f0x18_32;
    if ((v3 >> 9) & 1) {
        if ((v1 & 2) == 0) {
            return 0;
        }
    } else if ((v1 & 4) == 0) {
        return 0;
    }
    if (((v2 >> 3) & ((v1 & 0x10) == 0)) != 0) {
        return 0;
    }
    if ((((v1 & 0x20) == 0) | (uint8_t)((v3 >> 12) & 1)) != 1) {
        return 0;
    }
    if (!((v3 >> 24) & 1) || v1 < 0) {
        sub_144e9fea0(a1, a2, &local_38);
        v4 = a3->f0xec_f32;
        v5 = v4 * v4;
        if (v5 > 0.0f) {
            v6 = v_fsub32x4(local_38, *(uint128_u *)((void *)a3 + 208));
            v7 = v_fmul32x4(v6, v6);
            if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        v8 = a3->f0x128_64;
        if (v8 != 0) {
            local_28 = local_38;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(((uint64_t)a3 + 263) & 0xfffffffffffffff0, &local_28, &local_38)   != 0) {
                return 0;
            }
        }
        v9 = a3->f0x158_64;
        if (v9 != 0) {
            v9 = ((fn_t)v9)(((uint64_t)a3 + 335) & 0xfffffffffffffff0, a2);
            if ((uint8_t)v9 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
