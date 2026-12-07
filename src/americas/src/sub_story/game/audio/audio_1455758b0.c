#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455758b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d5f0.h"

void sub_1455758b0(struct s_1455758b0_0 *a1, struct s_1455758b0_1 *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    struct s_1455758b0_0 *v1, *v5;
    struct s_1455758b0_32 *v2;
    uint32_t v3, v13, v14, v18, v20, v21, v24, v26, v27, v28, v30, v31, v35, v36, v37, v46, v49, v51,
        v53, v58, v70, v72, v75, v76, v77, v79, v80, v86, v87, v93, v94, v95, v99, v102, v104, v115, v116;
    struct s_1455758b0_33 *v4, *v9;
    bool v6;
    uint64_t v7, v8, v10, v12, v16, v17, v39, v43, v55, v56, v57, v59, v60, v61, v71, v73, v74, v78, v81,
        v82, v84, v89, v90, v91, v92, v101, v106, v107, v108, v109, v110, v111, v113;
    void *v11, *v15, *v22, *v25, *v32, *v34, *v40, *v54, *v68, *v69, *v83, *v85, *v88, *v96, *v97, *v105,
        *v112, *v114;
    uint128_t v19, v23;
    struct s_1455758b0_34 *v29;
    struct s_1455758b0_35 *v33;
    uint16_t v38, v42, v44, v47, v63;
    struct s_1455758b0_36 *v41;
    struct s_1455758b0_38 *v45;
    struct s_1455758b0_39 *v48;
    struct s_1455758b0_41 *v50, *v52;
    struct s_1455758b0_43 *v62;
    v256_t v64, v65, v66, v67, v98;
    uint8_t v100;
    struct s_1455758b0_47 *v103;
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint64_t local_238;
    uint8_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint8_t local_218;
    uint8_t local_202;
    uint8_t local_201[21];
    uint8_t local_1e9[97];
    uint64_t local_188;
    uint8_t local_180[164];
    uint8_t local_d8[116];

    v1 = (struct s_1455758b0_0 *)a1->f0xe0_64;
    v2 = (struct s_1455758b0_32 *)a8;
    v3 = a9;
    v4 = (struct s_1455758b0_33 *)a7;
    *(uint32_u *)&local_1e9[25] = a3;
    v5 = (struct s_1455758b0_0 *)((int8_t)a2->f0x9_8 > -1 ? (uint64_t)a1 : (v1 == NULL ? (uint64_t)a1 : (uint64_t)v1));
    *(uint64_u *)&local_1e9[17] = a2->f0x0_64;
    v6 = v2->f0x8e_16 != 0;
    if (v6) {
        v7 = v3;
    } else {
        if (v4->f0x194_32 <= v3) goto L_b3;
        if (*(uint8_t *)(v4->f0x1a0_64 + (uint64_t)v3 * 80 + 7) != 1) goto L_b3;
        v7 = v3;
    }
    v8 = a10 + v7 * 112;
    if (0.0f >= *(float_u *)(v8 + 20) - *(float_u *)(v8 + 16)) {
        return;
    }
L_b3:
    if (v5->f0x350_8 == 1) {
        if (v6) {
            v9 = (struct s_1455758b0_33 *)a8;
        } else {
            v9 = v4;
        }
    } else {
        v9 = v4;
    }
    v10 = *(uint32_u *)&g_14840d8a8;
    v11 = (void *)a5;
    local_188 = (uint64_t)v9;
    v12 = v10 << 4;
    v13 = *(uint32_u *)(g_14840d870 + v12);
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = *(ptr_u *)(g_14840d878 + v12);
        v16 = (((uint64_t)v9 >> 33) ^ (uint64_t)v9) * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        for (;;) {
            v21 = v20 & v14;
            v22 = v15 + (uint64_t)v21 * 1936;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint64_u *)(v25 + (uint64_t)v27 * 120) != (uint64_t)v9) goto continue_145575ab4;
                    v28 = (v21 << 4) | v27;
                    if (v28 == -1) goto break_b16;
                    v29 = v15 + (uint64_t)(v28 >> 4) * 1936 + (uint64_t)(v27 & 0xf) * 120 + 24;
                    v30 = v29->f0x0_32;
                    local_218 = 0;
                    local_220 = 0;
                    local_228 = 0;
                    local_230 = 0;
                    local_238 = 0;
                    local_240 = 0;
                    *(uint8_t *)local_248 = 128;
                    *(uint32_u *)local_258 = v30 >> 16;
                    *(uint8_t *)local_250 = (uint8_t)(v30 >> 12) & 0xf;
                    sub_144e93bd0(a1, a2, v29, v11, *(uint64_u *)local_258, *(uint64_u *)local_250, *(uint64_u *)local_248, local_240, local_238, local_230, local_228, local_220, local_218);
                    return;
                continue_145575ab4:
                    v31 = (v26 - 1) & v26;
                    v26 = v31;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b16:
    if (*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
        return;
    }
    v32 = (void *)a6;
    *(uint64_u *)&local_1e9[89] = *(uint64_u *)(v32 + 16);
    v33 = *(ptr_u *)(v32 + ((int64_t)a4 << 3) + 80);
    *(uint32_u *)&local_201[17] = *(uint16_u *)&g_14840d918;
    *(uint32_u *)&g_148417244 = 0;
    *(uint32_u *)&g_148418a4c = 0;
    *(uint32_u *)&g_148418e54 = 0;
    *(uint32_u *)&g_14841925c = 0;
    *(uint32_u *)&g_148419464 = 0;
    *(uint32_u *)&g_14841966c = 0;
    *(uint32_u *)&g_148419a74 = 0;
    *(uint32_u *)&g_148419e84 = 0;
    *(uint32_u *)&g_14841fe94 = 0;
    *(uint32_u *)&g_14842029c = 0;
    *(uint32_u *)&g_1484203a4 = 0;
    if (v4->f0x90_32 <= v3) {
        return;
    }
    v34 = (void *)v4->f0x78_64;
    *(uint64_u *)&local_1e9[41] = v3;
    v35 = *(uint32_u *)(v34 + ((uint64_t)v3 << 2));
    *(uint32_u *)&local_1e9[13] = v35;
    if (v35 == -1) {
        return;
    }
    if (v4->f0x94_32 <= v3) {
        v36 = *(uint32_u *)&local_1e9[13];
    } else {
        v37 = *(uint32_u *)(v4->f0x80_64 + (*(uint64_u *)&local_1e9[41] << 2));
        if (v37 != -1) {
            v36 = v37;
        } else {
            v36 = *(uint32_u *)&local_1e9[13];
        }
    }
    v38 = v33->f0x8_16;
    *(uint32_u *)&local_1e9[37] = v36;
    if (v38 == 0) {
        return;
    }
    *(uint32_u *)&local_201[5] = 0;
    *(uint32_u *)&local_201[1] = 0;
    *(uint64_u *)&local_1e9[1] = 0;
    *(ptr_u *)&local_201[9] = a2;
    *(uint32_u *)&local_1e9[33] = a4;
    *(ptr_u *)&local_1e9[65] = v33;
    v39 = 0;
    do {
        v40 = (void *)v33->f0x0_64;
        *(uint64_u *)&local_1e9[73] = v39;
        v41 = *(ptr_u *)(v40 + (v39 << 3));
        if (((a1->f0xf0_32 >> 8) & v41->f0x34_8) == 0) goto continue_b36;
        v42 = v41->f0x36_16;
        if (v42 == 0) goto continue_b36;
        *(ptr_u *)&local_1e9[81] = v41;
        v43 = 0;
        v44 = v42;
        for (;;) {
            v45 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_1e9[89] + 16) + ((uint64_t)*(uint16_u *)(v41->f0x20_64 + (v43 << 1)) << 3));
            *(uint8_t *)local_201 = 0;
            local_202 = 0;
            v46 = v45->f0x3c_32;
            *(ptr_u *)&local_1e9[49] = v45;
            if ((uint8_t)sub_144ee01d0(a1, v46, local_1e9, local_201, &local_202, 0, 0) == 0 || *(uint8_t *)local_201 != 0 || local_202 != 0) goto continue_b35;
            v47 = *(uint16_u *)&g_14840d918;
            v48 = *(ptr_u *)(v41->f0x8_64 + (v43 << 3));
            if ((uint32_t)sub_144ee01b0() <= v47) {
                return;
            }
            v49 = *(uint32_u *)&g_148418e54;
            if (v49 == *(uint32_u *)&g_148418e50) {
                a2 = *(ptr_u *)&local_201[9];
                break;
            }
            v50 = (struct s_1455758b0_41 *)v48->f0x40_64;
            v51 = *(uint32_u *)(*(uint64_u *)(v48->f0x8_64 + 64) + 312);
            if ((uint8_t)sub_144d9db40(v50) == 0) {
                *(uint32_u *)&g_148418e54 = v49 + 1;
                *(uint64_u *)(g_148418e58 + ((uint64_t)v49 << 3)) = 0;
                v52 = (struct s_1455758b0_41 *)v48->f0x40_64;
                if (v52 == NULL) {
                    v53 = *(uint32_u *)(v48->f0x10_64 + 8);
                } else {
                    v53 = (v52->f0xa_32 & 0x7fffff) * 3;
                }
                v54 = (void *)&g_148417240;
            } else {
                v55 = v50->f0x8_64;
                v56 = *(uint64_u *)&local_1e9[1];
                *(uint32_u *)&g_148418e54 = v49 + 1;
                *(uint64_u *)&local_1e9[1] = (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | (uint8_t)(v55 >> 39));
                *(ptr_u *)(g_148418e58 + ((uint64_t)v49 << 3)) = v50;
                v53 = ((uint32_t)(v55 >> 16) & 0x7fffff) * 3;
                v54 = (void *)&g_148417240;
            }
            v57 = *(uint64_u *)&local_1e9[49];
            v58 = *(uint32_u *)&local_1e9[25];
            *(uint32_u *)&local_201[1] = *(uint32_u *)&local_201[1] + v53;
            v59 = a11;
            *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_201[5] = *(uint32_u *)&local_201[5] + (v51 >> 10);
            *(uint64_u *)local_180 = v57;
            *(v256_u *)&local_180[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[16] = v256(0, 0, 0, 0);
            *(ptr_u *)&local_180[128] = v48;
            *(uint32_u *)&local_180[136] = 0x420000;
            *(uint32_u *)&local_180[140] = v58;
            v60 = *(uint64_u *)&local_1e9[17];
            *(uint64_u *)&local_180[144] = 0xffffffff0000ffff;
            v61 = a10;
            *(uint16_u *)&local_180[152] = 0;
            *(uint32_u *)&local_180[160] = 0;
            *(uint64_u *)&local_180[8] = v60;
            *(uint64_u *)&local_180[24] = v61;
            v62 = *(ptr_u *)&g_148406390;
            *(uint64_u *)&local_180[32] = v59;
            sub_144ee0570(local_180, local_d8, a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v62->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
            v63 = *(uint16_u *)&g_14840d918;
            v64 = *(v256_u *)local_d8;
            v65 = *(v256_u *)&local_d8[32];
            v66 = *(v256_u *)&local_d8[64];
            v67 = *(v256_u *)&local_d8[84];
            v68 = *(ptr_u *)&g_1484063d8;
            *(uint16_u *)&g_14840d918 = v63 + 1;
            v69 = v68 + (uint64_t)v63 * 116;
            *(v256_u *)(v69 + 84) = v67;
            *(v256_u *)(v69 + 64) = v66;
            *(v256_u *)(v69 + 32) = v65;
            *(v256_u *)v69 = v64;
            v70 = *(uint32_u *)&g_148417244;
            *(uint32_u *)&g_148417244 = v70 + 1;
            v71 = (uint64_t)v70 * 48 + (uint64_t)v54;
            sub_144ee0430(v71 + 8, v48, 1, 0);
            v72 = *(uint32_u *)&g_148418a4c;
            v73 = v48->f0x8_64;
            v41 = *(ptr_u *)&local_1e9[81];
            *(uint32_u *)&g_148418a4c = v72 + 1;
            *(uint64_u *)(v54 + ((uint64_t)v72 << 3) + 6160) = v73;
            v74 = *(uint64_u *)&local_1e9[49];
            v75 = *(uint32_u *)&g_14841966c;
            *(uint32_u *)&g_14841966c = v75 + 1;
            *(uint64_u *)(v54 + ((uint64_t)v75 << 3) + 9264) = v74;
            *(uint8_t *)(v71 + 9) = v43;
            v44 = v41->f0x36_16;
        continue_b35:
            v43 = v43 + 1;
            if (v43 >= v44) {
                a2 = *(ptr_u *)&local_201[9];
                break;
            }
        }
    continue_b36:
        v33 = *(ptr_u *)&local_1e9[65];
        v39 = *(uint64_u *)&local_1e9[73] + 1;
    } while (v39 < v33->f0x8_16);
    v76 = *(uint32_u *)&g_148417244;
    v77 = *(uint32_u *)&local_201[5];
    if (v76 == 0) {
        return;
    }
    if ((uint8_t)sub_1400751c0(v77, v76) == 0) {
        return;
    }
    v78 = *(uint32_u *)&local_201[1];
    v79 = *(uint32_u *)(*(uint64_u *)&local_1e9[17] + 240);
    v29 = (struct s_1455758b0_34 *)sub_144ee1950(v9, v77, v78, &g_148417248, *(uint32_u *)&g_148417244, v79, 0);
    if (v29 == NULL) {
        sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_180, &local_188);
        v80 = *(uint32_u *)&local_180[12];
        if (*(uint8_t *)&local_180[16] == 0) {
            v81 = v80 >> 4;
            v82 = v80 & 0xf;
            v83 = *(ptr_u *)local_180;
        } else {
            v82 = v80 & 0xf;
            v83 = *(ptr_u *)local_180;
            v81 = v80 >> 4;
            v84 = v82 * 120 + (v81 * 1936 + (uint64_t)v83);
            *(ptr_u *)(v84 + 16) = v9;
            *(v256_u *)(v84 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v84 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v84 + 80) = 0xffff000000000000;
            v85 = (void *)(v84 + 24);
            v86 = *(uint32_u *)v85 & 0x180;
            *(v256_u *)(v84 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v84 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v85 = v86 | 0xffff0000;
        }
        v29 = v83 + v81 * 1936 + v82 * 120 + 24;
    }
    v29->f0x8_64 = (uint64_t)v9;
    v87 = *(uint32_u *)&local_201[17];
    *(ptr_u *)&local_1e9[57] = a1;
    v29->f0x0_32 = (v29->f0x0_32 & 0xfff) | (v87 << 16);
    v88 = (void *)v29 + 48;
    if (v29->f0x34_32 == 0) {
        v89 = (uint32_t)sub_144ee03d0(v88, v79, 0);
    } else {
        v90 = v29->f0x20_64;
        v91 = v29->f0x18_64;
        v92 = sub_144ee03d0(v88, v79, 0);
        v89 = (uint32_t)v92;
        if ((v91 | v90) != 0) {
            a2 = *(ptr_u *)&local_201[9];
            if ((uint8_t)v92 != 2) {
                v93 = v77;
                v89 = (v89 & 0xffffffffffffff00) | 1;
                goto L_b45;
            }
            if (v5->f0x350_8 == 1) {
                v89 = (v89 & 0xffffffffffffff00) | 2;
                if ((a2->f0xa_8 & 1) == 0) {
                    v78 = *(uint32_u *)&local_201[1];
                    v93 = *(uint32_u *)&local_201[5];
                    a2 = *(ptr_u *)&local_201[9];
                    goto L_b45;
                }
                a2 = *(ptr_u *)&local_201[9];
                v93 = *(uint32_u *)&local_201[5];
                v78 = *(uint32_u *)&local_201[1];
                if (*(uint16_u *)(a8 + 142) != 0) goto L_b45;
            } else {
                v93 = v77;
            }
            v89 = (v89 & 0xffffffffffffff00) | 3;
            goto L_b45;
        }
        a2 = *(ptr_u *)&local_201[9];
    }
    v29->f0x60_64 = 0;
    v29->f0x54_32 = v79;
    v93 = v77;
