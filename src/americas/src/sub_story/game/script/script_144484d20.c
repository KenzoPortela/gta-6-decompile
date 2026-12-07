#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484d20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b398f0.h"
#include "americas/src/sub_story/game/script/script_144485a50.h"
#include "americas/src/sub_story/game/script/script_144485a70.h"
#include "americas/src/sub_story/game/script/script_144485a90.h"
#include "americas/src/sub_story/game/script/script_144485ab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_144484d20(void *a1, uint32_t a2)
{
    struct s_144484d20_32 *v1, *v12, *v24, *v35, *v46, *v57, *v101;
    struct s_144484d20_33 *v2;
    uint32_t v3, v4, v10, v14, v15, v17, v22, v26, v27, v33, v37, v38, v44, v47, v55, v60, v78, v87, v90,
        v94, v99, v100, v102, v110, v127;
    uint64_t v5, v6, v8, v16, v19, v21, v28, v29, v31, v39, v40, v42, v48, v50, v51, v52, v53, v54, v56,
        v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79,
        v80, v81, v82, v83, v84, v85, v88, v89, v91, v92, v93, v95, v96, v97, v98, v103, v104, v105, v106,
        v107, v108, v111, v112, v115, v117, v118, v119, v120, v124, v125, v126, v128, v129, v130, v131,
        v132, v133;
    void *v7, *v9, *v11, *v18, *v20, *v23, *v30, *v32, *v34, *v41, *v43, *v45, *v114;
    struct s_144484d20_34 *v13;
    struct s_144484d20_35 *v25;
    struct s_144484d20_36 *v36;
    bool v49;
    uint8_t v58;
    struct s_140aeb590_16 *v86;
    struct s_140aeb590_16 *v109;
    struct s_140aeb590_16 *v113;
    struct s_1407cd3d0_1 *v116;
    struct s_1407cd3d0_1 *v121;
    v256_t v122, v123;
    uint8_t local_311[104];
    uint8_t local_2a9[17];
    uint8_t local_298[64];
    uint8_t local_258[8];
    uint8_t local_250[9];
    uint8_t local_241[217];
    uint8_t local_168[64];
    uint8_t local_128[72];
    uint8_t local_e0[32];
    uint8_t local_b0[104];
    uint64_t local_48;

    v1 = (struct s_144484d20_32 *)sub_142b398f0(a2);
    if (v1 != NULL) {
        sub_144f61f00(local_b0);
        v2 = (struct s_144484d20_33 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x448f13d6f26f2053;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0xf26f2053;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0 && v8 != 0x448f13d6f26f2053) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0x448f13d6f26f2053 && v8 != 0);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_144484e02;
                    if (v10 == v3) break;
                    v12 = *(ptr_u *)(v11 + 8);
                    if (v12 != NULL) goto L_b17;
                    goto L_b106;
                continue_144484e02:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_144484d20_32 *)sub_140c275f0(v2->f0x270_64, 0x448f13d6f26f2053);
        if (v12 == NULL) goto L_b106;
        sub_140c27880((void *)v2 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v12;
        }
    L_b17:
        sub_144f61f00(local_b0);
        v13 = (struct s_144484d20_34 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0xe515dd760a83d266;
        v14 = v13->f0x248_32;
        if (v14 != 0) {
            v15 = v14 - 1;
            v16 = v13->f0x250_64;
            v17 = v15 & 0xa83d266;
            v18 = (void *)(v16 + (v17 << 4));
            v19 = *(uint64_u *)v18;
            if (v19 != 0xe515dd760a83d266 && v19 != 0) {
                v20 = (void *)(v16 + 16);
                v21 = v17;
                do {
                    v21 = (uint32_t)(((v21 << 4) + (uint64_t)v20 - v16) >> 4) & v15;
                    v18 = (void *)(v16 + (v21 << 4));
                    v19 = *(uint64_u *)v18;
                } while (v19 != 0 && v19 != 0xe515dd760a83d266);
            }
            if (v19 != 0) {
                v22 = ((uint64_t)v18 - v16) >> 4;
                for (;;) {
                    if (v14 == v22) break;
                    v23 = (void *)(v16 + ((uint64_t)v22 << 4));
                    if (*(uint64_u *)v23 == 0) goto continue_144484f1a;
                    if (v22 == v14) break;
                    v24 = *(ptr_u *)(v23 + 8);
                    if (v24 != NULL) goto L_b33;
                    goto L_b106;
                continue_144484f1a:
                    v22 = v22 + 1;
                }
            }
        }
        v24 = (struct s_144484d20_32 *)sub_140c275f0(v13->f0x270_64, 0xe515dd760a83d266);
        if (v24 == NULL) goto L_b106;
        sub_140c27880((void *)v13 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v24;
        }
    L_b33:
        sub_144f61f00(local_b0);
        v25 = (struct s_144484d20_35 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x608e019cf8261f52;
        v26 = v25->f0x248_32;
        if (v26 != 0) {
            v27 = v26 - 1;
            v28 = v25->f0x250_64;
            v29 = v27 & 0xf8261f52;
            v30 = (void *)(v28 + (v29 << 4));
            v31 = *(uint64_u *)v30;
            if (v31 != 0 && v31 != 0x608e019cf8261f52) {
                v32 = (void *)(v28 + 16);
                do {
                    v29 = (uint32_t)(((v29 << 4) + (uint64_t)v32 - v28) >> 4) & v27;
                    v30 = (void *)(v28 + (v29 << 4));
                    v31 = *(uint64_u *)v30;
                } while (v31 != 0x608e019cf8261f52 && v31 != 0);
            }
            if (v31 != 0) {
                v33 = ((uint64_t)v30 - v28) >> 4;
                for (;;) {
                    if (v26 == v33) break;
                    v34 = (void *)(v28 + ((uint64_t)v33 << 4));
                    if (*(uint64_u *)v34 == 0) goto continue_144485035;
                    if (v33 == v26) break;
                    v35 = *(ptr_u *)(v34 + 8);
                    if (v35 != NULL) goto L_b51;
                    goto L_b106;
                continue_144485035:
                    v33 = v33 + 1;
                }
            }
        }
        v35 = (struct s_144484d20_32 *)sub_140c275f0(v25->f0x270_64, 0x608e019cf8261f52);
        if (v35 == NULL) goto L_b106;
        sub_140c27880((void *)v25 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v35;
        }
    L_b51:
        sub_144f61f00(local_b0);
        v36 = (struct s_144484d20_36 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x2fd16e89570360f6;
        v37 = v36->f0x248_32;
        if (v37 != 0) {
            v38 = v37 - 1;
            v39 = v36->f0x250_64;
            v40 = v38 & 0x570360f6;
            v41 = (void *)(v39 + (v40 << 4));
            v42 = *(uint64_u *)v41;
            if (v42 != 0 && v42 != 0x2fd16e89570360f6) {
                v43 = (void *)(v39 + 16);
                do {
                    v40 = (uint32_t)(((v40 << 4) + (uint64_t)v43 - v39) >> 4) & v38;
                    v41 = (void *)(v39 + (v40 << 4));
                    v42 = *(uint64_u *)v41;
                } while (v42 != 0x2fd16e89570360f6 && v42 != 0);
            }
            if (v42 != 0) {
                v44 = ((uint64_t)v41 - v39) >> 4;
                for (;;) {
                    if (v37 == v44) break;
                    v45 = (void *)(v39 + ((uint64_t)v44 << 4));
                    if (*(uint64_u *)v45 == 0) goto continue_144485163;
                    if (v44 == v37) break;
                    v46 = *(ptr_u *)(v45 + 8);
                    if (v46 != NULL) goto L_b69;
                    goto L_b106;
                continue_144485163:
                    v44 = v44 + 1;
                }
            }
        }
        v46 = (struct s_144484d20_32 *)sub_140c275f0(v36->f0x270_64, 0x2fd16e89570360f6);
        if (v46 == NULL) goto L_b106;
        sub_140c27880((void *)v36 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v46;
        }
    L_b69:
        if (v35->f0x70_16 == 32) {
            *(uint32_u *)local_258 = 2;
            *(ptr_u *)&local_241[209] = v12;
            *(ptr_u *)&local_241[193] = v46;
            *(ptr_u *)&local_241[201] = v24;
            v47 = v1->f0x14_32;
            v48 = (uint64_t)&local_168[15] & 0xfffffffffffffff0;
            v49 = v48 == 0;
            if (!v49) {
                *(ptr_u *)v48 = v35;
                *(ptr_u *)(v48 + 8) = v1;
            }
            *(uint32_u *)&local_298[44] = v47;
            *(ptr_u *)&local_128[16] = (void *)sub_144485a50;
            *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[32] = (void *)sub_140004380;
            *(uint32_u *)&local_258[4] = 1;
            v50 = (uint64_t)local_241 & 0xfffffffffffffff0;
            if (v50 == 0) {
                *(ptr_u *)&local_241[65] = (void *)sub_144485a50;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_241[81] = (void *)sub_140004380;
                v51 = (uint64_t)sub_140004380;
                v52 = (uint64_t)sub_144485a50;
                ((fn_t)v51)(v48, v52, v47);
            } else {
                *(uint128_t *)v50 = *(uint128_t *)v48;
                v53 = *(uint64_u *)&local_128[16];
                v54 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_241[65] = v53;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(uint64_u *)&local_241[81] = v54;
                if (v54 != 0) {
                    ((fn_t)v54)(v48, v53, v47);
                }
            }
            v55 = v1->f0x238_32;
            if (v55 == 0) {
                v56 = *(uint32_u *)&local_298[44];
            } else {
                v57 = (struct s_144484d20_32 *)sub_142b39a90(v55);
                if (v57 == NULL) {
                    v56 = *(uint32_u *)&local_298[44];
                } else {
                    v58 = v57->f0x108_8;
                    *(uint32_u *)&local_298[44] = *(uint32_u *)&local_298[44] + v57->f0x100_32;
                    if (v58 != 1) {
                        v59 = (uint64_t)&local_b0[15] & 0xfffffffffffffff0;
                        if (v59 != 0) {
                            *(ptr_u *)v59 = v57;
                            *(ptr_u *)(v59 + 8) = v35;
                        }
                        *(uint64_u *)&local_298[56] = v59;
                        *(ptr_u *)&local_b0[80] = (void *)sub_144485a70;
                        v60 = *(uint32_u *)&local_258[4];
                        *(ptr_u *)&local_b0[88] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_b0[96] = (void *)sub_140004380;
                        v61 = (uint64_t)v60 * 104;
                        if (v60 == 0) {
                            v62 = *(uint64_u *)&local_298[56];
                            v63 = (uint64_t)local_298 + v61;
                            *(uint32_u *)&local_258[4] = 1;
                            sub_1408d04c0(v50, v62);
                            v64 = *(uint64_u *)&local_b0[96];
                            *(uint64_u *)(v63 + 152) = *(uint64_u *)&local_b0[80];
                            *(ptr_u *)(v63 + 160) = (void *)sub_1408d04c0;
                            *(uint64_u *)(v63 + 168) = v64;
                        } else {
                            *(uint64_u *)&local_298[48] = v50;
                            v65 = (uint64_t)local_250 + (uint64_t)(v60 - 1) * 104;
                            v66 = *(uint64_u *)(v65 + 88);
                            if (v66 != 0) {
                                ((fn_t)v66)(((uint64_t)local_298 + v61 + 87) & 0xfffffffffffffff0, (v65 + 15) & 0xfffffffffffffff0, v61);
                            }
                            v50 = *(uint64_u *)&local_298[48];
                            v67 = (uint64_t)local_298 + v61;
                            *(uint64_u *)(v67 + 152) = *(uint64_u *)(v65 + 80);
                            *(uint64_u *)(v67 + 160) = v66;
                            *(uint64_u *)(v67 + 168) = *(uint64_u *)(v65 + 96);
                            if (v61 != 104) {
                                v50 = *(uint64_u *)&local_298[48];
                                for (;;) {
                                    v68 = (uint64_t)local_298 + v61;
                                    v69 = v68 + 64;
                                    v70 = *(uint64_u *)v69;
                                    if (v70 != 0) {
                                        ((fn_t)v70)(((uint64_t)local_2a9 + v61) & 0xfffffffffffffff0, __noarg, v61);
                                    }
                                    v71 = *(uint64_u *)(v68 - 48);
                                    if (v71 != 0) {
                                        ((fn_t)v71)(((uint64_t)local_2a9 + v61) & 0xfffffffffffffff0, ((uint64_t)local_311 + v61) & 0xfffffffffffffff0);
                                    }
                                    v72 = *(uint64_u *)(v68 - 40);
                                    v73 = v61 - 104;
                                    *(uint64_u *)(v68 + 48) = *(uint64_u *)(v68 - 56);
                                    *(uint64_u *)(v68 + 56) = v71;
                                    *(uint64_u *)v69 = v72;
                                    if (v61 == 208) {
                                        v61 = v73;
                                        break;
                                    }
                                    v61 = v73;
                                }
                            }
                            *(uint32_u *)&local_258[4] = *(uint32_u *)&local_258[4] + 1;
                            v74 = *(uint64_u *)&local_b0[88];
                            v62 = *(uint64_u *)&local_298[56];
                            if (v74 != 0) {
                                ((fn_t)v74)(v48, v62, v61);
                            }
                            v75 = *(uint64_u *)&local_b0[96];
                            *(uint64_u *)&local_128[16] = *(uint64_u *)&local_b0[80];
                            v76 = *(uint64_u *)&local_241[81];
                            *(uint64_u *)&local_128[24] = v74;
                            *(uint64_u *)&local_128[32] = v75;
                            if (v76 != 0) {
                                ((fn_t)v76)(v50);
                                v74 = *(uint64_u *)&local_128[24];
                            }
                            if (v74 != 0) {
                                ((fn_t)v74)(v50, v48);
                            }
                            v77 = *(uint64_u *)&local_128[32];
                            *(uint64_u *)&local_241[65] = *(uint64_u *)&local_128[16];
                            *(uint64_u *)&local_241[73] = v74;
                            *(uint64_u *)&local_241[81] = v77;
                            if (v77 != 0) {
                                ((fn_t)v77)(v48);
                            }
                            v64 = *(uint64_u *)&local_b0[96];
                        }
                        v56 = *(uint32_u *)&local_298[44];
                        if (v64 != 0) {
                            ((fn_t)v64)(v62, v56);
                            v56 = (uint32_t)v56;
                        }
                    } else {
                        if (!v49) {
                            *(ptr_u *)v48 = v57;
                            *(ptr_u *)(v48 + 8) = v35;
                        }
                        v78 = *(uint32_u *)&local_258[4];
                        *(ptr_u *)&local_128[16] = (void *)sub_144485a70;
                        *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_128[32] = (void *)sub_140004380;
                        *(uint32_u *)&local_258[4] = v78 + 1;
                        v79 = (uint64_t)local_250 + (uint64_t)v78 * 104;
                        v80 = (v79 + 15) & 0xfffffffffffffff0;
                        if (v80 == 0) {
                            *(ptr_u *)(v79 + 80) = (void *)sub_144485a70;
                            *(ptr_u *)(v79 + 88) = (void *)sub_1408d04c0;
                            v81 = *(uint32_u *)&local_298[44];
                            *(ptr_u *)(v79 + 96) = (void *)sub_140004380;
                            v82 = (uint64_t)sub_140004380;
                            v83 = v48;
                            ((fn_t)v82)(v83, v81);
                            v56 = (uint32_t)v81;
                        } else {
                            *(uint128_t *)v80 = *(uint128_t *)v48;
                            v84 = *(uint64_u *)&local_128[32];
                            *(uint64_u *)(v79 + 80) = *(uint64_u *)&local_128[16];
                            *(ptr_u *)(v79 + 88) = (void *)sub_1408d04c0;
                            v56 = *(uint32_u *)&local_298[44];
                            *(uint64_u *)(v79 + 96) = v84;
                            if (v84 != 0) {
                                v85 = v48;
                                ((fn_t)v84)(v85, v56);
                                v56 = (uint32_t)v56;
                            }
                        }
                    }
                }
            }
            v86 = (struct s_140aeb590_16 *)sub_140aeb590(0, v56, v35);
            *(ptr_u *)&local_b0[8] = v86;
            v87 = *(uint32_u *)&local_258[4];
            if (v87 != 0) {
                v88 = (uint64_t)v87 * 104;
                v89 = 0;
                for (;;) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(local_298 + v89 + 152)))(((uint64_t)local_241 + v89) & 0xfffffffffffffff0, v86)   == 0) goto L_b147;
                    v89 = v89 + 104;
                    if (v88 == v89) {
                        v90 = *(uint32_u *)&local_258[4];
                        if (v90 == 0) break;
                        v91 = (uint64_t)v90 * 104;
                        v92 = 0;
                        for (;;) {
                            v93 = *(uint64_u *)(local_298 + v92 + 168);
                            if (v93 != 0) {
                                ((fn_t)v93)(((uint64_t)local_241 + v92) & 0xfffffffffffffff0);
                            }
                            v92 = v92 + 104;
                            if (v91 == v92) goto break_b120;
                        }
                    }
                }
            }
        break_b120:
            v94 = v1->f0x4_32;
            if (!v49) {
                *(ptr_u *)v48 = v35;
                *(ptr_u *)(v48 + 8) = v1;
            }
            *(uint32_u *)&local_258[4] = 1;
            *(ptr_u *)&local_128[16] = (void *)sub_144485a90;
            *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[32] = (void *)sub_140004380;
            if (v50 == 0) {
                *(ptr_u *)&local_241[65] = (void *)sub_144485a90;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_241[81] = (void *)sub_140004380;
                v95 = (uint64_t)sub_140004380;
                v96 = (uint64_t)sub_144485a90;
                ((fn_t)v95)(v48, sub_1408d04c0, v96);
            } else {
                *(uint128_t *)v50 = *(uint128_t *)v48;
                v97 = *(uint64_u *)&local_128[16];
                v98 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_241[65] = v97;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(uint64_u *)&local_241[81] = v98;
                if (v98 != 0) {
                    ((fn_t)v98)(v48, sub_1408d04c0, v97);
                }
            }
            v99 = v1->f0x23c_32;
            if (v99 == 0) {
                v100 = v94;
            } else {
                v101 = (struct s_144484d20_32 *)sub_142b39b60(v99);
                if (v101 == NULL) {
                    v100 = v94;
                } else {
                    v100 = v94 + v101->f0x100_32;
                    if (!v49) {
                        *(ptr_u *)v48 = v35;
                        *(ptr_u *)(v48 + 8) = v101;
                    }
                    v102 = *(uint32_u *)&local_258[4];
                    *(ptr_u *)&local_128[16] = (void *)sub_144485ab0;
                    *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_128[32] = (void *)sub_140004380;
                    *(uint32_u *)&local_258[4] = v102 + 1;
                    v103 = (uint64_t)local_250 + (uint64_t)v102 * 104;
                    v104 = (v103 + 15) & 0xfffffffffffffff0;
                    if (v104 == 0) {
                        *(ptr_u *)(v103 + 80) = (void *)sub_144485ab0;
                        *(ptr_u *)(v103 + 88) = (void *)sub_1408d04c0;
                        *(ptr_u *)(v103 + 96) = (void *)sub_140004380;
                        v105 = (uint64_t)sub_140004380;
                        v106 = (uint64_t)sub_144485ab0;
                        ((fn_t)v105)(v48, v106, v103, v104);
                    } else {
                        *(uint128_t *)v104 = *(uint128_t *)v48;
                        v107 = *(uint64_u *)&local_128[16];
                        v108 = *(uint64_u *)&local_128[32];
                        *(uint64_u *)(v103 + 80) = v107;
                        *(ptr_u *)(v103 + 88) = (void *)sub_1408d04c0;
                        *(uint64_u *)(v103 + 96) = v108;
                        if (v108 != 0) {
                            ((fn_t)v108)(v48, v107, v103, v104);
                        }
                    }
                }
            }
            v109 = (struct s_140aeb590_16 *)sub_140aeb590(0, v100, v35);
            *(ptr_u *)local_b0 = v109;
            v110 = *(uint32_u *)&local_258[4];
            if (v110 != 0) {
                v111 = (uint64_t)v110 * 104;
                v112 = 0;
                do {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(local_298 + v112 + 152)))(((uint64_t)local_241 + v112) & 0xfffffffffffffff0, v109)   == 0) goto L_b147;
                    v112 = v112 + 104;
                } while (v111 != v112);
            }
            v113 = (struct s_140aeb590_16 *)sub_140aeb590(0, v1->f0x1a0_32, *(uint64_u *)&local_241[193]);
            if (v1->f0x1a0_32 != 0) {
                v114 = (void *)v1 + 32;
                v115 = 0;
                do {
                    sub_140e5eee0(v113, v114);
                    v115 = v115 + 1;
                    v114 = v114 + 48;
                } while (v115 < v1->f0x1a0_32);
            }
            sub_1407ff970(local_168);
            sub_1407bc5d0(local_128);
            v116 = *(ptr_u *)&local_241[201];
            *(uint64_u *)local_e0 = 0;
            *(uint64_u *)&local_e0[16] = 0;
            sub_1407cd3d0(&local_48, v116, local_b0);
            v117 = local_48;
            v118 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_e0 = v117;
            if (((v118 + 0x1fffff >= v117) & (v118 <= v117)) == 1) {
                v119 = *(uint64_u *)&g_14abce1e8;
                v120 = (uint64_t)local_e0 - v119;
                if (((v120 > 0xffffff) | ((uint64_t)local_e0 < v119)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v120 >> 9)) = 1;
                }
            }
            v121 = *(ptr_u *)&local_241[209];
            *(ptr_u *)&local_e0[8] = v113;
            v122 = *(v256_u *)((void *)v1 + 432);
            *(v256_u *)&local_168[32] = *(v256_u *)((void *)v1 + 464);
            *(v256_u *)local_168 = v122;
            v123 = *(v256_u *)((void *)v1 + 528);
            *(v256_u *)local_128 = *(v256_u *)((void *)v1 + 496);
            *(v256_u *)&local_128[32] = v123;
            *(uint64_u *)&local_128[64] = v1->f0x230_64;
            *(uint128_u *)&local_e0[16] = *(uint128_u *)&v1->f0x238_32;
            sub_1407cd3d0(a1, v121, local_168);
            goto L_b150;
        L_b147:
            v124 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)a1 = 0;
            if (v124 == 0) {
                v125 = *(uint64_u *)&g_14abce1e8;
                v126 = (uint64_t)a1 - v125;
                if (((v126 > 0xffffff) | ((uint64_t)a1 < v125)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v126 >> 9)) = 1;
                }
            }
        L_b150:
            v127 = *(uint32_u *)&local_258[4];
            if (v127 == 0) {
                return;
            }
            v128 = (uint64_t)v127 * 104;
            v129 = 0;
            for (;;) {
                v130 = *(uint64_u *)(local_298 + v129 + 168);
                if (v130 != 0) {
                    ((fn_t)v130)(((uint64_t)local_241 + v129) & 0xfffffffffffffff0);
                }
                v129 = v129 + 104;
                if (v128 == v129) {
                    return;
                }
            }
        }
    }
L_b106:
    v131 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v131 != 0) {
        return;
    }
    v132 = *(uint64_u *)&g_14abce1e8;
    v133 = (uint64_t)a1 - v132;
    if (((v133 > 0xffffff) | ((uint64_t)a1 < v132)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v133 >> 9)) = 1;
    return;
}
