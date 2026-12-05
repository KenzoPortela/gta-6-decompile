#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b5f20.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140101490.h"
#include "unsorted/140104a00.h"
#include "unsorted/140269d30.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14049e200.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409ac5a0.h"
#include "unsorted/140c63b30.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140ec24d0.h"
#include "unsorted/1410749c0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1413712d0.h"
#include "unsorted/141407d00.h"
#include "unsorted/14147c620.h"
#include "unsorted/1417db1f0.h"
#include "unsorted/141993550.h"
#include "unsorted/1419e67e0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141d006d0.h"
#include "unsorted/142000ba0.h"
#include "unsorted/142106470.h"
#include "unsorted/143198ec0.h"
#include "unsorted/1431b6d80.h"
#include "unsorted/14461b510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145450f20.h"
#include "unsorted/145647140.h"
#include "unsorted/145bde4f0.h"

uint64_t sub_1411b5f20(struct s_1411b5f20_0 *a1, struct s_1411b5f20_1 *a2, uint64_t a3, struct s_14461eeb0_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r12;
    uint32_t v1, v5, v7, v15, v18, v28, v33, v44, v45, v53, v54, v60, v62, v65, v67, v77, v87, v94, v102,
        v106, v111, v112, v115, v124, v125, v131, v132, v133, v143, v147, v148;
    struct s_1411b5f20_33 *v2;
    uint64_t v3, v8, v9, v10, v12, v13, v14, v17, v20, v22, v32, v36, v37, v38, v39, v40, v42, v46, v48,
        v56, v58, v79, v80, v81, v82, v84, v88, v93, v96, v114, v123;
    void *v4, *v16, *v19, *v76, *v78, *v104;
    struct s_1411b5f20_34 *v6;
    struct class_14633d7c0 *v11;
    struct s_1411b5f20_35 *v21;
    struct s_140ec24d0_0 *v23;
    uint16_t v24, v83, v119;
    int32_t v25, v27, v35, v99, v118, v120, v122, v127, v136, v139, v142, v145, v146, v149;
    bool v26, v121;
    struct s_1411b5f20_38 *v29;
    struct s_1411b5f20_39 *v30;
    uint8_t v31, v59, v107;
    struct s_1411b5f20_40 *v34;
    struct class_14633d7c0 *v41;
    struct s_1411b5f20_73 *v43;
    struct s_1411b5f20_41 *v47;
    struct s_140ec24d0_0 *v49;
    struct class_1466d09d0 *v50;
    struct class_14633d7c0 *v51;
    struct s_1411b5f20_72 *v52;
    struct s_1411b5f20_42 *v55;
    struct s_140ec24d0_0 *v57;
    float v61, v64, v90, v100, v101, v116, v137;
    struct s_1411b5f20_43 *v63;
    struct s_1411b5f20_44 *v66;
    v256_t v68, v69, v70, v71, v72, v73;
    uint128_t v74, v75, v91;
    struct s_1411b5f20_74 *v85, *v86;
    struct s_1411b5f20_49 *v89;
    struct s_1411b5f20_52 *v92;
    struct s_1411b5f20_53 *v95;
    struct s_1411b5f20_62 *v97;
    struct s_1411b5f20_68 *v98;
    struct s_1411b5f20_55 *v103;
    struct s_1411b5f20_56 *v105;
    struct class_1466d09d0 *v108;
    struct class_14633d7c0 *v109;
    struct s_1411b5f20_60 *v110;
    struct s_1411b5f20_58 *v113;
    struct s_1411b5f20_59 *v117;
    struct s_1411b5f20_64 *v126;
    struct class_1466d09d0 *v128;
    struct class_14633d7c0 *v129;
    struct s_1411b5f20_75 *v130;
    struct s_1411b5f20_66 *v134;
    struct s_1411b5f20_67 *v135;
    struct s_1411b5f20_69 *v138;
    struct s_1411b5f20_70 *v140;
    struct s_1411b5f20_71 *v141;
    struct s_1411b5f20_54 *v144;
    uint8_t local_168d;
    uint8_t local_168c[60];
    uint8_t local_1650[40];
    uint128_t local_1628;
    uint128_t local_1618;
    uint8_t local_1608[40];
    uint8_t local_15e0[1133];
    uint8_t local_1168[400];
    uint8_t local_fd8[572];
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_168c[36] = a3;
    v2 = ((struct s_1411b5f20_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7992)));
    if (v2 != NULL) {
        if (v2->f0x180_16 == 0) {
            v3 = a7;
            v4 = (void *)a6;
            v5 = v2->f0x18c_32;
            if (v5 != 0) {
                if (v2->f0x190_32 != 0) {
                    *(uint32_u *)v4 = v5;
                    *(uint32_u *)v3 = v2->f0x190_32;
                    return v3;
                }
            }
            *(uint32_u *)v4 = 0;
            *(uint32_u *)v3 = 0;
        } else {
            *(ptr_u *)&local_168c[12] = a4;
            *(ptr_u *)&local_168c[28] = a1;
            *(ptr_u *)&local_168c[44] = v2;
            *(uint8_t *)local_168c = 0;
            v6 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 368));
            v7 = 0;
            do {
                v8 = (uint64_t)v7 << 4;
                *(uint32_u *)local_1650 = *(uint32_u *)(v6->f0x8_64 + v8 + 4);
                if (*(uint8_t *)&g_14abcdc80 != 0) goto continue_b4;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v9 = sub_144f97130(80);
                    *(uint64_u *)&local_168c[4] = v9;
                    if (v9 != 0) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_168c[4]))->ctor();
                        v10 = sub_144f97130(24);
                        *(uint64_u *)&local_168c[52] = v10;
                        if (v10 == 0) {
                            *(uint64_u *)&local_168c[52] = 0;
                        } else {
                            v11 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_168c[52]));
                            v12 = *(uint64_u *)&local_168c[4];
                            v11->f0x8_64 = 0x100000001;
                            v11->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v11->f0x10_64 = v12;
                        }
                    } else {
                        *(uint64_u *)&local_168c[52] = 0;
                    }
                    v13 = *(uint64_u *)&g_14abcdcb0;
                    *(uint64_u *)&local_168c[20] = v13;
                    if (v13 != 0) {
                        v14 = *(uint64_u *)&local_168c[20] + 8;
                        v15 = *(uint32_u *)v14;
                        *(uint32_u *)v14 = v15 - 1;
                        if (v15 == 1) {
                            v16 = *(ptr_u *)&local_168c[20];
                            VCALL(v16, 1)(v16);
                            v17 = *(uint64_u *)&local_168c[20] + 12;
                            v18 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = v18 - 1;
                            if (v18 == 1) {
                                v19 = *(ptr_u *)&local_168c[20];
                                VCALL(v19, 2)(v19);
                            }
                        }
                    }
                    v20 = *(uint64_u *)&local_168c[52];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_168c[4];
                    *(uint64_u *)&g_14abcdcb0 = v20;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            continue_b4:
                *(ptr_u *)local_8a8 = a2;
                v21 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
                *(ptr_u *)&local_8a8[8] = local_168c;
                *(ptr_u *)&local_8a8[16] = local_1650;
                v22 = *(uint32_u *)(v6->f0x8_64 + v8);
                v23 = (struct s_140ec24d0_0 *)v21->f0x8_64;
                *(ptr_u *)local_1608 = local_8a8;
                *(ptr_u *)&local_1608[8] = (void *)sub_14461ed30;
                *(ptr_u *)&local_1608[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
                sub_140ec24d0(v23, ((struct s_140ec24d0_1 *)(local_d98)), v22, ((struct s_140007b80_0 *)(local_1608)), 0);
                v24 = v6->f0x10_16;
                v25 = v7 + 1;
                v26 = v25 >= v24;
                v6 = v26 ? NULL : v6;
                v27 = v26 ? 0 : v25;
                v7 = v27;
            } while (v7 != 0 || v6 != NULL);
            if (*(uint8_t *)local_168c != 0) {
                return v24;
            }
            a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_168c[28]));
            r12 = 0;
            v2 = ((struct s_1411b5f20_33 *)(*(ptr_u *)&local_168c[44]));
            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
        }
    }
    sub_1419e67e0(((struct s_1419e67e0_0 *)(local_1650)), a1->f0x9c_32);
    v28 = a1->f0x9c_32;
    v29 = (struct s_1411b5f20_38 *)sub_144e63d10(v28);
    v30 = (struct s_1411b5f20_39 *)v29->f0x928_64;
    v31 = v30->f0xc_8;
    if ((uint8_t)sub_144db7b20(v28) == 0) {
        v32 = ((uint64_t)(sub_140c63b30(((struct s_1400016d0_33 *)(a1)))));
        v33 = a1->f0x9c_32;
        if (v32 != 0) {
            v34 = (struct s_1411b5f20_40 *)sub_144da10f0(v33);
            if ((v34->f0x3c4_8 & 0x40) != 0) {
                v35 = v34->f0x3b8_32;
                if (v35 >= 1) {
                    v36 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v34)) + (v36 << 2) + 850) << 16 == 0x660000) {
                            *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                            *(uint32_u *)local_d98 = 0x79298a1f;
                            v37 = (uint64_t)local_d98;
                            v38 = (uint64_t)local_8a8;
                            goto L_b54;
                        }
                        v36 = v36 + 1;
                    } while ((uint64_t)v35 != v36);
                }
            }
        }
        if ((uint8_t)sub_141371910(v33) != 0) {
            sub_14461ede0(local_168c, a1, *(uint32_u *)&local_1650[32], *(uint32_u *)&local_1650[36]);
            local_168d = 0;
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v39 = sub_144f97130(80);
                    *(uint64_u *)&local_168c[12] = v39;
                    if (v39 != 0) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_168c[12]))->ctor();
                        v40 = sub_144f97130(24);
                        *(uint64_u *)&local_168c[4] = v40;
                        if (v40 == 0) {
                            *(uint64_u *)&local_168c[4] = 0;
                        } else {
                            v41 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_168c[4]));
                            v42 = *(uint64_u *)&local_168c[12];
                            v41->f0x8_64 = 0x100000001;
                            v41->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v41->f0x10_64 = v42;
                        }
                    } else {
                        *(uint64_u *)&local_168c[4] = 0;
                    }
                    v43 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v43 != NULL) {
                        v44 = v43->f0x8_32;
                        v43->f0x8_32 = v44 - 1;
                        if (v44 == 1) {
                            VCALL(v43, 1)(v43);
                            v45 = v43->f0xc_32;
                            v43->f0xc_32 = v45 - 1;
                            if (v45 == 1) {
                                VCALL(v43, 2)(v43);
                            }
                        }
                    }
                    v46 = *(uint64_u *)&local_168c[4];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_168c[12];
                    *(uint64_u *)&g_14abcdcb0 = v46;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v47 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
            v48 = *(uint32_u *)local_168c;
            *(ptr_u *)local_8a8 = a2;
            *(ptr_u *)&local_8a8[8] = &local_168d;
            v49 = (struct s_140ec24d0_0 *)v47->f0x8_64;
            *(ptr_u *)local_1608 = local_8a8;
            *(ptr_u *)&local_1608[8] = (void *)sub_14461ee10;
            *(ptr_u *)&local_1608[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
            v3 = sub_140ec24d0(v49, ((struct s_140ec24d0_1 *)(local_d98)), v48, ((struct s_140007b80_0 *)(local_1608)), 0);
            if (local_168d != 0) {
                return v3;
            }
        }
        *(ptr_u *)&local_168c[28] = v29;
        *(ptr_u *)&local_168c[44] = v2;
        *(uint8_t *)local_168c = 0;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v50 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v50 != NULL) {
                    ((struct class_1466d09d0 *)(v50))->ctor();
                    v51 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v51 != NULL) {
                        v51->f0x8_64 = 0x100000001;
                        v51->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v51->f0x10_64 = (uint64_t)v50;
                    }
                } else {
                    v51 = NULL;
                }
                v52 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v52 != NULL) {
                    v53 = v52->f0x8_32;
                    v52->f0x8_32 = v53 - 1;
                    if (v53 == 1) {
                        VCALL(v52, 1)(v52);
                        v54 = v52->f0xc_32;
                        v52->f0xc_32 = v54 - 1;
                        if (v54 == 1) {
                            VCALL(v52, 2)(v52);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v50;
                *(ptr_u *)&g_14abcdcb0 = v51;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v55 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
        v56 = *(uint32_u *)local_1650;
        *(ptr_u *)local_8a8 = a2;
        *(ptr_u *)&local_8a8[8] = local_168c;
        v57 = (struct s_140ec24d0_0 *)v55->f0x8_64;
        *(ptr_u *)local_1608 = local_8a8;
        *(ptr_u *)&local_1608[8] = (void *)sub_14461ee10;
        *(ptr_u *)&local_1608[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
        v3 = sub_140ec24d0(v57, ((struct s_140ec24d0_1 *)(local_d98)), v56, ((struct s_140007b80_0 *)(local_1608)), 0);
        if (*(uint8_t *)local_168c != 0) {
            return v3;
        }
        if ((uint8_t)sub_142106470(a1) == 0) {
            v58 = 0;
            v59 = 0;
            v60 = (r12 & 0xffffffffffffff00) | v31;
            v61 = 0.0f;
        } else {
            v62 = a1->f0x9c_32;
            *(ptr_u *)&local_168c[12] = a4;
            v63 = (struct s_1411b5f20_43 *)sub_144dd1230(v62);
            v64 = as_f32(v63->f0x18_32);
            *(ptr_u *)&local_168c[4] = v63;
            v65 = v63->f0x14_32;
            *(ptr_u *)local_8a8 = local_878;
            *(uint128_u *)&local_8a8[8] = 0;
            *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
            *(uint32_u *)&local_8a8[32] = 0;
            *(uint8_t *)&local_8a8[36] = 0;
            *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_878 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[32] = 0xffffffff00000000;
            *(uint16_u *)&local_878[40] = 0xffff;
            *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[96] = 0xffffffff00000000;
            *(uint16_u *)&local_878[104] = 0xffff;
            *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[160] = 0xffffffff00000000;
            *(uint16_u *)&local_878[168] = 0xffff;
            *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[224] = 0xffffffff00000000;
            *(uint16_u *)&local_878[232] = 0xffff;
            *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[288] = 0xffffffff00000000;
            *(uint16_u *)&local_878[296] = 0xffff;
            *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[352] = 0xffffffff00000000;
            *(uint16_u *)&local_878[360] = 0xffff;
            *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[416] = 0xffffffff00000000;
            *(uint16_u *)&local_878[424] = 0xffff;
            *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[480] = 0xffffffff00000000;
            *(uint16_u *)&local_878[488] = 0xffff;
            *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[544] = 0xffffffff00000000;
            *(uint16_u *)&local_878[552] = 0xffff;
            *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[608] = 0xffffffff00000000;
            *(uint16_u *)&local_878[616] = 0xffff;
            *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[672] = 0xffffffff00000000;
            *(uint16_u *)&local_878[680] = 0xffff;
            *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[736] = 0xffffffff00000000;
            *(uint16_u *)&local_878[744] = 0xffff;
            *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[800] = 0xffffffff00000000;
            *(uint16_u *)&local_878[808] = 0xffff;
            *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[864] = 0xffffffff00000000;
            *(uint16_u *)&local_878[872] = 0xffff;
            *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[928] = 0xffffffff00000000;
            *(uint16_u *)&local_878[936] = 0xffff;
            *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[992] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1000] = 0xffff;
            *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1064] = 0xffff;
            *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1128] = 0xffff;
            *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1192] = 0xffff;
            *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1256] = 0xffff;
            *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1320] = 0xffff;
            *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1384] = 0xffff;
            *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1448] = 0xffff;
            *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1512] = 0xffff;
            *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1576] = 0xffff;
            *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1640] = 0xffff;
            *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1704] = 0xffff;
            *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1768] = 0xffff;
            *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1832] = 0xffff;
            *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1896] = 0xffff;
            *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1960] = 0xffff;
            *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_878[2024] = 0xffff;
            if (v65 == 0) {
                v64 = -100000000.0f;
            }
            v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
            *(uint32_u *)&local_1168[368] = 0;
            *(uint128_u *)&local_1168[376] = 0;
            *(ptr_u *)&local_1168[392] = local_fd8;
            *(uint32_u *)&local_1168[384] = 6;
            *(uint64_u *)&local_fd8[48] = 128;
            *(uint32_u *)&local_fd8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_d98)));
            if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
                memcpy(local_1608, local_d98, 1264);
            } else {
                v67 = *(uint32_u *)&local_d98[36];
                *(v256_u *)local_1608 = *(v256_u *)local_d98;
                *(uint64_u *)&local_1608[32] = 256;
                if (v67 != 0) {
                    if (v67 >= 257) {
                        *(uint32_u *)&local_1608[32] = v67;
                    }
                    memcpy(local_15e0, local_d70, (uint64_t)v67 << 2);
                    *(uint32_u *)&local_1608[36] = v67;
                }
                v68 = *(v256_u *)&local_d70[1024];
                v69 = *(v256_u *)&local_d70[1101];
                v70 = *(v256_u *)&local_d70[1088];
                v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
                *(v256_u *)&local_15e0[1056] = *(v256_u *)&local_d70[1056];
                v71 = *(v256_u *)&local_d70[1144];
                *(v256_u *)&local_15e0[1101] = v69;
                *(v256_u *)&local_15e0[1088] = v70;
                *(v256_u *)&local_15e0[1024] = v68;
                v72 = *(v256_u *)&local_d70[1176];
                *(v256_u *)local_1168 = v71;
                v73 = *(v256_u *)&local_d70[1192];
                *(v256_u *)&local_1168[32] = v72;
                *(v256_u *)&local_1168[48] = v73;
            }
            *(ptr_u *)local_1608 = local_1168;
            sub_141407d00(v30, ((struct s_140095710_0 *)(local_1608)), a1, 0x20020c4);
            v74 = (uint128_t)as_u32(v30->f0x28_f32 * 1.2f);
            v75 = *(uint128_t *)(*(uint64_u *)&local_168c[36] + 48);
            v76 = (void *)sub_144febb80(local_1608);
            local_1618 = v75;
            local_1628 = v_fsub32x4(v75, v_shuffle32x4(v74, v74, -1, -1, 4, -1));
            sub_1451ae4b0(v76, &local_1618, &local_1628);
            v77 = *(uint32_u *)&local_8a8[32];
            *(ptr_u *)&local_1168[376] = local_8a8;
            *(uint8_t *)&local_168c[20] = v31;
            if (v77 == 3) {
                sub_144e71130(*(uint32_u *)&local_8a8[24]);
                *(uint16_u *)&local_8a8[30] = 0;
                *(uint32_u *)&local_8a8[32] = 0;
                v78 = *(ptr_u *)local_8a8;
                if (v78 == NULL) goto L_b187;
                memset(v78, 0, (uint32_t)*(uint16_u *)&local_8a8[28] << 6);
                if (*(uint16_u *)&local_8a8[28] != 0) {
                    v79 = 0;
                    v80 = 42;
                    do {
                        v79 = v79 + 1;
                        v81 = *(uint64_u *)local_8a8 + v80;
                        *(uint64_u *)(v81 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v81 = 0;
                        *(uint16_u *)(v81 - 2) = 0xffff;
                        v80 = v80 + 64;
                    } while (v79 < *(uint16_u *)&local_8a8[28]);
                }
            }
            v82 = *(uint64_u *)local_8a8;
            if (v82 == 0) {
            L_b187:
                sub_144ec6720();
                v83 = *(uint16_u *)&local_8a8[28];
                v84 = (uint32_t)v83 << 6;
                v85 = (struct s_1411b5f20_74 *)sub_144f97130(v84);
                if (v83 != 0 && v85 != NULL) {
                    v86 = v85;
                    do {
                        *(v256_u *)(((char *)((void *)v86)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v86 = v256(0, 0, 0, 0);
                        v86->f0x20_64 = 0xffffffff00000000;
                        v86->f0x28_16 = 0xffff;
                        v86 = ((struct s_1400dd220_37 *)(((char *)((void *)v86)) + 64));
                    } while ((uint64_t)v86 != (uint64_t)v85 + v84);
                }
                *(ptr_u *)local_8a8 = v85;
                sub_144ec6670();
                *(uint8_t *)&local_8a8[36] = 1;
                v82 = *(uint64_u *)local_8a8;
                v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1608)), ((void *)(v82)), *(uint16_u *)&local_8a8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_1608 + 16) = local_8a8;
            v87 = a1->f0x9c_32;
            v88 = sub_144e63d10(v87);
            *(uint64_u *)&local_d98[8] = 0;
            sub_14319f440(v88, &local_d98[8]);
            *(uint64_u *)local_d98 = v88;
            sub_1451ae490(((struct s_140095710_0 *)(local_1608)), local_d98);
            sub_142000ba0(((struct s_140095710_0 *)(local_1608)), v87);
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1608)), 0) == 0) {
                v89 = (struct s_1411b5f20_49 *)(((char *)(sub_144febb80(local_1608))) + 64);
            } else {
                v89 = ((struct s_1400044d0_32 *)(*(ptr_u *)local_8a8));
            }
            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
            v60 = ((uint64_t)&local_d98[8] & 0xffffffffffffff00) | *(uint8_t *)&local_168c[20];
            v90 = v89->f0x8_f32 + v30->f0x28_f32;
            if (!(v64 - *(float_u *)(g_146174728 + ((uint64_t)(*(uint32_u *)(*(uint64_u *)&local_168c[4] + 20) == 2) << 2)) > v90)) {
                *(uint128_t *)(*(uint64_u *)&local_168c[36] + 48) = v_shuffle32x4(*(uint128_t *)v89, (uint128_t)as_u32(v90), 0, 1, 4, 3);
                v58 = 0;
                v61 = 0.0f;
                v59 = 0;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1400d3680)(v66->f0x8_64,   &v91);
                if (!(as_f32((uint32_t)v91) > 0.75f)) {
                    v61 = 0.0f;
                } else {
                    v61 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v64 - *(float_u *)(*(uint64_u *)&local_168c[36] + 56)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f4000003f400000, 0x3f4000003f400000)));
                }
                v92 = (struct s_1411b5f20_52 *)sub_144fa1860(a1->f0x9c_32);
                if (v92 == NULL || (int8_t)v92->f0xe59_8 >= 0) {
                    v58 = ((uint64_t)local_1608 & 0xffffffffffffff00) | 1;
                    v59 = 0;
                } else {
                    v58 = 0;
                    v59 = 1;
                }
            }
            *(uint64_u *)&local_fd8[48] = 128;
            *(uint32_u *)&local_1168[388] = 0;
            v93 = *(uint64_u *)&local_1168[392];
            if ((uint64_t)local_fd8 != v93 && v93 != 0) {
                sub_144d9c130(v93);
            }
            *(uint32_u *)&local_1168[384] = 6;
            *(uint64_u *)&local_1168[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_1608)));
            sub_144e510e0(((struct class_1463708a0 *)(local_8a8)));
        }
        v94 = a1->f0x9c_32;
        v95 = (struct s_1411b5f20_53 *)sub_144eda820(v94);
        v96 = ((uint64_t)(sub_144d9f7c0(v94)));
        if (((uint8_t)v58 | v59) != 1) {
            *(uint64_u *)&local_168c[36] = v96;
            if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(a1))) == 0) {
                if ((uint8_t)sub_14147c710(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) == 0) {
                    if (v95 != NULL && (v95->f0x10_8 & 8) != 0) {
                        v97 = ((struct s_140050480_35 *)(*(ptr_u *)&local_168c[36]));
                        if (v97 != NULL) {
                            if ((uint8_t)sub_144f14c70(v97->f0x14_32, 2) != 0) {
                                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                *(uint32_u *)local_d98 = 0x9214f31f;
                                goto L_1411b72b8;
                            }
                        }
                        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                        *(uint32_u *)local_d98 = 0xd8121fb1;
                    L_1411b72b8:
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v98 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v98->f0x0_f32 = f32_min_x86(v98->f0x0_f32, 1.0f);
                            v99 = v98->f0x4_32;
                            v98->f0x4_32 = v99 > -1 ? v99 : -1;
                        }
                        if ((uint8_t)sub_1417db1f0(a1, 0) != 0) {
                            v100 = 1.5f;
                        } else {
                            v100 = 1.0f;
                        }
                        *(float_u *)local_8a8 = v100;
                        *(uint32_u *)&local_8a8[4] = 0xffffffff;
                        *(uint32_u *)local_d98 = 0x623aad01;
                        v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] != 0) goto L_b115;
                        v3 = *(uint64_u *)local_1608;
                        v101 = f32_min_x86(*(float_u *)v3, v100);
                        goto L_b114;
                    }
                    v102 = (v58 & 0xffffffffffffff00) | a8;
                    v103 = ((struct s_1410749c0_35 *)(*(ptr_u *)&local_168c[44]));
                    if (v103 != NULL) {
                        if (v103->f0x180_16 != 0) {
                            v104 = *(ptr_u *)&local_168c[44];
                            *(ptr_u *)&local_168c[4] = v95;
                            *(uint8_t *)&local_168c[20] = v60;
                            *(ptr_u *)&local_168c[12] = a4;
                            *(ptr_u *)&local_168c[28] = a1;
                            v105 = ((struct s_1400682f0_33 *)(((char *)(v104)) + 368));
                            v106 = 0;
                            v107 = 0;
                            do {
                                if (*(uint8_t *)&g_14abcdc80 == 0) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                                        v108 = (struct class_1466d09d0 *)sub_144f97130(80);
                                        if (v108 != NULL) {
                                            ((struct class_1466d09d0 *)(v108))->ctor();
                                            v109 = (struct class_14633d7c0 *)sub_144f97130(24);
                                            if (v109 != NULL) {
                                                v109->f0x8_64 = 0x100000001;
                                                v109->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                                v109->f0x10_64 = (uint64_t)v108;
                                            }
                                        } else {
                                            v109 = NULL;
                                        }
                                        v110 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                        if (v110 != NULL) {
                                            v111 = v110->f0x8_32;
                                            v110->f0x8_32 = v111 - 1;
                                            if (v111 == 1) {
                                                VCALL(v110, 1)(v110);
                                                v112 = v110->f0xc_32;
                                                v110->f0xc_32 = v112 - 1;
                                                if (v112 == 1) {
                                                    VCALL(v110, 2)(v110);
                                                }
                                            }
                                        }
                                        *(ptr_u *)&g_14abcdca8 = v108;
                                        *(ptr_u *)&g_14abcdcb0 = v109;
                                        *(uint8_t *)&g_14abcdc80 = 1;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                }
                                v113 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                                v114 = v105->f0x8_64 + ((uint64_t)v106 << 4);
                                v115 = *(uint32_u *)v114;
                                if (sub_1400ff260(((struct s_1400ff260_0 *)(v113->f0x10_64)), v113->f0x18_16, v115) == 0) goto continue_b96;
                                v116 = *(float_u *)(v114 + 4);
                                *(uint32_u *)local_d98 = v115;
                                *(float_u *)local_8a8 = v116;
                                *(uint32_u *)&local_8a8[4] = 0xffffffff;
                                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                                if (*(uint8_t *)&local_1608[8] == 0) {
                                    v117 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                    v117->f0x0_f32 = f32_min_x86(v117->f0x0_f32, v116);
                                    v118 = v117->f0x4_32;
                                    v117->f0x4_32 = v118 < 0 ? -1 : v118;
                                }
                                v107 = 1;
                            continue_b96:
                                v119 = v105->f0x10_16;
                                v120 = v106 + 1;
                                v121 = v120 >= v119;
                                v105 = v121 ? NULL : v105;
                                v122 = v121 ? 0 : v120;
                                v106 = v122;
                            } while (v106 != 0 || v105 != NULL);
                            if ((v107 & 1) != 0) {
                                return v119;
                            }
                            v102 = ((uint64_t)(uint32_t)v122 & 0xffffffffffffff00) | a8;
                            v60 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&local_168c[20];
                            v95 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_168c[4]));
                            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
                            a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_168c[28]));
                        }
                        v123 = *(uint64_u *)&local_168c[44] + 392;
                        v124 = *(uint32_u *)v123;
                        if (v124 != 0) {
                            if ((uint8_t)v102 != 0) {
                                v125 = v124;
                            } else {
                                if ((uint8_t)sub_1431b6d80(v124) == 0) goto L_b128;
                                v125 = *(uint32_u *)v123;
                            }
                            *(uint32_u *)local_d98 = v125;
                            *(uint64_u *)local_8a8 = 0xffffffff3faaaaa8;
                            sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                            if (*(uint8_t *)&local_1608[8] == 0) {
                                v126 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                v126->f0x0_f32 = f32_min_x86(v126->f0x0_f32, 1.333333f);
                                v127 = v126->f0x4_32;
                                v126->f0x4_32 = v127 > -1 ? v127 : -1;
                            }
                        }
                    }
                L_b128:
                    v3 = sub_14461eeb0(a1, a2, a4, a5, (uint8_t)v102);
                    if ((uint8_t)v3 != 0 && a2->f0x10_16 != 0) goto L_b115;
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            v128 = (struct class_1466d09d0 *)sub_144f97130(80);
                            if (v128 != NULL) {
                                ((struct class_1466d09d0 *)(v128))->ctor();
                                v129 = (struct class_14633d7c0 *)sub_144f97130(24);
                                if (v129 != NULL) {
                                    v129->f0x8_64 = 0x100000001;
                                    v129->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                    v129->f0x10_64 = (uint64_t)v128;
                                }
                            } else {
                                v129 = NULL;
                            }
                            v130 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                            if (v130 != NULL) {
                                v131 = v130->f0x8_32;
                                v130->f0x8_32 = v131 - 1;
                                if (v131 == 1) {
                                    VCALL(v130, 1)(v130);
                                    v132 = v130->f0xc_32;
                                    v130->f0xc_32 = v132 - 1;
                                    if (v132 == 1) {
                                        VCALL(v130, 2)(v130);
                                    }
                                }
                            }
                            *(ptr_u *)&g_14abcdca8 = v128;
                            *(ptr_u *)&g_14abcdcb0 = v129;
                            *(uint8_t *)&g_14abcdc80 = 1;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        v60 = v60;
                        v102 = v102;
                    }
                    v133 = *(uint32_u *)local_1650;
                    v134 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                    if (sub_1400ff260(((struct s_1400ff260_0 *)(v134->f0x10_64)), v134->f0x18_16, v133) != 0) {
                        *(uint32_u *)local_d98 = v133;
                        *(uint64_u *)local_8a8 = 0xffffffff3fc00000;
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v135 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v135->f0x0_f32 = f32_min_x86(v135->f0x0_f32, 1.5f);
                            v136 = v135->f0x4_32;
                            v135->f0x4_32 = v136 > -1 ? v136 : -1;
                        }
                    }
                    if ((uint8_t)v60 == 1) {
                        if ((uint8_t)v102 != 0) {
                            v137 = 1.0f;
                        } else if ((uint8_t)sub_1417db1f0(a1, 0) != 0) {
                            v137 = 1.5f;
                        } else {
                            v137 = 1.0f;
                        }
                        if ((uint8_t)sub_141371910(a1->f0x9c_32) == 0) {
                            *(float_u *)local_8a8 = v137;
                            *(uint32_u *)&local_8a8[4] = 0xffffffff;
                            *(uint32_u *)local_d98 = 0x623aad01;
                        } else {
                            *(float_u *)local_8a8 = v137;
                            *(uint32_u *)&local_8a8[4] = 0xffffffff;
                            *(uint32_u *)local_d98 = 0x5353c18a;
                        }
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v138 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v138->f0x0_f32 = f32_min_x86(v138->f0x0_f32, v137);
                            v139 = v138->f0x4_32;
                            v138->f0x4_32 = v139 > -1 ? v139 : -1;
                        }
                        v140 = ((struct s_140101490_33 *)(*(ptr_u *)&local_168c[36]));
                        if (v140 != NULL) {
                            if (v140->f0x14a0_f32 >= 0.101f && (v95 == NULL || (v95->f0x10_8 & 8) == 0)) {
                                if ((uint8_t)sub_141993550(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) {
                                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                    *(uint32_u *)local_d98 = 0x3725d1b9;
                                } else {
                                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                    *(uint32_u *)local_d98 = 0xd935f3f1;
                                }
                                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                                if (*(uint8_t *)&local_1608[8] == 0) {
                                    v141 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                    v141->f0x0_f32 = f32_min_x86(v141->f0x0_f32, 1.0f);
                                    v142 = v141->f0x4_32;
                                    v141->f0x4_32 = v142 > -1 ? v142 : -1;
                                }
                            }
                        }
                    }
                    sub_14461f2e0(local_d98, a1);
                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                    goto L_b112;
                }
            }
            *(uint64_u *)local_8a8 = 0xffffffff3f800000;
            *(uint32_u *)local_d98 = 0x862d45ba;
        } else if ((uint8_t)v60 != 1) {
            v143 = *(uint32_u *)&local_1650[28];
            if (v143 == 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0xf75380f0;
            } else {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = v143;
            }
        } else {
            if (v61 > 1e-6f) {
                *(float_u *)local_8a8 = v61;
                *(uint32_u *)&local_8a8[4] = 0xffffffff;
                *(uint32_u *)local_d98 = 0xf1ecd044;
                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                if (*(uint8_t *)&local_1608[8] == 0) {
                    v144 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                    v144->f0x0_f32 = f32_min_x86(v144->f0x0_f32, v61);
                    v145 = v144->f0x4_32;
                    v144->f0x4_32 = v145 > -1 ? v145 : -1;
                }
            }
            if (v59 == 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x7cf94b99;
            } else {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x7fa67977;
            }
        }
    L_b112:
        v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
        if (*(uint8_t *)&local_1608[8] == 0) {
            v3 = *(uint64_u *)local_1608;
            v101 = f32_min_x86(*(float_u *)v3, 1.0f);
        L_b114:
            *(float_u *)v3 = v101;
            v146 = *(uint32_u *)(v3 + 4);
            *(uint32_u *)(v3 + 4) = v146 > -1 ? v146 : -1;
        }
    L_b115:
        if (a2->f0x10_16 != 0) {
            return v3;
        }
        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
        *(uint32_u *)local_d98 = 0xbd4fa46d;
        v37 = (uint64_t)local_d98;
        v38 = (uint64_t)local_8a8;
    } else {
        if (v2 != NULL && v31 == 1) {
            if ((uint32_t)sub_145450f20(v2, 3) != 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x30cb8745;
                v37 = (uint64_t)local_d98;
                v38 = (uint64_t)local_8a8;
                goto L_b54;
            }
        }
        v147 = *(uint32_u *)&local_1650[16];
        if (v147 != 0) {
            v148 = v147;
        } else {
            if (v31 == 1) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x8424b676;
                v37 = (uint64_t)local_d98;
                v38 = (uint64_t)local_8a8;
                goto L_b54;
            }
            v148 = *(uint32_u *)(a1->f0x20_64 + 312);
        }
        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
        *(uint32_u *)local_d98 = v148;
        v37 = (uint64_t)local_d98;
        v38 = (uint64_t)local_8a8;
    }
L_b54:
    v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), ((void *)(v37)), ((struct s_14001b020_1 *)(v38)));
    if (*(uint8_t *)&local_1608[8] != 0) {
        return v3;
    }
    v3 = *(uint64_u *)local_1608;
    *(float_u *)v3 = f32_min_x86(*(float_u *)v3, 1.0f);
    v149 = *(uint32_u *)(v3 + 4);
    *(uint32_u *)(v3 + 4) = v149 > -1 ? v149 : -1;
    return v3;
}
