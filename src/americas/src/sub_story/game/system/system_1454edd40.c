#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454edd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454edd40(void)
{
    uint64_t v1, v2, v3, v5, v100, v105, v123;
    struct s_1454edd40_33 *v4;
    struct s_1454edd40_34 *v6;
    struct s_1454edd40_35 *v7;
    uint16_t v8, v13, v14, v42, v44, v68, v72, v101, v108;
    struct s_1454edd40_37 *v9;
    uint32_t v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v28, v29, v30, v31, v34, v36,
        v37, v39, v40, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v62,
        v63, v65, v66, v67, v69, v71, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v88,
        v89, v91, v92, v93, v94, v95, v96, v98, v99, v102, v104, v106, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v119, v120, v122;
    struct s_1454edd40_38 *v12;
    struct s_1454edd40_41 *v24;
    uint8_t v25, v27, v32, v35;
    bool v33, v61, v64, v87, v103, v121;
    struct s_1454edd40_46 *v38;
    struct s_1454edd40_47 *v41;
    struct s_1454edd40_48 *v45;
    struct s_1454edd40_49 *v56;
    struct s_1454edd40_42 *v70;
    struct s_1454edd40_43 *v74;
    struct s_1454edd40_44 *v84;
    void *v90;
    struct s_1454edd40_45 *v97;
    struct s_1454edd40_39 *v107;
    struct s_1454edd40_40 *v118;
    uint8_t local_120[6];
    uint8_t local_11a[10];
    uint8_t local_110[12];
    uint8_t local_102[10];
    uint8_t local_f8[112];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    *(uint64_u *)&local_f8[72] = v1;
    v2 = 0;
    do {
        *(uint64_u *)&local_f8[88] = v2;
        v3 = v2 << 4;
        if (*(uint16_u *)(g_14849c0e8 + v3) == 0) goto continue_b35;
        v4 = (void *)g_14849c0e0 + v3;
        *(ptr_u *)&local_f8[56] = v4;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4->f0x0_64 + (v5 << 3));
            if (v6 == NULL) goto continue_b5;
            v7 = (struct s_1454edd40_35 *)v6->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = v7->f0x12_16;
            if ((uint16_t)(v8 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b5;
            v9 = *(ptr_u *)v1;
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_102 = 0xffffffff;
            *(uint16_u *)&local_102[4] = 0xffff;
            if (v9->f0x1220c_8 != 1) goto continue_b5;
            v10 = v9->f0x12190_32;
            v11 = v9->f0x12194_32;
            v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8 << 3) - 8);
            v13 = v12->f0x80_16;
            if (v13 != 1) {
                sub_144dbe210(local_102, local_110, v7);
                v14 = *(uint16_u *)&local_110[2];
                if (v14 >= 32) {
                    v15 = *(uint16_u *)&local_110[4];
                    v16 = *(uint16_u *)local_110;
                    *(uint64_u *)&local_f8[24] = v10;
                    *(ptr_u *)&local_f8[32] = v7;
                    *(uint32_u *)&local_11a[6] = v14;
                    v17 = (uint32_t)v14 & 0xf;
                    *(ptr_u *)&local_f8[96] = (void *)v12 + 132;
                    *(uint32_u *)&local_102[6] = v15;
                    v18 = v16 & 0xf;
                    v19 = v15 >> 12;
                    v20 = v16 >> 5;
                    v21 = v17 + v18;
                    v22 = ((uint32_t)v14 >> 5) + v20;
                    *(uint64_u *)&local_f8[104] = v19;
                    *(uint32_u *)&local_f8[8] = v20;
                    v23 = v19 - v17;
                    v24 = (void *)v12 + ((uint64_t)(v13 * v10) << 3) + 132 + ((uint64_t)(v19 * v20 + v18) << 3);
                    *(ptr_u *)&local_f8[48] = v24;
                    v25 = 0;
                    v26 = v18;
                    v27 = 0;
                    v28 = v20;
                    do {
                        v29 = v24->f0x4_32;
                        v30 = v29 == v11 ? 1 : (uint32_t)v25;
                        v31 = v26 + 1;
                        v32 = v27 | (v29 != v11);
                        v33 = v31 == v21;
                        v34 = v28 + v33;
                        v24 = (void *)v24 + ((uint64_t)(v33 ? v23 : 0) << 3) + 8;
                        v25 = v30;
                        v26 = v33 ? v18 : v31;
                        v27 = v32;
                        v28 = v34;
                    } while (v28 != v22);
                    *(uint32_u *)&local_110[8] = v11;
                    *(uint32_u *)&local_f8[20] = v21;
                    if ((v32 & 1) != 0) {
                        v35 = (uint8_t)v30 & 1;
                        if (v35 != 0) {
                            v36 = *(uint32_u *)local_110;
                            v37 = *(uint32_u *)&local_f8[8];
                            v38 = *(ptr_u *)&local_f8[48];
                            v39 = *(uint32_u *)&local_f8[20];
                            *(uint32_u *)&local_f8[68] = v18;
                            *(uint32_u *)&local_11a[6] = v18;
                            do {
                                if (v38->f0x4_32 == *(uint32_u *)&local_110[8]) goto continue_b42;
                                v40 = *(uint32_u *)&local_11a[6];
                                v41 = *(ptr_u *)&local_f8[32];
                                *(uint32_u *)&local_f8[8] = v37;
                                *(ptr_u *)&local_f8[48] = v38;
                                v42 = *(uint32_u *)&local_102[6];
                                v43 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v37 << 5) | (v40 & 0xf)), 0, 16);
                                *(uint32_u *)local_f8 = v43;
                                *(uint32_u *)local_120 = v43;
                                *(uint16_u *)&local_f8[4] = v42;
                                *(uint16_u *)&local_120[4] = v42;
                                sub_144dbd700(v9, 0, v41, local_120, 257);
                                *(uint64_u *)&local_f8[40] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_f8[80] = v9->f0x12190_32;
                                sub_144dbe170(local_f8, local_11a, v41);
                                v44 = *(uint16_u *)&local_11a[2];
                                if (v44 >= 32) {
                                    v45 = *(ptr_u *)&local_f8[40];
                                    v46 = *(uint16_u *)local_11a;
                                    v47 = *(uint64_u *)&local_f8[80];
                                    v48 = (uint32_t)v44 & 0xf;
                                    v49 = v45->f0x80_16;
                                    v50 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                                    v51 = v46 & 0xf;
                                    v52 = v46 >> 5;
                                    v53 = ((uint32_t)v44 >> 5) + v52;
                                    *(uint32_u *)&local_f8[40] = v48 + v51;
                                    v54 = v50 - v48;
                                    v55 = v51;
                                    v56 = (void *)v45 + ((uint64_t)(v47 * v49) << 3) + ((uint64_t)(v52 * v50 + v51) << 3) + 132;
                                    v57 = (uint16_t)(v46 >> 5);
                                    do {
                                        v58 = *(uint32_u *)&local_110[8];
                                        v59 = v55 + 1;
                                        v60 = *(uint32_u *)&local_f8[40];
                                        v56->f0x0_32 = 0x10000001;
                                        v56->f0x4_32 = v58;
                                        v61 = v59 == v60;
                                        v62 = v57 + v61;
                                        v55 = v61 ? v51 : v59;
                                        v56 = (void *)v56 + ((uint64_t)(v61 ? v54 : 0) << 3) + 8;
                                        v57 = v62;
                                    } while (v57 != v53);
                                }
                                v39 = *(uint32_u *)&local_f8[20];
                                v37 = *(uint32_u *)&local_f8[8];
                                v38 = *(ptr_u *)&local_f8[48];
                            continue_b42:
                                v63 = *(uint32_u *)&local_11a[6] + 1;
                                v64 = v63 == v39;
                                v65 = v37 + v64;
                                *(uint32_u *)&local_11a[6] = v64 ? *(uint32_u *)&local_f8[68] : v63;
                                v38 = (void *)v38 + ((uint64_t)(v64 ? v23 : 0) << 3) + 8;
                                v37 = v65;
                            } while (v37 != v22);
                            v66 = (uint16_t)(v36 >> 16);
                            v67 = *(uint64_u *)&local_f8[24];
                        } else {
                            v68 = *(uint16_u *)&local_102[4];
                            v69 = *(uint32_u *)local_102;
                            v70 = *(ptr_u *)&local_f8[32];
                            *(uint32_u *)local_f8 = v69;
                            *(uint32_u *)local_120 = v69;
                            *(uint16_u *)&local_f8[4] = v68;
                            *(uint16_u *)&local_120[4] = v68;
                            sub_144dbd700(v9, 0, v70, local_120, 257);
                            v71 = v9->f0x12190_32;
                            *(uint64_u *)&local_f8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v70->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_f8, local_11a, v70);
                            v72 = *(uint16_u *)&local_11a[2];
                            v67 = *(uint64_u *)&local_f8[24];
                            v73 = *(uint32_u *)&local_110[8];
                            if (v72 >= 32) {
                                v74 = *(ptr_u *)&local_f8[8];
                                v75 = *(uint16_u *)local_11a;
                                v76 = (uint32_t)v72 & 0xf;
                                v77 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                                v78 = v75 & 0xf;
                                v79 = v75 >> 5;
                                v80 = v76 + v78;
                                v81 = ((uint32_t)v72 >> 5) + v79;
                                v82 = v77 - v76;
                                v83 = v78;
                                v84 = (void *)v74 + ((uint64_t)(v71 * v74->f0x80_16) << 3) + ((uint64_t)(v79 * v77 + v78) << 3) + 132;
                                v85 = (uint16_t)(v75 >> 5);
                                do {
                                    v86 = v83 + 1;
                                    v84->f0x0_32 = 0x10000001;
                                    v84->f0x4_32 = v73;
                                    v87 = v86 == v80;
                                    v88 = v85 + v87;
                                    v83 = v87 ? v78 : v86;
                                    v84 = (void *)v84 + ((uint64_t)(v87 ? v82 : 0) << 3) + 8;
                                    v85 = v88;
                                } while (v85 != v81);
                            }
                            v66 = *(uint32_u *)&local_11a[6];
                        }
                        if (v35 != 0) {
                            if ((uint16_t)v66 >= 32) {
                                v89 = *(uint16_u *)local_110;
                                v90 = *(ptr_u *)&local_f8[96];
                                v91 = *(uint64_u *)&local_f8[104];
                                *(uint32_u *)&local_102[6] = *(uint32_u *)&local_102[6] & 0xf000;
                                v92 = v66 & 0xf;
                                v93 = v89 & 0xf;
                                v94 = v89 >> 5;
                                v95 = v92 + v93;
                                *(uint32_u *)&local_f8[24] = ((uint32_t)(uint16_t)v66 >> 5) + v94;
                                v96 = v91 - v92;
                                v97 = v90 + ((uint64_t)(v12->f0x80_16 * v67) << 3) + ((uint64_t)(v93 + v91 * v94) << 3);
                                v98 = v93;
                                v99 = (uint16_t)(v89 >> 5);
                                do {
                                    if (v97->f0x4_32 == *(uint32_u *)&local_110[8]) {
                                        v100 = *(uint64_u *)&local_f8[32];
                                        v101 = *(uint32_u *)&local_102[6];
                                        *(uint16_u *)local_120 = (v99 << 5) | (v98 & 0xf);
                                        *(uint16_u *)&local_120[2] = 33;
                                        *(uint16_u *)&local_120[4] = v101;
                                        sub_144dbd6c0(v9, 0, v100, local_120, 259, 0);
                                    }
                                    v102 = v98 + 1;
                                    v103 = v102 == v95;
                                    v104 = v99 + v103;
                                    v97 = (void *)v97 + ((uint64_t)(v103 ? v96 : 0) << 3) + 8;
                                    v98 = v103 ? v93 : v102;
                                    v99 = v104;
                                } while (v99 != *(uint32_u *)&local_f8[24]);
                            }
                        }
                    } else {
                        v105 = *(uint64_u *)&local_f8[32];
                        if (((uint8_t)v30 & 1) != 0) {
                            *(uint16_u *)&local_120[4] = *(uint16_u *)&local_102[4];
                            *(uint32_u *)local_120 = *(uint32_u *)local_102;
                            sub_144dbd6c0(v9, 0, v105, local_120, 259, 0);
                        }
                    }
                }
                v1 = *(uint64_u *)&local_f8[72];
            } else {
                if (*(uint32_u *)((void *)v12 + ((uint64_t)v10 << 3) + 136) != v11) {
                    *(uint32_u *)local_110 = 0xffffffff;
                    *(uint16_u *)&local_110[4] = 0xffff;
                    *(uint16_u *)&local_120[4] = 0xffff;
                    *(uint32_u *)local_120 = 0xffffffff;
                    sub_144dbd700(v9, 0, v7, local_120, 257);
                    v106 = v9->f0x12190_32;
                    v107 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v7->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_110, local_11a, v7);
                    v108 = *(uint16_u *)&local_11a[2];
                    v4 = *(ptr_u *)&local_f8[56];
                    if (v108 >= 32) {
                        v109 = *(uint16_u *)local_11a;
                        v110 = (uint32_t)v108 & 0xf;
                        v111 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                        v112 = v109 & 0xf;
                        v113 = v109 >> 5;
                        v114 = v110 + v112;
                        v115 = ((uint32_t)v108 >> 5) + v113;
                        v116 = v111 - v110;
                        v117 = v112;
                        v118 = (void *)v107 + ((uint64_t)(v106 * v107->f0x80_16) << 3) + ((uint64_t)(v113 * v111 + v112) << 3) + 132;
                        v119 = (uint16_t)(v109 >> 5);
                        do {
                            v120 = v117 + 1;
                            v118->f0x0_32 = 0x10000001;
                            v118->f0x4_32 = v11;
                            v121 = v120 == v114;
                            v122 = v119 + v121;
                            v117 = v121 ? v112 : v120;
                            v118 = (void *)v118 + ((uint64_t)(v121 ? v116 : 0) << 3) + 8;
                            v119 = v122;
                        } while (v119 != v115);
                    }
                    v1 = *(uint64_u *)&local_f8[72];
                    goto continue_b5;
                }
                *(uint32_u *)local_120 = 0xffffffff;
                *(uint16_u *)&local_120[4] = 0xffff;
                sub_144dbd6c0(v9, 0, v7, local_120, 259, 0);
            }
            v4 = *(ptr_u *)&local_f8[56];
        continue_b5:
            v5 = v5 + 1;
        } while (v5 < v4->f0x8_16);
    continue_b35:
        v123 = *(uint64_u *)&local_f8[88];
        v2 = v123 + 1;
    } while (v123 != 11);
    return;
}
