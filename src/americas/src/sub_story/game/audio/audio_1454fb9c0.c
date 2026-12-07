#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454fb9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_14115bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454fb9c0(struct s_1454fb9c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v20, v66, v71, v82, v97, v103;
    void *v2, *v3, *v12, *v21, *v25, *v36, *v37, *v41, *v45, *v46, *v47, *v48, *v50, *v52, *v54, *v56,
        *v57, *v58, *v60, *v72, *v76, *v77, *v81, *v84, *v85, *v89, *v94, *v104;
    struct s_1454fb9c0_0 *v4, *v95, *v96, *v111, *v112, *v119;
    int64_t v7, v10, v11, v18, v19, v35, v65, v67, v68, v69, v70, v83;
    v256_t v13, v14, v15, v22, v23, v24, v30, v31, v32, v38, v39, v40, v42, v43, v44, v49, v51, v53, v62,
        v63, v64, v73, v74, v75, v78, v79, v80, v86, v87, v88, v90, v91, v92, v98, v99, v100, v105, v106,
        v107, v108, v109, v110, v113, v114, v115, v116, v117, v118;
    uint16_t v16, v59, v101;
    uint32_t v17, v61, v102;
    struct s_1454fb9c0_35 *v26;
    struct s_1454fb9c0_36 *v27;
    struct s_1454fb9c0_37 *v28;
    struct s_1454fb9c0_38 *v29;
    struct s_1454fb9c0_39 *v33;
    struct s_1454fb9c0_40 *v34;
    struct s_1454fb9c0_41 *v55;
    struct s_1454fb9c0_43 *v93;
    uint64_t local_140;
    uint8_t local_138[30];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[138];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5807) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1454fc640(local_d8, a1, a2);
                v3 = *(ptr_u *)local_d8;
                v4 = *(ptr_u *)&local_d8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1454fb9c0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1454fb9c0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 5807) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0x2e8ba2e8ba2e8ba3;
        local_140 = (uint64_t)local_d8;
        v6 = v5 - 1;
        local_e0 = v6;
        v7 = v6 >> 1;
        v8 = v6 * 176 + (uint64_t)a1;
        local_e8 = v8;
        v9 = v7 * 176 + (uint64_t)a1;
        local_100 = v8 + 140;
        local_f0 = v8 + 128;
        local_f8 = v9;
        local_108 = v9 + 128;
        local_110 = v9 + 140;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 176;
            v13 = *(v256_u *)v12;
            v14 = *(v256_u *)(v12 + 32);
            v15 = *(v256_u *)(v12 + 64);
            *(v256_u *)&local_d8[96] = *(v256_u *)(v12 + 96);
            *(v256_u *)&local_d8[64] = v15;
            *(v256_u *)&local_d8[32] = v14;
            *(v256_u *)local_d8 = v13;
            *(uint16_u *)&local_d8[136] = *(uint16_u *)(v12 + 136);
            *(uint64_u *)&local_d8[128] = *(uint64_u *)(v12 + 128);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = *(uint16_u *)(v12 + 138);
            v17 = *(uint32_u *)(v12 + 140);
            *(uint128_u *)&local_138[14] = *(uint128_u *)(v12 + 158);
            *(uint128_t *)local_138 = *(uint128_u *)(v12 + 144);
            if (v10 > v7) {
                v18 = v11;
            } else {
                v19 = v11;
                do {
                    v20 = v19 << 1;
                    v18 = v20 + 1;
                    if (*(uint32_u *)((void *)a1 + v19 * 352 + 492) >= *(uint32_u *)((void *)a1 + v18 * 176 + 140)) {
                        v18 = v20 + 2;
                    }
                    v21 = (void *)a1 + v18 * 176;
                    v22 = *(v256_u *)v21;
                    v23 = *(v256_u *)(v21 + 32);
                    v24 = *(v256_u *)(v21 + 64);
                    v25 = (void *)a1 + v19 * 176;
                    *(v256_u *)(v25 + 96) = *(v256_u *)(v21 + 96);
                    *(v256_u *)(v25 + 64) = v24;
                    *(v256_u *)(v25 + 32) = v23;
                    *(v256_u *)v25 = v22;
                    *(uint16_u *)(v25 + 136) = *(uint16_u *)(v21 + 136);
                    *(uint64_u *)(v25 + 128) = *(uint64_u *)(v21 + 128);
                    *(uint16_u *)(v25 + 138) = *(uint16_u *)(v21 + 138);
                    *(uint16_u *)(v25 + 172) = *(uint16_u *)(v21 + 172);
                    *(v256_u *)(v25 + 140) = *(v256_u *)(v21 + 140);
                    v19 = v18;
                } while (v19 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v18 == v7) {
                v26 = (struct s_1454fb9c0_35 *)local_e8;
                v27 = (struct s_1454fb9c0_36 *)local_f8;
                v28 = (struct s_1454fb9c0_37 *)local_f0;
                v29 = (struct s_1454fb9c0_38 *)local_108;
                v30 = *(v256_u *)v26;
                v31 = *(v256_u *)((void *)v26 + 32);
                v32 = *(v256_u *)((void *)v26 + 64);
                *(v256_u *)((void *)v27 + 96) = *(v256_u *)((void *)v26 + 96);
                *(v256_u *)((void *)v27 + 64) = v32;
                *(v256_u *)((void *)v27 + 32) = v31;
                *(v256_u *)v27 = v30;
                v29->f0x8_16 = v28->f0x8_16;
                v33 = (struct s_1454fb9c0_39 *)local_110;
                v29->f0x0_64 = v28->f0x0_64;
                v34 = (struct s_1454fb9c0_40 *)local_100;
                v27->f0x8a_16 = v26->f0x8a_16;
                v33->f0x20_16 = v34->f0x20_16;
                v18 = local_e0;
                *(v256_u *)v33 = *(v256_u *)v34;
            }
            if (v18 >= v10) {
                for (;;) {
                    v35 = (v18 - 1) >> 1;
                    v36 = (void *)a1 + v35 * 176;
                    v37 = v36 + 140;
                    if (*(uint32_u *)v37 >= v17) break;
                    v38 = *(v256_u *)v36;
                    v39 = *(v256_u *)(v36 + 32);
                    v40 = *(v256_u *)(v36 + 64);
                    v41 = (void *)a1 + v18 * 176;
                    *(v256_u *)(v41 + 96) = *(v256_u *)(v36 + 96);
                    *(v256_u *)(v41 + 64) = v40;
                    *(v256_u *)(v41 + 32) = v39;
                    *(v256_u *)v41 = v38;
                    *(uint64_u *)(v41 + 128) = *(uint64_u *)(v36 + 128);
                    *(uint16_u *)(v41 + 136) = *(uint16_u *)(v36 + 136);
                    *(uint16_u *)(v41 + 138) = *(uint16_u *)(v36 + 138);
                    *(uint16_u *)(v41 + 172) = *(uint16_u *)(v36 + 172);
                    *(v256_u *)(v41 + 140) = *(v256_u *)v37;
                    if (v35 < v10) {
                        v18 = v35;
                        goto continue_b36;
                    }
                    v18 = v35;
                }
            }
        continue_b36:
            v42 = *(v256_u *)local_d8;
            v43 = *(v256_u *)&local_d8[32];
            v44 = *(v256_u *)&local_d8[64];
            v45 = (void *)a1 + v18 * 176;
            *(v256_u *)(v45 + 96) = *(v256_u *)&local_d8[96];
            *(v256_u *)(v45 + 64) = v44;
            *(v256_u *)(v45 + 32) = v43;
            *(v256_u *)v45 = v42;
            *(uint64_u *)(v45 + 128) = *(uint64_u *)&local_d8[128];
            *(uint16_u *)(v45 + 136) = *(uint16_u *)&local_d8[136];
            *(uint16_u *)(v45 + 138) = v16;
            *(uint32_u *)(v45 + 140) = v17;
            *(uint128_u *)(v45 + 144) = *(uint128_t *)local_138;
            *(uint128_u *)(v45 + 158) = *(uint128_u *)&local_138[14];
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 177) {
            return;
        }
        local_140 = local_140 + 128;
        v46 = (void *)a1 + 128;
        v47 = (void *)a1 + 140;
        do {
            v48 = a2 - 176;
            v49 = *(v256_u *)v48;
            v50 = a2 - 144;
            v51 = *(v256_u *)v50;
            v52 = a2 - 112;
            v53 = *(v256_u *)v52;
            v54 = a2 - 80;
            v55 = (struct s_1454fb9c0_41 *)local_140;
            *(v256_u *)&local_d8[96] = *(v256_u *)v54;
            *(v256_u *)&local_d8[64] = v53;
            *(v256_u *)&local_d8[32] = v51;
            *(v256_u *)local_d8 = v49;
            v56 = a2 - 40;
            v55->f0x8_16 = *(uint16_u *)v56;
            v57 = a2 - 48;
            v55->f0x0_64 = *(uint64_u *)v57;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v58 = a2 - 38;
            v59 = *(uint16_u *)v58;
            v60 = a2 - 36;
            v61 = *(uint32_u *)v60;
            *(uint128_u *)&local_138[14] = *(uint128_u *)(a2 - 18);
            *(uint128_t *)local_138 = *(uint128_u *)(a2 - 32);
            v62 = *(v256_u *)a1;
            v63 = *(v256_u *)((void *)a1 + 32);
            v64 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)v54 = *(v256_u *)((void *)a1 + 96);
            *(v256_u *)v52 = v64;
            *(v256_u *)v50 = v63;
            *(v256_u *)v48 = v62;
            *(uint16_u *)v56 = a1->f0x88_16;
            *(uint64_u *)v57 = *(uint64_u *)v46;
            *(uint16_u *)v58 = a1->f0x8a_16;
            *(v256_u *)v60 = *(v256_u *)v47;
            *(uint16_u *)(a2 - 4) = a1->f0xac_16;
            v65 = (uint64_t)v48 - (uint64_t)a1;
            v66 = (v65 >> 4) * 3353953467947191203;
            v67 = v66 - 1;
            v68 = v67 >> 1;
            if (v68 < 1) {
                v69 = 0;
            } else {
                v70 = 0;
                do {
                    v71 = v70 << 1;
                    v69 = v71 + 1;
                    if (*(uint32_u *)((void *)a1 + v70 * 352 + 492) >= *(uint32_u *)((void *)a1 + v69 * 176 + 140)) {
                        v69 = v71 + 2;
                    }
                    v72 = (void *)a1 + v69 * 176;
                    v73 = *(v256_u *)v72;
                    v74 = *(v256_u *)(v72 + 32);
                    v75 = *(v256_u *)(v72 + 64);
                    v76 = (void *)a1 + v70 * 176;
                    *(v256_u *)(v76 + 96) = *(v256_u *)(v72 + 96);
                    *(v256_u *)(v76 + 64) = v75;
                    *(v256_u *)(v76 + 32) = v74;
                    *(v256_u *)v76 = v73;
                    *(uint16_u *)(v76 + 136) = *(uint16_u *)(v72 + 136);
                    *(uint64_u *)(v76 + 128) = *(uint64_u *)(v72 + 128);
                    *(uint16_u *)(v76 + 138) = *(uint16_u *)(v72 + 138);
                    *(uint16_u *)(v76 + 172) = *(uint16_u *)(v72 + 172);
                    *(v256_u *)(v76 + 140) = *(v256_u *)(v72 + 140);
                    v70 = v69;
                } while (v70 < v68);
            }
            if (((uint8_t)v66 & 1) == 0 && v69 == v68) {
                v77 = (void *)a1 + v67 * 176;
                v78 = *(v256_u *)v77;
                v79 = *(v256_u *)(v77 + 32);
                v80 = *(v256_u *)(v77 + 64);
                v81 = (void *)a1 + v68 * 176;
                *(v256_u *)(v81 + 96) = *(v256_u *)(v77 + 96);
                *(v256_u *)(v81 + 64) = v80;
                *(v256_u *)(v81 + 32) = v79;
                *(v256_u *)v81 = v78;
                *(uint64_u *)(v81 + 128) = *(uint64_u *)(v77 + 128);
                *(uint16_u *)(v81 + 136) = *(uint16_u *)(v77 + 136);
                *(uint16_u *)(v81 + 138) = *(uint16_u *)(v77 + 138);
                *(uint16_u *)(v81 + 172) = *(uint16_u *)(v77 + 172);
                *(v256_u *)(v81 + 140) = *(v256_u *)(v77 + 140);
                v69 = v67;
            }
            if (v69 < 1) goto continue_b56;
            for (;;) {
                v82 = v69 - 1;
                v83 = v82 >> 1;
                v84 = (void *)a1 + v83 * 176;
                v85 = v84 + 140;
                if (*(uint32_u *)v85 >= v61) break;
                v86 = *(v256_u *)v84;
                v87 = *(v256_u *)(v84 + 32);
                v88 = *(v256_u *)(v84 + 64);
                v89 = (void *)a1 + v69 * 176;
                *(v256_u *)(v89 + 96) = *(v256_u *)(v84 + 96);
                *(v256_u *)(v89 + 64) = v88;
                *(v256_u *)(v89 + 32) = v87;
                *(v256_u *)v89 = v86;
                *(uint64_u *)(v89 + 128) = *(uint64_u *)(v84 + 128);
                *(uint16_u *)(v89 + 136) = *(uint16_u *)(v84 + 136);
                *(uint16_u *)(v89 + 138) = *(uint16_u *)(v84 + 138);
                *(uint16_u *)(v89 + 172) = *(uint16_u *)(v84 + 172);
                *(v256_u *)(v89 + 140) = *(v256_u *)v85;
                if (v82 <= 1) {
                    v69 = 0;
                    break;
                }
                v69 = v83;
            }
        continue_b56:
            v90 = *(v256_u *)local_d8;
            v91 = *(v256_u *)&local_d8[32];
            v92 = *(v256_u *)&local_d8[64];
            v93 = (struct s_1454fb9c0_43 *)local_140;
            v94 = (void *)a1 + v69 * 176;
            *(v256_u *)(v94 + 96) = *(v256_u *)&local_d8[96];
            *(v256_u *)(v94 + 64) = v92;
            *(v256_u *)(v94 + 32) = v91;
            *(v256_u *)v94 = v90;
            *(uint64_u *)(v94 + 128) = v93->f0x0_64;
            *(uint16_u *)(v94 + 136) = v93->f0x8_16;
            *(uint16_u *)(v94 + 138) = v59;
            *(uint32_u *)(v94 + 140) = v61;
            *(uint128_u *)(v94 + 144) = *(uint128_t *)local_138;
            *(uint128_u *)(v94 + 158) = *(uint128_u *)&local_138[14];
            a2 = v48;
        } while (v65 > 176);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v95 = (void *)a1 + 176;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    v97 = 176;
    for (;;) {
        v98 = *(v256_u *)v95;
        v99 = *(v256_u *)((void *)v95 + 32);
        v100 = *(v256_u *)((void *)v95 + 64);
        *(v256_u *)&local_d8[96] = *(v256_u *)((void *)v95 + 96);
        *(v256_u *)&local_d8[64] = v100;
        *(v256_u *)&local_d8[32] = v99;
        *(v256_u *)local_d8 = v98;
        *(uint16_u *)&local_d8[136] = v96->f0x138_16;
        *(uint64_u *)&local_d8[128] = v96->f0x130_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v101 = v96->f0x13a_16;
        v102 = v96->f0x13c_32;
        *(uint128_u *)&local_138[14] = *(uint128_u *)((void *)v96 + 334);
        *(uint128_t *)local_138 = *(uint128_u *)((void *)v96 + 320);
        if (v102 < a1->f0x8c_32) {
            v103 = v97;
            do {
                v104 = (void *)a1 + v103;
                v105 = *(v256_u *)(v104 - 176);
                v106 = *(v256_u *)(v104 - 144);
                v107 = *(v256_u *)(v104 - 112);
                *(v256_u *)(v104 + 96) = *(v256_u *)(v104 - 80);
                *(v256_u *)(v104 + 64) = v107;
                *(v256_u *)(v104 + 32) = v106;
                *(v256_u *)v104 = v105;
                *(uint64_u *)(v104 + 128) = *(uint64_u *)(v104 - 48);
                *(uint32_u *)(v104 + 136) = *(uint32_u *)(v104 - 40);
                *(v256_u *)(v104 + 140) = *(v256_u *)(v104 - 36);
                *(uint16_u *)(v104 + 172) = *(uint16_u *)(v104 - 4);
                v103 = v103 - 176;
            } while (v103 != 0);
            v108 = *(v256_u *)local_d8;
            v109 = *(v256_u *)&local_d8[32];
            v110 = *(v256_u *)&local_d8[64];
            *(v256_u *)((void *)a1 + 96) = *(v256_u *)&local_d8[96];
            *(v256_u *)((void *)a1 + 64) = v110;
            *(v256_u *)((void *)a1 + 32) = v109;
            *(v256_u *)a1 = v108;
            a1->f0x80_64 = *(uint64_u *)&local_d8[128];
            a1->f0x88_16 = *(uint16_u *)&local_d8[136];
            a1->f0x8a_16 = v101;
            v111 = a1;
        } else {
            if (v102 < *(uint32_u *)((void *)v95 - 36)) {
                v112 = v95;
                for (;;) {
                    v111 = (void *)v112 - 176;
                    v113 = *(v256_u *)v111;
                    v114 = *(v256_u *)((void *)v112 - 144);
                    v115 = *(v256_u *)((void *)v112 - 112);
                    *(v256_u *)((void *)v112 + 96) = *(v256_u *)((void *)v112 - 80);
                    *(v256_u *)((void *)v112 + 64) = v115;
                    *(v256_u *)((void *)v112 + 32) = v114;
                    *(v256_u *)v112 = v113;
                    v112->f0x80_64 = *(uint64_u *)((void *)v112 - 48);
                    v112->f0x88_32 = *(uint32_u *)((void *)v112 - 40);
                    *(v256_u *)&v112->f0x8c_32 = *(v256_u *)((void *)v112 - 36);
                    v112->f0xac_16 = *(uint16_u *)((void *)v112 - 4);
                    if (v102 >= *(uint32_u *)((void *)v112 - 212)) break;
                    v112 = v111;
                }
            } else {
                v111 = v95;
            }
            v116 = *(v256_u *)local_d8;
            v117 = *(v256_u *)&local_d8[32];
            v118 = *(v256_u *)&local_d8[64];
            *(v256_u *)((void *)v111 + 96) = *(v256_u *)&local_d8[96];
            *(v256_u *)((void *)v111 + 64) = v118;
            *(v256_u *)((void *)v111 + 32) = v117;
            *(v256_u *)v111 = v116;
            v111->f0x80_64 = *(uint64_u *)&local_d8[128];
            v111->f0x88_16 = *(uint16_u *)&local_d8[136];
            v111->f0x8a_16 = v101;
        }
        v111->f0x8c_32 = v102;
        v119 = (void *)v95 + 176;
        *(uint128_u *)((void *)v111 + 144) = *(uint128_t *)local_138;
        *(uint128_u *)((void *)v111 + 158) = *(uint128_u *)&local_138[14];
        if (v119 == a2) {
            return;
        }
        v96 = v95;
        v97 = v97 + 176;
        v95 = v119;
    }
}

