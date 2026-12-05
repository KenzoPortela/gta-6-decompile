#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aee4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c050.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0030.h"
#include "unsorted/140233970.h"
#include "unsorted/14026e850.h"
#include "unsorted/14026fee0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141765c40.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145082f80.h"
#include "unsorted/1450ed730.h"
#include "unsorted/14515d910.h"
#include "unsorted/14526c340.h"
#include "unsorted/1455db8cc.h"

int32_t class_146545240::vf47(void *a2, void *a3, uint32_t a4)
{
    struct s_144e06070_0 *r15;
    uint64_t rdi;
    uint64_t rbp;
    void *v1;
    uint32_t v2, v14, v17;
    uint64_t v3, v8, v9, v11, v15, v18, v19, v20, v23, v29, v30, v33;
    struct s_1402c4ea0_0 *v4;
    struct s_140aee4c0_33 *v5;
    struct s_140aee4c0_34 *v6;
    uint8_t v7, v27, v34;
    struct s_140aee4c0_46 *v10;
    struct s_140aee4c0_48 *v12;
    int16_t v13;
    struct s_141765c40_0 *v16;
    struct s_140aee4c0_38 *v21;
    struct s_140aee4c0_39 *v22;
    struct s_140aee4c0_40 *v24;
    int64_t v25;
    struct s_140aee4c0_41 *v26;
    struct s_140aee4c0_42 *v28;
    struct s_140aee4c0_43 *v31;
    struct s_140aee4c0_44 *v32;
    uint64_t local_48;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) < 3), 1)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf47(a2, a3, a4) == 0), 0)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v2 = *(uint32_u *)a3;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v5 = (struct s_140aee4c0_33 *)sub_1402c4ea0(v4);
    if ((v5->f0x154_8 & 1) == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v6 = (struct s_140aee4c0_34 *)v5->f0x48_64;
    if (v6 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v7 = v6->f0x30_8;
    local_48 = (uint64_t)v6;
    if (__builtin_expect(!!(v7 != 2), 0)) {
        if (v7 != 4) {
            *(uint64_u *)a3 = 0xffffffff00000000;
            rbp = 0;
            return rbp;
        }
        v8 = *(uint64_u *)a2;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
            v10 = ((struct s_140aee4c0_46 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = v10->f0xf8_64;
                if ((uint16_t)(v8 >> 32) != 0xfffe) {
                    v12 = ((struct s_14012c050_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v12->f0x10_8 == 6) {
                        if (v12->f0x88_64 != 0) {
                            v13 = (uint16_t)sub_1403dc2f0(v10, v8 >> 32);
                            if (v13 == 0xffff) goto L_b40;
                            v11 = v11 & *(uint64_u *)(v12->f0x88_64 + ((uint32_t)v13 << 4));
                        }
                    }
                }
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (((uint8_t)v11 & 0x20) != 0) {
                    return rbp;
                }
            }
        }
    L_b40:
        v14 = v6->f0x9c_32;
        if ((uint8_t)sub_1450ed730(v14) == 0) {
            *(uint64_u *)a3 = 0xffffffff00000000;
            rbp = 0;
            return rbp;
        }
        v15 = sub_144efcdd0(v14);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(v6->f0x20_64 + 248)))) != 0), 0)) {
            r15 = (struct s_144e06070_0 *)VCALL(v6, 21)(v6);
            v16 = (struct s_141765c40_0 *)sub_144e258f0(v6);
            v17 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x20_64 + 248) + 534);
            v18 = sub_141765c40(v16, *(uint64_u *)a3);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint32_t)v18 == v17) {
                return rbp;
            }
            if ((uint8_t)sub_144e06070(r15, v17, (uint32_t)v18) != 0) {
                return rbp;
            }
        }
        v19 = *(uint64_u *)a2;
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
            rbp = (rbp & 0xffffffffffffff00) | 255;
        } else {
            v21 = ((struct s_140aee4c0_38 *)(*(ptr_u *)v20));
            if (v21 == NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else {
                v22 = (struct s_140aee4c0_39 *)v21->f0x20_64;
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                } else if ((v22->f0x26e_8 & 2) != 0) {
                    v23 = sub_145022fb0(((struct class_14667ad00 *)(v22)), v19);
                    rbp = (uint32_t)v23;
                    if ((uint8_t)v23 == 255) {
                        rbp = (rbp & 0xffffffffffffff00) | 255;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                }
            }
        }
        v24 = (struct s_140aee4c0_40 *)sub_14515d910(*(uint32_u *)(((char *)(v1)) + 156));
        if (v24 != NULL) {
            if ((int32_t)v24->f0x94_32 >= 1) {
                v25 = 0;
                v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v27 = 1;
                do {
                    rdi = (rdi & 0xffffffffffffff00) | 255;
                    v28 = ((struct s_1401b01d0_32 *)(*(ptr_u *)(v24->f0x98_64 + (v25 << 3))));
                    v29 = v28->f0x118_64;
                    v30 = v26->f0x28_64 + ((uint32_t)(uint16_t)v29 << 4);
                    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) goto continue_b24;
                    v31 = ((struct s_140aee4c0_43 *)(*(ptr_u *)v30));
                    if (v31 == NULL) goto continue_b24;
                    v32 = (struct s_140aee4c0_44 *)v31->f0x20_64;
                    if (v32 == NULL || (v32->f0x26e_8 & 2) == 0) goto continue_b24;
                    v33 = sub_145022fb0(((struct class_14667ad00 *)(v32)), v29);
                    v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if (__builtin_expect(!!((uint8_t)v33 != 255), 0)) {
                        rdi = (uint32_t)v33;
                    }
                continue_b24:
                    v25 = v25 + 1;
                    v34 = v27 & (((uint8_t)rbp == (uint8_t)rdi) | (v28->f0x110_64 != (uint64_t)v6));
                    v27 = v34;
                } while (v25 < (int32_t)v24->f0x94_32);
                if (v34 == 0) {
                    *(uint64_u *)a3 = 0xffffffff00000000;
                    rbp = 0;
                    return rbp;
                }
            }
        }
        v15 = sub_140aef2c0(((struct s_1400016d0_33 *)(v1)), v6);
    }
    if ((uint8_t)v15 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    *(uint64_u *)a3 = 0xffffffff00000000;
    rbp = 0;
    return rbp;
}

