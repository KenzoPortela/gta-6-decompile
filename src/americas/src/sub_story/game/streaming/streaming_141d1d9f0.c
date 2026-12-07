#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d1d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9df10.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_141d1d9f0(uint32_t a1, struct s_141d1d9f0_1 *a2)
{
    uint64_t r15;
    struct s_141d1d9f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v13, v17, v18, v24, v28, v29, v35, v39, v40, v46, v50, v51, v57, v61, v62,
        v68, v72, v73, v79, v90, v92, v94, v102, v115, v124, v144, v146, v152;
    struct s_141d1d9f0_33 *v5;
    uint64_t v8, v9, v11, v19, v20, v22, v26, v30, v31, v33, v37, v41, v42, v44, v48, v52, v53, v55, v63,
        v64, v66, v70, v74, v75, v77, v82, v84, v85, v86, v91, v93, v98, v100, v104, v105, v106, v108,
        v109, v112, v113, v114, v116, v121, v122, v126, v127, v128, v129, v130, v133, v138, v139, v140,
        v145, v147, v149, v150, v151, v153, v158, v161;
    void *v10, *v12, *v14, *v21, *v23, *v25, *v32, *v34, *v36, *v43, *v45, *v47, *v54, *v56, *v58, *v65,
        *v67, *v69, *v76, *v78, *v80, *v89, *v101, *v123, *v134, *v135, *v136, *v143, *v157, *v159, *v162;
    struct s_1451a42f0_0 *v15;
    struct s_141d1d9f0_34 *v16;
    struct s_141d1d9f0_35 *v27;
    struct s_141d1d9f0_36 *v38;
    struct s_141d1d9f0_37 *v49;
    struct s_1451a42f0_0 *v59;
    struct s_141d1d9f0_38 *v60;
    struct s_141d1d9f0_39 *v71;
    struct s_1451a42f0_0 *v81;
    struct s_141d1d9f0_40 *v83, *v88;
    uint16_t v87, v96, v119, v141, v156;
    struct s_141d1d9f0_42 *v95;
    struct s_141d1d9f0_43 *v97, *v99;
    struct s_141d1d9f0_44 *v103, *v110, *v111;
    struct s_141d1d9f0_41 *v107, *v120;
    struct s_1451a42f0_0 *v117;
    struct s_141d1d9f0_45 *v118;
    struct s_140aeb590_16 *v125, *v148;
    struct s_1451a42f0_0 *v131;
    struct s_141d1d9f0_47 *v132;
    struct s_140aeb590_16 *v137;
    struct s_141d1d9f0_48 *v142;
    struct s_1451a42f0_0 *v154;
    struct s_141d1d9f0_46 *v155;
    int64_t v160;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[56];
    uint32_t local_44;

    v1 = (struct s_141d1d9f0_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    v2 = (a2 != NULL) & (v1 != NULL);
    v3 = (r15 & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        if (a2 != NULL) {
            sub_143e9df10(a2);
        }
    } else {
        sub_144f61e80(&local_44);
        v4 = local_44;
        v5 = (struct s_141d1d9f0_33 *)sub_144f61f30(v4);
        local_88 = 0x36b577e67ea3233a;
        v6 = v5->f0x248_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = v5->f0x250_64;
            v9 = v7 & 0x7ea3233a;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint64_u *)v10;
            if (v11 != 0 && v11 != 0x36b577e67ea3233a) {
                v12 = (void *)(v8 + 16);
                do {
                    v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                    v10 = (void *)(v8 + (v9 << 4));
                    v11 = *(uint64_u *)v10;
                } while (v11 != 0x36b577e67ea3233a && v11 != 0);
            }
            if (v11 != 0) {
                v13 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    if (v6 == v13) break;
                    v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                    if (*(uint64_u *)v14 == 0) goto continue_141d1dae2;
                    if (v13 == v6) break;
                    v15 = *(ptr_u *)(v14 + 8);
                    goto L_b18;
                continue_141d1dae2:
                    v13 = v13 + 1;
                }
            }
        }
        v15 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0x36b577e67ea3233a);
        if (v15 != NULL) {
            sub_140c27880((void *)v5 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v15;
            }
        }
    L_b18:
        v16 = (struct s_141d1d9f0_34 *)sub_144f61f30(v4);
        local_88 = 0xef046636a254aee4;
        v17 = v16->f0x248_32;
        if (v17 != 0) {
            v18 = v17 - 1;
            v19 = v16->f0x250_64;
            v20 = v18 & 0xa254aee4;
            v21 = (void *)(v19 + (v20 << 4));
            v22 = *(uint64_u *)v21;
            if (v22 != 0xef046636a254aee4 && v22 != 0) {
                v23 = (void *)(v19 + 16);
                do {
                    v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v18;
                    v21 = (void *)(v19 + (v20 << 4));
                    v22 = *(uint64_u *)v21;
                } while (v22 != 0 && v22 != 0xef046636a254aee4);
            }
            if (v22 != 0) {
                v24 = ((uint64_t)v21 - v19) >> 4;
                for (;;) {
                    if (v17 == v24) break;
                    v25 = (void *)(v19 + ((uint64_t)v24 << 4));
                    if (*(uint64_u *)v25 == 0) goto continue_141d1dbe4;
                    if (v24 == v17) break;
                    v26 = *(uint64_u *)(v25 + 8);
                    goto L_b35;
                continue_141d1dbe4:
                    v24 = v24 + 1;
                }
            }
        }
        v26 = sub_140c275f0(v16->f0x270_64, 0xef046636a254aee4);
        if (v26 != 0) {
            sub_140c27880((void *)v16 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v26;
            }
        }
    L_b35:
        v27 = (struct s_141d1d9f0_35 *)sub_144f61f30(v4);
        local_88 = 0xc43f17fb5c3b2c98;
        *(uint64_u *)&local_80[40] = v26;
        v28 = v27->f0x248_32;
        if (v28 != 0) {
            v29 = v28 - 1;
            v30 = v27->f0x250_64;
            v31 = v29 & 0x5c3b2c98;
            v32 = (void *)(v30 + (v31 << 4));
            v33 = *(uint64_u *)v32;
            if (v33 != 0xc43f17fb5c3b2c98 && v33 != 0) {
                v34 = (void *)(v30 + 16);
                do {
                    v31 = (uint32_t)(((v31 << 4) + (uint64_t)v34 - v30) >> 4) & v29;
                    v32 = (void *)(v30 + (v31 << 4));
                    v33 = *(uint64_u *)v32;
                } while (v33 != 0 && v33 != 0xc43f17fb5c3b2c98);
            }
            if (v33 != 0) {
                v35 = ((uint64_t)v32 - v30) >> 4;
                for (;;) {
                    if (v28 == v35) break;
                    v36 = (void *)(v30 + ((uint64_t)v35 << 4));
                    if (*(uint64_u *)v36 == 0) goto continue_141d1dceb;
                    if (v35 == v28) break;
                    v37 = *(uint64_u *)(v36 + 8);
                    goto L_b52;
                continue_141d1dceb:
                    v35 = v35 + 1;
                }
            }
        }
        v37 = sub_140c275f0(v27->f0x270_64, 0xc43f17fb5c3b2c98);
        if (v37 != 0) {
            sub_140c27880((void *)v27 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v37;
            }
        }
    L_b52:
        v38 = (struct s_141d1d9f0_36 *)sub_144f61f30(v4);
        local_88 = 0xa931dda3c66227dc;
        v39 = v38->f0x248_32;
        if (v39 != 0) {
            v40 = v39 - 1;
            v41 = v38->f0x250_64;
            v42 = v40 & 0xc66227dc;
            v43 = (void *)(v41 + (v42 << 4));
            v44 = *(uint64_u *)v43;
            if (v44 != 0xa931dda3c66227dc && v44 != 0) {
                v45 = (void *)(v41 + 16);
                do {
                    v42 = (uint32_t)(((v42 << 4) + (uint64_t)v45 - v41) >> 4) & v40;
                    v43 = (void *)(v41 + (v42 << 4));
                    v44 = *(uint64_u *)v43;
                } while (v44 != 0 && v44 != 0xa931dda3c66227dc);
            }
            if (v44 != 0) {
                v46 = ((uint64_t)v43 - v41) >> 4;
                for (;;) {
                    if (v39 == v46) break;
                    v47 = (void *)(v41 + ((uint64_t)v46 << 4));
                    if (*(uint64_u *)v47 == 0) goto continue_141d1dded;
                    if (v46 == v39) break;
                    *(uint64_u *)&local_80[24] = *(uint64_u *)(v47 + 8);
                    goto L_b69;
                continue_141d1dded:
                    v46 = v46 + 1;
                }
            }
        }
        v48 = sub_140c275f0(v38->f0x270_64, 0xa931dda3c66227dc);
        *(uint64_u *)&local_80[24] = v48;
        if (v48 == 0) {
            *(uint64_u *)&local_80[24] = 0;
        } else {
            sub_140c27880((void *)v38 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = *(uint64_u *)&local_80[24];
            }
        }
    L_b69:
        v49 = (struct s_141d1d9f0_37 *)sub_144f61f30(v4);
        local_88 = 0x15d4b7f7c0a91446;
        local_89 = v2;
        v50 = v49->f0x248_32;
        if (v50 != 0) {
            v51 = v50 - 1;
            v52 = v49->f0x250_64;
            v53 = v51 & 0xc0a91446;
            v54 = (void *)(v52 + (v53 << 4));
            v55 = *(uint64_u *)v54;
            if (v55 != 0 && v55 != 0x15d4b7f7c0a91446) {
                v56 = (void *)(v52 + 16);
                do {
                    v53 = (uint32_t)(((v53 << 4) + (uint64_t)v56 - v52) >> 4) & v51;
                    v54 = (void *)(v52 + (v53 << 4));
                    v55 = *(uint64_u *)v54;
                } while (v55 != 0x15d4b7f7c0a91446 && v55 != 0);
            }
            if (v55 != 0) {
                v57 = ((uint64_t)v54 - v52) >> 4;
                for (;;) {
                    if (v50 == v57) break;
                    v58 = (void *)(v52 + ((uint64_t)v57 << 4));
                    if (*(uint64_u *)v58 == 0) goto continue_141d1df01;
                    if (v57 == v50) break;
                    v59 = *(ptr_u *)(v58 + 8);
                    goto L_b86;
                continue_141d1df01:
                    v57 = v57 + 1;
                }
            }
        }
        v59 = (struct s_1451a42f0_0 *)sub_140c275f0(v49->f0x270_64, 0x15d4b7f7c0a91446);
        if (v59 != NULL) {
            sub_140c27880((void *)v49 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v59;
            }
        }
    L_b86:
        v60 = (struct s_141d1d9f0_38 *)sub_144f61f30(v4);
        local_88 = 0x4b3c1aeb57da9ada;
        *(uint64_u *)&local_80[32] = v37;
        v61 = v60->f0x248_32;
        if (v61 != 0) {
            v62 = v61 - 1;
            v63 = v60->f0x250_64;
            v64 = v62 & 0x57da9ada;
            v65 = (void *)(v63 + (v64 << 4));
            v66 = *(uint64_u *)v65;
            if (v66 != 0 && v66 != 0x4b3c1aeb57da9ada) {
                v67 = (void *)(v63 + 16);
                do {
                    v64 = (uint32_t)(((v64 << 4) + (uint64_t)v67 - v63) >> 4) & v62;
                    v65 = (void *)(v63 + (v64 << 4));
                    v66 = *(uint64_u *)v65;
                } while (v66 != 0x4b3c1aeb57da9ada && v66 != 0);
            }
            if (v66 != 0) {
                v68 = ((uint64_t)v65 - v63) >> 4;
                for (;;) {
                    if (v61 == v68) break;
                    v69 = (void *)(v63 + ((uint64_t)v68 << 4));
                    if (*(uint64_u *)v69 == 0) goto continue_141d1e008;
                    if (v68 == v61) break;
                    v70 = *(uint64_u *)(v69 + 8);
                    goto L_b103;
                continue_141d1e008:
                    v68 = v68 + 1;
                }
            }
        }
        v70 = sub_140c275f0(v60->f0x270_64, 0x4b3c1aeb57da9ada);
        if (v70 != 0) {
            sub_140c27880((void *)v60 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v70;
            }
        }
    L_b103:
        v71 = (struct s_141d1d9f0_39 *)sub_144f61f30(v4);
        local_88 = 0xe6f2b4c0960923a6;
        v72 = v71->f0x248_32;
        if (v72 != 0) {
            v73 = v72 - 1;
            v74 = v71->f0x250_64;
            v75 = v73 & 0x960923a6;
            v76 = (void *)(v74 + (v75 << 4));
            v77 = *(uint64_u *)v76;
            if (v77 != 0xe6f2b4c0960923a6 && v77 != 0) {
                v78 = (void *)(v74 + 16);
                do {
                    v75 = (uint32_t)(((v75 << 4) + (uint64_t)v78 - v74) >> 4) & v73;
                    v76 = (void *)(v74 + (v75 << 4));
                    v77 = *(uint64_u *)v76;
                } while (v77 != 0 && v77 != 0xe6f2b4c0960923a6);
            }
            if (v77 != 0) {
                v79 = ((uint64_t)v76 - v74) >> 4;
                for (;;) {
                    if (v72 == v79) break;
                    v80 = (void *)(v74 + ((uint64_t)v79 << 4));
                    if (*(uint64_u *)v80 == 0) goto continue_141d1e10a;
                    if (v79 == v72) break;
                    v81 = *(ptr_u *)(v80 + 8);
                    goto L_b120;
                continue_141d1e10a:
                    v79 = v79 + 1;
                }
            }
        }
        v81 = (struct s_1451a42f0_0 *)sub_140c275f0(v71->f0x270_64, 0xe6f2b4c0960923a6);
        if (v81 != NULL) {
            sub_140c27880((void *)v71 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v81;
            }
        }
    L_b120:
        v82 = v1->f0x8_64;
        *(uint64_u *)&local_80[48] = v70;
        a2->f0x0_64 = v82;
        a2->f0x8_32 = v1->f0x10_32;
        a2->f0xc_32 = v1->f0x18_32;
        a2->f0x10_64 = v1->f0x20_64;
        a2->f0x18_64 = v1->f0x28_64;
        a2->f0x20_32 = v1->f0x14_32;
        v83 = (struct s_141d1d9f0_40 *)sub_140aeb590(v1->f0x38_16, 0, v15);
        a2->f0x28_64 = (uint64_t)v83;
        v84 = *(uint64_u *)&g_14abce178;
        if (v84 <= (uint64_t)v83) {
            if (v84 + 0x1fffff >= (uint64_t)v83) {
                v85 = *(uint64_u *)&g_14abce1e8;
                v86 = (uint64_t)&a2->f0x28_64 - v85;
                if (((v86 > 0xffffff) | ((uint64_t)&a2->f0x28_64 < v85)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v86 >> 9)) = 1;
                }
            }
        }
        v87 = v1->f0x38_16;
        if (v87 != 0) {
            v88 = (struct s_141d1d9f0_40 *)a2->f0x28_64;
            v89 = (void *)v1->f0x30_64;
            v90 = v88->f0x10_32;
            v91 = 0;
            v92 = 0;
            do {
                v93 = v91 + 1;
                *(uint64_u *)((void *)v88 + v92 + 40) = *(uint64_u *)(v89 + (v91 << 3));
                v91 = v93;
                v92 = v92 + v90;
            } while (v87 != v91);
        }
        v94 = v1->f0x8_32;
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v94) != 0) goto L_b186;
        }
        v95 = *(ptr_u *)&g_14abb9aa8;
        if (v95 != NULL) {
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v94) != 0) goto L_b186;
            }
            v96 = v95->f0x38_16;
            if (v96 != 0) {
                v97 = (struct s_141d1d9f0_43 *)v95->f0x30_64;
                v98 = v96;
                v99 = v97;
                do {
                    v100 = v98 >> 1;
                    v101 = (void *)v99 + v100 * 40;
                    v102 = *(uint32_u *)v101;
                    v98 = v102 >= v94 ? v100 : ~v100 + v98;
                    v99 = (struct s_141d1d9f0_43 *)(v102 < v94 ? (uint64_t)v101 + 40 : (uint64_t)v99);
                } while ((int64_t)v98 > 0);
                if ((uint64_t)v99 != (uint64_t)v97 + (uint64_t)v96 * 40 && v99->f0x0_32 == v94) {
                    v103 = (struct s_141d1d9f0_44 *)sub_140aeb590(v99->f0x20_16, 0, *(uint64_u *)&local_80[40]);
                    a2->f0x30_64 = (uint64_t)v103;
                    v104 = *(uint64_u *)&g_14abce178;
                    if (v104 <= (uint64_t)v103) {
                        if (v104 + 0x1fffff >= (uint64_t)v103) {
                            v105 = *(uint64_u *)&g_14abce1e8;
                            v106 = (uint64_t)&a2->f0x30_64 - v105;
                            if (((v106 > 0xffffff) | ((uint64_t)&a2->f0x30_64 < v105)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v106 >> 9)) = 1;
                            }
                        }
                    }
                    if (v99->f0x20_16 == 0) {
                        v107 = (void *)a2 + 48;
                        goto L_b140;
                    }
                    v108 = 0;
                    v109 = 0;
                    for (;;) {
                        v110 = (struct s_141d1d9f0_44 *)a2->f0x30_64;
                        sub_141907000((void *)v110 + v110->f0x10_32 * (uint32_t)v109 + 40, v99->f0x18_64 + v108, *(uint64_u *)&local_80[24], v59);
                        v109 = v109 + 1;
                        if (v109 >= v99->f0x20_16) {
                            v107 = (void *)a2 + 48;
                            goto L_b140;
                        }
                        v108 = v108 + 48;
                    }
                }
            }
        }
    L_b186:
        v111 = (struct s_141d1d9f0_44 *)sub_140aeb590(0, 0, *(uint64_u *)&local_80[40]);
        a2->f0x30_64 = (uint64_t)v111;
        v112 = *(uint64_u *)&g_14abce178;
        if (((v112 + 0x1fffff >= (uint64_t)v111) & (v112 <= (uint64_t)v111)) != 1) {
            v107 = (struct s_141d1d9f0_41 *)(uint64_t)v94;
        } else {
            v113 = *(uint64_u *)&g_14abce1e8;
            v114 = (uint64_t)&a2->f0x30_64 - v113;
            if (((v114 > 0xffffff) | ((uint64_t)&a2->f0x30_64 < v113)) != 0) {
                v107 = (struct s_141d1d9f0_41 *)(uint64_t)v94;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v114 >> 9)) = 1;
                v107 = (struct s_141d1d9f0_41 *)(uint64_t)v94;
            }
        }
    L_b140:
        v115 = v1->f0x8_32;
        v116 = sub_14093e910();
        v117 = *(ptr_u *)&local_80[32];
        if ((uint8_t)v116 != 0) {
            if ((uint8_t)sub_1433397d0(v115) != 0) goto L_b147;
        }
        v118 = *(ptr_u *)&g_14abb9aa8;
        if (v118 != NULL) {
            v119 = v118->f0x68_16;
            if (v119 != 0) {
                v120 = (struct s_141d1d9f0_41 *)v118->f0x60_64;
                v121 = v119;
                v107 = v120;
                do {
                    v122 = v121 >> 1;
                    v123 = (void *)v107 + v122 * 40;
                    v124 = *(uint32_u *)v123;
                    v121 = v124 >= v115 ? v122 : ~v122 + v121;
                    v107 = (struct s_141d1d9f0_41 *)(v124 < v115 ? (uint64_t)v123 + 40 : (uint64_t)v107);
                } while ((int64_t)v121 > 0);
                if ((uint64_t)v107 != (uint64_t)v120 + (uint64_t)v119 * 40 && v107->f0x0_32 == v115) {
                    v125 = (struct s_140aeb590_16 *)sub_140aeb590(v107->f0x20_16, 0, v117);
                    a2->f0x38_64 = (uint64_t)v125;
                    *(ptr_u *)&local_80[32] = (void *)a2 + 56;
                    v126 = *(uint64_u *)&g_14abce178;
                    if (v126 <= (uint64_t)v125) {
                        if (v126 + 0x1fffff >= (uint64_t)v125) {
                            v127 = *(uint64_u *)&local_80[32];
                            v128 = *(uint64_u *)&g_14abce1e8;
                            v129 = v127 - v128;
                            if (((v129 > 0xffffff) | (v127 < v128)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v129 >> 9)) = 1;
                            }
                        }
                    }
                    if (v107->f0x20_16 == 0) goto L_b150;
                    v130 = 0;
                    do {
                        v131 = *(ptr_u *)&local_80[24];
                        v132 = *(ptr_u *)*(uint64_u *)&local_80[32];
                        v133 = v107->f0x18_64 + v130 * 48;
                        v134 = (void *)v132 + v132->f0x10_32 * (uint32_t)v130;
                        v135 = v134 + 56;
                        *(uint64_u *)(v134 + 40) = *(uint64_u *)v133;
                        *(uint32_u *)(v134 + 48) = *(uint32_u *)(v133 + 8);
                        v136 = (void *)(v133 + 24);
                        v137 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint16_u *)v136, 0, v131);
                        *(ptr_u *)v135 = v137;
                        v138 = *(uint64_u *)&g_14abce178;
                        if (((v138 + 0x1fffff >= (uint64_t)v137) & (v138 <= (uint64_t)v137)) == 1) {
                            v139 = *(uint64_u *)&g_14abce1e8;
                            v140 = (uint64_t)v135 - v139;
                            if (((v140 > 0xffffff) | ((uint64_t)v135 < v139)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v140 >> 9)) = 1;
                            }
                        }
                        v141 = *(uint16_u *)v136;
                        if (v141 == 0) goto continue_b171;
                        v142 = *(ptr_u *)v135;
                        v143 = *(ptr_u *)(v133 + 16);
                        v144 = v142->f0x10_32;
                        v145 = 0;
                        v146 = 0;
                        do {
                            v147 = v145 + 1;
                            *(uint64_u *)((void *)v142 + v146 + 40) = *(uint64_u *)(v143 + (v145 << 3));
                            v145 = v147;
                            v146 = v146 + v144;
                        } while (v141 != v145);
                    continue_b171:
                        v130 = v130 + 1;
                    } while (v130 < v107->f0x20_16);
                    goto L_b150;
                }
            }
        }
    L_b147:
        v148 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v117);
        a2->f0x38_64 = (uint64_t)v148;
        v149 = *(uint64_u *)&g_14abce178;
        if (v149 <= (uint64_t)v148) {
            if (v149 + 0x1fffff >= (uint64_t)v148) {
                v150 = *(uint64_u *)&g_14abce1e8;
                v151 = (uint64_t)&a2->f0x38_64 - v150;
                if (((v151 > 0xffffff) | ((uint64_t)&a2->f0x38_64 < v150)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v151 >> 9)) = 1;
                }
            }
        }
    L_b150:
        v152 = v1->f0x8_32;
        v153 = sub_14093e910();
        v3 = ((uint64_t)v107 & 0xffffffffffffff00) | local_89;
        v154 = *(ptr_u *)&local_80[48];
        if ((uint8_t)v153 != 0) {
            if ((uint8_t)sub_1433397d0(v152) != 0) {
                sub_141d1e760((void *)a2 + 64);
                return v3;
            }
        }
        v155 = *(ptr_u *)&g_14abb75a0;
        if (v155 == NULL) {
            sub_141d1e760((void *)a2 + 64);
        } else {
            v156 = v155->f0x118_16;
            if (v156 == 0) {
                sub_141d1e760((void *)a2 + 64);
            } else {
                v157 = (void *)v155->f0x110_64;
                v158 = v156;
                v159 = v157;
                v160 = v156;
                do {
                    v161 = v158 >> 1;
                    v162 = v159 + ((v161 + (v158 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v162 >= v152) {
                        v158 = v161;
                    } else {
                        v158 = ~v161 + v160;
                        v159 = v162 + 48;
                    }
                    v160 = v158;
                } while (v160 > 0);
                if ((uint64_t)v159 == (uint64_t)v157 + ((uint32_t)((uint64_t)v156 * 3) << 4) || *(uint32_u *)v159 != v152) {
                    sub_141d1e760((void *)a2 + 64);
                } else {
                    sub_141a87d70((void *)a2 + 64, v159 + 8, v154, v81);
                }
            }
        }
    }
    return v3;
}