void sub_1454fc640(uint64_t a1, struct s_1454fc640_1 *a2, void *a3)
{
    struct s_14115bde0_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v10;
    struct s_1454fc640_1 *v4, *v5, *v13, *v32, *v36, *v95;
    void *v9, *v16, *v18, *v20, *v24, *v26, *v28, *v34, *v37, *v39, *v41, *v43, *v44, *v45, *v46, *v48,
        *v50, *v52, *v54, *v55, *v56, *v57, *v58, *v63, *v65, *v67, *v71, *v73, *v75, *v80, *v82, *v84,
        *v87, *v89, *v91, *v96, *v98, *v100, *v102, *v103, *v104, *v105, *v107, *v109, *v111, *v113, *v114,
        *v115, *v116, *v117, *v118, *v123, *v125, *v127, *v128, *v129, *v130, *v131, *v134, *v136, *v138,
        *v140, *v141, *v142, *v143, *v144, *v145, *v149, *v151, *v153, *v157, *v159, *v161, *v162, *v163,
        *v164, *v165, *v166;
    struct s_1454fc640_33 *v11, *v12, *v133;
    uint32_t v14, v15, v33, v35;
    v256_t v17, v19, v21, v23, v25, v27, v29, v30, v31, v38, v40, v42, v49, v51, v53, v59, v60, v61, v64,
        v66, v68, v70, v72, v74, v76, v77, v78, v79, v81, v83, v86, v88, v90, v92, v93, v94, v97, v99,
        v101, v108, v110, v112, v119, v120, v121, v122, v124, v126, v135, v137, v139, v146, v147, v148,
        v150, v152, v154, v156, v158, v160, v167, v168, v169;
    uint16_t v22, v47, v69, v85, v106, v132, v155;
    struct s_1454fc640_34 *v62;
    uint8_t local_118[32];
    uint16_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_68;
    uint16_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 176;
    local_48 = a1;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 3353953467947191203) >> 1) * 176;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 7041) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x2e8ba2e8ba2e8ba3 + 1) >> 3;
        v8 = v7 * 176;
        v9 = (void *)a2 + v8;
        local_50 = (uint64_t)v9;
        sub_14115bde0(a2, v9, (void *)a2 + v7 * 352);
        v10 = v7 * 0xffffffffffffff50;
        sub_14115bde0((void *)v4 + v10, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v10;
        sub_14115bde0((void *)v1 + v7 * 0xfffffffffffffea0, v6, v1);
        v5 = (struct s_1454fc640_1 *)local_50;
    }
    sub_14115bde0(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        if (v4->f0x8c_32 != *(uint32_u *)((void *)v4 - 36)) break;
        v4 = (void *)v4 - 176;
    }
    v11 = (void *)a2 + 176 + v3;
    while ((uint64_t)v11 < (uint64_t)a3) {
        if (v4->f0x8c_32 != v11->f0x8c_32) break;
        v11 = (void *)v11 + 176;
    }
    v12 = v11;
    v13 = v4;
    for (;;) {
        if ((uint64_t)v11 < (uint64_t)a3) {
            v14 = v4->f0x8c_32;
            v15 = v11->f0x8c_32;
            if (v14 >= v15) {
                if (v14 > v15) goto L_1454fc796;
                if (v11 != v12) {
                    v16 = (void *)v12 + 32;
                    v17 = *(v256_u *)v16;
                    v18 = (void *)v12 + 64;
                    v19 = *(v256_u *)v18;
                    v20 = (void *)v12 + 96;
                    v21 = *(v256_u *)v20;
                    *(v256_u *)local_e8 = *(v256_u *)v12;
                    *(v256_u *)local_c8 = v17;
                    *(v256_u *)local_a8 = v19;
                    *(v256_u *)local_88 = v21;
                    local_68 = v12->f0x80_64;
                    local_60 = v12->f0x88_16;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v22 = v12->f0x8a_16;
                    local_f8 = v12->f0xac_16;
                    *(v256_u *)local_118 = *(v256_u *)&v12->f0x8c_32;
                    v23 = *(v256_u *)v11;
                    v24 = (void *)v11 + 32;
                    v25 = *(v256_u *)v24;
                    v26 = (void *)v11 + 64;
                    v27 = *(v256_u *)v26;
                    v28 = (void *)v11 + 96;
                    *(v256_u *)v20 = *(v256_u *)v28;
                    *(v256_u *)v18 = v27;
                    *(v256_u *)v16 = v25;
                    *(v256_u *)v12 = v23;
                    v12->f0x80_64 = v11->f0x80_64;
                    v12->f0x88_16 = v11->f0x88_16;
                    v12->f0x8a_16 = v11->f0x8a_16;
                    v12->f0xac_16 = v11->f0xac_16;
                    *(v256_u *)&v12->f0x8c_32 = *(v256_u *)&v11->f0x8c_32;
                    v29 = *(v256_u *)local_e8;
                    v30 = *(v256_u *)local_c8;
                    v31 = *(v256_u *)local_a8;
                    *(v256_u *)v28 = *(v256_u *)local_88;
                    *(v256_u *)v26 = v31;
                    *(v256_u *)v24 = v30;
                    *(v256_u *)v11 = v29;
                    v11->f0x80_64 = local_68;
                    v11->f0x88_16 = local_60;
                    v11->f0x8a_16 = v22;
                    v11->f0xac_16 = local_f8;
                    *(v256_u *)&v11->f0x8c_32 = *(v256_u *)local_118;
                }
                v12 = (void *)v12 + 176;
            }
            v11 = (void *)v11 + 176;
            continue;
        }
    L_1454fc796:
        if ((uint64_t)v13 <= (uint64_t)a2) {
            v32 = v13;
        } else {
            do {
                v33 = v4->f0x8c_32;
                v32 = (void *)v13 - 176;
                v34 = (void *)v13 - 36;
                v35 = *(uint32_u *)v34;
                if (v35 >= v33) {
                    if (v35 > v33) {
                        v32 = v13;
                        break;
                    }
                    v36 = (void *)v4 - 176;
                    if (v13 == v4) {
                        v4 = v36;
                        goto continue_b16;
                    }
                    v37 = (void *)v4 - 144;
                    v38 = *(v256_u *)v37;
                    v39 = (void *)v4 - 112;
                    v40 = *(v256_u *)v39;
                    v41 = (void *)v4 - 80;
                    v42 = *(v256_u *)v41;
                    *(v256_u *)local_e8 = *(v256_u *)v36;
                    *(v256_u *)local_c8 = v38;
                    *(v256_u *)local_a8 = v40;
                    *(v256_u *)local_88 = v42;
                    v43 = (void *)v4 - 48;
                    local_68 = *(uint64_u *)v43;
                    v44 = (void *)v4 - 40;
                    local_60 = *(uint16_u *)v44;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v45 = (void *)v4 - 4;
                    v46 = (void *)v4 - 38;
                    v47 = *(uint16_u *)v46;
                    local_f8 = *(uint16_u *)v45;
                    v48 = (void *)v4 - 36;
                    *(v256_u *)local_118 = *(v256_u *)v48;
                    v49 = *(v256_u *)v32;
                    v50 = (void *)v13 - 144;
                    v51 = *(v256_u *)v50;
                    v52 = (void *)v13 - 112;
                    v53 = *(v256_u *)v52;
                    v54 = (void *)v13 - 80;
                    *(v256_u *)v41 = *(v256_u *)v54;
                    *(v256_u *)v39 = v53;
                    *(v256_u *)v37 = v51;
                    *(v256_u *)v36 = v49;
                    v55 = (void *)v13 - 40;
                    *(uint16_u *)v44 = *(uint16_u *)v55;
                    v56 = (void *)v13 - 48;
                    *(uint64_u *)v43 = *(uint64_u *)v56;
                    v57 = (void *)v13 - 38;
                    *(uint16_u *)v46 = *(uint16_u *)v57;
                    v58 = (void *)v13 - 4;
                    *(uint16_u *)v45 = *(uint16_u *)v58;
                    *(v256_u *)v48 = *(v256_u *)v34;
                    v59 = *(v256_u *)local_e8;
                    v60 = *(v256_u *)local_c8;
                    v61 = *(v256_u *)local_a8;
                    *(v256_u *)v54 = *(v256_u *)local_88;
                    *(v256_u *)v52 = v61;
                    *(v256_u *)v50 = v60;
                    *(v256_u *)v32 = v59;
                    *(uint64_u *)v56 = local_68;
                    *(uint16_u *)v55 = local_60;
                    *(uint16_u *)v57 = v47;
                    *(uint16_u *)v58 = local_f8;
                    *(v256_u *)v34 = *(v256_u *)local_118;
                    v4 = v36;
                }
            continue_b16:
                v13 = v32;
            } while ((uint64_t)v13 > (uint64_t)a2);
        }
        if (v11 == a3 && v32 == a2) {
            v62 = (struct s_1454fc640_34 *)local_48;
            v62->f0x0_64 = (uint64_t)v4;
            v62->f0x8_64 = (uint64_t)v12;
            return;
        }
        if (v32 == a2) {
            if (v12 != v11) {
                v63 = (void *)v4 + 32;
                v64 = *(v256_u *)v63;
                v65 = (void *)v4 + 64;
                v66 = *(v256_u *)v65;
                v67 = (void *)v4 + 96;
                v68 = *(v256_u *)v67;
                *(v256_u *)local_e8 = *(v256_u *)v4;
                *(v256_u *)local_c8 = v64;
                *(v256_u *)local_a8 = v66;
                *(v256_u *)local_88 = v68;
                local_68 = v4->f0x80_64;
                local_60 = v4->f0x88_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v69 = v4->f0x8a_16;
                local_f8 = v4->f0xac_16;
                *(v256_u *)local_118 = *(v256_u *)&v4->f0x8c_32;
                v70 = *(v256_u *)v12;
                v71 = (void *)v12 + 32;
                v72 = *(v256_u *)v71;
                v73 = (void *)v12 + 64;
                v74 = *(v256_u *)v73;
                v75 = (void *)v12 + 96;
                *(v256_u *)v67 = *(v256_u *)v75;
                *(v256_u *)v65 = v74;
                *(v256_u *)v63 = v72;
                *(v256_u *)v4 = v70;
                v4->f0x80_64 = v12->f0x80_64;
                v4->f0x88_16 = v12->f0x88_16;
                v4->f0x8a_16 = v12->f0x8a_16;
                v4->f0xac_16 = v12->f0xac_16;
                *(v256_u *)&v4->f0x8c_32 = *(v256_u *)&v12->f0x8c_32;
                v76 = *(v256_u *)local_c8;
                v77 = *(v256_u *)local_a8;
                v78 = *(v256_u *)local_88;
                *(v256_u *)v12 = *(v256_u *)local_e8;
                *(v256_u *)v71 = v76;
                *(v256_u *)v73 = v77;
                *(v256_u *)v75 = v78;
                v12->f0x80_64 = local_68;
                v12->f0x88_16 = local_60;
                v12->f0x8a_16 = v69;
                v12->f0xac_16 = local_f8;
                *(v256_u *)&v12->f0x8c_32 = *(v256_u *)local_118;
            }
            v79 = *(v256_u *)v4;
            v80 = (void *)v4 + 32;
            v81 = *(v256_u *)v80;
            v82 = (void *)v4 + 64;
            v83 = *(v256_u *)v82;
            v84 = (void *)v4 + 96;
            *(v256_u *)local_88 = *(v256_u *)v84;
            *(v256_u *)local_a8 = v83;
            *(v256_u *)local_c8 = v81;
            *(v256_u *)local_e8 = v79;
            local_60 = v4->f0x88_16;
            local_68 = v4->f0x80_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v85 = v4->f0x8a_16;
            local_f8 = v4->f0xac_16;
            *(v256_u *)local_118 = *(v256_u *)&v4->f0x8c_32;
            v86 = *(v256_u *)v11;
            v87 = (void *)v11 + 32;
            v88 = *(v256_u *)v87;
            v89 = (void *)v11 + 64;
            v90 = *(v256_u *)v89;
            v91 = (void *)v11 + 96;
            *(v256_u *)v84 = *(v256_u *)v91;
            *(v256_u *)v82 = v90;
            *(v256_u *)v80 = v88;
            *(v256_u *)v4 = v86;
            v4->f0x80_64 = v11->f0x80_64;
            v4->f0x88_16 = v11->f0x88_16;
            v4->f0x8a_16 = v11->f0x8a_16;
            v4->f0xac_16 = v11->f0xac_16;
            *(v256_u *)&v4->f0x8c_32 = *(v256_u *)&v11->f0x8c_32;
            v92 = *(v256_u *)local_c8;
            v93 = *(v256_u *)local_a8;
            v94 = *(v256_u *)local_88;
            *(v256_u *)v11 = *(v256_u *)local_e8;
            *(v256_u *)v87 = v92;
            *(v256_u *)v89 = v93;
            *(v256_u *)v91 = v94;
            v11->f0x80_64 = local_68;
            v11->f0x88_16 = local_60;
            v11->f0x8a_16 = v85;
            v11->f0xac_16 = local_f8;
            *(v256_u *)&v11->f0x8c_32 = *(v256_u *)local_118;
            v11 = (void *)v11 + 176;
            v4 = (void *)v4 + 176;
            v12 = (void *)v12 + 176;
            v13 = a2;
        } else {
            v13 = (void *)v32 - 176;
            if (v11 == a3) {
                v95 = (void *)v4 - 176;
                if (v32 != v4) {
                    v96 = (void *)v32 - 144;
                    v97 = *(v256_u *)v96;
                    v98 = (void *)v32 - 112;
                    v99 = *(v256_u *)v98;
                    v100 = (void *)v32 - 80;
                    v101 = *(v256_u *)v100;
                    *(v256_u *)local_e8 = *(v256_u *)v13;
                    *(v256_u *)local_c8 = v97;
                    *(v256_u *)local_a8 = v99;
                    *(v256_u *)local_88 = v101;
                    v102 = (void *)v32 - 48;
                    local_68 = *(uint64_u *)v102;
                    v103 = (void *)v32 - 40;
                    local_60 = *(uint16_u *)v103;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v104 = (void *)v32 - 4;
                    v105 = (void *)v32 - 38;
                    v106 = *(uint16_u *)v105;
                    local_f8 = *(uint16_u *)v104;
                    v107 = (void *)v32 - 36;
                    *(v256_u *)local_118 = *(v256_u *)v107;
                    v108 = *(v256_u *)v95;
                    v109 = (void *)v4 - 144;
                    v110 = *(v256_u *)v109;
                    v111 = (void *)v4 - 112;
                    v112 = *(v256_u *)v111;
                    v113 = (void *)v4 - 80;
                    *(v256_u *)v100 = *(v256_u *)v113;
                    *(v256_u *)v98 = v112;
                    *(v256_u *)v96 = v110;
                    *(v256_u *)v13 = v108;
                    v114 = (void *)v4 - 40;
                    *(uint16_u *)v103 = *(uint16_u *)v114;
                    v115 = (void *)v4 - 48;
                    *(uint64_u *)v102 = *(uint64_u *)v115;
                    v116 = (void *)v4 - 38;
                    *(uint16_u *)v105 = *(uint16_u *)v116;
                    v117 = (void *)v4 - 36;
                    *(v256_u *)v107 = *(v256_u *)v117;
                    v118 = (void *)v4 - 4;
                    *(uint16_u *)v104 = *(uint16_u *)v118;
                    v119 = *(v256_u *)local_e8;
                    v120 = *(v256_u *)local_c8;
                    v121 = *(v256_u *)local_a8;
                    *(v256_u *)v113 = *(v256_u *)local_88;
                    *(v256_u *)v111 = v121;
                    *(v256_u *)v109 = v120;
                    *(v256_u *)v95 = v119;
                    *(uint64_u *)v115 = local_68;
                    *(uint16_u *)v114 = local_60;
                    *(uint16_u *)v116 = v106;
                    *(v256_u *)v117 = *(v256_u *)local_118;
                    *(uint16_u *)v118 = local_f8;
                }
                v122 = *(v256_u *)v95;
                v123 = (void *)v4 - 144;
                v124 = *(v256_u *)v123;
                v125 = (void *)v4 - 112;
                v126 = *(v256_u *)v125;
                v127 = (void *)v4 - 80;
                *(v256_u *)local_88 = *(v256_u *)v127;
                *(v256_u *)local_a8 = v126;
                *(v256_u *)local_c8 = v124;
                *(v256_u *)local_e8 = v122;
                v128 = (void *)v4 - 40;
                local_60 = *(uint16_u *)v128;
                v129 = (void *)v4 - 48;
                local_68 = *(uint64_u *)v129;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v130 = (void *)v4 - 4;
                v131 = (void *)v4 - 38;
                v132 = *(uint16_u *)v131;
                v133 = (void *)v12 - 176;
                local_f8 = *(uint16_u *)v130;
                v134 = (void *)v4 - 36;
                *(v256_u *)local_118 = *(v256_u *)v134;
                v135 = *(v256_u *)v133;
                v136 = (void *)v12 - 144;
                v137 = *(v256_u *)v136;
                v138 = (void *)v12 - 112;
                v139 = *(v256_u *)v138;
                v140 = (void *)v12 - 80;
                *(v256_u *)v127 = *(v256_u *)v140;
                *(v256_u *)v125 = v139;
                *(v256_u *)v123 = v137;
                *(v256_u *)v95 = v135;
                v141 = (void *)v12 - 40;
                *(uint16_u *)v128 = *(uint16_u *)v141;
                v142 = (void *)v12 - 48;
                *(uint64_u *)v129 = *(uint64_u *)v142;
                v143 = (void *)v12 - 38;
                *(uint16_u *)v131 = *(uint16_u *)v143;
                v144 = (void *)v12 - 36;
                *(v256_u *)v134 = *(v256_u *)v144;
                v145 = (void *)v12 - 4;
                *(uint16_u *)v130 = *(uint16_u *)v145;
                v146 = *(v256_u *)local_e8;
                v147 = *(v256_u *)local_c8;
                v148 = *(v256_u *)local_a8;
                *(v256_u *)v140 = *(v256_u *)local_88;
                *(v256_u *)v138 = v148;
                *(v256_u *)v136 = v147;
                *(v256_u *)v133 = v146;
                *(uint64_u *)v142 = local_68;
                *(uint16_u *)v141 = local_60;
                *(uint16_u *)v143 = v132;
                *(v256_u *)v144 = *(v256_u *)local_118;
                *(uint16_u *)v145 = local_f8;
                v4 = v95;
                v12 = v133;
            } else {
                v149 = (void *)v11 + 32;
                v150 = *(v256_u *)v149;
                v151 = (void *)v11 + 64;
                v152 = *(v256_u *)v151;
                v153 = (void *)v11 + 96;
                v154 = *(v256_u *)v153;
                *(v256_u *)local_e8 = *(v256_u *)v11;
                *(v256_u *)local_c8 = v150;
                *(v256_u *)local_a8 = v152;
                *(v256_u *)local_88 = v154;
                local_68 = v11->f0x80_64;
                local_60 = v11->f0x88_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v155 = v11->f0x8a_16;
                local_f8 = v11->f0xac_16;
                *(v256_u *)local_118 = *(v256_u *)&v11->f0x8c_32;
                v156 = *(v256_u *)v13;
                v157 = (void *)v32 - 144;
                v158 = *(v256_u *)v157;
                v159 = (void *)v32 - 112;
                v160 = *(v256_u *)v159;
                v161 = (void *)v32 - 80;
                *(v256_u *)v153 = *(v256_u *)v161;
                *(v256_u *)v151 = v160;
                *(v256_u *)v149 = v158;
                *(v256_u *)v11 = v156;
                v162 = (void *)v32 - 48;
                v11->f0x80_64 = *(uint64_u *)v162;
                v163 = (void *)v32 - 40;
                v11->f0x88_16 = *(uint16_u *)v163;
                v164 = (void *)v32 - 38;
                v11->f0x8a_16 = *(uint16_u *)v164;
                v165 = (void *)v32 - 4;
                v11->f0xac_16 = *(uint16_u *)v165;
                v166 = (void *)v32 - 36;
                *(v256_u *)&v11->f0x8c_32 = *(v256_u *)v166;
                v167 = *(v256_u *)local_e8;
                v168 = *(v256_u *)local_c8;
                v169 = *(v256_u *)local_a8;
                *(v256_u *)v161 = *(v256_u *)local_88;
                *(v256_u *)v159 = v169;
                *(v256_u *)v157 = v168;
                *(v256_u *)v13 = v167;
                *(uint64_u *)v162 = local_68;
                *(uint16_u *)v163 = local_60;
                *(uint16_u *)v164 = v155;
                *(v256_u *)v166 = *(v256_u *)local_118;
                *(uint16_u *)v165 = local_f8;
                v11 = (void *)v11 + 176;
            }
        }
    }
}