int8_t class_146535450::vf47(void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v8, v9, v13, v14, v16, v27, v32, v35, v41, v42, v43, v45, v46, v47, v53, v55,
        v56, v57, v62, v75, v84, v85, v86, v87, v99, v106, v114, v120, v121, v122, v123, v124, v127, v128,
        v129, v130, v142, v156, v162, v163, v164, v165, v166;
    struct s_140aee7f0_34 *v3;
    struct s_140aee7f0_35 *v4;
    void *v6, *v20, *v58, *v94, *v98, *v137, *v141;
    struct s_140aee7f0_36 *v7;
    struct s_140aee7f0_37 *v10;
    uint8_t v11, v28, v30, v33, v39, v83, v107, v108, v113, v115, v126, v149, v150, v155, v157;
    struct s_140aee7f0_41 *v12;
    struct s_140aee7f0_44 *v15;
    struct s_140aee7f0_46 *v17;
    int16_t v18, v31, v34, v37, v40, v51, v54, v111, v116, v118, v119, v153, v158, v160, v161;
    struct s_140aee7f0_47 *v19;
    uint128_t v21, v22, v23, v24, v25, v26, v76, v77, v78, v79, v80, v81;
    struct s_140aee7f0_40 *v29;
    uint32_t v36, v49, v50, v59, v60, v63, v65, v67, v74, v88, v89, v90, v92, v93, v100, v109, v110, v131,
        v132, v133, v135, v136, v143, v151, v152;
    bool v38, v44, v48, v52, v61, v64, v69, v73, v91, v97, v101, v102, v105, v112, v117, v125, v134, v140,
        v144, v145, v148, v154, v159, v167;
    int64_t v66, v68, v70, v71, v72, v95, v96, v103, v104, v138, v139, v146, v147;
    struct s_140aee7f0_48 *v82;
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    *(uint64_u *)a3 = 0xffffffff00000000;
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_140aee7f0_35 *)v3->f0x48_64;
    if (v4 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = this->f0x8_64;
    *(ptr_u *)&local_c0[8] = a3;
    *(ptr_u *)&local_c0[16] = a2;
    v6 = (void *)(v5 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v6 != NULL && ((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 0)) {
        if ((uint8_t)sub_14526c780(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14526c7a0(((struct s_1400016d0_33 *)(v6))) != 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    v7 = (struct s_140aee7f0_36 *)v4->f0x20_64;
    v8 = (uint32_t)a4;
    *(ptr_u *)&local_c0[32] = this;
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = v7->f0x60_64;
    }
    v10 = (struct s_140aee7f0_37 *)sub_140233a50(v9);
    if (v10 != NULL && v10->f0x13e_8 != 0) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_78, local_58);
    sub_14026e850(&local_88, v3, v1, ((uint64_t)(local_58)), (uint32_t)a4);
    sub_14026fee0(&local_98, v3, *(uint64_u *)*(uint64_u *)&local_c0[16], v8);
    v11 = v4->f0x30_8;
    if (v11 == 4) {
        if (v4->f0xc0_16 == 12 || v4->f0xc2_16 == 12) {
            v12 = (struct s_140aee7f0_41 *)sub_144fbbe70(v4->f0x9c_32);
            if (v12 != NULL && (*(uint32_u *)(v12->f0x40_64 + 52) & 0x280000) != 0x80000) {
                return 0;
            }
        }
        v13 = *(uint64_u *)*(uint64_u *)&local_c0[16];
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
            v15 = ((struct s_140aee7f0_44 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                v16 = v15->f0xf8_64;
                if ((uint16_t)(v13 >> 32) != 0xfffe) {
                    v17 = ((struct s_14012c050_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                    if (v17->f0x10_8 == 6) {
                        if (v17->f0x88_64 != 0) {
                            v18 = (uint16_t)sub_1403dc2f0(v15, v13 >> 32);
                            if (v18 == 0xffff) goto L_b36;
                            v16 = v16 & *(uint64_u *)(v17->f0x88_64 + ((uint32_t)v18 << 4));
                        }
                    }
                }
                if ((v16 >> 30) & 1) {
                    return 0;
                }
            }
        }
    L_b36:
        v19 = (struct s_140aee7f0_47 *)sub_144e98ba0(v4->f0x9c_32);
        v20 = *(ptr_u *)&local_c0[8];
        if (v19 != NULL && (v19->f0x10_8 & 0x20) != 0) {
            v21 = local_98;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 4.0f) {
                return 0;
            }
            v24 = local_88;
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 25.0f) {
                return 0;
            }
        }
    } else {
        if (v11 != 2) {
            v20 = *(ptr_u *)&local_c0[8];
            v27 = *(uint64_u *)*(uint64_u *)&local_c0[16];
            *(uint64_u *)v20 = v27;
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v29 = (struct s_140aee7f0_40 *)sub_144db7a10(v4->f0x9c_32);
        v30 = (v29 != NULL) & v28;
        if (v30 == 1) {
            v31 = v29->f0x214_16;
            v32 = (uint64_t)v31 & 0xff;
            if (v32 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v32 >> 6) << 3) + 5016) >> ((uint64_t)v31 & 0x3f)) & 1) {
                    v33 = 0;
                    v20 = *(ptr_u *)&local_c0[8];
                    goto L_b75;
                }
            }
            v34 = ((uint32_t)v31 & 0xffffff00) + v32 + 256;
            v35 = v31;
            v36 = v31;
            for (;;) {
                v37 = v29->f0x214_16;
                v38 = (uint16_t)v35 == v37;
                v29->f0x214_16 = v38 ? v34 : v37;
                v35 = v38 ? v35 : (v35 & 0xffffffffffff0000) | v37;
                if (v38) break;
                v34 = (uint32_t)v35 + 256;
                v36 = v35;
            }
            if (__builtin_expect(!!((uint16_t)v36 > 255), 0)) {
                if ((uint8_t)v36 != 255) {
                    v39 = v36;
                } else {
                    do {
                        v40 = v29->f0x214_16;
                    } while ((uint8_t)v40 == 255);
                    v39 = v40;
                }
            } else {
                for (;;) {
                continue_140aeeb79:
                    v41 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v41 >> 32) == 64) continue;
                    v42 = v41 >> 48;
                    v43 = *(uint64_u *)&g_14a9b3da8;
                    v44 = v41 == v43;
                    *(uint64_u *)&g_14a9b3da8 = v44 ? (uint32_t)(v41 + 1) | ((v42 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v42 << 1)) << 48)) : v43;
                    if (v44) {
                        v39 = v41 >> 32;
                    } else {
                        v45 = v44 ? v41 : v43;
                        for (;;) {
                            if ((uint16_t)(v45 >> 32) == 64) goto continue_140aeeb79;
                            v46 = v45 >> 48;
                            v47 = *(uint64_u *)&g_14a9b3da8;
                            v48 = v45 == v47;
                            *(uint64_u *)&g_14a9b3da8 = v48 ? (uint32_t)(v45 + 1) | ((v46 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v46 << 1)) << 48)) : v47;
                            if (v45 != v47) {
                                v45 = v48 ? v45 : v47;
                            } else {
                                v39 = v45 >> 32;
                                break;
                            }
                        }
                    }
                    if (v39 <= 63) break;
                }
                v49 = v39;
                v50 = v36 | 0x100;
                v51 = v29->f0x214_16;
                v52 = (uint16_t)v50 == v51;
                v29->f0x214_16 = v52 ? (uint16_t)(v49 | 0x100) : v51;
                v53 = v52 ? (uint64_t)v50 : ((uint64_t)v50 & 0xffffffffffff0000) | v51;
                while (!v52) {
                    v54 = v29->f0x214_16;
                    v52 = (uint16_t)v53 == v54;
                    v29->f0x214_16 = v52 ? (uint16_t)(((uint32_t)v53 & 0xffffff00) | v49) : v54;
                    v53 = v52 ? v53 : (v53 & 0xffffffffffff0000) | v54;
                }
            }
            v55 = v39;
            *(uint64_u *)&local_c0[24] = v55;
            v56 = v55 * 24;
            v57 = v56 + (uint64_t)g_14a9b3708;
            v58 = ((char *)((void *)g_14a9b3710)) + v56;
            v59 = *(uint32_u *)v57;
            for (;;) {
                if (__builtin_expect(!!((v59 & 0x1ff0000) == 0), 1)) {
                    v60 = *(uint32_u *)v57;
                    v61 = v59 == v60;
                    *(uint32_u *)v57 = v61 ? v59 + 1 : v60;
                    if (v59 == v60) break;
                    v59 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                } else {
                    v62 = v59;
                    v63 = *(uint32_u *)v57;
                    v64 = v59 == v63;
                    *(uint32_u *)v57 = v64 ? v59 + 256 : v63;
                    if (v59 != v63) {
                        v59 = v64 ? v62 : (uint64_t)v63;
                        continue;
                    }
                    v65 = ((uint32_t)*(uint64_u *)v58 >> 7) & 0xffffff;
                    if (v65 != 0) {
                        v66 = *(uint64_u *)v58;
                        v67 = v65;
                        for (;;) {
                            if (v66 < 4294967296) {
                                pause();
                                v66 = *(uint64_u *)v58;
                            } else {
                                v68 = *(uint64_u *)v58;
                                v69 = v66 == v68;
                                *(uint64_u *)v58 = v69 ? v66 + -4294967296 : v68;
                                v70 = v69 ? v66 : v68;
                                if (v66 == v70) goto L_b73;
                                v66 = v70;
                            }
                            if (v67 == 1) break;
                            v67 = v67 - 1;
                        }
                    }
                    v71 = *(uint64_u *)v58;
                    do {
                        *(uint64_u *)local_c0 = v71;
                        for (; v71 <= 4294967295; v71 = *(uint64_u *)local_c0) {
                            if ((uint8_t)sub_140006180(v58, 1, local_c0) != 0) goto L_b73;
                        }
                        v72 = *(uint64_u *)v58;
                        v73 = v71 == v72;
                        *(uint64_u *)v58 = v73 ? v71 + -4294967296 : v72;
                        v71 = v73 ? v71 : v72;
                    } while (*(uint64_u *)local_c0 != (uint64_t)v71);
                L_b73:
                    v59 = v62;
                }
            }
            v74 = *(uint64_u *)&local_c0[24];
            v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v74 >> 6) << 3) + 5016;
            *(uint64_u *)v75 = *(uint64_u *)v75 | ((uint64_t)1 << ((uint8_t)v74 & 0x3f));
        }
        if (v29 == NULL) {
            v33 = 0;
            goto L_b78;
        }
        v33 = v30;
        v20 = *(ptr_u *)&local_c0[8];
    L_b75:
        if ((v29->f0x229_8 & 4) != 0) goto L_b81;
    L_b78:
        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_c0[32])), &local_68);
        v76 = v_fsub32x4(local_88, local_68);
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) {
            v79 = local_98;
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
                v20 = *(ptr_u *)&local_c0[8];
                if (v29 != NULL) goto L_b81;
                v27 = *(uint64_u *)*(uint64_u *)&local_c0[16];
                *(uint64_u *)v20 = v27;
                return 1;
            }
        }
        if (((v33 ^ 1) | (v29 == NULL)) == 0) goto L_b87;
        return 0;
    L_b81:
        if ((v29->f0x222_8 & 1) != 0) {
            v82 = (struct s_140aee7f0_48 *)sub_144e98ba0(v4->f0x9c_32);
            v20 = *(ptr_u *)&local_c0[8];
            if (v82 == NULL || (v82->f0x10_8 & 0x20) == 0) {
                if (__builtin_expect(!!(v33 == 0), 1)) {
                    return 0;
                }
                goto L_b87;
            }
        }
        if (v33 == 0) {
            v27 = *(uint64_u *)*(uint64_u *)&local_c0[16];
            *(uint64_u *)v20 = v27;
            return 1;
        }
        v83 = v29->f0x214_16;
        v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v83 >> 6) << 3) + 5016;
        *(uint64_u *)v84 = *(uint64_u *)v84 & rol64(0xfffffffffffffffe, v83 & 0x3f);
        v85 = (uint8_t)v29->f0x214_16;
        v86 = v85 * 24;
        v87 = v86 + (uint64_t)g_14a9b3708;
        v88 = *(uint32_u *)v87 - 1;
        *(uint32_u *)v87 = v88;
        if (__builtin_expect(!!((uint8_t)v88 == 0), 0)) {
            if ((v88 & 0xff0000) == 0) {
                if ((v88 & 0xff00) != 0) {
                    v89 = *(uint32_u *)v87;
                    for (;;) {
                        v90 = *(uint32_u *)v87;
                        v91 = v89 == v90;
                        *(uint32_u *)v87 = v91 ? v89 & 0xffff00ff : v90;
                        v92 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                        if (v89 != v90) {
                            v89 = v92;
                        } else {
                            break;
                        }
                    }
                    v93 = (v92 >> 8) & 0xff;
                    if (v93 != 0) {
                        v94 = ((char *)((void *)g_14a9b3710)) + v86;
                        v95 = *(uint64_u *)v94;
                        *(uint64_u *)local_c0 = v95;
                        for (;;) {
                            if (v95 < 0) {
                                if ((uint8_t)sub_1400062d0(v94, v93, local_c0) != 0) break;
                                v95 = *(uint64_u *)local_c0;
                            } else {
                                v96 = *(uint64_u *)v94;
                                v97 = v95 == v96;
                                *(uint64_u *)v94 = v97 ? v95 + ((uint64_t)v93 << 32) : (uint64_t)v96;
                                v95 = v97 ? v95 : v96;
                                if (*(uint64_u *)local_c0 == (uint64_t)v95) break;
                                *(uint64_u *)local_c0 = v95;
                            }
                        }
                        v20 = *(ptr_u *)&local_c0[8];
                    }
                }
            } else {
                v98 = ((char *)((void *)g_14a9b3718)) + v86;
                v99 = v88;
                for (;;) {
                    if (((uint32_t)v99 & 0xff0000) == 0) break;
                    v100 = *(uint32_u *)v87;
                    v101 = (uint32_t)v99 == v100;
                    *(uint32_u *)v87 = v101 ? (uint32_t)(v99 - 0x10000) : v100;
                    v102 = (uint32_t)v99 != v100;
                    if (v102) {
                        v99 = v101 ? (uint64_t)(uint32_t)v99 : (uint64_t)v100;
                    } else {
                        v103 = *(uint64_u *)v98;
                        for (;;) {
                            *(uint64_u *)local_c0 = v103;
                            for (;;) {
                                if (__builtin_expect(!!(v103 > -1), 1)) {
                                    v104 = *(uint64_u *)v98;
                                    v105 = v103 == v104;
                                    *(uint64_u *)v98 = v105 ? v103 + 4294967296 : v104;
                                    v103 = v105 ? v103 : v104;
                                    if (*(uint64_u *)local_c0 == (uint64_t)v103) goto break_b130;
                                    break;
                                }
                                v106 = sub_1400062d0(v98, 1, local_c0);
                                v20 = *(ptr_u *)&local_c0[8];
                                if ((uint8_t)v106 != 0) goto break_b130;
                                v103 = *(uint64_u *)local_c0;
                            }
                        }
                    }
                break_b130:
                    if (!v102) break;
                }
            }
        }
        v107 = v29->f0x215_8;
        v108 = v29->f0x214_8;
        v109 = (uint64_t)v107 - 1;
        v110 = ((uint32_t)v107 << 8) | v108;
        v111 = v29->f0x214_16;
        v112 = (uint16_t)v110 == v111;
        v29->f0x214_16 = v112 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v109 == 0) | v108) | ((uint32_t)(uint8_t)v109 << 8)) : v111;
        if (v112) {
            v113 = v109;
        } else {
            v114 = v112 ? (uint64_t)v110 : ((uint64_t)v110 & 0xffffffffffff0000) | v111;
            for (;;) {
                v115 = (uint8_t)(v114 >> 8) - 1;
                v116 = v29->f0x214_16;
                v117 = (uint16_t)v114 == v116;
                v29->f0x214_16 = v117 ? (uint16_t)(((uint8_t)(v114 >> 8) == 1 ? 255 : (uint32_t)v114 & 0xff) | ((uint32_t)v115 << 8)) : v116;
                if ((uint16_t)v114 != v116) {
                    v114 = v117 ? v114 : (v114 & 0xffffffffffff0000) | v116;
                } else {
                    v113 = v115;
                    break;
                }
            }
        }
        if (v113 == 0) {
            v118 = *(uint16_u *)&g_14a9b3dac;
            v119 = *(uint16_u *)&g_14a9b3dae;
            v120 = *(uint32_u *)&g_14a9b3da8;
            do {
                v121 = v118;
                *(uint16_u *)(g_14a9b3d20 + (v85 << 1)) = v118;
                v122 = (uint32_t)v120;
                v123 = (v121 << 32) | ((uint64_t)v119 << 48) | v122;
                v124 = *(uint64_u *)&g_14a9b3da8;
                v125 = v123 == v124;
                *(uint64_u *)&g_14a9b3da8 = v125 ? (v121 << 48) | (v85 << 32) | v122 : v124;
                v120 = v125 ? v123 : v124;
                v118 = v120 >> 32;
                v119 = v120 >> 48;
            } while (v123 != v124);
        }
    }
    v27 = *(uint64_u *)*(uint64_u *)&local_c0[16];
    *(uint64_u *)v20 = v27;
    return 1;
