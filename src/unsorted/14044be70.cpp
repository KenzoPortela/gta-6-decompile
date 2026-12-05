#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044be70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/140054f30.h"
#include "unsorted/140065eb0.h"
#include "unsorted/14006d070.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401ef930.h"
#include "unsorted/14044bd70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405009f0.h"
#include "unsorted/140a8f2a0.h"
#include "unsorted/140c38830.h"
#include "unsorted/140e28840.h"
#include "unsorted/1417b1f00.h"
#include "unsorted/1425705b0.h"
#include "unsorted/1425709e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14529f970.h"
#include "unsorted/1452dfd90.h"

uint64_t class_1461fcc80__vf10(struct class_1461fcc80 *self, struct s_14044be70_1 *a2, uint128_t a3)
{
    int64_t rbx;
    int32_t v1, v20, v42, v44, v45, v51, v58, v61, v63, v64, v70, v81, v82, v91, v119;
    uint32_t v2, v3, v9, v13, v14, v15, v16, v18, v19, v22, v23, v28, v29, v30, v31, v34, v39, v40, v41,
        v43, v46, v47, v48, v55, v57, v59, v60, v62, v65, v66, v67, v68, v69, v74, v76, v77, v78, v79,
        v80, v85, v92, v94, v98, v117, v121, v123, v125, v127, v128;
    uint64_t v4, v6, v17, v21, v24, v27, v32, v33, v35, v36, v38, v49, v52, v53, v54, v56, v71, v72, v73,
        v75, v84, v86, v90, v93, v95, v96, v105, v106, v111, v112, v113, v115, v116, v118, v130;
    struct s_14044be70_1 *v5;
    uint8_t v7, v8, v10, v11, v12, v37, v50, v109, v110, v122;
    float v25;
    void *v26, *v83, *v99;
    struct s_14044be70_32 *v87, *v88, *v89;
    uint16_t v97;
    struct s_14044be70_33 *v100;
    struct s_14044be70_34 *v101, *v102;
    struct s_1452dfd90_0 *v103;
    int64_t v104;
    struct s_14044be70_35 *v107;
    struct s_1452dfd90_0 *v108;
    struct s_14044be70_37 *v114;
    struct s_14044be70_36 *v120;
    struct s_14044be70_38 *v124;
    struct s_14044be70_39 *v126;
    struct s_14044be70_41 *v129;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[4];
    uint8_t local_64[12];

    v1 = self->f0x18_32;
    v2 = v1 - 1;
    self->f0x18_32 = v2;
    if (v1 <= 1) {
        return 0;
    }
    v3 = a2->f0xc0_32;
    if (!((v3 >> 13) & 1)) {
        if ((v3 >> 17) & 1) {
            v4 = self->vt->vf11(self, a2, a3);
            if ((uint32_t)v4 != 0) {
                return v4;
            }
            v5 = (struct s_14044be70_1 *)__clobbered_rdx;
            v6 = __clobbered_rcx;
        } else {
            v7 = self->f0xc8_8;
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v7;
            if ((v7 & 4) == 0) {
                v5 = a2;
            } else {
                v8 = v7 & 0xfb;
                self->f0xc8_8 = v8;
                if ((v7 & 2) != 0 || (a2->f0xc1_8 & 8) == 0) {
                    v5 = a2;
                } else {
                    self->f0xc8_8 = v8 | 2;
                    v5 = a2;
                }
            }
        }
        v9 = a2->f0xc0_32;
        if ((v9 >> 8) & 1) {
            a2->f0xc0_32 = v9 & 0xfffffeff;
            if (((uint8_t)v9 & 2) != 0) {
                return 1;
            }
            v10 = self->f0xc8_8;
            if ((((uint8_t)v9 | (v10 >> 3)) & 1) != 0) {
                return 0;
            }
            if ((uint8_t)sub_140065eb0(a2->f0xc4_32) != 0) {
                return 0;
            }
            self->f0xc8_8 = v10 & 0xf5;
            return 0;
        }
        if ((v9 & 0xe00) == 0) {
            a2->f0xd8_f32 = as_f32((uint32_t)a3) + a2->f0xd8_f32;
            v11 = v9;
        } else {
            if (!((v9 >> 11) & 1)) {
                local_70 = v9;
                *(uint32_u *)local_88 = 0;
                *(uint32_u *)local_84 = 0;
                v12 = 1;
                goto L_b41;
            }
            v13 = v9 & 0xfffff6ff;
            a2->f0xc0_32 = v13;
            v11 = v13;
        }
        if ((v11 & 0x40) == 0) {
            v14 = a2->f0xc4_32;
            if (!((v14 >> 10) & 1)) {
                a2->f0xc4_32 = v14 & 0xfffffbdf;
                v15 = (uint32_t)VCALL(a2, 28)(a2);
                if (v15 == 2) {
                    sub_140c38cb0(self, a2);
                    return 2;
                }
                if ((uint8_t)sub_1425705b0(a2->f0xc4_32) == 0) {
                    self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                }
                v16 = v15 | 2;
                if (v16 == 3) {
                    if ((a2->f0xc0_8 & 1) == 0) {
                        v17 = v16;
                    } else {
                        v17 = sub_1401ef930(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                    }
                    if (v15 != 3) {
                        *(uint32_u *)local_88 = 0;
                        v18 = (v17 & 0xffffffffffffff00) | 1;
                        v12 = 0;
                    } else {
                        self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                        v18 = (v17 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)local_88 = v18;
                        v12 = 0;
                    }
                    *(uint32_u *)local_84 = v18;
                    rbx = v15;
                    v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    goto L_b35;
                }
                rbx = v15;
                v5 = (struct s_14044be70_1 *)__clobbered_rdx;
            }
        }
        *(uint32_u *)local_88 = 0;
        *(uint32_u *)local_84 = 0;
        v12 = 1;
    L_b35:
        v19 = a2->f0xc4_32;
        if ((v19 >> 18) & 1) {
            v20 = a2->f0x68_32;
            a2->f0xc4_32 = v19 & 0xfffbfffe;
            if (v20 > 8) {
                v6 = (uint32_t)v20;
                goto L_b40;
            }
            v21 = (uint32_t)v20;
        } else {
            a2->f0xc4_32 = v19 & 0xfffbfffe;
            v21 = 0;
        }
        v22 = v21 * 3 + 1;
        v23 = (uint32_t)v21 - 9;
        do {
            v5 = (struct s_14044be70_1 *)(uint64_t)(v22 + 3);
            v6 = v22 >> 4;
            v24 = (uint64_t)a2 + (v6 << 1) + 202;
            *(uint16_u *)v24 = *(uint16_u *)v24 & (uint16_t)rol32(0xfffffffe, (uint8_t)v22 & 0xf);
            v22 = (uint32_t)(uint64_t)v5;
            v23 = v23 + 1;
        } while (v23 != 0);
    L_b40:
        v25 = as_f32((uint32_t)a3) + a2->f0xd4_f32;
        local_70 = v9;
        a2->f0xd4_f32 = v25;
    L_b41:
        v26 = ((char *)((void *)a2)) + 32;
        local_78 = (uint64_t)a2;
        *(uint32_u *)local_80 = (v6 & 0xffffffffffffff00) | 1;
        v27 = 0;
        for (;;) {
            if ((v12 & 1) != 0) {
                *(uint64_u *)&local_64[4] = v27;
                v28 = a2->f0xc4_32;
                if (((uint8_t)v28 & 2) == 0) {
                    v29 = a2->f0xc0_32;
                    if (((uint8_t)v29 & 0x10) == 0) {
                        if ((v29 >> 10) & 1) {
                            local_7c = 0;
                            a2->f0xc0_32 = v29 & 0xfffffbef;
                            v5 = (struct s_14044be70_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                            v30 = 0;
                            goto L_b75;
                        }
                        v31 = a2->f0xd0_32;
                        a2->f0xc0_32 = v29 & 0xffffe9ef;
                        a2->f0xc4_32 = v28 & 0xffffbfdc;
                        v32 = (uint32_t)((int32_t)(v31 << 7) >> 25);
                        v33 = VCALL(a2, 26)(a2, v32, 1);
                        v34 = a2->f0xc4_32;
                        v35 = (uint32_t)v33;
                        v36 = sub_1425705b0(v34);
                        v37 = *(uint32_u *)local_80;
                        a2->f0xca_32 = a2->f0xca_32 & 0xfedb6db6;
                        *(uint32_u *)local_80 = (uint8_t)v36 == 0 ? 0 : (uint32_t)v37;
                        if ((uint32_t)v33 > 3) {
                            local_7c = 0;
                            v5 = NULL;
                            v30 = 0;
                        } else {
                            v38 = *(int32_u *)(g_14674f0c0 + (v35 << 2)) + (uint64_t)g_14674f0c0;
                            switch (v35) {
                            case 0:
                                v39 = a2->f0xc0_32;
                                if (((uint8_t)v39 & 0x10) != 0) {
                                    if (((uint8_t)v34 & 1) != 0) {
                                        v40 = a2->f0xd0_32;
                                        a2->f0xd0_32 = (v40 & 0x1ffffff) | ((v40 << 7) & 0xfe000000);
                                    }
                                } else {
                                    if (((uint8_t)v34 & 1) == 0) {
                                        local_7c = 0;
                                        if (!((v34 >> 14) & 1)) {
                                            v5 = (struct s_14044be70_1 *)1;
                                            v30 = 0;
                                            break;
                                        }
                                        if ((self->f0xc8_8 & 8) == 0) {
                                            v5 = (struct s_14044be70_1 *)1;
                                            v30 = 0;
                                            break;
                                        }
                                        a2->f0xc0_32 = v39 | 0x400;
                                        return 2;
                                    }
                                    v41 = a2->f0xd0_32;
                                    a2->f0xd0_32 = (v41 & 0x1ffffff) | ((v41 << 7) & 0xfe000000);
                                }
                                sub_1401ef930(a2, v32);
                                v42 = a2->f0xb8_32;
                                if (v42 >= 1) {
                                    rbx = 1;
                                    v43 = 0;
                                    v44 = v42;
                                    do {
                                        if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)rbx >> 4) << 1) + 202) >> ((uint32_t)rbx & 0xf)) & 1)) {
                                            sub_140e2b940(a2, v43);
                                            v44 = a2->f0xb8_32;
                                        }
                                        v45 = v43 + 1;
                                        rbx = (uint32_t)rbx + 3;
                                        v43 = v45;
                                    } while ((int32_t)v43 < v44);
                                }
                                a2->f0xd4_32 = 0;
                                v46 = a2->f0xc4_32;
                                if ((self->f0xc8_8 & 8) != 0) {
                                    if ((uint8_t)sub_1404821a0((uint8_t)v46) == 0) {
                                        a2->f0xc0_32 = a2->f0xc0_32 | 0x210;
                                        return 2;
                                    }
                                }
                                a2->f0xc4_32 = v46 & 0xffffff5f;
                                v47 = (uint32_t)VCALL(a2, 26)(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25), 0);
                                if (v47 == 1 || v47 == 3) {
                                    sub_1401ef930(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                                    v48 = *(uint32_u *)local_88;
                                    *(uint32_u *)local_88 = ((uint64_t)v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (v47 == 3));
                                    v49 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                                    *(uint32_u *)local_84 = v49;
                                    v30 = 0;
                                } else {
                                    if (v47 == 2) {
                                        v50 = v46;
                                        goto L_b192;
                                    }
                                    v51 = a2->f0x68_32;
                                    v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                                    if (v51 < 1) {
                                        v49 = v51;
                                    } else {
                                        v52 = a2->f0xb8_32;
                                        v53 = 0;
                                        v54 = 1;
                                        do {
                                            if (v53 < v52 && *(uint64_u *)(((char *)((void *)a2)) + (v53 << 3) + 112) != 0) goto continue_b176;
                                            if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v54 >> 4) << 1) + 202) >> ((uint32_t)v54 & 0xf)) & 1)) {
                                                v55 = v54 + 1;
                                                v56 = (uint64_t)a2 + ((uint64_t)(v55 >> 4) << 1) + 202;
                                                *(uint16_u *)v56 = *(uint16_u *)v56 | (uint16_t)((uint32_t)1 << ((uint8_t)v55 & 0xf));
                                            }
                                        continue_b176:
                                            v53 = v53 + 1;
                                            v54 = (uint32_t)v54 + 3;
                                        } while ((uint64_t)v51 != v53);
                                        v49 = v51;
                                    }
                                }
                                a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                                a2->f0xc0_8 = a2->f0xc0_8 & 0xef;
                                local_7c = 0;
                                *(uint32_u *)local_80 = (v49 & 0xffffffffffffff00) | 1;
                                v5 = NULL;
                                break;
                            case 1: case 3:
                                v57 = *(uint32_u *)local_88;
                                v58 = a2->f0xd0_32 << 7;
                                *(uint32_u *)local_88 = ((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 | ((uint32_t)v33 == 3));
                                v59 = (sub_1401ef930(a2, (uint32_t)(v58 >> 25))   & 0xffffffffffffff00) | 1;
                                local_7c = 0;
                                *(uint32_u *)local_80 = v59;
                                *(uint32_u *)local_84 = v59;
                                v5 = NULL;
                                v30 = 0;
                                break;
                            case 2:
                                local_7c = (v38 & 0xffffffffffffff00) | 1;
                                v5 = NULL;
                                v30 = 0;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v60 = a2->f0xc4_32;
                        if (((uint8_t)v60 & 1) == 0) goto L_b75;
                        a2->f0xc4_32 = v60 & 0xfffffffe;
                        goto L_b75;
                    }
                }
                if ((local_70 & 0xe00) == 0) {
                    sub_1417b1f00(a2);
                } else {
                    v61 = a2->f0xb8_32;
                    if (v61 >= 1) {
                        rbx = 1;
                        v62 = 0;
                        v63 = v61;
                        do {
                            if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)rbx >> 4) << 1) + 202) >> ((uint32_t)rbx & 0xf)) & 1)) {
                                sub_140e2b940(a2, v62);
                                v63 = a2->f0xb8_32;
                            }
                            v64 = v62 + 1;
                            rbx = (uint32_t)rbx + 3;
                            v62 = v64;
                        } while ((int32_t)v62 < v63);
                    }
                }
                v65 = a2->f0xc4_32;
                a2->f0xc4_32 = v65 & 0xffffff5f;
                v66 = (uint32_t)VCALL(a2, 26)(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25), 0);
                if (v66 != 1) {
                    if (v66 != 3) {
                        if (v66 == 2) {
                            v50 = v65;
                            goto L_b192;
                        }
                        v67 = a2->f0xc0_32;
                        if (!((v67 >> 9) & 1)) {
                            v68 = v67;
                            v69 = a2->f0xc4_32;
                            v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                            goto L_b74;
                        }
                        v70 = a2->f0x68_32;
                        if (v70 >= 1) {
                            v71 = a2->f0xb8_32;
                            v72 = 0;
                            v73 = 1;
                            do {
                                if (v72 < v71 && *(uint64_u *)(((char *)((void *)a2)) + (v72 << 3) + 112) != 0) goto continue_b71;
                                if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v73 >> 4) << 1) + 202) >> ((uint32_t)v73 & 0xf)) & 1)) {
                                    v74 = v73 + 1;
                                    v75 = (uint64_t)a2 + ((uint64_t)(v74 >> 4) << 1) + 202;
                                    *(uint16_u *)v75 = *(uint16_u *)v75 | (uint16_t)((uint32_t)1 << ((uint8_t)v74 & 0xf));
                                    rbx = 1;
                                }
                            continue_b71:
                                v72 = v72 + 1;
                                v73 = (uint32_t)v73 + 3;
                            } while ((uint64_t)v70 != v72);
                        }
                        v76 = a2->f0xc4_32;
                        v77 = v67;
                        v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                        v68 = v77 & 0xfffffdff;
                        v69 = v76 & 0xfffffffe;
                        goto L_b74;
                    }
                }
                sub_1401ef930(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                v78 = *(uint32_u *)local_88;
                v69 = a2->f0xc4_32;
                *(uint32_u *)local_84 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_88 = ((uint64_t)v78 & 0xffffffffffffff00) | ((uint8_t)v78 | (v66 == 3));
                v79 = a2->f0xc0_32;
                if ((v79 >> 9) & 1) {
                    v80 = v79;
                    v30 = 0;
                    v68 = v80 & 0xfffffdff;
                    v69 = v69 & 0xfffffffe;
                } else {
                    v68 = v79;
                    v30 = 0;
                }
            L_b74:
                a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                local_7c = 0;
                a2->f0xc4_32 = v69 & 0xfffffffd;
                a2->f0xc0_32 = (v68 & 0xffffffea) + 1;
                v5 = NULL;
            L_b75:
                v81 = a2->f0xb8_32;
                *(uint32_u *)local_68 = (uint32_t)(uint64_t)v5;
                local_6c = v30;
                if (v81 < 1) {
                    v82 = v81;
                } else {
                    v83 = v26;
                    v84 = 0;
                    v85 = 2;
                    v82 = v81;
                    do {
                        if (*(uint64_u *)(((char *)(v83)) + 80) == 0) goto continue_b90;
                        v86 = a2->f0x68_32;
                        if (v84 < v86) {
                            v87 = ((struct s_14044be70_32 *)(*(ptr_u *)v83));
                            if (v87 != NULL && (a2->f0xc0_8 & 2) == 0 && (v87->f0xc0_8 & 4) == 0) {
                                VCALL(a2, 40)(a2, (uint32_t)v84);
                                v86 = a2->f0x68_32;
                            }
                        }
                        if (v86 <= v84) {
                            v88 = NULL;
                        } else {
                            v88 = ((struct s_14044be70_32 *)(*(ptr_u *)v83));
                            if (v88 != NULL) {
                                v88->f0x18_64 = 0;
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v89 = ((struct s_14044be70_32 *)(*(ptr_u *)v83));
                                if (v89 != NULL) {
                                    sub_1452dfd90(((struct s_1400016d0_33 *)(v89)), v83);
                                }
                                *(uint64_u *)v83 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                            }
                        }
                        sub_14529f970(self, ((struct s_1401774e0_36 *)(v88)));
                        v90 = (uint64_t)a2 + ((uint64_t)(v85 >> 4) << 1) + 202;
                        *(uint16_u *)v90 = *(uint16_u *)v90 & (uint16_t)rol32(0xfffffffe, (uint8_t)v85 & 0xf);
                        v82 = a2->f0xb8_32;
                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    continue_b90:
                        v84 = v84 + 1;
                        v83 = ((char *)(v83)) + 8;
                        v85 = v85 + 3;
                    } while ((int64_t)v84 < v82);
                }
                v91 = a2->f0x68_32;
                if (v91 >= 1) {
                    v92 = 2;
                    v93 = 0;
                    v94 = v91;
                    v95 = 0;
                    do {
                        v96 = (uint64_t)(v92 >> 4) << 1;
                        v97 = *(uint16_u *)(((char *)((void *)a2)) + v96 + 202);
                        if (!(((uint32_t)v97 >> (v92 & 0xf)) & 1)) {
                            v98 = v97;
                            goto continue_b106;
                        }
                        v99 = ((char *)(v26)) + (v93 << 3);
                        v100 = ((struct s_14044be70_33 *)(*(ptr_u *)v99));
                        if (v100 != NULL && (v100->f0xc0_8 & 4) == 0) {
                            if ((uint8_t)VCALL(v100, 6)(v100, 0, 0, local_64)   == 0) {
                                VCALL(v100, 6)(v100, 1, 0, local_64);
                            }
                            v94 = a2->f0x68_32;
                        }
                        if (v93 >= v94) {
                            v101 = NULL;
                            sub_14529f970(self, ((struct s_1401774e0_36 *)(v101)));
                            v98 = *(uint16_u *)(((char *)((void *)a2)) + v96 + 202);
                            v94 = a2->f0x68_32;
                        } else {
                            v102 = ((struct s_140014c60_34 *)(*(ptr_u *)v99));
                            if (v102 != NULL) {
                                v102->f0x18_64 = 0;
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v103 = ((struct s_1400016d0_33 *)(*(ptr_u *)v99));
                                if (v103 != NULL) {
                                    sub_1452dfd90(v103, ((char *)(v26)) + v95);
                                }
                                *(uint64_u *)v99 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                a2 = (struct s_14044be70_1 *)local_78;
                            }
                            sub_14529f970(self, ((struct s_1401774e0_36 *)(v102)));
                            v98 = *(uint16_u *)(((char *)((void *)a2)) + v96 + 202);
                            v94 = a2->f0x68_32;
                        }
                    continue_b106:
                        v93 = v93 + 1;
                        v5 = (struct s_14044be70_1 *)(uint64_t)(int32_t)v94;
                        *(uint16_u *)(((char *)((void *)a2)) + v96 + 202) = ~((uint32_t)1 << ((uint8_t)v92 & 0xf)) & v98;
                        v92 = v92 + 3;
                        v95 = v95 + 8;
                    } while ((int64_t)v93 < (int64_t)v5);
                    v82 = a2->f0xb8_32;
                }
                if (v82 < 1) {
                    rbx = 0;
                } else {
                    v104 = 0;
                    v105 = 112;
                    rbx = 0;
                    do {
                        v106 = (uint64_t)a2 + (v104 << 3) + 112;
                        v107 = ((struct s_14044be70_35 *)(*(ptr_u *)v106));
                        if (v107 == NULL) goto continue_b114;
                        v107->f0x18_64 = 0;
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                        v108 = ((struct s_1400016d0_33 *)(*(ptr_u *)v106));
                        if (v108 != NULL) {
                            sub_1452dfd90(v108, ((char *)((void *)a2)) + v105);
                        }
                        *(uint64_u *)v106 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                        ((struct class_1461fcc80 *)(self))->sub_1405009f0(a2, ((struct s_140481920_32 *)(v107)), (uint32_t)v104);
                        rbx = ((uint64_t)rbx & 0xffffffffffffff00) | ((uint8_t)rbx | ((uint8_t)sub_140065eb0(v107->f0xc4_32) ^ 1));
                        v82 = a2->f0xb8_32;
                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    continue_b114:
                        v104 = v104 + 1;
                        v105 = v105 + 8;
                    } while (v104 < v82);
                }
                a2->f0xca_32 = a2->f0xca_32 & 0xfedb6db6;
                if ((self->f0xc8_8 & 8) == 0 || ((uint8_t)rbx & 1) == 0) {
                    if (*(uint8_t *)local_68 == 0) {
                        v109 = local_7c;
                        v110 = 0;
                        v12 = local_6c;
                    } else {
                        v12 = local_6c;
                        if ((int32_t)a2->f0x68_32 < 1) {
                            v110 = 0;
                        } else {
                            rbx = 0;
                            v111 = 0;
                            do {
                                v5 = ((struct s_1401774e0_36 *)(*(ptr_u *)(((char *)(v26)) + (rbx << 3))));
                                if (v5 == NULL) goto continue_b127;
                                v112 = self->vt->vf10(self, v5, a3);
                                if ((uint32_t)v112 != 1) {
                                    if ((uint32_t)v112 != 2) {
                                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                                        goto continue_b127;
                                    }
                                    v110 = 1;
                                    if (rbx == 0) {
                                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                                        goto L_b129;
                                    }
                                    v113 = 0;
                                    v5 = (struct s_14044be70_1 *)2;
                                    do {
                                        v114 = ((struct s_140054f30_32 *)(*(ptr_u *)(((char *)(v26)) + (v113 << 3))));
                                        if (v114 != NULL) {
                                            v115 = (uint64_t)a2 + ((uint64_t)((uint32_t)(uint64_t)v5 >> 4) << 1) + 202;
                                            *(uint16_u *)v115 = *(uint16_u *)v115 & (uint16_t)rol32(0xfffffffe, (uint8_t)(uint64_t)v5 & 0xf);
                                            v114->f0xc1_8 = v114->f0xc1_8 | 1;
                                        }
                                        v113 = v113 + 1;
                                        v5 = (struct s_14044be70_1 *)(uint64_t)((uint32_t)(uint64_t)v5 + 3);
                                    } while ((uint64_t)rbx != v113);
                                    goto L_b129;
                                }
                                v116 = (uint64_t)a2 + ((uint64_t)((uint32_t)v111 >> 4) << 1) + 202;
                                *(uint16_u *)v116 = *(uint16_u *)v116 | (uint16_t)((uint32_t)1 << ((uint8_t)v111 & 0xf));
                                v117 = v111 + 2;
                                v118 = (uint64_t)a2 + ((uint64_t)(v117 >> 4) << 1) + 202;
                                *(uint16_u *)v118 = *(uint16_u *)v118 | (uint16_t)((uint32_t)1 << ((uint8_t)v117 & 0xf));
                                v12 = 1;
                                v5 = (struct s_14044be70_1 *)1;
                            continue_b127:
                                rbx = rbx + 1;
                                v111 = v111 + 3;
                            } while (rbx < (int32_t)a2->f0x68_32);
                            v110 = 0;
                        }
                    L_b129:
                        a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                        v109 = local_7c;
                        if ((v12 & 1) != 0 && v110 == 0) {
                            v119 = a2->f0x68_32;
                            if (v119 >= 1) {
                                v5 = NULL;
                                do {
                                    v120 = ((struct s_140054f30_32 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)v5 << 3))));
                                    if (v120 != NULL) {
                                        v120->f0xc1_8 = v120->f0xc1_8 | 1;
                                    }
                                    v5 = ((struct s_1401774e0_36 *)(((char *)((void *)v5)) + 1));
                                } while ((uint64_t)v119 != (uint64_t)v5);
                            }
                        }
                    }
                    if (v109 != 0) {
                        a2->f0xc1_8 = a2->f0xc1_8 | 2;
                        break;
                    }
                    v121 = *(uint64_u *)&local_64[4];
                    if (v110 == 0) goto continue_14044c76d;
                }
                a2->f0xc1_8 = a2->f0xc1_8 | 4;
                break;
            }
        L_b184:
            if ((*(uint8_t *)local_80 & 1) == 0) {
                self->f0xc8_8 = self->f0xc8_8 & 0xfd;
            }
            if ((int8_t)a2->f0xc0_8 < 0) {
                v122 = *(uint8_t *)local_88 & 1;
            } else {
                v123 = a2->f0xc4_32;
                if ((v123 >> 10) & 1) {
                    v122 = *(uint8_t *)local_88 & 1;
                } else {
                    if ((*(uint8_t *)local_84 & 1) == 0) {
                        v124 = (struct s_14044be70_38 *)local_78;
                        v124->f0xc4_32 = v123 & 0xffffbbdf;
                        v125 = (uint32_t)VCALL(v124, 29)(v124);
                        if ((v125 | 2) == 3) {
                            v126 = (struct s_14044be70_39 *)local_78;
                            sub_1401ef930(v126, (uint32_t)((int32_t)(v126->f0xd0_32 << 7) >> 25));
                            v127 = *(uint32_u *)local_88;
                            *(uint32_u *)local_88 = ((uint64_t)v127 & 0xffffffffffffff00) | ((uint8_t)v127 | (v125 == 3));
                            *(uint32_u *)local_84 = ((uint64_t)v127 & 0xffffffffffffff00) | 1;
                        }
                        v128 = *(uint32_u *)(local_78 + 196);
                        if ((v128 >> 14) & 1) {
                            v129 = (struct s_14044be70_41 *)local_78;
                            self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                            v130 = v129->f0xc4_32;
                        } else {
                            v130 = v128;
                        }
                        if ((uint8_t)sub_1425705b0(v130) == 0) {
                            self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                            v122 = *(uint8_t *)local_88 & 1;
                            a2 = (struct s_14044be70_1 *)local_78;
                            goto L_b210;
                        }
                    }
                    a2 = (struct s_14044be70_1 *)local_78;
                    v122 = *(uint8_t *)local_88 & 1;
                }
            }
        L_b210:
            if (v122 != 0) {
                if ((self->f0xc9_8 & 8) != 0 && (*(uint8_t *)&g_149975a38 & 1) != 0) {
                    a2->f0xc1_8 = a2->f0xc1_8 | 0x20;
                    return 2;
                }
            }
            if ((*(uint8_t *)local_84 & 1) != 0 || (a2->f0xc0_8 & 2) != 0) {
                sub_140a8f2a0(a2);
                return 1;
            }
            return 0;
        continue_14044c76d:
            if (v121 == 37) {
                self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                goto L_b184;
            }
            v27 = v121 + 1;
        }
        if ((*(uint8_t *)local_80 & 1) != 0) {
            return 2;
        }
        self->f0xc8_8 = self->f0xc8_8 & 0xfd;
        return 2;
    }
    a2->f0xc0_32 = v3 & 0xffffdfff;
    sub_140a8f2a0(a2);
    return 1;
L_b192:
    if ((uint8_t)sub_1404821a0(v50) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 0x80;
    }
    ((struct class_1461fcc80 *)(self))->sub_1425709e0(a2);
    return 2;
}
