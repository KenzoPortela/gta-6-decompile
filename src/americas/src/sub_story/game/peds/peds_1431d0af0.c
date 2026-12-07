#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431d0af0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/stats/stats_1412fb9a0.h"
#include "americas/src/sub_story/game/stats/stats_1412fba60.h"
#include "americas/src/sub_story/game/network/network_1416e5b00.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"

int32_t sub_1431d0af0(struct s_1431d0af0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v47, v48;
    float v21;
    int64_t v22;
    bool v23;
    uint64_t v25, v26, v41, v42, v44, v45;
    struct s_1431d0af0_32 *v39;
    uint8_t local_698[80];
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[1312];

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)a5;
    v4 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v18 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v16), v19, 0, 4, 1, 5), v_shuffle32x4(v2, v19, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    sub_1451580f0(&local_648, a1, sub_145245390(a1->f0xf8_32, 0.0f), 0.0f);
    v21 = as_f32((uint32_t)*(uint128_t *)&a1->f0x50_32);
    v22 = a3;
    v23 = a3 == 0;
    if (v23) {
        v24 = 0;
    } else {
        v25 = v22 << 4;
        v24 = 0;
        v26 = 0;
        do {
            v24 = v_fadd32x4(v24, *(uint128_u *)(a2 + v26));
            v26 = v26 + 16;
        } while (v25 != v26);
    }
    v27 = (uint128_t)as_u32(v21 * v21);
    v28 = (uint128_t)as_u32((float)v22);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rcpps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v24);
    v32 = v_fsub32x4(v31, v20);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = a1->f0x80_32;
    v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v3);
    if ((v_fcmp_olt32x4(v_fmuladd32x4(v37, v37, v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v38 = rcpps(v3);
    v39 = (struct s_1431d0af0_32 *)a6;
    if (!v23) {
        v40 = a1->f0x50_32;
        v41 = v22 << 4;
        v42 = 0;
        do {
            v43 = *(uint128_t *)(a2 + v42);
            *(uint128_t *)(local_698 + v42 + 864) = v_shuffle32x4(v_fsub32x4(v43, v31), v43, 0, 1, 2, 7);
            v42 = v42 + 16;
        } while (v41 != v42);
        v44 = 0;
        do {
            v45 = (uint64_t)local_698 + v44;
            v46 = *(uint128_t *)(v45 + 864);
            *(uint128_t *)(v45 + 208) = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fcmp_une32x4(v46, 0) & ((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v46), (uint128_t)*(uint32_u *)(a2 + v44 + 12), 0, 1, -1, 4);
            v44 = v44 + 16;
        } while (v41 != v44);
    }
    v47 = local_648;
    local_5f8 = v31;
    local_5e8 = v20;
    local_608 = v47;
    local_618 = 0;
    local_628 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
    local_638 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431d0f30(local_5c8, a3, &local_5e8, &local_5f8, &local_608, &local_618, &local_628, &local_638, &local_5d8, (void *)v39 + 16);
    v48 = rsqrtps(v35);
    *(uint128_t *)v39 = v_shuffle32x4(v_fmuladd32x4(local_5d8, *(uint128_u *)a4, v47), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v35, v_fmul32x4(v48, v48)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), 0, 1, 2, 7);
    v39->f0x20_f32 = 1.0f - *(float_u *)a4;
    return 1;
}

void sub_1431d0f30(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431d0f30_32 *v1;
    uint128_t v2, v3, v4, v7, v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v44, v47, v48,
        v49, v50, v51, v53, v62, v63, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v18, v31, v32, v36, v40, v42, v43, v45, v46, v55, v60,
        v61, v85, v86, v101;
    bool v15, v65, v69;
    int32_t v21;
    uint32_t v29, v30, v33, v34, v35, v37, v38, v39, v41, v56, v57, v58, v59, v66, v120;
    uint8_t v52, v54, v70, v71;
    void *v67, *v68, *v122;
    uint8_t local_b58[64];
    uint128_t local_b18;
    uint8_t local_b08[48];
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint128_t local_8a8;
    uint128_t local_898;

    v1 = (struct s_1431d0f30_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 41 ? a2 : 41;
    *(ptr_u *)&local_b58[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_b58[48] = v5;
        v8 = v5 << 4;
        v9 = 0;
        do {
            *(uint128_t *)(local_b58 + v9 + 720) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v9)), v7);
            v9 = v9 + 16;
        } while (v8 != v9);
        v10 = 0;
        v11 = 1;
        v6 = 0;
        v12 = 0xffffffff;
        do {
            v13 = (uint64_t)local_b58 + v10;
            v14 = *(uint128_t *)(v13 + 720);
            v15 = v11 != v5;
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fsub32x4(*(uint128_t *)(local_b58 + ((v15 ? v11 : 0) << 4) + 720), v14);
            *(uint128_t *)(v13 + 2032) = v17;
            local_a28 = v17;
            local_a18 = v14;
            sub_1412fb9a0(&local_aa8, &local_a18, &local_a28);
            v18 = v13 + 1376;
            *(uint128_t *)v18 = local_aa8;
            v19 = *(uint128_t *)v18;
            v20 = v_fcmp_olt32x4(v19, *(uint128_u *)(local_b58 + ((int64_t)(int32_t)v6 << 4) + 1376));
            local_a48 = v17;
            local_a38 = v16;
            v21 = v11 - 1;
            v6 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v21 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_a38, &local_a48) == 0) {
                *(uint8_t *)(local_b58 + v11 + 191) = 0;
            } else {
                *(uint8_t *)(local_b58 + v11 + 191) = 1;
                if ((uint32_t)v12 == -1 || (v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v23 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v27 = rcpps(v26), v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), (v_fcmp_ole32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v19, *(uint128_u *)(local_b58 + ((int64_t)(int32_t)v12 << 4) + 1376)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v21;
                    v12 = (uint32_t)v21;
                }
            }
            v10 = v10 + 16;
            v11 = v11 + 1;
        } while (v15);
        v1 = (struct s_1431d0f30_32 *)a9;
        v5 = *(uint64_u *)&local_b58[48];
        if ((int32_t)v12 >= 0) {
            v29 = v12 + 1;
            v30 = v29 % (uint32_t)v5;
            v31 = (uint32_t)(v12 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_b58 + v31 + 192) != 1) {
                v32 = (uint32_t)v12;
            } else {
                v33 = v5 - 1;
                v34 = v33;
                do {
                    v32 = (uint32_t)v31;
                    v35 = v33 - 1;
                    if (v33 == 0) break;
                    v31 = (v34 + (uint32_t)v12) % (uint32_t)v5;
                    v33 = v35;
                    v34 = v35;
                } while (*(uint8_t *)(local_b58 + v31 + 192) != 0);
            }
            v36 = (uint32_t)v12 % (uint32_t)v5;
            if (*(uint8_t *)(local_b58 + v36 + 192) == 1) {
                v37 = v5 - 1;
                v38 = v29;
                for (;;) {
                    v39 = v37 - 1;
                    if (v37 == 0) break;
                    v40 = v38 % (uint32_t)v5;
                    if (*(uint8_t *)(local_b58 + v40 + 192) == 1) {
                        v36 = v40;
                        v37 = v39;
                        v38 = v38 + 1;
                    } else {
                        break;
                    }
                }
                v41 = (uint32_t)v36 + 1;
                v30 = v41 != (uint32_t)v5 ? v41 : 0;
            }
            v42 = (uint64_t)(uint32_t)v32 << 4;
            local_8a8 = v4;
            v43 = (uint64_t)local_b58 + v42;
            v44 = *(uint128_t *)(v43 + 720);
            local_918 = v44;
            local_908 = v44;
            sub_1416e5b00(&local_898, &local_908, &local_918, &local_8a8, &local_aa8, &local_9e8);
            v45 = v30;
            local_8d8 = v4;
            v46 = v45 << 4;
            v47 = *(uint128_t *)(local_b58 + v46 + 720);
            *(uint64_u *)&local_b08[32] = v46;
            local_938 = v47;
            local_928 = v47;
            sub_1416e5b00(&local_8c8, &local_928, &local_938, &local_8d8, local_8b8, &local_9f8);
            v48 = *(uint128_t *)(v43 + 2032);
            v49 = local_898;
            v50 = local_8c8;
            local_8f8 = v4;
            local_958 = v48;
            local_948 = v44;
            sub_1412fba60(local_b08, &local_948, &local_958, &local_8f8, &local_ab8, &local_8e8);
            v51 = local_8e8;
            if ((v_fcmp_ugt32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_9e8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v52 = 0;
                    v53 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v54 = 0;
            } else {
                v54 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v52 = 0;
                v53 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v55 = *(uint64_u *)&local_b58[48];
            v56 = v32 + 1;
            *(uint64_u *)&local_b08[40] = v45;
            v57 = v45 + v55;
            if (v56 >= v57) {
                v58 = v56;
            } else {
                *(uint64_u *)&local_b08[24] = v42;
                v59 = v56;
                do {
                    v60 = v59 % (uint32_t)v55;
                    if (*(uint8_t *)(local_b58 + v60 + 192) != 1) goto continue_b36;
                    local_a08 = v4;
                    v61 = (uint64_t)local_b58 + (v60 << 4);
                    v62 = *(uint128_t *)(v61 + 2032);
                    v63 = *(uint128_t *)(v61 + 720);
                    local_a68 = v62;
                    local_a58 = v63;
                    sub_1412fba60(&local_ad8, &local_a58, &local_a68, &local_a08, &local_b18, &local_ac8);
                    if ((v_fcmp_olt32x4(local_ad8, *(uint128_u *)local_b08) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v55 = *(uint64_u *)&local_b58[48];
                        if ((v54 & 1) == 0 || (v_fcmp_ugt32x4(local_ac8, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v54 = 0;
                        } else {
                            v54 = 0;
                            v52 = 1;
                            v53 = v62;
                        }
                    } else {
                        v64 = local_b18;
                        v55 = *(uint64_u *)&local_b58[48];
                        v65 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_ac8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_b08 = local_ad8;
                        local_ab8 = v64;
                        v54 = v65;
                        v52 = 0;
                        v32 = v60;
                    }
                continue_b36:
                    v66 = v59 + 1;
                    v59 = v66;
                } while (v57 != v59);
                v58 = v32 + 1;
                v42 = *(uint64_u *)&local_b08[24];
                v1 = (struct s_1431d0f30_32 *)a9;
            }
            if (v58 % (uint32_t)v55 != *(uint32_u *)&local_b08[40] || (v54 & 1) == 0) {
                v67 = *(ptr_u *)&local_b58[56];
                v68 = (void *)a10;
            } else {
                v68 = (void *)a10;
                v67 = *(ptr_u *)&local_b58[56];
                if ((v_fcmp_ugt32x4(local_9f8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v47;
                }
            }
            v69 = (v_fcmp_olt32x4(v50, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if ((v_fcmp_olt32x4(v49, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v70 = 1;
            } else {
                v70 = *(uint8_t *)(v67 + v42 + 12) | v52;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_b08, v_fmin_x86_32x4(v49, v50)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v71 = v69 | *(uint8_t *)(v67 + *(uint64_u *)&local_b08[32] + 12) | v52;
                if ((v70 & v71 & 1) == 0) {
                    if ((v71 & 1) == 0) {
                        v72 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fsub32x4(v4, v47);
                        v77 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v77, v76), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v83 = rcpps(v82);
                        v84 = rsqrtps(v82);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v77);
                        local_978 = v76;
                        local_968 = v77;
                        v85 = (uint64_t)&local_968;
                        v86 = (uint64_t)&local_978;
                        v87 = v_fmuladd32x4(v77, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))), 0), v47);
                    } else {
                        v88 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fsub32x4(v4, v44);
                        v93 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v99 = rcpps(v98);
                        v100 = rsqrtps(v98);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000))), v100, v_fneg32x4(v100)), v93);
                        local_998 = v93;
                        local_988 = v92;
                        v85 = (uint64_t)&local_988;
                        v86 = (uint64_t)&local_998;
                        v87 = v_fmuladd32x4(v93, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), 0), v44);
                    }
                    v101 = sub_145156dc0(v85, v86);
                    goto L_b56;
                }
            }
            v87 = local_ab8;
            v102 = *(uint128_t *)(local_b58 + ((uint64_t)(uint32_t)v32 << 4) + 2032);
            v103 = v_fsub32x4(v4, v87);
            v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
            *(uint128_t *)v68 = v108;
            local_9b8 = v103;
            local_9a8 = v102;
            v101 = sub_145156dc0(&local_9a8, &local_9b8);
            if ((v52 & 1) != 0) {
                v109 = v_shuffle32x4(v103, 0, 0, 1, 6, 3);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v113 = rsqrtps(v112);
                    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                    if ((uint8_t)v101 == 0) {
                        local_9c8 = v114;
                        sub_1403d17b0(&local_b18, &local_9c8);
                        v115 = local_b18;
                        v101 = 0;
                    } else {
                        local_9d8 = v114;
                        sub_1403d17e0(&local_b18, &local_9d8);
                        v115 = local_b18;
                        v101 = (v101 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v68 = v115;
                } else {
                    v116 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v120 = (uint8_t)v101;
            goto L_b57;
        }
    }
    v121 = v_fmul32x4(v2, v3);
    v122 = *(ptr_u *)&local_b58[56];
    v123 = v_fmuladd32x4(v3, *(uint128_u *)(v122 + ((int64_t)(int32_t)v6 << 4)), v121);
    v124 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v122 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v121), v123);
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v130 = rcpps(v129);
    v131 = rsqrtps(v129);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124);
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v124), v123);
    v120 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v87, v4);
    v1->f0xc_32 = v120;
    return;
}

