#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144977340.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_144977340(uint64_t a1, struct s_144978390_0 *a2, void *a3)
{
    struct s_144978390_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v16, v21, v22, v30, v31, v32, v37, v46, v56, v57, v58, v65, v70, v74,
        v76, v84, v88, v90, v100, v106, v107, v116, v122, v124, v132, v142, v144;
    struct s_144977340_32 *v4, *v10, *v41;
    struct s_144978390_0 *v5;
    uint32_t v11, v12, v14, v15, v18, v19, v20, v29, v39, v40, v43, v55, v67, v73, v81, v87, v96, v105,
        v113, v121, v129, v141;
    struct s_144977340_33 *v13, *v17;
    void *v23, *v24, *v26, *v28, *v33, *v38, *v42, *v50, *v51, *v52, *v54, *v59, *v94, *v95, *v112, *v135,
        *v136, *v137, *v139, *v140;
    uint128_t v25, v34, v49, v60, v71, v77, v85, v91, v103, v109, v119, v126, v134, v146;
    v256_t v27, v36, v53, v62, v72, v79, v86, v93, v104, v111, v120, v128, v138, v148;
    struct s_144977340_34 *v35;
    struct s_144977340_35 *v44, *v48;
    struct s_144977340_36 *v45, *v47;
    struct s_144977340_37 *v61;
    struct s_144977340_38 *v63;
    struct s_144977340_60 *v64;
    struct s_144977340_43 *v66;
    struct s_144977340_44 *v68;
    struct s_144977340_45 *v69;
    struct s_144977340_46 *v75;
    struct s_144977340_47 *v78;
    struct s_144977340_48 *v80;
    struct s_144977340_50 *v82;
    struct s_144977340_49 *v83;
    struct s_144977340_51 *v89;
    struct s_144977340_52 *v92;
    struct s_144977340_53 *v97, *v99, *v101, *v108;
    struct s_144977340_54 *v98, *v102;
    struct s_144977340_55 *v110;
    struct s_144977340_56 *v114, *v118;
    struct s_144977340_57 *v115, *v117;
    struct s_144977340_58 *v123, *v125;
    struct s_144977340_59 *v127;
    struct s_144977340_40 *v130;
    struct s_144977340_39 *v131, *v133;
    struct s_144977340_41 *v143, *v145;
    struct s_144977340_42 *v147;
    uint8_t local_1f8[72];
    uint8_t local_1b0[56];
    uint8_t local_178[12];
    uint8_t local_130[152];
    uint8_t local_98[88];

    v1 = ((struct s_14019c630_0 *)(((char *)(a3)) - 304));
    *(uint64_u *)&local_1b0[48] = a1;
    *(ptr_u *)&local_1b0[24] = a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8737931403336103397) >> 1) * 304;
    v4 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 12161) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x86bca1af286bca1b + 1) >> 3;
        v8 = v7 * 304;
        v5 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v8));
        sub_144978390(a2, v5, ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v7 * 608)));
        v9 = v7 * 0xfffffffffffffed0;
        sub_144978390(((struct s_14019c630_0 *)(((char *)((void *)v4)) + v9)), v4, ((struct s_14019c630_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_14019c630_0 *)(((char *)((void *)v1)) + v9));
        sub_144978390(((struct s_14019c630_0 *)(((char *)((void *)v1)) + v7 * 0xfffffffffffffda0)), v6, v1);
    }
    sub_144978390(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        v10 = ((struct s_14019c630_0 *)(((char *)((void *)v4)) - 304));
        sub_144dfa150(v10, local_178);
        v11 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v4, local_1b0);
        if (v11 < *(uint32_u *)&local_1b0[8]) break;
        sub_144dfa150(v4, local_178);
        v12 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v10, local_1b0);
        if (v12 < *(uint32_u *)&local_1b0[8]) break;
        v4 = v10;
    }
    v13 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + 304 + v3));
    while ((uint64_t)v13 < *(uint64_u *)&local_1b0[24]) {
        sub_144dfa150(v13, local_178);
        v14 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v4, local_1b0);
        if (v14 < *(uint32_u *)&local_1b0[8]) break;
        sub_144dfa150(v4, local_178);
        v15 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v13, local_1b0);
        if (v15 < *(uint32_u *)&local_1b0[8]) break;
        v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
    }
    v16 = *(uint64_u *)&local_1b0[24];
    *(ptr_u *)&local_1f8[48] = v4;
    *(ptr_u *)&local_1b0[40] = a2;
    *(ptr_u *)&local_1b0[32] = local_98;
    v17 = v13;
    for (;;) {
        if ((uint64_t)v17 < v16) {
            *(ptr_u *)&local_1f8[56] = v4;
            for (;;) {
                sub_144dfa150(v4, local_178);
                v18 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v17, local_1b0);
                if (v18 < *(uint32_u *)&local_1b0[8]) goto continue_b30;
                sub_144dfa150(v17, local_178);
                v19 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v4, local_1b0);
                if (v19 < *(uint32_u *)&local_1b0[8]) break;
                if (v13 == v17) {
                    v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
                } else {
                    sub_145063db0(((struct s_14019c630_0 *)(local_178)), v13);
                    v13->f0x4_32 = 0;
                    v20 = v17->f0x4_32;
                    if (v20 != 0) {
                        if (v13->f0x0_32 < v20) {
                            v13->f0x0_32 = v20;
                        }
                        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 6);
                        v22 = 0;
                        do {
                            v23 = ((char *)((void *)v17)) + v22;
                            v24 = ((char *)((void *)v13)) + v22;
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v24 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v23)) + 8)));
                            v25 = *(uint128_u *)(((char *)(v23)) + 52);
                            *(uint128_u *)(((char *)(v24)) + 40) = *(uint128_u *)(((char *)(v23)) + 40);
                            *(uint128_u *)(((char *)(v24)) + 52) = v25;
                            sub_144df8490(((char *)(v24)) + 68, *(uint32_u *)(((char *)(v23)) + 68));
                            v22 = v22 + 72;
                            *(uint32_u *)(((char *)(v24)) + 72) = *(uint32_u *)(((char *)(v23)) + 72);
                            *(uint8_t *)(((char *)(v24)) + 76) = *(uint8_t *)(((char *)(v23)) + 76);
                        } while (v21 != v22);
                        v13->f0x4_32 = v20;
                    }
                    v13->f0x120_32 = v17->f0x120_32;
                    v26 = ((char *)((void *)v17)) + 224;
                    v27 = *(v256_u *)v26;
                    v28 = ((char *)((void *)v17)) + 256;
                    *(v256_u *)(((char *)((void *)v13)) + 256) = *(v256_u *)v28;
                    *(v256_u *)(((char *)((void *)v13)) + 224) = v27;
                    if ((void *)local_178 != v17) {
                        v17->f0x4_32 = 0;
                        v29 = *(uint32_u *)&local_178[4];
                        if (v29 != 0) {
                            if (v17->f0x0_32 < v29) {
                                v17->f0x0_32 = v29;
                            }
                            v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 6);
                            v31 = 0;
                            do {
                                v32 = (uint64_t)local_1f8 + v31;
                                v33 = ((char *)((void *)v17)) + v31;
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v33 + 8)))->ctor(((struct s_14169f970_2 *)(v32 + 136)));
                                v34 = *(uint128_u *)(v32 + 180);
                                *(uint128_u *)(((char *)(v33)) + 40) = *(uint128_u *)(v32 + 168);
                                *(uint128_u *)(((char *)(v33)) + 52) = v34;
                                sub_144df8490(((char *)(v33)) + 68, *(uint32_u *)(v32 + 196));
                                v31 = v31 + 72;
                                *(uint32_u *)(((char *)(v33)) + 72) = *(uint32_u *)(v32 + 200);
                                *(uint8_t *)(((char *)(v33)) + 76) = *(uint8_t *)(v32 + 204);
                            } while (v30 != v31);
                            v17->f0x4_32 = v29;
                        }
                    }
                    v35 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                    a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                    v16 = *(uint64_u *)&local_1b0[24];
                    v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                    v17->f0x120_32 = v35->f0x40_32;
                    v36 = *(v256_u *)v35;
                    *(v256_u *)v28 = *(v256_u *)(((char *)((void *)v35)) + 32);
                    *(v256_u *)v26 = v36;
                    v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
                }
            continue_b30:
                v17 = ((struct s_14019c630_0 *)(((char *)((void *)v17)) + 304));
                if ((uint64_t)v17 >= v16) break;
            }
        }
        v37 = *(uint64_u *)&local_1f8[48];
        *(ptr_u *)&local_1b0[16] = v17;
        *(ptr_u *)&local_1f8[64] = v13;
        if (v37 > (uint64_t)a2) {
            do {
                v38 = (void *)(v37 - 304);
                sub_144dfa150(v38, local_178);
                v39 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v4, local_1b0);
                if (v39 >= *(uint32_u *)&local_1b0[8]) {
                    sub_144dfa150(v4, local_178);
                    v40 = *(uint32_u *)&local_178[8];
                    *(ptr_u *)&local_1f8[48] = v38;
                    sub_144dfa150(v38, local_1b0);
                    if (v40 < *(uint32_u *)&local_1b0[8]) goto L_b59;
                    v41 = ((struct s_14019c630_0 *)(((char *)((void *)v4)) - 304));
                    if ((uint64_t)v4 == v37) {
                        v4 = v41;
                        v37 = *(uint64_u *)&local_1f8[48];
                    } else {
                        *(ptr_u *)&local_1f8[40] = v41;
                        sub_145063db0(((struct s_14019c630_0 *)(local_178)), v41);
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                        v42 = (void *)(v37 - 300);
                        v43 = *(uint32_u *)v42;
                        if (v43 != 0) {
                            if (*(uint32_u *)*(uint64_u *)&local_1f8[40] < v43) {
                                *(uint32_u *)*(uint64_u *)&local_1f8[40] = v43;
                            }
                            *(ptr_u *)&local_1f8[56] = v4;
                            v44 = ((struct s_14019c630_33 *)(((char *)((void *)v4)) - 296));
                            v45 = (struct s_144977340_36 *)(v37 - 296);
                            v46 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 6);
                            do {
                                v47 = ((struct s_144977340_36 *)(((char *)((void *)v45)) + 72));
                                v48 = ((struct s_14019c630_33 *)(((char *)((void *)v44)) + 72));
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)v44))->ctor(((struct s_14169f970_2 *)(v45)));
                                v49 = *(uint128_u *)(((char *)((void *)v45)) + 44);
                                *(uint128_u *)(((char *)((void *)v44)) + 32) = *(uint128_u *)(((char *)((void *)v45)) + 32);
                                *(uint128_u *)(((char *)((void *)v44)) + 44) = v49;
                                sub_144df8490(((char *)((void *)v44)) + 60, v45->f0x3c_32);
                                v44->f0x40_32 = v45->f0x40_32;
                                v44->f0x44_8 = v45->f0x44_8;
                                v44 = v48;
                                v45 = v47;
                                v46 = v46 - 72;
                            } while (v46 != 0);
                            v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                            v16 = *(uint64_u *)&local_1b0[24];
                            a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                            *(uint32_u *)(((char *)((void *)v4)) - 300) = v43;
                        }
                        v50 = (void *)(v37 - 16);
                        v51 = *(ptr_u *)&local_1f8[48];
                        *(uint32_u *)(((char *)((void *)v4)) - 16) = *(uint32_u *)v50;
                        v52 = (void *)(v37 - 80);
                        v53 = *(v256_u *)v52;
                        v54 = (void *)(v37 - 48);
                        *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)v54;
                        *(v256_u *)(((char *)((void *)v4)) - 80) = v53;
                        if ((void *)local_178 != v51) {
                            *(uint32_u *)v42 = 0;
                            v55 = *(uint32_u *)&local_178[4];
                            if (v55 != 0) {
                                if (*(uint32_u *)v51 < v55) {
                                    *(uint32_u *)*(uint64_u *)&local_1f8[48] = v55;
                                }
                                v56 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 6);
                                v57 = 0;
                                do {
                                    v58 = (uint64_t)local_1f8 + v57;
                                    v59 = (void *)(v37 + v57);
                                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v59 - 296)))->ctor(((struct s_14169f970_2 *)(v58 + 136)));
                                    v60 = *(uint128_u *)(v58 + 180);
                                    *(uint128_u *)(((char *)(v59)) - 264) = *(uint128_u *)(v58 + 168);
                                    *(uint128_u *)(((char *)(v59)) - 252) = v60;
                                    sub_144df8490(((char *)(v59)) - 236, *(uint32_u *)(v58 + 196));
                                    v57 = v57 + 72;
                                    *(uint32_u *)(((char *)(v59)) - 232) = *(uint32_u *)(v58 + 200);
                                    *(uint8_t *)(((char *)(v59)) - 228) = *(uint8_t *)(v58 + 204);
                                } while (v56 != v57);
                                a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                                v51 = *(ptr_u *)&local_1f8[48];
                                *(uint32_u *)v42 = v55;
                            }
                        }
                        v61 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        *(uint32_u *)v50 = v61->f0x40_32;
                        v62 = *(v256_u *)v61;
                        *(v256_u *)v54 = *(v256_u *)(((char *)((void *)v61)) + 32);
                        *(v256_u *)v52 = v62;
                        v37 = (uint64_t)v51;
                    }
                } else {
                    v37 = (uint64_t)v38;
                }
            } while (v37 > (uint64_t)a2);
        }
    L_b59:
        v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
        if ((uint64_t)v63 == v16 && v37 == (uint64_t)a2) {
            v64 = ((struct s_144977340_16 *)(*(ptr_u *)&local_1b0[48]));
            v65 = *(uint64_u *)&local_1f8[64];
            v64->f0x0_64 = (uint64_t)v4;
            v64->f0x8_64 = v65;
            return;
        }
        *(ptr_u *)&local_1f8[40] = v4;
        if (v37 == (uint64_t)a2) {
            v66 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
            if ((void *)v66 != v63) {
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), v4);
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                if ((void *)v66 != v4) {
                    v4->f0x4_32 = 0;
                    v67 = v66->f0x4_32;
                    if (v67 != 0) {
                        if (v4->f0x0_32 < v67) {
                            v4->f0x0_32 = v67;
                        }
                        v68 = ((struct s_1400554e0_0 *)(((char *)((void *)v66)) + 72));
                        v69 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 72));
                        v70 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v69 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v68)) - 64)));
                            v71 = *(uint128_u *)(((char *)((void *)v68)) - 20);
                            *(uint128_u *)(((char *)((void *)v69)) - 32) = *(uint128_u *)(((char *)((void *)v68)) - 32);
                            *(uint128_u *)(((char *)((void *)v69)) - 20) = v71;
                            sub_144df8490(((char *)((void *)v69)) - 4, *(uint32_u *)(((char *)((void *)v68)) - 4));
                            v69->f0x0_32 = v68->f0x0_32;
                            v69->f0x4_8 = v68->f0x4_8;
                            v68 = ((struct s_1400554e0_0 *)(((char *)((void *)v68)) + 72));
                            v69 = ((struct s_1400554e0_0 *)(((char *)((void *)v69)) + 72));
                            v70 = v70 - 72;
                        } while (v70 != 0);
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v66 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                        v4->f0x4_32 = v67;
                    }
                }
                v4->f0x120_32 = v66->f0x120_32;
                v72 = *(v256_u *)(((char *)((void *)v66)) + 224);
                *(v256_u *)(((char *)((void *)v4)) + 256) = *(v256_u *)(((char *)((void *)v66)) + 256);
                *(v256_u *)(((char *)((void *)v4)) + 224) = v72;
                if ((void *)local_178 != v66) {
                    v66->f0x4_32 = 0;
                    v73 = *(uint32_u *)&local_178[4];
                    if (v73 != 0) {
                        if (v66->f0x0_32 < v73) {
                            v66->f0x0_32 = v73;
                        }
                        v74 = (uint64_t)local_130;
                        v75 = ((struct s_1400554e0_0 *)(((char *)((void *)v66)) + 72));
                        v76 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v75 - 64)))->ctor(((struct s_14169f970_2 *)(v74 - 64)));
                            v77 = *(uint128_u *)(v74 - 20);
                            *(uint128_u *)(((char *)((void *)v75)) - 32) = *(uint128_u *)(v74 - 32);
                            *(uint128_u *)(((char *)((void *)v75)) - 20) = v77;
                            sub_144df8490(((char *)((void *)v75)) - 4, *(uint32_u *)(v74 - 4));
                            v75->f0x0_32 = *(uint32_u *)v74;
                            v75->f0x4_8 = *(uint8_t *)(v74 + 4);
                            v74 = v74 + 72;
                            v75 = ((struct s_1400554e0_0 *)(((char *)((void *)v75)) + 72));
                            v76 = v76 - 72;
                        } while (v76 != 0);
                        v66 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                        v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v66->f0x4_32 = v73;
                    }
                }
                v78 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v66->f0x120_32 = v78->f0x40_32;
                v79 = *(v256_u *)v78;
                *(v256_u *)(((char *)((void *)v66)) + 256) = *(v256_u *)(((char *)((void *)v78)) + 32);
                *(v256_u *)(((char *)((void *)v66)) + 224) = v79;
            }
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v4);
            v80 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
            if ((void *)v63 != v80) {
                v80->f0x4_32 = 0;
                v81 = v63->f0x4_32;
                if (v81 != 0) {
                    if (v80->f0x0_32 < v81) {
                        v80->f0x0_32 = v81;
                    }
                    v82 = (struct s_144977340_50 *)(*(uint64_u *)&local_1b0[16] + 72);
                    v83 = ((struct s_1400554e0_0 *)(((char *)((void *)v80)) + 72));
                    v84 = ((uint64_t)v81 << 3) + ((uint64_t)v81 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v83 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v82)) - 64)));
                        v85 = *(uint128_u *)(((char *)((void *)v82)) - 20);
                        *(uint128_u *)(((char *)((void *)v83)) - 32) = *(uint128_u *)(((char *)((void *)v82)) - 32);
                        *(uint128_u *)(((char *)((void *)v83)) - 20) = v85;
                        sub_144df8490(((char *)((void *)v83)) - 4, *(uint32_u *)(((char *)((void *)v82)) - 4));
                        v83->f0x0_32 = v82->f0x0_32;
                        v83->f0x4_8 = v82->f0x4_8;
                        v82 = ((struct s_1400554e0_0 *)(((char *)((void *)v82)) + 72));
                        v83 = ((struct s_1400554e0_0 *)(((char *)((void *)v83)) + 72));
                        v84 = v84 - 72;
                    } while (v84 != 0);
                    v80 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
                    v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                    v66 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                    v80->f0x4_32 = v81;
                }
            }
            v80->f0x120_32 = v63->f0x120_32;
            v86 = *(v256_u *)(((char *)((void *)v63)) + 224);
            *(v256_u *)(((char *)((void *)v80)) + 256) = *(v256_u *)(((char *)((void *)v63)) + 256);
            *(v256_u *)(((char *)((void *)v80)) + 224) = v86;
            if ((void *)local_178 != v63) {
                v63->f0x4_32 = 0;
                v87 = *(uint32_u *)&local_178[4];
                if (v87 != 0) {
                    if (v63->f0x0_32 < v87) {
                        v63->f0x0_32 = v87;
                    }
                    v88 = (uint64_t)local_130;
                    v89 = ((struct s_1400554e0_0 *)(((char *)((void *)v63)) + 72));
                    v90 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v89 - 64)))->ctor(((struct s_14169f970_2 *)(v88 - 64)));
                        v91 = *(uint128_u *)(v88 - 20);
                        *(uint128_u *)(((char *)((void *)v89)) - 32) = *(uint128_u *)(v88 - 32);
                        *(uint128_u *)(((char *)((void *)v89)) - 20) = v91;
                        sub_144df8490(((char *)((void *)v89)) - 4, *(uint32_u *)(v88 - 4));
                        v89->f0x0_32 = *(uint32_u *)v88;
                        v89->f0x4_8 = *(uint8_t *)(v88 + 4);
                        v88 = v88 + 72;
                        v89 = ((struct s_1400554e0_0 *)(((char *)((void *)v89)) + 72));
                        v90 = v90 - 72;
                    } while (v90 != 0);
                    v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                    v66 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                    v80 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
                    v63->f0x4_32 = v87;
                }
            }
            v92 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
            *(ptr_u *)&local_1f8[48] = a2;
            v63->f0x120_32 = v92->f0x40_32;
            v93 = *(v256_u *)v92;
            *(v256_u *)(((char *)((void *)v63)) + 256) = *(v256_u *)(((char *)((void *)v92)) + 32);
            *(v256_u *)(((char *)((void *)v63)) + 224) = v93;
            v13 = ((struct s_14019c630_0 *)(((char *)((void *)v66)) + 304));
            v17 = ((struct s_14019c630_0 *)(((char *)((void *)v63)) + 304));
            v4 = ((struct s_14019c630_0 *)(((char *)((void *)v80)) + 304));
        } else {
            v94 = (void *)(v37 - 304);
            *(ptr_u *)&local_1f8[48] = v94;
            if ((uint64_t)v63 == v16) {
                *(ptr_u *)&local_1f8[56] = ((char *)((void *)v4)) - 304;
                if (v37 != (uint64_t)v4) {
                    sub_145063db0(((struct s_14019c630_0 *)(local_178)), ((struct s_14019c630_0 *)(*(uint64_u *)&local_1f8[48])));
                    v95 = (void *)(v37 - 300);
                    *(uint32_u *)v95 = 0;
                    v96 = *(uint32_u *)(((char *)((void *)v4)) - 300);
                    v97 = ((struct s_144977340_36 *)(((char *)((void *)v4)) - 296));
                    if (v96 != 0) {
                        if (*(uint32_u *)*(uint64_u *)&local_1f8[48] < v96) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[48] = v96;
                        }
                        v98 = (struct s_144977340_54 *)(v37 - 296);
                        v99 = v97;
                        v100 = ((uint64_t)v96 << 3) + ((uint64_t)v96 << 6);
                        do {
                            v101 = ((struct s_144977340_36 *)(((char *)((void *)v99)) + 72));
                            v102 = ((struct s_14019c630_33 *)(((char *)((void *)v98)) + 72));
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v98))->ctor(((struct s_14169f970_2 *)(v99)));
                            v103 = *(uint128_u *)(((char *)((void *)v99)) + 44);
                            *(uint128_u *)(((char *)((void *)v98)) + 32) = *(uint128_u *)(((char *)((void *)v99)) + 32);
                            *(uint128_u *)(((char *)((void *)v98)) + 44) = v103;
                            sub_144df8490(((char *)((void *)v98)) + 60, v99->f0x3c_32);
                            v98->f0x40_32 = v99->f0x40_32;
                            v98->f0x44_8 = v99->f0x44_8;
                            v98 = v102;
                            v99 = v101;
                            v100 = v100 - 72;
                        } while (v100 != 0);
                        v16 = *(uint64_u *)&local_1b0[24];
                        a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        *(uint32_u *)v95 = v96;
                    }
                    *(uint32_u *)(v37 - 16) = *(uint32_u *)(((char *)((void *)v4)) - 16);
                    v104 = *(v256_u *)(((char *)((void *)v4)) - 80);
                    *(v256_u *)(v37 - 48) = *(v256_u *)(((char *)((void *)v4)) - 48);
                    *(v256_u *)(v37 - 80) = v104;
                    if ((uint64_t)local_178 != *(uint64_u *)&local_1f8[56]) {
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                        v105 = *(uint32_u *)&local_178[4];
                        if (v105 != 0) {
                            if (*(uint32_u *)*(uint64_u *)&local_1f8[56] < v105) {
                                *(uint32_u *)*(uint64_u *)&local_1f8[56] = v105;
                            }
                            v106 = (uint64_t)local_130;
                            v107 = ((uint64_t)v105 << 3) + ((uint64_t)v105 << 6);
                            do {
                                v108 = ((struct s_144977340_36 *)(((char *)((void *)v97)) + 72));
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)v97))->ctor(((struct s_14169f970_2 *)(v106 - 64)));
                                v109 = *(uint128_u *)(v106 - 20);
                                *(uint128_u *)(((char *)((void *)v97)) + 32) = *(uint128_u *)(v106 - 32);
                                *(uint128_u *)(((char *)((void *)v97)) + 44) = v109;
                                sub_144df8490(((char *)((void *)v97)) + 60, *(uint32_u *)(v106 - 4));
                                v97->f0x40_32 = *(uint32_u *)v106;
                                v97->f0x44_8 = *(uint8_t *)(v106 + 4);
                                v106 = v106 + 72;
                                v97 = v108;
                                v107 = v107 - 72;
                            } while (v107 != 0);
                            v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                            *(uint32_u *)(((char *)((void *)v4)) - 300) = v105;
                        }
                    }
                    v110 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                    *(uint32_u *)(((char *)((void *)v4)) - 16) = v110->f0x40_32;
                    v111 = *(v256_u *)v110;
                    *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)(((char *)((void *)v110)) + 32);
                    *(v256_u *)(((char *)((void *)v4)) - 80) = v111;
                }
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), ((struct s_14019c630_0 *)(*(uint64_u *)&local_1f8[56])));
                v112 = *(ptr_u *)&local_1f8[64];
                if (v112 != v4) {
                    *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                    v113 = *(uint32_u *)(((char *)(v112)) - 300);
                    if (v113 != 0) {
                        if (*(uint32_u *)*(uint64_u *)&local_1f8[56] < v113) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[56] = v113;
                        }
                        v114 = ((struct s_14019c630_33 *)(((char *)((void *)v4)) - 296));
                        v115 = ((struct s_144977340_36 *)(((char *)(v112)) - 296));
                        v116 = ((uint64_t)v113 << 3) + ((uint64_t)v113 << 6);
                        do {
                            v117 = ((struct s_144977340_36 *)(((char *)((void *)v115)) + 72));
                            v118 = ((struct s_14019c630_33 *)(((char *)((void *)v114)) + 72));
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v114))->ctor(((struct s_14169f970_2 *)(v115)));
                            v119 = *(uint128_u *)(((char *)((void *)v115)) + 44);
                            *(uint128_u *)(((char *)((void *)v114)) + 32) = *(uint128_u *)(((char *)((void *)v115)) + 32);
                            *(uint128_u *)(((char *)((void *)v114)) + 44) = v119;
                            sub_144df8490(((char *)((void *)v114)) + 60, v115->f0x3c_32);
                            v114->f0x40_32 = v115->f0x40_32;
                            v114->f0x44_8 = v115->f0x44_8;
                            v114 = v118;
                            v115 = v117;
                            v116 = v116 - 72;
                        } while (v116 != 0);
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v16 = *(uint64_u *)&local_1b0[24];
                        v112 = *(ptr_u *)&local_1f8[64];
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = v113;
                    }
                }
                v13 = ((struct s_14019c630_0 *)(((char *)(v112)) - 304));
                *(uint32_u *)(((char *)((void *)v4)) - 16) = *(uint32_u *)(((char *)(v112)) - 16);
                v120 = *(v256_u *)(((char *)(v112)) - 80);
                *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)(((char *)(v112)) - 48);
                *(v256_u *)(((char *)((void *)v4)) - 80) = v120;
                if ((void *)local_178 != v13) {
                    *(uint32_u *)(((char *)(v112)) - 300) = 0;
                    v121 = *(uint32_u *)&local_178[4];
                    if (v121 != 0) {
                        if (v13->f0x0_32 < v121) {
                            v13->f0x0_32 = v121;
                        }
                        v122 = (uint64_t)local_130;
                        v123 = ((struct s_14019c630_33 *)(((char *)(v112)) - 296));
                        v124 = ((uint64_t)v121 << 3) + ((uint64_t)v121 << 6);
                        do {
                            v125 = ((struct s_14019c630_33 *)(((char *)((void *)v123)) + 72));
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v123))->ctor(((struct s_14169f970_2 *)(v122 - 64)));
                            v126 = *(uint128_u *)(v122 - 20);
                            *(uint128_u *)(((char *)((void *)v123)) + 32) = *(uint128_u *)(v122 - 32);
                            *(uint128_u *)(((char *)((void *)v123)) + 44) = v126;
                            sub_144df8490(((char *)((void *)v123)) + 60, *(uint32_u *)(v122 - 4));
                            v123->f0x40_32 = *(uint32_u *)v122;
                            v123->f0x44_8 = *(uint8_t *)(v122 + 4);
                            v122 = v122 + 72;
                            v123 = v125;
                            v124 = v124 - 72;
                        } while (v124 != 0);
                        v112 = *(ptr_u *)&local_1f8[64];
                        v16 = *(uint64_u *)&local_1b0[24];
                        *(uint32_u *)(((char *)(v112)) - 300) = v121;
                    }
                }
                v127 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                *(uint32_u *)(((char *)(v112)) - 16) = v127->f0x40_32;
                v17 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                v128 = *(v256_u *)v127;
                *(v256_u *)(((char *)(v112)) - 48) = *(v256_u *)(((char *)((void *)v127)) + 32);
                *(v256_u *)(((char *)(v112)) - 80) = v128;
            } else {
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), v63);
                if (v94 != v63) {
                    v63->f0x4_32 = 0;
                    v129 = *(uint32_u *)(v37 - 300);
                    if (v129 != 0) {
                        if (v63->f0x0_32 < v129) {
                            v63->f0x0_32 = v129;
                        }
                        v130 = ((struct s_1400554e0_0 *)(((char *)((void *)v63)) + 72));
                        v131 = (struct s_144977340_39 *)(v37 - 296);
                        v132 = ((uint64_t)v129 << 3) + ((uint64_t)v129 << 6);
                        do {
                            v133 = ((struct s_144977340_36 *)(((char *)((void *)v131)) + 72));
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v130 - 64)))->ctor(((struct s_14169f970_2 *)(v131)));
                            v134 = *(uint128_u *)(((char *)((void *)v131)) + 44);
                            *(uint128_u *)(((char *)((void *)v130)) - 32) = *(uint128_u *)(((char *)((void *)v131)) + 32);
                            *(uint128_u *)(((char *)((void *)v130)) - 20) = v134;
                            sub_144df8490(((char *)((void *)v130)) - 4, v131->f0x3c_32);
                            v130->f0x0_32 = v131->f0x40_32;
                            v130->f0x4_8 = v131->f0x44_8;
                            v130 = ((struct s_1400554e0_0 *)(((char *)((void *)v130)) + 72));
                            v131 = v133;
                            v132 = v132 - 72;
                        } while (v132 != 0);
                        v63 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v16 = *(uint64_u *)&local_1b0[24];
                        v63->f0x4_32 = v129;
                    }
                }
                v135 = (void *)(v37 - 16);
                v63->f0x120_32 = *(uint32_u *)v135;
                v136 = *(ptr_u *)&local_1f8[48];
                v137 = (void *)(v37 - 80);
                v138 = *(v256_u *)v137;
                v139 = (void *)(v37 - 48);
                *(v256_u *)(((char *)((void *)v63)) + 256) = *(v256_u *)v139;
                *(v256_u *)(((char *)((void *)v63)) + 224) = v138;
                if ((void *)local_178 != v136) {
                    v140 = (void *)(v37 - 300);
                    *(uint32_u *)v140 = 0;
                    v141 = *(uint32_u *)&local_178[4];
                    if (v141 != 0) {
                        if (*(uint32_u *)v136 < v141) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[48] = v141;
                        }
                        v142 = (uint64_t)local_130;
                        v143 = (struct s_144977340_41 *)(v37 - 296);
                        v144 = ((uint64_t)v141 << 3) + ((uint64_t)v141 << 6);
                        do {
                            v145 = ((struct s_14019c630_33 *)(((char *)((void *)v143)) + 72));
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v143))->ctor(((struct s_14169f970_2 *)(v142 - 64)));
                            v146 = *(uint128_u *)(v142 - 20);
                            *(uint128_u *)(((char *)((void *)v143)) + 32) = *(uint128_u *)(v142 - 32);
                            *(uint128_u *)(((char *)((void *)v143)) + 44) = v146;
                            sub_144df8490(((char *)((void *)v143)) + 60, *(uint32_u *)(v142 - 4));
                            v143->f0x40_32 = *(uint32_u *)v142;
                            v143->f0x44_8 = *(uint8_t *)(v142 + 4);
                            v142 = v142 + 72;
                            v143 = v145;
                            v144 = v144 - 72;
                        } while (v144 != 0);
                        v16 = *(uint64_u *)&local_1b0[24];
                        *(uint32_u *)v140 = v141;
                    }
                }
                v147 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                v13 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[64]));
                *(uint32_u *)v135 = v147->f0x40_32;
                v148 = *(v256_u *)v147;
                v17 = (struct s_144977340_33 *)(*(uint64_u *)&local_1b0[16] + 304);
                *(v256_u *)v139 = *(v256_u *)(((char *)((void *)v147)) + 32);
                *(v256_u *)v137 = v148;
            }
        }
    }
}