L_b87:
    v126 = v29->f0x214_16;
    v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v126 >> 6) << 3) + 5016;
    *(uint64_u *)v127 = *(uint64_u *)v127 & rol64(0xfffffffffffffffe, v126 & 0x3f);
    v128 = (uint8_t)v29->f0x214_16;
    v129 = v128 * 24;
    v130 = v129 + (uint64_t)g_14a9b3708;
    v131 = *(uint32_u *)v130 - 1;
    *(uint32_u *)v130 = v131;
    if (__builtin_expect(!!((uint8_t)v131 == 0), 0)) {
        if ((v131 & 0xff0000) == 0) {
            if ((v131 & 0xff00) != 0) {
                v132 = *(uint32_u *)v130;
                for (;;) {
                    v133 = *(uint32_u *)v130;
                    v134 = v132 == v133;
                    *(uint32_u *)v130 = v134 ? v132 & 0xffff00ff : v133;
                    v135 = v134 ? (uint64_t)v132 : (uint64_t)v133;
                    if (v132 != v133) {
                        v132 = v135;
                    } else {
                        break;
                    }
                }
                v136 = (v135 >> 8) & 0xff;
                if (v136 != 0) {
                    v137 = ((char *)((void *)g_14a9b3710)) + v129;
                    v138 = *(uint64_u *)v137;
                    *(uint64_u *)local_c0 = v138;
                    for (;;) {
                        if (v138 < 0) {
                            if ((uint8_t)sub_1400062d0(v137, v136, local_c0) != 0) break;
                            v138 = *(uint64_u *)local_c0;
                        } else {
                            v139 = *(uint64_u *)v137;
                            v140 = v138 == v139;
                            *(uint64_u *)v137 = v140 ? v138 + ((uint64_t)v136 << 32) : (uint64_t)v139;
                            v138 = v140 ? v138 : v139;
                            if (*(uint64_u *)local_c0 == (uint64_t)v138) break;
                            *(uint64_u *)local_c0 = v138;
                        }
                    }
                }
            }
        } else {
            v141 = ((char *)((void *)g_14a9b3718)) + v129;
            v142 = v131;
            for (;;) {
                if (((uint32_t)v142 & 0xff0000) == 0) break;
                v143 = *(uint32_u *)v130;
                v144 = (uint32_t)v142 == v143;
                *(uint32_u *)v130 = v144 ? (uint32_t)(v142 - 0x10000) : v143;
                v145 = (uint32_t)v142 != v143;
                if (v145) {
                    v142 = v144 ? (uint64_t)(uint32_t)v142 : (uint64_t)v143;
                } else {
                    v146 = *(uint64_u *)v141;
                    for (;;) {
                        *(uint64_u *)local_c0 = v146;
                        for (;;) {
                            if (v146 > -1) {
                                v147 = *(uint64_u *)v141;
                                v148 = v146 == v147;
                                *(uint64_u *)v141 = v148 ? v146 + 4294967296 : v147;
                                v146 = v148 ? v146 : v147;
                                if (*(uint64_u *)local_c0 == (uint64_t)v146) goto break_b116;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v141, 1, local_c0) != 0) goto break_b116;
                            v146 = *(uint64_u *)local_c0;
                        }
                    }
                }
            break_b116:
                if (!v145) break;
            }
        }
    }
    v149 = v29->f0x215_8;
    v150 = v29->f0x214_8;
    v151 = (uint64_t)v149 - 1;
    v152 = ((uint32_t)v149 << 8) | v150;
    v153 = v29->f0x214_16;
    v154 = (uint16_t)v152 == v153;
    v29->f0x214_16 = v154 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v151 == 0) | v150) | ((uint32_t)(uint8_t)v151 << 8)) : v153;
    if (v154) {
        v155 = v151;
    } else {
        v156 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
        for (;;) {
            v157 = (uint8_t)(v156 >> 8) - 1;
            v158 = v29->f0x214_16;
            v159 = (uint16_t)v156 == v158;
            v29->f0x214_16 = v159 ? (uint16_t)(((uint8_t)(v156 >> 8) == 1 ? 255 : (uint32_t)v156 & 0xff) | ((uint32_t)v157 << 8)) : v158;
            if ((uint16_t)v156 != v158) {
                v156 = v159 ? v156 : (v156 & 0xffffffffffff0000) | v158;
            } else {
                v155 = v157;
                break;
            }
        }
    }
    if (v155 != 0) {
        return 0;
    }
    v160 = *(uint16_u *)&g_14a9b3dac;
    v161 = *(uint16_u *)&g_14a9b3dae;
    v162 = *(uint32_u *)&g_14a9b3da8;
    do {
        v163 = v160;
        *(uint16_u *)(g_14a9b3d20 + (v128 << 1)) = v160;
        v164 = (uint32_t)v162;
        v165 = (v163 << 32) | ((uint64_t)v161 << 48) | v164;
        v166 = *(uint64_u *)&g_14a9b3da8;
        v167 = v165 == v166;
        *(uint64_u *)&g_14a9b3da8 = v167 ? (v163 << 48) | (v128 << 32) | v164 : v166;
        v162 = v167 ? v165 : v166;
        v160 = v162 >> 32;
        v161 = v162 >> 48;
    } while (v165 != v166);
    return 0;
}

