#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fd2f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"
#include "americas/src/sub_story/game/scene/scene_1444cbe70.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd2f00(struct s_144fd2f00_0 *a1, void *a2, struct s_144fd2f00_2 *a3, float a4)
{
    struct s_144fd2f00_33 *v1;
    uint32_t v2, v11, v18, v72, v75, v83, v103, v104;
    int32_t v3, v12, v15, v16, v22, v23, v78, v110;
    struct s_144fd2f00_38 *v4;
    uint64_t v5, v13, v17, v20, v21, v25, v26, v27, v71, v73, v76, v79, v80, v84, v87, v92;
    v256_t v6, v7, v8, v89, v90, v93, v94, v99, v100, v101, v106, v107, v108;
    void *v9, *v14, *v24, *v28, *v30, *v32, *v34, *v36, *v38, *v40, *v46, *v47, *v48, *v58, *v70, *v77,
        *v81, *v82, *v85, *v86, *v88, *v96, *v98;
    uint8_t v10, v19;
    uint128_t v29, v31, v33, v35, v37, v39, v41, v42, v43, v44, v45, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    struct s_144fd2f00_34 *v69;
    struct s_140126950_0 *v74;
    uint16_t v91, v95, v97, v102, v105;
    struct s_144fd2f00_36 *v109;
    uint32_t local_3c4;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint64_t local_3a8;
    uint8_t local_3a0[12];
    uint8_t local_390[56];
    uint8_t local_358[174];
    uint8_t local_2a8[174];
    uint8_t local_1f8[174];
    uint8_t local_148[140];
    uint8_t local_bc[36];

    *(ptr_u *)&local_390[40] = a2;
    sub_144de5390(a1, local_390);
    v1 = (struct s_144fd2f00_33 *)sub_144fd37b0(a1);
    v2 = a1->f0x70_32;
    local_3c0 = (uint64_t)a1;
    if (v2 == 3) {
        v3 = *(uint32_u *)&local_390[8];
        if (v3 == 0) {
            return;
        }
        v4 = *(ptr_u *)local_390;
        local_3c0 = local_3c0 + 912;
        v5 = (int64_t)v3 * 176 + (uint64_t)v4;
        for (;;) {
            v6 = *(v256_u *)v4;
            v7 = *(v256_u *)((void *)v4 + 32);
            v8 = *(v256_u *)((void *)v4 + 64);
            *(v256_u *)&local_1f8[96] = *(v256_u *)((void *)v4 + 96);
            *(v256_u *)&local_1f8[64] = v8;
            *(v256_u *)&local_1f8[32] = v7;
            *(v256_u *)local_1f8 = v6;
            *(uint64_u *)&local_1f8[128] = v4->f0x80_64;
            *(uint16_u *)&local_1f8[136] = v4->f0x88_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (void *)local_3c0;
            *(uint16_u *)&local_1f8[138] = v4->f0x8a_16;
            *(v256_u *)&local_1f8[140] = *(v256_u *)((void *)v4 + 140);
            *(uint16_u *)&local_1f8[172] = v4->f0xac_16;
            sub_144fd3880(v9, local_1f8);
            v4 = (void *)v4 + 176;
            if ((uint64_t)v4 == v5) break;
        }
    } else {
        v10 = v1->f0x0_64;
        v11 = v1->f0x90_32;
        a3->f0x2800_32 = 0;
        local_3a8 = (uint64_t)v1;
        v12 = *(uint32_u *)&local_390[8];
        if (v12 < 1) {
            return;
        }
        v13 = *(uint64_u *)local_390;
        v14 = (void *)a3 + 0x2810;
        *(ptr_u *)&local_390[32] = a3;
        local_3ac = v12;
        *(ptr_u *)&local_390[16] = (void *)a3 + 0x289a;
        local_3b8 = (uint64_t)v14;
        *(uint64_u *)&local_390[24] = v13;
        *(ptr_u *)&local_390[48] = local_bc;
        v15 = v12;
        v16 = v12;
        v17 = 0;
        v18 = (v10 & 2) == 0 ? 0x7fffffff : v11;
        v19 = 0;
        do {
            local_3b0 = v15;
            *(ptr_u *)local_3a0 = v14;
            v20 = (uint32_t)(v15 < 256 ? v15 : 256);
            v21 = v15 > 255 ? 256 : (int64_t)v15;
            v22 = v16 - (uint32_t)v17;
            v23 = v22 < 256 ? v22 : 256;
            v24 = (void *)(v17 * 176 + *(uint64_u *)&local_390[24]);
            *(uint32_u *)&local_3a0[8] = v23;
            memcpy(v14, v24, (int64_t)v23 * 176);
            if ((*(uint8_t *)local_3a8 & 1) != 0) {
                v25 = v21 * 176;
                v26 = 0;
                do {
                    v27 = local_3b8 + v26;
                    if ((*(uint8_t *)(v27 + 138) & 0x10) == 0) {
                        v28 = (void *)local_3a8;
                        v29 = *(uint128_t *)v27;
                        v30 = (void *)(v27 + 16);
                        v31 = *(uint128_t *)v30;
                        v32 = v28 + 64;
                        v33 = v_fsub32x4(v29, *(uint128_u *)v32);
                        v34 = v28 + 32;
                        v35 = *(uint128_t *)v34;
                        v36 = v28 + 16;
                        v37 = *(uint128_t *)v36;
                        v38 = v28 + 48;
                        v39 = *(uint128_t *)v38;
                        v40 = v28 + 80;
                        v41 = v_shuffle32x4(v37, v39, 0, 4, 1, 5);
                        v42 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                        v43 = (uint32_t)v33;
                        v44 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v37, v39, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v41, v42, 0, 4, 1, 5))));
                        v45 = (uint32_t)v44;
                        v46 = v28 + 128;
                        v47 = v28 + 96;
                        v48 = v28 + 112;
                        *(uint128_t *)v27 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)v48, v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)v47, v_fmuladd32x4(*(uint128_t *)v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v46))), v29, 0, 1, 2, 7);
                        v49 = v_fsub32x4(v31, *(uint128_u *)v32);
                        v50 = *(uint128_t *)v34;
                        v51 = *(uint128_t *)v36;
                        v52 = *(uint128_t *)v38;
                        v53 = v_shuffle32x4(v51, v52, 0, 4, 1, 5);
                        v54 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                        v55 = (uint32_t)v49;
                        v56 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v53, v54, 0, 4, 1, 5))));
                        v57 = (uint32_t)v56;
                        *(uint128_t *)v30 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), *(uint128_u *)v48, v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), *(uint128_u *)v47, v_fmuladd32x4(*(uint128_t *)v40, v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)v46))), v31, 0, 1, 2, 7);
                        v58 = (void *)(v27 + 32);
                        v59 = *(uint128_t *)v58;
                        v60 = *(uint128_t *)v34;
                        v61 = *(uint128_t *)v36;
                        v62 = *(uint128_t *)v38;
                        v63 = v_fsub32x4(v59, *(uint128_u *)v32);
                        v64 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                        v65 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                        v66 = (uint32_t)v63;
                        v67 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 0, 4, 1, 5))));
                        v68 = (uint32_t)v67;
                        *(uint128_t *)v58 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)v48, v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)v47, v_fmuladd32x4(*(uint128_t *)v40, v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)v46))), v59, 0, 1, 2, 7);
                    }
                    v26 = v26 + 176;
                } while (v25 != v26);
            }
            v69 = (struct s_144fd2f00_34 *)local_3c0;
            if (v22 >= 1) {
                v70 = *(ptr_u *)&local_390[16];
                v71 = 0;
                do {
                    v72 = *(uint16_u *)v70;
                    if ((v72 & 0x1000) != 0) {
                        *(uint16_u *)v70 = (v72 & 0xffffcbff) | 0x2400;
                    }
                    v73 = v71 + 1;
                    *(uint16_u *)(v70 - 18) = v17 + v71;
                    v70 = v70 + 176;
                    v71 = v73;
                } while (v20 != v71);
            }
            v74 = (struct s_140126950_0 *)v69->f0x90_64;
            if (v74 == NULL) {
                v75 = v23;
                v76 = v23;
                v77 = (void *)local_3b8;
            } else {
                sub_140126950(v74, *(uint64_u *)&local_390[40], v69, *(uint64_u *)&local_390[32], a4, local_3a0, 0, 1);
                v78 = *(uint32_u *)&local_3a0[8];
                v75 = v78;
                v76 = v78;
                v77 = *(ptr_u *)local_3a0;
            }
            local_3c4 = 0x7fffffff;
            if (v18 != 0x7fffffff) {
                if (v75 == 0) goto continue_b23;
                v79 = v76 * 176;
                local_3c4 = v18;
                v80 = 0;
                do {
                    v81 = v77 + v80;
                    if (*(uint32_u *)(v81 + 140) == -1) goto continue_b48;
                    v82 = v81 + 138;
                    v83 = *(uint16_u *)v82;
                    if ((v83 & 0x2000) != 0) goto continue_b48;
                    if ((int32_t)local_3c4 <= 0) {
                        *(uint16_u *)v82 = v83 | 0x2000;
                    }
                    local_3c4 = local_3c4 - 1;
                continue_b48:
                    v69 = (struct s_144fd2f00_34 *)local_3c0;
                    v80 = v80 + 176;
                } while (v79 != v80);
            }
            if (v75 != 0) {
                v84 = v76 * 176;
                v85 = (void *)v69 + 912;
                v86 = v77 + 140;
                v87 = 0;
                do {
                    v88 = v86 + v87;
                    if (*(uint32_u *)v88 == -1) {
                        v89 = *(v256_u *)&g_14a924b20;
                        v90 = *(v256_u *)&g_14a924ae0;
                        v91 = *(uint16_u *)&g_14a924b48;
                        v92 = *(uint64_u *)&g_14a924b40;
                        *(v256_u *)&local_2a8[64] = *(v256_u *)&g_14a924b00;
                        v93 = *(v256_u *)&g_14a924ac0;
                        *(v256_u *)&local_2a8[96] = v89;
                        *(v256_u *)&local_2a8[32] = v90;
                        *(v256_u *)local_2a8 = v93;
                        *(uint64_u *)&local_2a8[128] = v92;
                        *(uint16_u *)&local_2a8[136] = v91;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v94 = *(v256_u *)&g_14a924b4c;
                        v95 = *(uint16_u *)&g_14a924b6c;
                        *(uint16_u *)&local_2a8[138] = *(uint16_u *)&g_14a924b4a;
                        *(uint16_u *)&local_2a8[172] = v95;
                        *(v256_u *)&local_2a8[140] = v94;
                        sub_144fd3880(v85, local_2a8);
                    } else {
                        v96 = v88 - 2;
                        v97 = *(uint16_u *)v96;
                        v98 = v88 - 140;
                        if (((uint32_t)v97 & 0x2000) != 0) {
                            v99 = *(v256_u *)v98;
                            v100 = *(v256_u *)(v88 - 108);
                            v101 = *(v256_u *)(v88 - 76);
                            *(v256_u *)&local_358[96] = *(v256_u *)(v88 - 44);
                            *(v256_u *)&local_358[64] = v101;
                            *(v256_u *)&local_358[32] = v100;
                            *(v256_u *)local_358 = v99;
                            *(uint64_u *)&local_358[128] = *(uint64_u *)(v88 - 12);
                            *(uint16_u *)&local_358[136] = *(uint16_u *)(v88 - 4);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v102 = *(uint16_u *)v96;
                            } else {
                                v102 = v97;
                            }
                            *(uint16_u *)&local_358[138] = v102;
                            v103 = ((uint32_t)v97 >> 14) & 1;
                            *(v256_u *)&local_358[140] = *(v256_u *)v88;
                            *(uint16_u *)&local_358[172] = *(uint16_u *)(v88 + 32);
                            sub_144fd3880(v85, local_358);
                            v19 = (uint8_t)v103 | v19;
                        } else {
                            if ((v19 & 1) != 0) {
                                v104 = (uint32_t)v97 | 0x4000;
                                *(uint16_u *)v96 = v104;
                                v105 = v104;
                            } else {
                                v105 = v97;
                            }
                            v106 = *(v256_u *)v98;
                            v107 = *(v256_u *)(v88 - 108);
                            v108 = *(v256_u *)(v88 - 76);
                            *(v256_u *)&local_148[96] = *(v256_u *)(v88 - 44);
                            *(v256_u *)&local_148[64] = v108;
                            *(v256_u *)&local_148[32] = v107;
                            *(v256_u *)local_148 = v106;
                            *(uint16_u *)&local_148[136] = *(uint16_u *)(v88 - 4);
                            *(uint64_u *)&local_148[128] = *(uint64_u *)(v88 - 12);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v105 = *(uint16_u *)v96;
                            }
                            *(uint16_u *)&local_148[138] = v105;
                            v109 = *(ptr_u *)&local_390[48];
                            v109->f0x20_16 = *(uint16_u *)(v88 + 32);
                            *(v256_u *)v109 = *(v256_u *)v88;
                            sub_144fd37c0(v85, local_148);
                            v19 = 0;
                        }
                    }
                    v87 = v87 + 176;
                } while (v84 != v87);
            }
            v18 = local_3c4;
        continue_b23:
            v110 = local_3ac;
            v17 = v17 + 256;
            v15 = local_3b0 - 256;
            v14 = (void *)local_3b8;
            v16 = v110;
        } while (v16 > (int32_t)v17);
    }
    return;
}