int32_t sub_1431d19c0(struct s_1431d19c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v25, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107, v108;
    int64_t v23;
    bool v24;
    uint64_t v26, v27, v42, v43, v106;
    float v32;
    struct s_1431d19c0_32 *v41;
    uint8_t local_808[80];
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint8_t local_738[192];
    uint8_t local_678[656];
    uint8_t local_3e8[848];

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)a5;
    v4 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v16, v2);
    v19 = v_fmul32x4(v17, v2);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v2, v21, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    sub_1451580f0(&local_7b8, a1, sub_145245390(a1->f0xf8_32, 0.0f), 0.0f);
    v23 = a3;
    v24 = a3 == 0;
    if (v24) {
        v25 = 0;
    } else {
        v26 = v23 << 4;
        v25 = 0;
        v27 = 0;
        do {
            v25 = v_fadd32x4(v25, *(uint128_u *)(a2 + v27));
            v27 = v27 + 16;
        } while (v26 != v27);
    }
    v28 = (uint128_t)as_u32((float)v23);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rcpps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v25);
    v32 = f32_max_x86(a1->f0x50_f32, a1->f0x54_f32);
    v33 = v_fsub32x4(v31, v22);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = (uint128_t)as_u32(v32 * v32);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = a1->f0x80_32;
    v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v3);
    if ((v_fcmp_olt32x4(v_fmuladd32x4(v39, v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v40 = rcpps(v3);
    v41 = (struct s_1431d19c0_32 *)a6;
    if (!v24) {
        v42 = v23 << 4;
        v43 = 0;
        do {
            v44 = *(uint128_t *)(a2 + v43);
            *(uint128_t *)(local_808 + v43 + 400) = v_shuffle32x4(v_fsub32x4(v44, v31), v44, 0, 1, 2, 7);
            v43 = v43 + 16;
        } while (v42 != v43);
    }
    v45 = *(uint128_t *)&a1->f0x50_32;
    v46 = v_fmul32x4(v45, u128(0x3f8000003f800000, 0x3f800000));
    v47 = v_fmul32x4(v16, v46);
    v48 = v_fmul32x4(v17, v46);
    v49 = v_shuffle32x4(v47, v47, 1, 0, 7, 7);
    v50 = v_fsub32x4(v49, v48);
    *(uint128_t *)local_738 = v_shuffle32x4(v_shuffle32x4(v50, v50, 1, 1, 3, 3), v_fadd32x4(v49, v48), 0, 4, -1, -1);
    v51 = v_fmul32x4(v45, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v52 = v_fmul32x4(v16, v51);
    v53 = v_fmul32x4(v17, v51);
    v54 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
    v55 = v_fsub32x4(v54, v53);
    *(uint128_t *)&local_738[16] = v_shuffle32x4(v_shuffle32x4(v55, v55, 1, 1, 3, 3), v_fadd32x4(v54, v53), 0, 4, -1, -1);
    v56 = v_fmul32x4(v45, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v57 = v_fmul32x4(v16, v56);
    v58 = v_fmul32x4(v17, v56);
    v59 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
    v60 = v_fsub32x4(v59, v58);
    *(uint128_t *)&local_738[32] = v_shuffle32x4(v_shuffle32x4(v60, v60, 1, 1, 3, 3), v_fadd32x4(v59, v58), 0, 4, -1, -1);
    v61 = v_fmul32x4(v45, 0x3f80000000000000);
    v62 = v_fmul32x4(v16, v61);
    v63 = v_fmul32x4(v17, v61);
    v64 = v_shuffle32x4(v62, v62, 1, 0, 7, 7);
    v65 = v_fsub32x4(v64, v63);
    *(uint128_t *)&local_738[48] = v_shuffle32x4(v_shuffle32x4(v65, v65, 1, 1, 3, 3), v_fadd32x4(v64, v63), 0, 4, -1, -1);
    v66 = v_fmul32x4(v45, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v67 = v_fmul32x4(v16, v66);
    v68 = v_fmul32x4(v17, v66);
    v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
    v70 = v_fsub32x4(v69, v68);
    *(uint128_t *)&local_738[64] = v_shuffle32x4(v_shuffle32x4(v70, v70, 1, 1, 3, 3), v_fadd32x4(v69, v68), 0, 4, -1, -1);
    v71 = v_fmul32x4(v45, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v72 = v_fmul32x4(v16, v71);
    v73 = v_fmul32x4(v17, v71);
    v74 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
    v75 = v_fsub32x4(v74, v73);
    *(uint128_t *)&local_738[80] = v_shuffle32x4(v_shuffle32x4(v75, v75, 1, 1, 3, 3), v_fadd32x4(v74, v73), 0, 4, -1, -1);
    v76 = v_fmul32x4(v45, u128(0xbf800000bf800000, 0xbf800000));
    v77 = v_fmul32x4(v16, v76);
    v78 = v_fmul32x4(v17, v76);
    v79 = v_shuffle32x4(v77, v77, 1, 0, 7, 7);
    v80 = v_fsub32x4(v79, v78);
    *(uint128_t *)&local_738[96] = v_shuffle32x4(v_shuffle32x4(v80, v80, 1, 1, 3, 3), v_fadd32x4(v79, v78), 0, 4, -1, -1);
    v81 = v_fmul32x4(v45, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v82 = v_fmul32x4(v16, v81);
    v83 = v_fmul32x4(v17, v81);
    v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
    v85 = v_fsub32x4(v84, v83);
    *(uint128_t *)&local_738[112] = v_shuffle32x4(v_shuffle32x4(v85, v85, 1, 1, 3, 3), v_fadd32x4(v84, v83), 0, 4, -1, -1);
    v86 = v_fmul32x4(v45, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v87 = v_fmul32x4(v16, v86);
    v88 = v_fmul32x4(v17, v86);
    v89 = v_shuffle32x4(v87, v87, 1, 0, 7, 7);
    v90 = v_fsub32x4(v89, v88);
    *(uint128_t *)&local_738[128] = v_shuffle32x4(v_shuffle32x4(v90, v90, 1, 1, 3, 3), v_fadd32x4(v89, v88), 0, 4, -1, -1);
    v91 = v_fmul32x4(v45, u128(0x8000000080000000, 0xbf80000080000000));
    v92 = v_fmul32x4(v16, v91);
    v93 = v_fmul32x4(v17, v91);
    v94 = v_shuffle32x4(v92, v92, 1, 0, 7, 7);
    v95 = v_fsub32x4(v94, v93);
    *(uint128_t *)&local_738[144] = v_shuffle32x4(v_shuffle32x4(v95, v95, 1, 1, 3, 3), v_fadd32x4(v94, v93), 0, 4, -1, -1);
    v96 = v_fmul32x4(v45, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v97 = v_fmul32x4(v45, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v98 = v_fmul32x4(v16, v96);
    v99 = v_fmul32x4(v17, v96);
    v100 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
    v101 = v_fsub32x4(v100, v99);
    *(uint128_t *)&local_738[160] = v_shuffle32x4(v_shuffle32x4(v101, v101, 1, 1, 3, 3), v_fadd32x4(v100, v99), 0, 4, -1, -1);
    v102 = v_fmul32x4(v16, v97);
    v103 = v_fmul32x4(v17, v97);
    v104 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
    v105 = v_fsub32x4(v104, v103);
    *(uint128_t *)&local_738[176] = v_shuffle32x4(v_shuffle32x4(v105, v105, 1, 1, 3, 3), v_fadd32x4(v104, v103), 0, 4, -1, -1);
    v106 = sub_141c2e0d0(local_738, local_678, 12, a3, local_3e8, 53);
    v107 = local_7b8;
    local_768 = v31;
    local_758 = v22;
    local_778 = v107;
    local_788 = 0;
    local_798 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
    local_7a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431d1ff0(local_3e8, (uint32_t)v106, &local_758, &local_768, &local_778, &local_788, &local_798, &local_7a8, &local_748, (void *)v41 + 16);
    v108 = rsqrtps(v37);
    *(uint128_t *)v41 = v_shuffle32x4(v_fmuladd32x4(local_748, *(uint128_u *)a4, v107), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v37, v_fmul32x4(v108, v108)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108)), 0, 1, 2, 7);
    v41->f0x20_f32 = 1.0f - *(float_u *)a4;
    return 1;
}

void sub_1431d1ff0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431d1ff0_32 *v1;
    uint128_t v2, v3, v4, v7, v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v44, v47, v48,
        v49, v50, v51, v53, v62, v63, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v18, v31, v32, v36, v40, v42, v43, v45, v46, v55, v60,
        v61, v85, v86, v101;
    bool v15, v65, v69;
    int32_t v21;
    uint32_t v29, v30, v33, v34, v35, v37, v38, v39, v41, v56, v57, v58, v59, v66, v120;
    uint8_t v52, v54, v70, v71;
    void *v67, *v68, *v122;
    uint8_t local_da8[64];
    uint128_t local_d68;
    uint8_t local_d58[48];
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint8_t local_af8[16];
    uint128_t local_ae8;
    uint128_t local_ad8;

    v1 = (struct s_1431d1ff0_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 53 ? a2 : 53;
    *(ptr_u *)&local_da8[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_da8[48] = v5;
        v8 = v5 << 4;
        v9 = 0;
        do {
            *(uint128_t *)(local_da8 + v9 + 736) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v9)), v7);
            v9 = v9 + 16;
        } while (v8 != v9);
        v10 = 0;
        v11 = 1;
        v6 = 0;
        v12 = 0xffffffff;
        do {
            v13 = (uint64_t)local_da8 + v10;
            v14 = *(uint128_t *)(v13 + 736);
            v15 = v11 != v5;
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fsub32x4(*(uint128_t *)(local_da8 + ((v15 ? v11 : 0) << 4) + 736), v14);
            *(uint128_t *)(v13 + 2432) = v17;
            local_c68 = v17;
            local_c58 = v14;
            sub_1412fb9a0(&local_cf8, &local_c58, &local_c68);
            v18 = v13 + 1584;
            *(uint128_t *)v18 = local_cf8;
            v19 = *(uint128_t *)v18;
            v20 = v_fcmp_olt32x4(v19, *(uint128_u *)(local_da8 + ((int64_t)(int32_t)v6 << 4) + 1584));
            local_c88 = v17;
            local_c78 = v16;
            v21 = v11 - 1;
            v6 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v21 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_c78, &local_c88) == 0) {
                *(uint8_t *)(local_da8 + v11 + 191) = 0;
            } else {
                *(uint8_t *)(local_da8 + v11 + 191) = 1;
                if ((uint32_t)v12 == -1 || (v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v23 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v27 = rcpps(v26), v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), (v_fcmp_ole32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v19, *(uint128_u *)(local_da8 + ((int64_t)(int32_t)v12 << 4) + 1584)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v21;
                    v12 = (uint32_t)v21;
                }
            }
            v10 = v10 + 16;
            v11 = v11 + 1;
        } while (v15);
        v1 = (struct s_1431d1ff0_32 *)a9;
        v5 = *(uint64_u *)&local_da8[48];
        if ((int32_t)v12 >= 0) {
            v29 = v12 + 1;
            v30 = v29 % (uint32_t)v5;
            v31 = (uint32_t)(v12 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_da8 + v31 + 192) != 1) {
                v32 = (uint32_t)v12;
            } else {
                v33 = v5 - 1;
                v34 = v33;
                do {
                    v32 = (uint32_t)v31;
                    v35 = v33 - 1;
                    if (v33 == 0) break;
                    v31 = (v34 + (uint32_t)v12) % (uint32_t)v5;
                    v33 = v35;
                    v34 = v35;
                } while (*(uint8_t *)(local_da8 + v31 + 192) != 0);
            }
            v36 = (uint32_t)v12 % (uint32_t)v5;
            if (*(uint8_t *)(local_da8 + v36 + 192) == 1) {
                v37 = v5 - 1;
                v38 = v29;
                for (;;) {
                    v39 = v37 - 1;
                    if (v37 == 0) break;
                    v40 = v38 % (uint32_t)v5;
                    if (*(uint8_t *)(local_da8 + v40 + 192) == 1) {
                        v36 = v40;
                        v37 = v39;
                        v38 = v38 + 1;
                    } else {
                        break;
                    }
                }
                v41 = (uint32_t)v36 + 1;
                v30 = v41 != (uint32_t)v5 ? v41 : 0;
            }
            v42 = (uint64_t)(uint32_t)v32 << 4;
            local_ae8 = v4;
            v43 = (uint64_t)local_da8 + v42;
            v44 = *(uint128_t *)(v43 + 736);
            local_b58 = v44;
            local_b48 = v44;
            sub_1416e5b00(&local_ad8, &local_b48, &local_b58, &local_ae8, &local_cf8, &local_c28);
            v45 = v30;
            local_b18 = v4;
            v46 = v45 << 4;
            v47 = *(uint128_t *)(local_da8 + v46 + 736);
            *(uint64_u *)&local_d58[32] = v46;
            local_b78 = v47;
            local_b68 = v47;
            sub_1416e5b00(&local_b08, &local_b68, &local_b78, &local_b18, local_af8, &local_c38);
            v48 = *(uint128_t *)(v43 + 2432);
            v49 = local_ad8;
            v50 = local_b08;
            local_b38 = v4;
            local_b98 = v48;
            local_b88 = v44;
            sub_1412fba60(local_d58, &local_b88, &local_b98, &local_b38, &local_d08, &local_b28);
            v51 = local_b28;
            if ((v_fcmp_ugt32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_c28, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v52 = 0;
                    v53 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v54 = 0;
            } else {
                v54 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v52 = 0;
                v53 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v55 = *(uint64_u *)&local_da8[48];
            v56 = v32 + 1;
            *(uint64_u *)&local_d58[40] = v45;
            v57 = v45 + v55;
            if (v56 >= v57) {
                v58 = v56;
            } else {
                *(uint64_u *)&local_d58[24] = v42;
                v59 = v56;
                do {
                    v60 = v59 % (uint32_t)v55;
                    if (*(uint8_t *)(local_da8 + v60 + 192) != 1) goto continue_b36;
                    local_c48 = v4;
                    v61 = (uint64_t)local_da8 + (v60 << 4);
                    v62 = *(uint128_t *)(v61 + 2432);
                    v63 = *(uint128_t *)(v61 + 736);
                    local_ca8 = v62;
                    local_c98 = v63;
                    sub_1412fba60(&local_d28, &local_c98, &local_ca8, &local_c48, &local_d68, &local_d18);
                    if ((v_fcmp_olt32x4(local_d28, *(uint128_u *)local_d58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v55 = *(uint64_u *)&local_da8[48];
                        if ((v54 & 1) == 0 || (v_fcmp_ugt32x4(local_d18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v54 = 0;
                        } else {
                            v54 = 0;
                            v52 = 1;
                            v53 = v62;
                        }
                    } else {
                        v64 = local_d68;
                        v55 = *(uint64_u *)&local_da8[48];
                        v65 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_d18) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_d58 = local_d28;
                        local_d08 = v64;
                        v54 = v65;
                        v52 = 0;
                        v32 = v60;
                    }
                continue_b36:
                    v66 = v59 + 1;
                    v59 = v66;
                } while (v57 != v59);
                v58 = v32 + 1;
                v42 = *(uint64_u *)&local_d58[24];
                v1 = (struct s_1431d1ff0_32 *)a9;
            }
            if (v58 % (uint32_t)v55 != *(uint32_u *)&local_d58[40] || (v54 & 1) == 0) {
                v67 = *(ptr_u *)&local_da8[56];
                v68 = (void *)a10;
            } else {
                v68 = (void *)a10;
                v67 = *(ptr_u *)&local_da8[56];
                if ((v_fcmp_ugt32x4(local_c38, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v47;
                }
            }
            v69 = (v_fcmp_olt32x4(v50, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if ((v_fcmp_olt32x4(v49, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v70 = 1;
            } else {
                v70 = *(uint8_t *)(v67 + v42 + 12) | v52;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_d58, v_fmin_x86_32x4(v49, v50)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v71 = v69 | *(uint8_t *)(v67 + *(uint64_u *)&local_d58[32] + 12) | v52;
                if ((v70 & v71 & 1) == 0) {
                    if ((v71 & 1) == 0) {
                        v72 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fsub32x4(v4, v47);
                        v77 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v77, v76), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v83 = rcpps(v82);
                        v84 = rsqrtps(v82);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v77);
                        local_bb8 = v76;
                        local_ba8 = v77;
                        v85 = (uint64_t)&local_ba8;
                        v86 = (uint64_t)&local_bb8;
                        v87 = v_fmuladd32x4(v77, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))), 0), v47);
                    } else {
                        v88 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fsub32x4(v4, v44);
                        v93 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v99 = rcpps(v98);
                        v100 = rsqrtps(v98);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000))), v100, v_fneg32x4(v100)), v93);
                        local_bd8 = v93;
                        local_bc8 = v92;
                        v85 = (uint64_t)&local_bc8;
                        v86 = (uint64_t)&local_bd8;
                        v87 = v_fmuladd32x4(v93, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), 0), v44);
                    }
                    v101 = sub_145156dc0(v85, v86);
                    goto L_b56;
                }
            }
            v87 = local_d08;
            v102 = *(uint128_t *)(local_da8 + ((uint64_t)(uint32_t)v32 << 4) + 2432);
            v103 = v_fsub32x4(v4, v87);
            v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
            *(uint128_t *)v68 = v108;
            local_bf8 = v103;
            local_be8 = v102;
            v101 = sub_145156dc0(&local_be8, &local_bf8);
            if ((v52 & 1) != 0) {
                v109 = v_shuffle32x4(v103, 0, 0, 1, 6, 3);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v113 = rsqrtps(v112);
                    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                    if ((uint8_t)v101 == 0) {
                        local_c08 = v114;
                        sub_1403d17b0(&local_d68, &local_c08);
                        v115 = local_d68;
                        v101 = 0;
                    } else {
                        local_c18 = v114;
                        sub_1403d17e0(&local_d68, &local_c18);
                        v115 = local_d68;
                        v101 = (v101 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v68 = v115;
                } else {
                    v116 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v120 = (uint8_t)v101;
            goto L_b57;
        }
    }
    v121 = v_fmul32x4(v2, v3);
    v122 = *(ptr_u *)&local_da8[56];
    v123 = v_fmuladd32x4(v3, *(uint128_u *)(v122 + ((int64_t)(int32_t)v6 << 4)), v121);
    v124 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v122 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v121), v123);
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v130 = rcpps(v129);
    v131 = rsqrtps(v129);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124);
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v124), v123);
    v120 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v87, v4);
    v1->f0xc_32 = v120;
    return;
}

int32_t sub_1431d2a80(struct s_1431d0af0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = *(uint128_t *)a5;
    local_18 = *(uint128_t *)a4;
    local_28 = v2;
    return sub_1431d0af0(a1, a2, a3, &local_18, &local_28, v1);
}