void sub_144978390(struct s_144978390_0 *a1, struct s_144978390_1 *a2, struct s_144978390_2 *a3)
{
    uint32_t v1, v2, v11, v18, v19, v28, v35, v36, v45;
    uint64_t v3, v6, v12, v13, v15, v20, v23, v29, v30, v32, v37, v40, v46, v47, v49;
    struct s_144978390_32 *v4;
    struct s_144978390_33 *v5;
    uint128_t v7, v16, v24, v33, v41, v50;
    void *v8, *v10, *v25, *v27, *v42, *v44;
    v256_t v9, v17, v26, v34, v43, v51;
    struct s_144978390_34 *v14;
    struct s_144978390_35 *v21;
    struct s_144978390_36 *v22;
    struct s_144978390_37 *v31;
    struct s_144978390_38 *v38;
    struct s_144978390_39 *v39;
    struct s_144978390_40 *v48;
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_130[220];

    sub_144dfa150(a2, local_178);
    v1 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a1, local_188);
    if (v1 < *(uint32_u *)&local_188[8]) {
        sub_145063db0(((struct s_14019c630_0 *)(local_178)), a2);
        if ((void *)a1 != a2) {
            a2->f0x4_32 = 0;
            v2 = a1->f0x4_32;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 3;
                if (a2->f0x0_32 < v2) {
                    a2->f0x0_32 = v2;
                }
                v4 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
                v5 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
                v6 = v3 + ((uint64_t)v2 << 6);
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v5 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v4)) - 64)));
                    v7 = *(uint128_u *)(((char *)((void *)v4)) - 20);
                    *(uint128_u *)(((char *)((void *)v5)) - 32) = *(uint128_u *)(((char *)((void *)v4)) - 32);
                    *(uint128_u *)(((char *)((void *)v5)) - 20) = v7;
                    sub_144df8490(((char *)((void *)v5)) - 4, *(uint32_u *)(((char *)((void *)v4)) - 4));
                    v5->f0x0_32 = v4->f0x0_32;
                    v5->f0x4_8 = v4->f0x4_8;
                    v4 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 72));
                    v5 = ((struct s_1400554e0_0 *)(((char *)((void *)v5)) + 72));
                    v6 = v6 - 72;
                } while (v6 != 0);
                a2->f0x4_32 = v2;
            }
        }
        v8 = ((char *)((void *)a1)) + 224;
        a2->f0x120_32 = a1->f0x120_32;
        v9 = *(v256_u *)v8;
        v10 = ((char *)((void *)a1)) + 256;
        *(v256_u *)(((char *)((void *)a2)) + 256) = *(v256_u *)v10;
        *(v256_u *)(((char *)((void *)a2)) + 224) = v9;
        if ((void *)local_178 != a1) {
            a1->f0x4_32 = 0;
            v11 = *(uint32_u *)&local_178[4];
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 3;
                if (a1->f0x0_32 < v11) {
                    a1->f0x0_32 = v11;
                }
                v13 = (uint64_t)local_130;
                v14 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
                v15 = v12 + ((uint64_t)v11 << 6);
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v14 - 64)))->ctor(((struct s_14169f970_2 *)(v13 - 64)));
                    v16 = *(uint128_u *)(v13 - 20);
                    *(uint128_u *)(((char *)((void *)v14)) - 32) = *(uint128_u *)(v13 - 32);
                    *(uint128_u *)(((char *)((void *)v14)) - 20) = v16;
                    sub_144df8490(((char *)((void *)v14)) - 4, *(uint32_u *)(v13 - 4));
                    v14->f0x0_32 = *(uint32_u *)v13;
                    v14->f0x4_8 = *(uint8_t *)(v13 + 4);
                    v13 = v13 + 72;
                    v14 = ((struct s_1400554e0_0 *)(((char *)((void *)v14)) + 72));
                    v15 = v15 - 72;
                } while (v15 != 0);
                a1->f0x4_32 = v11;
            }
        }
        a1->f0x120_32 = *(uint32_u *)&local_130[216];
        v17 = *(v256_u *)&local_130[152];
        *(v256_u *)v10 = *(v256_u *)&local_130[184];
        *(v256_u *)v8 = v17;
    }
    sub_144dfa150(a3, local_178);
    v18 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a2, local_188);
    if (v18 >= *(uint32_u *)&local_188[8]) {
        return;
    }
    sub_145063db0(((struct s_14019c630_0 *)(local_178)), a3);
    if ((void *)a2 != a3) {
        a3->f0x4_32 = 0;
        v19 = a2->f0x4_32;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 3;
            if (a3->f0x0_32 < v19) {
                a3->f0x0_32 = v19;
            }
            v21 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v22 = ((struct s_1400554e0_0 *)(((char *)((void *)a3)) + 72));
            v23 = v20 + ((uint64_t)v19 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v22 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v21)) - 64)));
                v24 = *(uint128_u *)(((char *)((void *)v21)) - 20);
                *(uint128_u *)(((char *)((void *)v22)) - 32) = *(uint128_u *)(((char *)((void *)v21)) - 32);
                *(uint128_u *)(((char *)((void *)v22)) - 20) = v24;
                sub_144df8490(((char *)((void *)v22)) - 4, *(uint32_u *)(((char *)((void *)v21)) - 4));
                v22->f0x0_32 = v21->f0x0_32;
                v22->f0x4_8 = v21->f0x4_8;
                v21 = ((struct s_1400554e0_0 *)(((char *)((void *)v21)) + 72));
                v22 = ((struct s_1400554e0_0 *)(((char *)((void *)v22)) + 72));
                v23 = v23 - 72;
            } while (v23 != 0);
            a3->f0x4_32 = v19;
        }
    }
    v25 = ((char *)((void *)a2)) + 224;
    a3->f0x120_32 = a2->f0x120_32;
    v26 = *(v256_u *)v25;
    v27 = ((char *)((void *)a2)) + 256;
    *(v256_u *)(((char *)((void *)a3)) + 256) = *(v256_u *)v27;
    *(v256_u *)(((char *)((void *)a3)) + 224) = v26;
    if ((void *)local_178 != a2) {
        a2->f0x4_32 = 0;
        v28 = *(uint32_u *)&local_178[4];
        if (v28 != 0) {
            v29 = (uint64_t)v28 << 3;
            if (a2->f0x0_32 < v28) {
                a2->f0x0_32 = v28;
            }
            v30 = (uint64_t)local_130;
            v31 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v32 = v29 + ((uint64_t)v28 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v31 - 64)))->ctor(((struct s_14169f970_2 *)(v30 - 64)));
                v33 = *(uint128_u *)(v30 - 20);
                *(uint128_u *)(((char *)((void *)v31)) - 32) = *(uint128_u *)(v30 - 32);
                *(uint128_u *)(((char *)((void *)v31)) - 20) = v33;
                sub_144df8490(((char *)((void *)v31)) - 4, *(uint32_u *)(v30 - 4));
                v31->f0x0_32 = *(uint32_u *)v30;
                v31->f0x4_8 = *(uint8_t *)(v30 + 4);
                v30 = v30 + 72;
                v31 = ((struct s_1400554e0_0 *)(((char *)((void *)v31)) + 72));
                v32 = v32 - 72;
            } while (v32 != 0);
            a2->f0x4_32 = v28;
        }
    }
    a2->f0x120_32 = *(uint32_u *)&local_130[216];
    v34 = *(v256_u *)&local_130[152];
    *(v256_u *)v27 = *(v256_u *)&local_130[184];
    *(v256_u *)v25 = v34;
    sub_144dfa150(a2, local_178);
    v35 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a1, local_188);
    if (v35 >= *(uint32_u *)&local_188[8]) {
        return;
    }
    sub_145063db0(((struct s_14019c630_0 *)(local_178)), a2);
    if ((void *)a1 != a2) {
        a2->f0x4_32 = 0;
        v36 = a1->f0x4_32;
        if (v36 != 0) {
            v37 = (uint64_t)v36 << 3;
            if (a2->f0x0_32 < v36) {
                a2->f0x0_32 = v36;
            }
            v38 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
            v39 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v40 = v37 + ((uint64_t)v36 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v39 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v38)) - 64)));
                v41 = *(uint128_u *)(((char *)((void *)v38)) - 20);
                *(uint128_u *)(((char *)((void *)v39)) - 32) = *(uint128_u *)(((char *)((void *)v38)) - 32);
                *(uint128_u *)(((char *)((void *)v39)) - 20) = v41;
                sub_144df8490(((char *)((void *)v39)) - 4, *(uint32_u *)(((char *)((void *)v38)) - 4));
                v39->f0x0_32 = v38->f0x0_32;
                v39->f0x4_8 = v38->f0x4_8;
                v38 = ((struct s_1400554e0_0 *)(((char *)((void *)v38)) + 72));
                v39 = ((struct s_1400554e0_0 *)(((char *)((void *)v39)) + 72));
                v40 = v40 - 72;
            } while (v40 != 0);
            a2->f0x4_32 = v36;
        }
    }
    v42 = ((char *)((void *)a1)) + 224;
    a2->f0x120_32 = a1->f0x120_32;
    v43 = *(v256_u *)v42;
    v44 = ((char *)((void *)a1)) + 256;
    *(v256_u *)v27 = *(v256_u *)v44;
    *(v256_u *)v25 = v43;
    if ((void *)local_178 != a1) {
        a1->f0x4_32 = 0;
        v45 = *(uint32_u *)&local_178[4];
        if (v45 != 0) {
            v46 = (uint64_t)v45 << 3;
            if (a1->f0x0_32 < v45) {
                a1->f0x0_32 = v45;
            }
            v47 = (uint64_t)local_130;
            v48 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
            v49 = v46 + ((uint64_t)v45 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v48 - 64)))->ctor(((struct s_14169f970_2 *)(v47 - 64)));
                v50 = *(uint128_u *)(v47 - 20);
                *(uint128_u *)(((char *)((void *)v48)) - 32) = *(uint128_u *)(v47 - 32);
                *(uint128_u *)(((char *)((void *)v48)) - 20) = v50;
                sub_144df8490(((char *)((void *)v48)) - 4, *(uint32_u *)(v47 - 4));
                v48->f0x0_32 = *(uint32_u *)v47;
                v48->f0x4_8 = *(uint8_t *)(v47 + 4);
                v47 = v47 + 72;
                v48 = ((struct s_1400554e0_0 *)(((char *)((void *)v48)) + 72));
                v49 = v49 - 72;
            } while (v49 != 0);
            a1->f0x4_32 = v45;
        }
    }
    a1->f0x120_32 = *(uint32_u *)&local_130[216];
    v51 = *(v256_u *)&local_130[152];
    *(v256_u *)v44 = *(v256_u *)&local_130[184];
    *(v256_u *)v42 = v51;
    return;
}
