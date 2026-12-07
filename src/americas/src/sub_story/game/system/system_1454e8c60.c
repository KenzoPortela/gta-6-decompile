#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e8c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141052600.h"
#include "americas/src/sub_story/game/frontend/frontend_1410527f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141052a30.h"
#include "americas/src/sub_story/game/scene/scene_141d995e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454e8c60(struct s_1454e8c60_0 *a1, uint32_t a2)
{
    struct s_1454e8c60_32 *v1, *v3, *v5, *v6;
    uint32_t v2, v7, v8, v9, v19, v27, v28, v32, v34, v37, v47, v52, v60, v68, v73, v82, v88, v89, v90,
        v102, v104, v107, v109, v113;
    uint64_t v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v29, v33, v39, v40, v42, v45,
        v49, v51, v54, v55, v56, v61, v63, v64, v70, v75, v84, v91, v92, v93, v94, v95, v96, v97, v99,
        v100, v101, v105, v106, v110, v114, v115, v116;
    void *v20, *v22, *v24, *v25, *v26, *v30, *v35, *v36, *v38, *v43, *v44, *v46, *v53, *v57, *v58, *v59,
        *v62, *v65, *v66, *v67, *v69, *v71, *v72, *v74, *v76, *v77, *v78, *v79, *v80, *v81, *v83, *v85,
        *v86, *v87, *v98, *v103, *v108, *v111;
    uint128_t v31, v112;
    struct s_1454e8c60_33 *v41;
    struct s_1454e8c60_34 *v48;
    struct s_1454e8c60_35 *v50;
    uint64_t local_d8;
    uint64_t local_d0;

    v1 = (struct s_1454e8c60_32 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1454e8c60_32 *)a1->f0x8_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        v5 = v1;
        v6 = v3;
        do {
            if (v5 == NULL) goto continue_b86;
            *(uint128_u *)v5 = 0;
            v7 = v6->f0x4_32;
            v8 = v6->f0x0_32;
            if ((((v8 & 0xfffffff) == 0) & (v7 != 0)) != 1) {
                v5->f0x0_32 = v8;
                v5->f0x4_32 = v7;
                v6->f0x4_32 = 0;
                v5->f0x8_64 = v6->f0x8_64;
                v6->f0x8_64 = 0;
                v6->f0x0_32 = 0;
            } else {
                if (v7 < 14) {
                    v9 = 1;
                } else {
                    v10 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
                    v11 = (v10 >> 1) | v10;
                    v12 = (v11 >> 2) | v11;
                    v13 = (v12 >> 4) | v12;
                    v14 = (v13 >> 8) | v13;
                    v15 = (v14 >> 16) | v14;
                    v9 = (((v15 >> 32) | v15) + 1) >> 4;
                }
                v16 = (uint64_t)v9 * 1808;
                v17 = sub_144d9c140(16, v16);
                v5->f0x8_64 = v17;
                if (v17 == 0) {
                    __trap("bp");
                }
                v5->f0x0_32 = v9;
                v18 = 0;
                do {
                    *(uint64_u *)(v17 + v18) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v17 + v18) + 8) = 0x8080808080808080;
                    v18 = v18 + 1808;
                } while (v16 != v18);
                v19 = v6->f0x0_32;
                if (v19 != 0) {
                    v20 = (void *)v6->f0x8_64;
                    v21 = (uint64_t)v19 * 1808 + (uint64_t)v20;
                    do {
                        v22 = v20 + 16;
                        v23 = 0;
                        do {
                            v24 = v20 + v23;
                            if (sub_overflow_s8(0, *(uint8_t *)v24)) goto continue_b77;
                            v25 = (void *)v5->f0x8_64;
                            v26 = v22 + v23 * 112;
                            v27 = *(uint32_u *)v26;
                            v28 = v5->f0x0_32 - 1;
                            v29 = (v27 >> 7) & v28;
                            for (;;) {
                                v30 = v25 + v29 * 1808;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                if (v32 != 0) break;
                                v29 = ((uint32_t)v29 + 1) & v28;
                            }
                            v33 = ctz32(v32);
                            *(uint8_t *)(v30 + v33) = (uint8_t)v27 & 0x7f;
                            v34 = *(uint32_u *)v26;
                            local_d0 = (uint64_t)v26;
                            v35 = v30 + v33 * 112;
                            *(uint32_u *)(v35 + 16) = v34;
                            v36 = v35 + 24;
                            *(uint128_u *)v36 = 0;
                            v37 = *(uint32_u *)(v26 + 12);
                            if (v37 != 0) {
                                v38 = *(ptr_u *)(v26 + 16);
                                v39 = sub_144d9c140(8, (uint64_t)v37 * 56);
                                *(uint64_u *)(v35 + 32) = v39;
                                if (v39 == 0) {
                                    __trap("bp");
                                }
                                v40 = (uint64_t)v37 * 0xffffffffffffffc8;
                                *(uint32_u *)v36 = v37;
                                v41 = (struct s_1454e8c60_33 *)(v39 + 24);
                                v42 = 24;
                                for (;;) {
                                    if ((uint64_t)v41 == 24) goto continue_b25;
                                    v43 = v38 + v42;
                                    v44 = (void *)v41 - 16;
                                    *(uint32_u *)((void *)v41 - 24) = *(uint32_u *)(v43 - 24);
                                    if (*(int8_t *)(v43 - 1) < 0) {
                                        *(uint128_u *)v44 = *(uint128_u *)(v43 - 16);
                                    } else {
                                        sub_1401bd1f0(v44, *(uint64_u *)(v43 - 16), *(uint16_u *)(v43 - 8));
                                    }
                                    if (*(int8_t *)(v43 + 15) < 0) {
                                        *(uint128_u *)v41 = *(uint128_u *)v43;
                                    } else {
                                        sub_1401bd1f0(v41, *(uint64_u *)v43, *(uint16_u *)(v43 + 8));
                                    }
                                    v45 = *(uint64_u *)(v43 + 16);
                                    v41->f0x15_64 = *(uint64_u *)(v43 + 21);
                                    v41->f0x10_64 = v45;
                                continue_b25:
                                    if (v40 + v42 != -32) {
                                        v41 = (void *)v41 + 56;
                                        v42 = v42 + 56;
                                    } else {
                                        break;
                                    }
                                }
                                *(uint32_u *)(v35 + 28) = v37;
                            }
                            v46 = v35 + 40;
                            *(uint128_u *)v46 = 0;
                            v47 = *(uint32_u *)(v26 + 28);
                            if (v47 != 0) {
                                v48 = *(ptr_u *)(v26 + 32);
                                v49 = (uint64_t)v47 << 5;
                                v50 = (struct s_1454e8c60_35 *)sub_144d9c140(8, v49);
                                *(ptr_u *)(v35 + 48) = v50;
                                if (v50 == NULL) {
                                    __trap("bp");
                                }
                                v51 = v49 + (uint64_t)v48;
                                *(uint32_u *)v46 = v47;
                                do {
                                    if (v50 == NULL) goto continue_b41;
                                    v50->f0x0_32 = v48->f0x0_32;
                                    *(uint128_u *)&v50->f0x8_32 = 0;
                                    v52 = v48->f0xc_32;
                                    if (v52 != 0) {
                                        v53 = (void *)v48->f0x10_64;
                                        v54 = ((uint64_t)v52 << 3) + ((uint64_t)v52 << 4);
                                        v55 = sub_144d9c140(8, v54);
                                        v50->f0x10_64 = v55;
                                        if (v55 == 0) {
                                            __trap("bp");
                                        }
                                        v50->f0x8_32 = v52;
                                        v56 = 0;
                                        do {
                                            v57 = (void *)(v55 + v56);
                                            if (v57 != NULL) {
                                                v58 = v53 + v56;
                                                *(uint64_u *)(v57 + 16) = *(uint64_u *)(v58 + 16);
                                                *(uint128_u *)v57 = *(uint128_u *)v58;
                                            }
                                            v56 = v56 + 24;
                                        } while (v54 != v56);
                                        v50->f0xc_32 = v52;
                                    }
                                    v50->f0x18_64 = v48->f0x18_64;
                                continue_b41:
                                    v48 = (void *)v48 + 32;
                                    v50 = (void *)v50 + 32;
                                } while ((uint64_t)v48 != v51);
                                *(uint32_u *)(v35 + 44) = v47;
                            }
                            v59 = v35 + 56;
                            *(uint128_u *)v59 = 0;
                            v60 = *(uint32_u *)(v26 + 44);
                            if (v60 != 0) {
                                v61 = (uint64_t)v60 * 880;
                                v62 = *(ptr_u *)(v26 + 48);
                                v63 = sub_144d9c140(16, v61);
                                *(uint64_u *)(v35 + 64) = v63;
                                if (v63 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v59 = v60;
                                v64 = 0;
                                do {
                                    v65 = (void *)(v63 + v64);
                                    if (v65 == NULL) goto continue_b54;
                                    v66 = v62 + v64;
                                    *(uint32_u *)v65 = *(uint32_u *)v66;
                                    v67 = v65 + 8;
                                    *(uint128_u *)v67 = 0;
                                    v68 = *(uint32_u *)(v66 + 12);
                                    if (v68 != 0) {
                                        v69 = *(ptr_u *)(v66 + 16);
                                        v70 = (uint64_t)v68 << 2;
                                        v71 = (void *)sub_144d9c140(4, v70);
                                        *(ptr_u *)(v65 + 16) = v71;
                                        if (v71 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v67 = v68;
                                        memcpy(v71, v69, v70);
                                        *(uint32_u *)(v65 + 12) = v68;
                                    }
                                    v72 = v65 + 24;
                                    *(uint128_u *)v72 = 0;
                                    v73 = *(uint32_u *)(v66 + 28);
                                    if (v73 != 0) {
                                        v74 = *(ptr_u *)(v66 + 32);
                                        v75 = (uint64_t)v73 << 2;
                                        v76 = (void *)sub_144d9c140(4, v75);
                                        *(ptr_u *)(v65 + 32) = v76;
                                        if (v76 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v72 = v73;
                                        memcpy(v76, v74, v75);
                                        *(uint32_u *)(v65 + 28) = v73;
                                    }
                                    v77 = v65 + 80;
                                    v78 = v65 + 48;
                                    *(ptr_u *)(v65 + 64) = v77;
                                    *(uint64_u *)v78 = 8;
                                    *(uint64_u *)v77 = 0x8080808080808080;
                                    *(uint64_u *)(v77 + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 128) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 136) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 176) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 184) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 224) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 232) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 272) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 280) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 320) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 328) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 368) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 376) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 416) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 424) = 0x8080808080808080;
                                    sub_141052600(v78, v66 + 48);
                                    v79 = v65 + 496;
                                    v80 = v65 + 464;
                                    *(ptr_u *)(v65 + 480) = v79;
                                    *(uint64_u *)v80 = 8;
                                    *(uint64_u *)v79 = 0x8080808080808080;
                                    *(uint64_u *)(v79 + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 544) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 552) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 592) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 600) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 640) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 648) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 688) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 696) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 736) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 744) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 784) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 792) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 832) = 0x8080808080808080;
                                    *(uint64_u *)(v65 + 840) = 0x8080808080808080;
                                    sub_141052600(v80, v66 + 464);
                                continue_b54:
                                    v64 = v64 + 880;
                                } while (v61 != v64);
                                *(uint32_u *)(v35 + 60) = v60;
                            }
                            v81 = v35 + 72;
                            *(uint128_u *)v81 = 0;
                            v82 = *(uint32_u *)(v26 + 60);
                            if (v82 != 0) {
                                v83 = *(ptr_u *)(v26 + 64);
                                v84 = (uint64_t)v82 << 3;
                                v85 = (void *)sub_144d9c140(8, v84);
                                *(ptr_u *)(v35 + 80) = v85;
                                if (v85 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v81 = v82;
                                memcpy(v85, v83, v84);
                                *(uint32_u *)(v35 + 76) = v82;
                            }
                            *(uint64_u *)(v35 + 88) = *(uint64_u *)(v26 + 72);
                            v86 = v35 + 96;
                            *(uint128_u *)v86 = 0;
                            v87 = v26 + 84;
                            v88 = *(uint32_u *)v87;
                            if (v88 == 0) {
                                v89 = 0;
                            } else {
                                if (v88 < 14) {
                                    v90 = 1;
                                } else {
                                    v91 = mulhi_u64((uint64_t)v88 * 100 + 86, 0x2f149902f149903) - 1;
                                    v92 = (v91 >> 1) | v91;
                                    v93 = (v92 >> 2) | v92;
                                    v94 = (v93 >> 4) | v93;
                                    v95 = (v94 >> 8) | v94;
                                    v96 = (v95 >> 16) | v95;
                                    v90 = (((v96 >> 32) | v96) + 1) >> 4;
                                }
                                v97 = v90;
                                v98 = v35 + 104;
                                *(uint64_u *)v98 = 0;
                                *(uint32_u *)v86 = 0;
                                v99 = (v97 << 4) + (v97 << 7);
                                v100 = sub_144d9c140(16, v99);
                                *(uint64_u *)v98 = v100;
                                if (v100 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v86 = v90;
                                v101 = 0;
                                do {
                                    *(uint64_u *)(v100 + v101) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v100 + v101) + 8) = 0x8080808080808080;
                                    v101 = v101 + 144;
                                } while (v99 != v101);
                                v102 = *(uint32_u *)v87;
                                if (v102 == 0) {
                                    v89 = 0;
                                } else {
                                    v103 = *(ptr_u *)(v26 + 88);
                                    v104 = v102;
                                    do {
                                        v105 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v103 + v105))) goto continue_b73;
                                            v106 = (uint64_t)v103 + (v105 << 3) + 16;
                                            v107 = *(uint64_u *)v106;
                                            v108 = *(ptr_u *)v98;
                                            v109 = *(uint32_u *)v86 - 1;
                                            v110 = (v107 >> 7) & v109;
                                            for (;;) {
                                                v111 = v108 + v110 * 144;
                                                v112 = *(uint128_t *)v111;
                                                v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                                if (v113 != 0) break;
                                                v110 = ((uint32_t)v110 + 1) & v109;
                                            }
                                            v114 = ctz32(v113);
                                            *(uint8_t *)(v111 + v114) = (uint8_t)v107 & 0x7f;
                                            *(uint64_u *)(v111 + (v114 << 3) + 16) = *(uint64_u *)v106;
                                            v104 = v104 - 1;
                                        continue_b73:
                                            v105 = v105 + 1;
                                        } while (v105 != 16);
                                        v103 = v103 + 144;
                                    } while (v104 != 0);
                                    v89 = *(uint32_u *)v87;
                                }
                            }
                            *(uint32_u *)(v35 + 100) = v89;
                            *(uint64_u *)(v35 + 112) = *(uint64_u *)(v26 + 96);
                            *(uint16_u *)(v35 + 120) = *(uint16_u *)(v26 + 104);
                            *(uint8_t *)v24 = 128;
                            sub_1410527f0(v26 + 8);
                        continue_b77:
                            v23 = v23 + 1;
                        } while (v23 != 16);
                        v20 = v20 + 1808;
                    } while ((uint64_t)v20 != v21);
                }
                v5->f0x4_32 = v6->f0x4_32;
                v6->f0x4_32 = 0;
            }
        continue_b86:
            v6 = (void *)v6 + 16;
            local_d8 = (uint64_t)v6;
            v5 = (void *)v5 + 16;
        } while ((uint64_t)v6 != v4);
        do {
            sub_141052a30(v3);
            v115 = v3->f0x8_64;
            if (v115 != 0) {
                sub_144d9c130(v115);
            }
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    v116 = a1->f0x8_64;
    if (v116 != 0) {
        sub_144d9c130(v116);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