L_b45:
    sub_144ee12f0(v29, &g_148417248, *(uint32_u *)&g_148417244, v89, v93, (uint32_t)v78, 0, 0);
    if ((v29->f0x20_64 | v29->f0x18_64) != 0) {
        v94 = *(uint32_u *)&g_14840dc54;
        v29->f0x58_64 = (uint64_t)v94 * 72 + *(uint64_u *)&g_14840dc70;
        *(uint32_u *)&g_14840dc54 = *(uint32_u *)&g_148417244 + v94;
        if (*(uint16_u *)(a8 + 142) != 0) {
            v95 = (uint32_t)sub_144da2350(sub_144da8e10(a10 + *(uint64_u *)&local_1e9[41] * 112));
            v96 = (void *)sub_144e319c0(64, 6, 1);
            v97 = (void *)a5;
            v98 = *(v256_u *)(v97 + 32);
            *(v256_u *)v96 = *(v256_u *)v97;
            *(v256_u *)(v96 + 32) = v98;
            sub_144e4b670(v96, 64);
            v99 = (uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)(((void * (*)(FD_ANYARGS))sub_144da8e10)(v96, 64), 64);
        } else {
            v95 = 0xffffffff;
            v99 = 0xffffffff;
        }
        v29->f0x0_32 = (v29->f0x0_32 & 0xfffffff0) + 1;
        if (*(uint32_u *)&g_148417244 != 0) {
            v100 = *(uint8_t *)&local_1e9[33];
            v101 = (uint64_t)*(uint32_u *)&local_201[17] * 116;
            v102 = (uint32_t)*(uint8_t *)&local_1e9[1] << 31;
            sub_144ee02d0(v29->f0x58_64, 0, &g_148417240, *(uint64_u *)&g_148419670, 1, *(uint64_u *)&g_1484063d8 + v101, *(uint64_u *)&local_1e9[17], 0);
            v103 = (struct s_1455758b0_47 *)v29->f0x58_64;
            v104 = *(uint32_u *)&local_1e9[37];
            v103->f0x10_32 = *(uint32_u *)&local_1e9[13];
            v103->f0x14_32 = v104;
            v103->f0x30_32 = v95;
            v103->f0x34_32 = v100;
            v103->f0x38_32 = v102;
            v103->f0x3c_32 = 0xffffffff;
            v103->f0x40_32 = v99;
            if (*(uint32_u *)&g_148417244 > 1) {
                v105 = (void *)&g_148419678;
                v106 = 1;
                v107 = 72;
                v108 = v101 + 116;
                do {
                    v109 = *(uint64_u *)&g_1484063d8;
                    *(ptr_u *)&local_1e9[1] = v105;
                    v110 = *(uint64_u *)v105;
                    v111 = *(uint64_u *)&local_1e9[17];
                    *(uint64_u *)&local_1e9[25] = v106;
                    sub_144ee02d0((void *)v103 + v107, (uint32_t)v106, &g_148417240, v110, 1, v109 + v108, v111, 0);
                    v103 = (struct s_1455758b0_47 *)v29->f0x58_64;
                    v112 = *(ptr_u *)&local_1e9[1];
                    v113 = *(uint64_u *)&local_1e9[25];
                    v114 = (void *)v103 + v107;
                    *(uint64_u *)(v114 + 16) = 0xffffffffffffffff;
                    *(uint32_u *)(v114 + 48) = v95;
                    *(uint32_u *)(v114 + 52) = v100;
                    *(uint32_u *)(v114 + 56) = v102;
                    *(uint32_u *)(v114 + 60) = 0xffffffff;
                    *(uint32_u *)(v114 + 64) = v99;
                    v106 = v113 + 1;
                    v105 = v112 + 8;
                    v107 = v107 + 72;
                    v108 = v108 + 116;
                } while (v106 < *(uint32_u *)&g_148417244);
            }
        }
    }
    v115 = a9;
    v11 = (void *)a5;
    local_238 = 0;
    *(uint8_t *)local_248 = 128;
    local_218 = 0;
    local_220 = 0;
    local_228 = 0;
    local_230 = 0;
    *(uint8_t *)local_250 = 0;
    v116 = *(uint32_u *)&local_201[17];
    local_240 = v115;
    a1 = *(ptr_u *)&local_1e9[57];
    *(uint32_u *)local_258 = v116;
    sub_144e93bd0(a1, a2, v29, v11, *(uint64_u *)local_258, *(uint64_u *)local_250, *(uint64_u *)local_248, local_240, local_238, local_230, local_228, local_220, local_218);
    return;
}
