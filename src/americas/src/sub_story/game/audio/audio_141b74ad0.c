#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b74ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b970.h"
#include "americas/src/sub_story/game/renderer/renderer_14140bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"
#include "americas/src/sub_story/game/script/script_1453d5660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b74ad0(struct s_141b74ad0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_30[8];

    v1 = (void *)a1 + 112;
    sub_140004b40(v1);
    sub_1451e5050(a1);
    v2 = (void *)a1 + 8;
    if (a1->f0x0_32 == a2) {
        v3 = a1->f0x4_32;
        *(uint32_u *)local_30 = a2;
        *(uint32_u *)&local_30[4] = v3;
        sub_141b74b60(v2, 0, a3, local_30);
    }
    if (a1->f0x4_32 == a2) {
        *(uint32_u *)local_30 = a1->f0x0_32;
        *(uint32_u *)&local_30[4] = a2;
        sub_141b74b60(v2, 1, a3, local_30);
    }
    sub_144d9dab0(v1); return;
}

void sub_141b74b60(void *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v8, v9, v10, v14, v17, v33, v34, v40, v41, v42, v43, v46, v47, v48, v49, v60, v62,
        v63, v64, v65, v66, v68, v69, v71, v72, v74, v75, v81, v82, v88, v89, v92, v93, v104, v108, v109,
        v116, v117, v118, v125, v134, v136, v138, v141;
    struct s_141b74b60_33 *v2;
    struct s_141b74b60_34 *v3;
    void *v4, *v13, *v37, *v80, *v100, *v105, *v119, *v124, *v126, *v132, *v135, *v139, *v140;
    struct s_141b74b60_38 *v5;
    uint32_t v6, v11, v15, v18, v19, v23, v27, v39, v50, v51, v52, v53, v56, v59, v67, v70, v78, v83,
        v103, v106, v110, v111, v114, v122, v127, v130, v131, v133, v137, v149, v150, v151;
    uint16_t v12, v35, v45, v79, v84, v86, v91, v94, v95, v96, v98, v113;
    struct s_141b74b60_40 *v16;
    struct s_141b74b60_41 *v20;
    struct s_141b74b60_42 *v21, *v22, *v25, *v26, *v28, *v29, *v30, *v31;
    uint8_t v24, v32, v38, v87, v90, v97, v99, v143;
    struct s_141b74b60_43 *v36;
    struct s_141b74b60_44 *v44;
    v256_t v54, v55, v57;
    uint128_t v58;
    struct s_1453c7030_0 *v61;
    bool v73, v112;
    struct s_141b74b60_50 *v76;
    struct s_141b74b60_51 *v77;
    struct s_141b74b60_52 *v85;
    struct s_1453d5660_0 *v101;
    struct s_141b74b60_53 *v102;
    struct s_1453c7030_0 *v107;
    struct s_141b74b60_45 *v115, *v128, *v129, *v142, *v144, *v145, *v146, *v147, *v148;
    struct s_141b74b60_47 *v120;
    int32_t v121;
    struct s_141b74b60_48 *v123;
    uint8_t local_32838[128];
    uint8_t local_327b8[205504];
    uint8_t local_4f8[672];
    uint8_t local_258[400];
    uint8_t local_c0[56];
    uint8_t local_84[5];
    uint8_t local_7e[62];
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
    __chkstk();
    v1 = a2;
    *(uint32_u *)&local_7e[54] = a2;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_7e[38] = a3;
    *(ptr_u *)&local_c0[8] = local_4f8;
    *(uint64_u *)local_c0 = 84;
    *(uint64_u *)&local_c0[40] = v1;
    v3 = *(ptr_u *)(v2->f0x28_64 + ((uint32_t)*(uint16_u *)(a4 + (v1 << 2)) << 4));
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_7e[6] = v3;
    *(uint64_u *)&local_c0[48] = *(uint64_u *)(v3->f0x8_64 + 32);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_258[368] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[304] = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[272] = v256(0, 0, 0, 0);
    }
    v5 = *(ptr_u *)a1;
    *(ptr_u *)&local_7e[30] = a1;
    if (v5 == NULL) {
        *(uint32_u *)&local_7e[58] = 0;
        v6 = 0;
        *(uint64_u *)&local_7e[38] = 0;
        v7 = (uint64_t)local_32838;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v10 = 0;
        v6 = 0;
        v11 = 0;
        do {
            if (v5->f0x8b_8 == 0) goto continue_b42;
            v12 = *(uint16_u *)((void *)v5 + (*(uint64_u *)&local_c0[40] << 1) + 40);
            if (v12 != 0xfffe) {
                v13 = *(ptr_u *)&local_7e[6];
                *(uint64_u *)&local_7e[46] = v10;
                v14 = sub_1401c0010(v13, v12);
                v10 = *(uint64_u *)&local_7e[46];
                v15 = (uint16_t)v14;
                if ((*(uint32_u *)(*(uint64_u *)&local_7e[38] + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) {
                    v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + ((uint64_t)v12 << 3));
                    if (v16 != NULL && v16->f0x10_8 == 4) {
                        v17 = (uint64_t)local_327b8 + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 0x32670;
                        v18 = *(uint32_u *)v17;
                        if (!((v18 >> ((uint32_t)v12 & 0x1f)) & 1)) {
                            v19 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                            *(uint32_u *)v17 = v18 | v19;
                            v20 = (struct s_141b74b60_41 *)v16->f0xf8_64;
                            if (v20 == NULL) {
                                v10 = (uint32_t)v10 + v16->f0xd0_32;
                            } else {
                                v21 = (struct s_141b74b60_42 *)v20->f0x20_64;
                                for (;;) {
                                    v22 = (struct s_141b74b60_42 *)v21->f0x60_64;
                                    if (v22 != NULL) {
                                        v21 = v22;
                                    } else {
                                        break;
                                    }
                                }
                                v23 = 0;
                                v24 = v19;
                                do {
                                    if (v23 == 1) {
                                        v25 = (struct s_141b74b60_42 *)v21->f0x0_64;
                                        if (v25 == NULL) {
                                            v26 = NULL;
                                            v27 = 0;
                                            v24 = 0;
                                        } else {
                                            v28 = v21;
                                            for (;;) {
                                                v26 = (struct s_141b74b60_42 *)v25->f0xc0_64;
                                                if (v28 != v26) break;
                                                v29 = (struct s_141b74b60_42 *)v25->f0x0_64;
                                                if (v29 == NULL) {
                                                    v26 = NULL;
                                                    v27 = 0;
                                                    v24 = 0;
                                                    goto continue_b31;
                                                }
                                                v28 = v25;
                                                v25 = v29;
                                                v24 = 0;
                                            }
                                            if (v26 == NULL) {
                                                v26 = v25;
                                                v27 = 1;
                                                v24 = 1;
                                            } else {
                                                for (;;) {
                                                    v30 = (struct s_141b74b60_42 *)v26->f0x60_64;
                                                    if (v30 == NULL) {
                                                        v27 = 0;
                                                        v24 = 0;
                                                        break;
                                                    }
                                                    v26 = v30;
                                                }
                                            }
                                        }
                                    } else {
                                        v26 = (struct s_141b74b60_42 *)v21->f0xc0_64;
                                        if (v26 != NULL) {
                                            for (;;) {
                                                v31 = (struct s_141b74b60_42 *)v26->f0x60_64;
                                                if (v31 == NULL) {
                                                    v27 = 0;
                                                    v24 = 0;
                                                    break;
                                                }
                                                v26 = v31;
                                            }
                                        } else {
                                            v26 = v21;
                                            v27 = 1;
                                            v24 = 1;
                                        }
                                    }
                                continue_b31:
                                    v10 = (uint32_t)v10 + *(uint32_u *)((void *)v21 + (uint64_t)v23 * 96 + 60);
                                    v23 = v27;
                                    v21 = v26;
                                } while (((v21 != NULL) | v24) != 0);
                            }
                        }
                        v32 = v5->f0x8b_8;
                        *(uint64_u *)&local_7e[46] = v10;
                        if (v32 != 0) {
                            v33 = (uint32_t)v32 << 1;
                            v34 = 0;
                            do {
                                v35 = *(uint16_u *)((void *)v5 + v34 + 112);
                                v36 = (struct s_141b74b60_43 *)sub_145165400();
                                v37 = (void *)(v35 * v36->f0x14_32 + v36->f0x8_64);
                                if (*(uint16_u *)(v37 + (*(uint64_u *)&local_c0[40] << 3) + 150) != 0) {
                                    memcpy(local_258, v37, 256);
                                    *(uint32_u *)&local_258[256] = v5->f0x28_32;
                                    v38 = v5->f0x8c_8;
                                    *(uint8_t *)&local_258[260] = v38 & 1;
                                    *(uint8_t *)&local_258[261] = (v38 >> 1) & 1;
                                    v39 = v6 + 1;
                                    memcpy(local_327b8 + (uint64_t)v6 * 272 - 128, local_258, 272);
                                    sub_1451f5440(local_258);
                                    v6 = v39;
                                }
                                v34 = v34 + 2;
                            } while (v33 != v34);
                        }
                        a1 = *(ptr_u *)&local_7e[30];
                    }
                    sub_14140bdb0(a1, v5, 0);
                    v10 = *(uint64_u *)&local_7e[46];
                    goto continue_b42;
                }
            }
            *(ptr_u *)(local_327b8 + ((uint64_t)v11 << 3) + 0x322c0) = v5;
            v11 = v11 + 1;
        continue_b42:
            v5 = (struct s_141b74b60_38 *)v5->f0x20_64;
        } while (v5 != NULL);
        *(uint32_u *)&local_c0[4] = v11;
        if ((uint32_t)v10 == 0) {
            *(uint32_u *)&local_7e[58] = v11;
            *(uint64_u *)&local_7e[38] = 0;
            v7 = (uint64_t)local_32838;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v40 = (uint32_t)v10;
            *(uint32_u *)&local_7e[58] = v11;
            v41 = ((v40 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v42 = (uint64_t)local_32838 - v41;
            v9 = v40 << 3;
            *(uint64_u *)&local_7e[38] = v42;
            v43 = (v9 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = v42 - v43;
            v8 = v7;
        }
    }
    *(uint64_u *)&local_7e[14] = v8;
    memset(v8, 0, v9);
    v44 = *(ptr_u *)&local_c0[48];
    *(uint32_u *)&local_c0[36] = v6;
    v45 = v44->f0x9a_16;
    if (v45 == 0) {
        v46 = 0;
        v47 = 0;
    } else {
        v47 = (uint64_t)v45 << 3;
        v48 = (uint32_t)(v47 + 15) & 0xfffffff0;
        __chkstk();
        v7 = v7 - v48;
        v46 = v7;
    }
    *(uint64_u *)&local_c0[16] = v46;
    memset(v46, 0, v47);
    *(uint32_u *)&local_7e[22] = 1;
    v49 = 0;
    v50 = 0;
    for (;;) {
        v51 = *(uint32_u *)&local_258[272];
        if (v51 != 0) {
            v52 = v51;
            v53 = 31;
        } else {
            v54 = *(v256_u *)&local_258[276];
            v55 = *(v256_u *)&local_258[308];
            v56 = *(uint32_u *)&local_258[396];
            v57 = *(v256_u *)&local_258[340];
            v58 = *(uint128_u *)&local_258[372];
            v59 = *(uint32_u *)&local_258[392];
            if ((((*(uint32_u *)&local_258[388] | v59) == 0) & ((v58 == 0) & eq1_256(v57, v256(0, 0, 0, 0)) & eq1_256(or256(v54, v55), v256(0, 0, 0, 0))) & (v56 == 0)) != 0) {
                __chkstk();
                v60 = v7 - 672;
                *(uint64_u *)&local_258[8] = v60;
                *(uint64_u *)local_258 = 84;
                v61 = *(ptr_u *)&local_7e[30];
                sub_14140b970(v61, local_258);
                v62 = *(uint32_u *)&local_7e[22];
                v63 = (v62 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v64 = v60 - v63;
                v65 = ((v62 << 1) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v66 = v64 - v65;
                v67 = *(uint32_u *)&local_c0[36];
                if (v67 == 0) {
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_7e[58];
                    sub_14140b970(v61, local_c0);
                    sub_1453c7030(v61);
                } else {
                    *(uint64_u *)&local_7e[22] = v60;
                    *(uint64_u *)&local_7e[14] = 0;
                    v68 = (uint64_t)v67 * 272;
                    *(uint64_u *)&local_7e[46] = v68;
                    *(ptr_u *)&local_7e[6] = (void *)local_327b8 + v68 - 128;
                    v69 = (uint64_t)local_32838;
                    do {
                        v70 = *(uint32_u *)&local_7e[54];
                        v71 = *(uint64_u *)&local_c0[40];
                        v72 = v70 == 0 ? v69 + 144 : v69 + (v71 << 3) + 144;
                        v73 = v70 != 0;
                        v74 = v73 ? v71 : 0;
                        v75 = (uint64_t)*(uint16_u *)(v69 + ((uint64_t)v73 << 1) + 256) << 3;
                        v76 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + v75);
                        v77 = (struct s_141b74b60_51 *)v76->f0xf8_64;
                        if (v77 == NULL) {
                            v78 = 1;
                        } else {
                            v78 = v77->f0x30_32;
                        }
                        v79 = *(uint16_u *)(v69 + (v74 << 3) + 150);
                        memset(v64, 0, v78);
                        if (v79 != 0) {
                            v80 = *(ptr_u *)&local_7e[38];
                            v81 = 0;
                            v82 = __clobbered_r9;
                            v83 = 0;
                            do {
                                v84 = *(uint16_u *)(v72 + (v81 << 1));
                                if ((int32_t)v76->f0xd0_32 <= v84) goto continue_b137;
                                v85 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[16] + v75) + ((uint64_t)v84 << 3));
                                for (;;) {
                                    v86 = v85->f0x0_16;
                                    v87 = *(uint8_t *)(v64 + v86);
                                    if (v87 != 0) {
                                        v88 = (v82 & 0xffffffffffffff00) | v87;
                                        v89 = v86;
                                    } else {
                                        *(uint16_u *)(v66 + ((uint64_t)v83 << 1)) = v86;
                                        v89 = v85->f0x0_16;
                                        v88 = (v82 & 0xffffffffffffff00) | *(uint8_t *)(v64 + v89);
                                        v83 = v83 + 1;
                                    }
                                    v90 = (uint8_t)v88 + 1;
                                    v82 = (v88 & 0xffffffffffffff00) | v90;
                                    *(uint8_t *)(v64 + v89) = v90;
                                    v91 = v85->f0x2_16;
                                    if (v91 == 0xffff) break;
                                    v85 = v80 + ((uint64_t)v91 << 2);
                                }
                                v81 = v81 + 1;
                            } while (v81 != v79);
                            if (v83 != 0) {
                                v92 = (uint64_t)v83 << 1;
                                v93 = 0;
                                for (;;) {
                                    v94 = *(uint16_u *)(v66 + v93);
                                    if (v79 == (uint16_t)*(uint8_t *)(v64 + v94)) break;
                                    v93 = v93 + 2;
                                    if (v92 == v93) goto continue_b137;
                                }
                                if (v94 == 0xffff) goto continue_b137;
                                if (*(uint32_u *)&local_7e[54] == 0) {
                                    v95 = v94;
                                    v96 = *(uint16_u *)(v69 + 242);
                                } else {
                                    v95 = *(uint16_u *)(v69 + 240);
                                    if (*(uint32_u *)&local_7e[54] == 1) {
                                        v96 = v94;
                                    } else {
                                        v96 = *(uint16_u *)(v69 + 242);
                                    }
                                }
                                v97 = *(uint8_t *)(v69 + 261);
                                *(uint16_u *)local_84 = *(uint16_u *)(v69 + 258);
                                v98 = *(uint16_u *)(v69 + 256);
                                *(uint16_u *)&local_84[2] = v96;
                                v99 = *(uint8_t *)(v69 + 260);
                                *(uint8_t *)&local_84[4] = v97;
                                *(uint16_u *)local_7e = v98;
                                v100 = *(ptr_u *)&g_14a95dee0;
                                *(uint16_u *)&local_7e[2] = v95;
                                *(uint8_t *)&local_7e[4] = v99;
                                v101 = *(ptr_u *)&local_7e[30];
                                *(uint64_u *)(v66 - 8) = 0;
                                *(ptr_u *)(v66 - 16) = local_84;
                                v102 = (struct s_141b74b60_53 *)sub_1453d5660(v101, v100 + 304, 0, local_7e, __unset(stack_28), __unset(stack_30));
                                if (v102 == NULL) goto continue_b137;
                                if (v102->f0x8b_8 == 0) {
                                    v103 = *(uint32_u *)&local_7e[58];
                                    *(ptr_u *)(local_327b8 + ((uint64_t)v103 << 3) + 0x322c0) = v102;
                                    v104 = *(uint64_u *)&local_7e[14];
                                    *(uint32_u *)&local_7e[58] = v103 + 1;
                                    v105 = *(ptr_u *)&local_7e[22];
                                    v106 = v104 + 1;
                                    *(uint32_u *)&local_258[4] = v106;
                                    *(ptr_u *)(v105 + ((uint64_t)(uint32_t)v104 << 3)) = v102;
                                    sub_14140b970(*(uint64_u *)&local_7e[30], local_258);
                                    *(uint64_u *)&local_7e[14] = v106;
                                }
                                *(uint16_u *)(v69 + (*(uint64_u *)&local_c0[40] << 1) + 240) = v94;
                                sub_14517cc10(v102, v69, 9, *(uint32_u *)&local_7e[54]);
                            }
                        }
                    continue_b137:
                        v69 = v69 + 272;
                    } while (v69 != *(uint64_u *)&local_7e[6]);
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_7e[58];
                    v107 = *(ptr_u *)&local_7e[30];
                    sub_14140b970(v107, local_c0);
                    sub_1453c7030(v107);
                    v108 = (uint64_t)local_32838;
                    v109 = *(uint64_u *)&local_7e[46];
                    do {
                        sub_1451f5440(v108);
                        v108 = v108 + 272;
                        v109 = v109 - 272;
                    } while (v109 != 0);
                }
                return;
            }
            if (trunc32_256(v54) != 0) {
                v52 = trunc32_256(v54);
                v53 = 63;
            } else if (extract32_256(v54, 32) != 0) {
                v52 = extract32_256(v54, 32);
                v53 = 95;
            } else if (extract32_256(v54, 64) != 0) {
                v52 = extract32_256(v54, 64);
                v53 = 127;
            } else if (extract32_256(v54, 96) != 0) {
                v52 = extract32_256(v54, 96);
                v53 = 159;
            } else if (extract32_256(v54, 128) != 0) {
                v52 = extract32_256(v54, 128);
                v53 = 191;
            } else if (extract32_256(v54, 160) != 0) {
                v52 = extract32_256(v54, 160);
                v53 = 223;
            } else if (extract32_256(v54, 192) != 0) {
                v52 = extract32_256(v54, 192);
                v53 = 255;
            } else if (extract32_256(v54, 224) != 0) {
                v52 = extract32_256(v54, 224);
                v53 = 287;
            } else if (trunc32_256(v55) != 0) {
                v52 = trunc32_256(v55);
                v53 = 319;
            } else if (extract32_256(v55, 32) != 0) {
                v52 = extract32_256(v55, 32);
                v53 = 351;
            } else if (extract32_256(v55, 64) != 0) {
                v52 = extract32_256(v55, 64);
                v53 = 383;
            } else if (extract32_256(v55, 96) != 0) {
                v52 = extract32_256(v55, 96);
                v53 = 415;
            } else if (extract32_256(v55, 128) != 0) {
                v52 = extract32_256(v55, 128);
                v53 = 447;
            } else if (extract32_256(v55, 160) != 0) {
                v52 = extract32_256(v55, 160);
                v53 = 479;
            } else if (extract32_256(v55, 192) != 0) {
                v52 = extract32_256(v55, 192);
                v53 = 511;
            } else if (extract32_256(v55, 224) != 0) {
                v52 = extract32_256(v55, 224);
                v53 = 543;
            } else if (trunc32_256(v57) != 0) {
                v52 = trunc32_256(v57);
                v53 = 575;
            } else if (extract32_256(v57, 32) != 0) {
                v52 = extract32_256(v57, 32);
                v53 = 607;
            } else if (extract32_256(v57, 64) != 0) {
                v52 = extract32_256(v57, 64);
                v53 = 639;
            } else if (extract32_256(v57, 96) != 0) {
                v52 = extract32_256(v57, 96);
                v53 = 671;
            } else if (extract32_256(v57, 128) != 0) {
                v52 = extract32_256(v57, 128);
                v53 = 703;
            } else if (extract32_256(v57, 160) != 0) {
                v52 = extract32_256(v57, 160);
                v53 = 735;
            } else if (extract32_256(v57, 192) != 0) {
                v52 = extract32_256(v57, 192);
                v53 = 767;
            } else if (extract32_256(v57, 224) != 0) {
                v52 = extract32_256(v57, 224);
                v53 = 799;
            } else if ((uint32_t)v58 != 0) {
                v52 = v58;
                v53 = 831;
            } else if ((uint32_t)(v58 >> 32) != 0) {
                v52 = (uint32_t)(v58 >> 32);
                v53 = 863;
            } else if ((uint32_t)(v58 >> 64) != 0) {
                v52 = (uint32_t)(v58 >> 64);
                v53 = 895;
            } else {
                v110 = *(uint32_u *)&local_258[384];
                if (v110 != 0) {
                    v52 = v110;
                    v53 = 927;
                } else {
                    v111 = *(uint32_u *)&local_258[388];
                    if (v111 != 0) {
                        v52 = v111;
                        v53 = 959;
                    } else {
                        v112 = v59 == 0;
                        v52 = v112 ? v56 : v59;
                        if ((v59 | v56) == 0) {
                            v113 = 0xffff;
                            goto L_b86;
                        }
                        v53 = ((uint32_t)v112 << 5) | 0x3df;
                    }
                }
            }
        }
        v113 = v53 - clz32(-v52 & v52);
    L_b86:
        v114 = v113;
        v115 = *(ptr_u *)&local_7e[14];
        v116 = v114 << 3;
        v117 = (uint64_t)local_327b8 + ((uint64_t)(v114 >> 5) << 2) + 0x32670;
        *(uint32_u *)v117 = *(uint32_u *)v117 & rol32(0xfffffffe, (uint8_t)v113 & 0x1f);
        v118 = (uint64_t)(uint32_t)v49 << 3;
        v119 = (void *)v115 + v118;
        v120 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c0[48] + 112) + v116);
        *(ptr_u *)(*(uint64_u *)&local_c0[16] + v116) = v119;
        v121 = v120->f0xd0_32;
        v122 = (uint32_t)v121 + v49;
        if ((uint32_t)v49 < v122 && (uint32_t)v10 < v122) {
            if ((uint32_t)v49 == 0) {
                v10 = v122;
            } else {
                memcpy(0, *(uint64_u *)&local_7e[14], v118);
                v10 = v122;
            }
        }
        v123 = (struct s_141b74b60_48 *)v120->f0xf8_64;
        if (v123 == NULL) {
            if (v121 < 1) {
                v49 = v122;
                continue;
            }
            v124 = *(ptr_u *)&local_7e[38];
            v125 = 0;
            do {
                v126 = v124 + ((uint64_t)(uint32_t)(v50 + v125) << 2);
                *(uint32_u *)v126 = 0xffff0000;
                *(ptr_u *)(v119 + (v125 << 3)) = v126;
                v125 = v125 + 1;
            } while ((uint32_t)v121 != v125);
            v49 = v122;
            v50 = v50 + (uint32_t)v125;
        } else {
            v127 = v123->f0x30_32;
            v128 = (struct s_141b74b60_45 *)v123->f0x20_64;
            *(uint32_u *)&local_c0[28] = v122;
            *(uint64_u *)&local_7e[46] = v10;
            *(uint32_u *)&local_c0[32] = v127;
            for (;;) {
                v129 = (struct s_141b74b60_45 *)v128->f0x60_64;
                if (v129 != NULL) {
                    v128 = v129;
                } else {
                    break;
                }
            }
            v130 = 0;
            v131 = 0;
            do {
                *(uint32_u *)&local_7e[6] = v131;
                v132 = (void *)v128 + (uint64_t)v130 * 96;
                v133 = *(uint32_u *)(v132 + 60);
                if (v133 == 0) {
                    v134 = v133;
                } else {
                    v135 = *(ptr_u *)(v132 + 48);
                    v134 = (uint64_t)v133 << 2;
                    v136 = 0;
                    do {
                        v137 = *(uint32_u *)(v135 + v136);
                        if (v137 < v120->f0xd0_32) {
                            v138 = *(uint64_u *)&local_7e[38];
                            v139 = (void *)(v138 + ((uint64_t)v50 << 2));
                            *(uint32_u *)v139 = (uint16_t)v131;
                            v140 = v119 + ((uint64_t)v137 << 3);
                            v141 = *(uint64_u *)v140;
                            *(uint16_u *)(v139 + 2) = -(int32_t)(v141 == 0) | (((uint32_t)v141 - (uint32_t)v138) >> 2);
                            *(ptr_u *)v140 = v139;
                            v50 = v50 + 1;
                        }
                        v136 = v136 + 4;
                    } while (v134 != v136);
                }
                if (v130 == 1) {
                    v142 = (struct s_141b74b60_45 *)v128->f0x0_64;
                    if (v142 == NULL) {
                        v128 = NULL;
                        v143 = 0;
                        v130 = 0;
                    } else {
                        for (;;) {
                            v144 = (struct s_141b74b60_45 *)v142->f0xc0_64;
                            if (v128 != v144) break;
                            v145 = (struct s_141b74b60_45 *)v142->f0x0_64;
                            if (v145 == NULL) {
                                v128 = NULL;
                                v143 = 0;
                                v130 = 0;
                                goto continue_b111;
                            }
                            v128 = v142;
                            v142 = v145;
                            v134 = 0;
                        }
                        if (v144 == NULL) {
                            v128 = v142;
                            v143 = 1;
                            v130 = 1;
                        } else {
                            for (;;) {
                                v146 = (struct s_141b74b60_45 *)v144->f0x60_64;
                                if (v146 == NULL) {
                                    v128 = v144;
                                    v143 = 0;
                                    v130 = 0;
                                    break;
                                }
                                v144 = v146;
                            }
                        }
                    }
                } else {
                    v147 = (struct s_141b74b60_45 *)v128->f0xc0_64;
                    if (v147 == NULL) {
                        v143 = 1;
                        v130 = 1;
                    } else {
                        for (;;) {
                            v148 = (struct s_141b74b60_45 *)v147->f0x60_64;
                            if (v148 == NULL) {
                                v128 = v147;
                                v143 = 0;
                                v130 = 0;
                                break;
                            }
                            v147 = v148;
                        }
                    }
                }
            continue_b111:
                v131 = *(uint32_u *)&local_7e[6] + 1;
            } while (((v128 != NULL) | v143) != 0);
            v149 = *(uint32_u *)&local_7e[22];
            v150 = *(uint32_u *)&local_c0[32];
            v10 = *(uint64_u *)&local_7e[46];
            v151 = *(uint32_u *)&local_c0[28];
            *(uint32_u *)&local_7e[22] = v149 <= v150 ? v150 : v149;
            v49 = v151;
        }
    }
}