uint64_t sub_140aef2c0(struct s_140aef2c0_0 *a1, struct s_140aef2c0_1 *a2)
{
    uint64_t v1, v13, v14, v15, v29, v31, v32, v33;
    struct s_140aef2c0_32 *v2;
    uint32_t v3, v4, v24, v28;
    void *v5, *v10, *v25, *v26, *v30;
    uint128_t v6, v7, v11, v16;
    float v8, v9, v12;
    struct s_140aef2c0_38 *v17, *v18;
    int8_t v19;
    int32_t v20;
    int64_t v21;
    struct s_140aef2c0_39 *v22;
    struct s_140aef2c0_40 *v23;
    struct s_1402c4ea0_0 *v27;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140aef2c0_32 *)a2->f0x20_64;
    v3 = (uint32_t)*(uint8_t *)(a1->f0x20_64 + 986) & 0x1f;
    v4 = (uint32_t)v2->f0x3da_8 & 0x1f;
    v5 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1, v2)   + 16) + 32);
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 32), *(uint128_u *)(((char *)(v5)) + 48));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v6);
    v9 = v8 * as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v10 = *(ptr_u *)(*(uint64_u *)(VCALL(a2, 55)(a2, insert128(v7, as_u32(v8), 0, 32))   + 16) + 32);
    v11 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + 32), *(uint128_u *)(((char *)(v10)) + 48));
    v12 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    v13 = sub_140aef4e0(v3, v9);
    v14 = sub_140aef4e0(v4, v12);
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
        v15 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) < 3);
    } else {
        v15 = 0;
    }
    v16 = sub_1401c0030(v15);
    v17 = (struct s_140aef2c0_38 *)sub_14515d910(a1->f0x9c_32);
    if (v17 == NULL) {
        v18 = v17;
        v19 = 0;
    } else {
        v20 = v17->f0x94_32;
        v19 = 1;
        if (v20 < 1) {
            v18 = (struct s_140aef2c0_38 *)(uint64_t)(uint32_t)v20;
            if ((uint32_t)v13 == 0 || (uint32_t)v14 - 1 > (uint32_t)v13) {
                v1 = ((uint64_t)v18 & 0xffffffffffffff00) | ((v12 > as_f32((uint32_t)v16) * v9) | v19);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v21 = 0;
        v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v18 = (struct s_140aef2c0_38 *)(uint64_t)(uint32_t)v20;
        do {
            v23 = ((struct s_140aef2c0_40 *)(*(ptr_u *)(v17->f0x98_64 + (v21 << 3))));
            v24 = v23->f0x118_32;
            v25 = (void *)v22->f0x28_64;
            v26 = ((char *)(v25)) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)(v24 >> 16)) goto continue_b11;
            v27 = ((struct s_14002cd70_0 *)(*(ptr_u *)v26));
            if (v27 == NULL) goto continue_b11;
            v28 = v23->f0x298_64;
            v29 = (uint32_t)(uint16_t)v28 << 4;
            v30 = ((char *)(v25)) + v29;
            if (*(uint16_u *)(((char *)(v30)) + 8) == (uint16_t)(v28 >> 16) && *(uint64_u *)v30 != 0) {
                v31 = sub_1402c4ea0(v27);
                v32 = v31 ^ a2->f0x38_64;
                v33 = sub_1402c4ea0(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v29))));
                v19 = v19 & (((v33 ^ a2->f0x38_64) | v32) == 0);
                v18 = (struct s_140aef2c0_38 *)(uint64_t)v17->f0x94_32;
                v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b11:
            v21 = v21 + 1;
        } while (v21 < (int32_t)(uint64_t)v18);
    }
    if ((uint32_t)v13 == 0 || (uint32_t)v14 - 1 > (uint32_t)v13) {
        v1 = ((uint64_t)v18 & 0xffffffffffffff00) | ((v12 > as_f32((uint32_t)v16) * v9) | v19);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_140aef4e0(uint32_t a1, float a2)
{
    if (a1 > 29) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7:
        return 4;
    case 2: case 29:
        return 5;
    case 8: case 13:
        return 1;
    case 9:
        return (uint32_t)(4.0f > a2) << 1;
    case 10: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28:
        break;
    case 11:
        return (uint64_t)!(10.0f > a2) * 3 + 3;
    case 12:
        return (uint32_t)(a2 > 40.0f) + 5;
    default:
        __unreachable();
    }
    return 0;
}
