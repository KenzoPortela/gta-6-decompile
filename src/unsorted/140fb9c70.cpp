#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb9c70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140005970.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14013d990.h"
#include "unsorted/14014ca20.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140216e60.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140421850.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140885a80.h"
#include "unsorted/14089e410.h"
#include "unsorted/140954480.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140e18c40.h"
#include "unsorted/140fbb4e0.h"
#include "unsorted/142533d00.h"
#include "unsorted/143076740.h"
#include "unsorted/14308a890.h"
#include "unsorted/144224b00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e71260.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144edd090.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f3f430.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f972e0.h"
#include "unsorted/14501bb00.h"
#include "unsorted/145047900.h"
#include "unsorted/145050850.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450975b0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451ac320.h"
#include "unsorted/14520b510.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/145334830.h"
#include "unsorted/1454e0620.h"

void class_1465b7dc0::vf5()
{
    uint64_t r15;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140fb9c70_32 *v1;
    uint64_t v2, v5, v14, v17, v19, v24, v28, v51, v53, v63, v66, v81, v90, v92, v95, v96, v99, v111,
        v112;
    uint8_t v3, v4, v6, v7, v8, v10, v13, v15, v16, v18, v21, v22, v23, v25, v26, v27, v29, v30, v32,
        v33, v34, v35, v37, v38, v46, v54, v57, v59, v60, v62, v64, v65, v67, v68, v70, v71, v74, v75,
        v76, v77, v80, v82, v86, v94, v97, v98, v100, v101, v102, v103, v104, v105, v107, v108, v110,
        v113, v114, v115, v116, v118;
    void *v9, *v11, *v42, *v69, *v109, *v117;
    struct s_140fb9c70_33 *v12;
    uint32_t v20, v31, v40, v49, v52, v58, v72, v73, v83, v84, v85, v88, v106;
    bool v36, v56;
    struct s_140fb9c70_35 *v39;
    struct s_140fb9c70_36 *v41;
    struct s_140fb9c70_37 *v43;
    struct s_140fb9c70_38 *v44;
    struct s_140fb9c70_42 *v45;
    struct s_140fb9c70_43 *v47;
    struct s_145334830_0 *v48;
    struct s_140fb9c70_45 *v50;
    int8_t v55, v61;
    struct s_140fb9c70_54 *v78;
    struct s_140fb9c70_55 *v79;
    struct s_140fb9c70_46 *v87;
    struct s_140fb9c70_39 *v89;
    struct s_140fb9c70_40 *v91;
    struct s_140fb9c70_41 *v93;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[36];
    uint8_t local_70[24];

    sub_144ec8b40();
    v1 = (struct s_140fb9c70_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2) != 0) {
        return;
    }
    if ((uint8_t)sub_140885d90() != 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    v3 = this->f0x154_8;
    v4 = this->f0x155_8;
    v5 = (r15 & 0xffffffffffffff00) | v4;
    v6 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v3) << 1) & 8;
    v7 = (v3 & 0xf7) | v6;
    this->f0x154_8 = v7;
    if (__builtin_expect(!!(this->f0x10_64 == 0), 1)) {
        v8 = 0;
    } else {
        v9 = (void *)this->f0x18_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint8_t *)v9 << 2;
        }
    }
    this->f0x154_8 = (v7 & 0xfb) | v8;
    if (this->f0x20_64 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)this->f0x28_64;
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint8_t *)v11 << 6;
        }
    }
    this->f0x158_8 = (this->f0x158_8 & 0xbf) | v10;
    if (v8 != 0) {
        if (v6 == 0) {
            this->f0x120_32 = v2;
        }
        this->f0x124_32 = v2;
    }
    this->sub_140fba720();
    v12 = (struct s_140fb9c70_33 *)sub_145047900();
    v13 = this->f0x155_8;
    v14 = (rbx & 0xffffffffffffff00) | v13;
    v15 = this->f0x154_8;
    v16 = this->f0x158_8;
    v17 = (rdi & 0xffffffffffffff00) | v16;
    local_b5 = v15;
    v18 = (v13 & 0xf9) | ((uint8_t)(v14 << 2) & 4);
    v19 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v18;
    v20 = v17 << 1;
    v21 = (uint8_t)v20 & 0x20;
    v22 = ((v15 >> 6) & 2) | v18;
    v23 = (v16 & 0xdf) | v21;
    this->f0x155_8 = v22;
    this->f0x158_8 = v23;
    if (v12->f0xd8_8 != 1) {
        v24 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
    } else {
        v24 = *(uint64_u *)(((char *)(sub_145073c10())) + 2320);
        if (v24 == 0) {
            v25 = v22;
            v26 = v23;
        } else {
            if ((uint8_t)VCALL(v24, 1)(v24, 0x1f13c983)   != 0) {
                v24 = __clobbered_rcx;
                v19 = __clobbered_rdx;
                goto L_b12;
            }
            v25 = this->f0x155_8;
            v26 = this->f0x158_8;
            v24 = __clobbered_rcx;
            v19 = __clobbered_rdx;
        }
        this->f0x155_8 = (v25 & 0xfd) | (v13 & 4) | ((v25 | v13) & 2);
        this->f0x158_8 = (v16 & 0x20) | v26;
    }
L_b12:
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v27 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v27 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
        v27 = 0;
    } else {
        v28 = sub_140fba6d0();
        v27 = (uint8_t)v28 ^ 1;
    }
    v29 = this->f0x155_8;
    v30 = this->f0x156_8;
    v31 = ((v24 & 0xffffffffffffff00) | v29) << 3;
    v32 = ((uint8_t)v31 & 0xc0) | (v29 & 0x3f);
    this->f0x155_8 = v32 & 0xe7;
    this->f0x156_8 = (v30 & 0xfc) | ((uint8_t)(((v19 & 0xffffffffffffff00) | v30) << 1) & 2);
    v33 = this->f0x157_8;
    v34 = this->f0x158_8;
    v35 = v34 & 0xfa;
    this->f0x158_8 = v35;
    this->f0x110_32 = 0;
    v36 = v27 == 0;
    if (v36) {
        v37 = v35;
    } else {
        this->f0x154_8 = this->f0x154_8 & 0x7f;
        v38 = v34 & 0xea;
        this->f0x155_8 = v32 & 0xe6;
        this->f0x158_8 = v38;
        v37 = v38;
    }
    this->f0x157_8 = (v33 & 0xc1) | ((v33 >> 1) & 0x10);
    v39 = (struct s_140fb9c70_35 *)sub_14520d610();
    if (__builtin_expect(!!(v39 != NULL), 1)) {
        v40 = v39->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v40) != 0) {
            v41 = (struct s_140fb9c70_36 *)sub_144f3a1d0(v40);
            if (__builtin_expect(!!(v41 == NULL), 1)) {
                this->f0xe8_64 = 0;
                this->f0x158_8 = v37 & 0x7a;
            } else {
                local_b4 = v2;
                v42 = ((char *)((void *)v41)) + 5136;
                v43 = (struct s_140fb9c70_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v42)), 0);
                v44 = (struct s_140fb9c70_38 *)sub_140fba6c0(v42, 0);
                this->f0x157_8 = (this->f0x157_8 & 0xfd) | (((v44->f0x8_64 != 0) & (v44->f0x0_64 != 0)) << 1);
                if (!(v43 != NULL)) {
                    this->f0xe8_64 = 0;
                    this->f0x158_8 = this->f0x158_8 & 0x7f;
                } else {
                    v45 = (struct s_140fb9c70_42 *)v43->f0x28_64;
                    *(ptr_u *)&local_a8[8] = v43;
                    local_b6 = v4;
                    if (v45 == NULL) {
                        v46 = 0;
                    } else {
                        v47 = (struct s_140fb9c70_43 *)v45->f0x28_64;
                        if (__builtin_expect(!!(v47 == NULL), 1)) {
                            v46 = 0;
                        } else {
                            v46 = (*(uint8_t *)(v47->f0x10_64 + 862) & 8) >> 3;
                        }
                    }
                    this->sub_140fbaee0(v39, v41, v45);
                    local_b0 = (uint64_t)v39;
                    *(uint8_t *)&local_a8[4] = 0;
                    *(uint32_u *)local_a8 = 0;
                    sub_140fbaa50(v39, ((struct s_140fbaa50_1 *)(local_a8)));
                    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_70)), 0xc6c638ba);
                    v48 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                    *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_98[16] = 0;
                    *(ptr_u *)local_98 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_98[32] = 0;
                    if ((uint8_t)sub_145334830(v48, ((struct s_140001550_33 *)(local_70)), ((struct s_145334830_2 *)(local_98))) != 0) {
                        v49 = *(uint32_u *)&local_98[32];
                    } else {
                        v49 = 0;
                    }
                    this->f0x110_32 = v49;
                    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_70)), 0x1fdb623f);
                    *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_98[16] = 0;
                    *(ptr_u *)local_98 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_98[32] = 0;
                    v50 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                    v51 = sub_145334830(v50, ((struct s_140001550_33 *)(local_70)), ((struct s_145334830_2 *)(local_98)));
                    if ((uint8_t)v51 == 0) {
                        v52 = 0;
                    } else {
                        v52 = *(uint32_u *)&local_98[32];
                    }
                    v5 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                    v39 = (struct s_140fb9c70_35 *)local_b0;
                    this->f0x114_32 = v52;
                    if (__builtin_expect(!!(v36), 0)) {
                        v53 = __clobbered_rdx;
                    } else {
                        v54 = *(uint8_t *)&local_a8[3];
                        v53 = (__clobbered_rdx & 0xffffffffffffff00) | v54;
                        v55 = this->f0x158_8;
                        v56 = (*(uint8_t *)local_a8 & 1) != 0;
                        v57 = (v55 & 0xef) | (uint8_t)(v56 ? (uint32_t)(uint8_t)(v54 << 4) : 0);
                        this->f0x158_8 = v57;
                        if (__builtin_expect(!!(v56 && (v54 & 1) == 0), 0)) {
                            v58 = (uint32_t)(v46 == 0) << 7;
                            v59 = this->f0x154_8 & 0x7f;
                            v60 = (uint8_t)v58 | v59;
                            v61 = v60;
                            this->f0x154_8 = v60;
                            v62 = this->f0x155_8;
                            v63 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | v62;
                            v64 = (v62 & 0xfe) | v46;
                            v65 = v64;
                            this->f0x155_8 = v64;
                            v66 = this->f0x78_64;
                            if (((v66 != 0) & (this->f0x70_64 != 0)) != 1) {
                                v67 = 0;
                            } else {
                                v67 = *(uint8_t *)v66 << 2;
                            }
                            v68 = (this->f0x157_8 & 0xfb) | v67;
                            this->f0x157_8 = v68;
                            v69 = (void *)this->f0x88_64;
                            if (__builtin_expect(!!(((v69 != NULL) & (this->f0x80_64 != 0)) != 1), 1)) {
                                v70 = 0;
                            } else {
                                v70 = *(uint8_t *)v69 << 3;
                            }
                            v71 = (v68 & 0xf7) | v70;
                            this->f0x157_8 = v71;
                            if (v55 >= 0) {
                                this->f0x150_32 = local_b4;
                            }
                            this->f0x158_8 = v57 | 0x80;
                            v72 = *(uint32_u *)(((char *)(sub_145073c10())) + 648);
                            if (v72 == 0) {
                                v73 = *(uint32_u *)(this->f0x8_64 + 140) + this->f0x150_32;
                                v74 = local_b4 <= v73;
                            } else {
                                v74 = 0;
                            }
                            if ((v62 & 2) != 0) {
                                v53 = (v66 & 0xffffffffffffff00) | v71;
                            } else {
                                v75 = v72 != 0;
                                v53 = (v66 & 0xffffffffffffff00) | v75;
                                if (((((v67 != 0) & v75) | v74) & 1) != 0) {
                                    this->f0x154_8 = v59;
                                    v61 = v59;
                                }
                            }
                            if ((v62 & 4) == 0) {
                                v76 = ((v70 != 0) & (v72 != 0)) | v74;
                                v53 = (v53 & 0xffffffffffffff00) | v76;
                                if ((v76 & 1) != 0) {
                                    v77 = v62 & 0xfa;
                                    v63 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | v77;
                                    this->f0x155_8 = v77;
                                    v65 = v63;
                                }
                            }
                            if (__builtin_expect(!!(v61 < 0), 0)) {
                                if ((v61 & 2) != 0) {
                                    v78 = (struct s_140fb9c70_54 *)sub_144da6540(*(uint32_u *)(local_b0 + 156));
                                    if (v78 != NULL) {
                                        v79 = (struct s_140fb9c70_55 *)v78->f0x10a8_64;
                                        if (v79 != NULL && v79->f0xc58_32 - 3 <= 1) {
                                            this->f0x154_8 = v61;
                                            goto L_140fba65f;
                                        }
                                    }
                                    this->f0x154_8 = v59;
                                    goto L_140fba613;
                                }
                            L_140fba65f:
                                this->f0x128_32 = local_b4;
                                this->f0x144_32 = 0;
                            }
                        L_140fba613:
                            v5 = (v63 & 0xffffffffffffff00) | local_b6;
                            v39 = (struct s_140fb9c70_35 *)local_b0;
                            v50 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            if ((v65 & 1) == 0) goto L_b52;
                            this->f0x130_32 = *(uint32_u *)&g_14abbef44;
                            goto L_b52;
                        }
                    }
                    if (__builtin_expect(!!((this->f0x155_8 & 2) != 0), 0)) {
                        v80 = this->f0x158_8;
                        v81 = this->f0x8_64 + 136;
                        if (__builtin_expect(!!(*(uint32_u *)v81 == 0), 0)) {
                            v82 = v80;
                            v50 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            v39 = (struct s_140fb9c70_35 *)local_b0;
                            v5 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                            this->f0x158_8 = v82 & 0x7f;
                        } else {
                            this->f0x158_8 = v80 & 0x7f;
                            v83 = this->f0x144_32;
                            if (v83 != 0) {
                                v84 = v83;
                            } else {
                                v85 = local_b4;
                                this->f0x144_32 = v85;
                                v84 = v85;
                            }
                            v5 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                            v39 = (struct s_140fb9c70_35 *)local_b0;
                            v50 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            if (local_b4 <= v84 + *(uint32_u *)v81) {
                                this->f0x154_8 = this->f0x154_8 | 0x80;
                            }
                        }
                    } else {
                        v86 = this->f0x158_8;
                        this->f0x158_8 = v86 & 0x7f;
                    }
                L_b52:
                    this->sub_140fba850((v53 & 0xffffffffffffff00) | (local_b5 >> 7));
                    this->sub_1454e0620(v39, *(uint8_t *)local_a8);
                    v87 = (struct s_140fb9c70_46 *)v50->f0x340_64;
                    if ((v87 == NULL || (v87->f0x34_8 & 1) == 0) && v41->f0x644_32 == 0) {
                        this->f0xe8_64 = 0;
                    }
                }
                this->sub_140fba8c0(((struct s_1400016d0_33 *)(v41->f0x1420_64)), v41->f0x14c0_32);
            }
            v88 = v39->f0x9c_32;
            v89 = (struct s_140fb9c70_39 *)sub_144d9f7c0(v88);
            if (__builtin_expect(!!(v89 == NULL), 0)) {
                v90 = v88;
            } else {
                v91 = (struct s_140fb9c70_40 *)sub_144e71260(v89->f0x1ea8_32, v89->f0x1eb0_64);
                if (__builtin_expect(!!(v91 != NULL), 0)) {
                    v92 = v91->f0x78_64;
                    if (v92 == 0 || v91->f0xe0_32 == 0x438acf8c) {
                        v90 = v88;
                    } else {
                        this->f0xe8_64 = v92;
                        v90 = v39->f0x9c_32;
                    }
                } else {
                    v90 = v88;
                }
            }
            v93 = (struct s_140fb9c70_41 *)sub_144f3e9a0((uint32_t)v90, 0, 0xffffffff);
            if (__builtin_expect(!!(v93 != NULL), 0)) {
                v94 = ((uint8_t)v5 & 0x10) >> 4;
                v95 = sub_14307a100(((struct class_1463c0040 *)(v93->f0x1e0_64)), v93->f0x3f0_64);
                this->f0x155_8 = (this->f0x155_8 & 0xf7) | ((uint8_t)v95 << 3);
                v96 = sub_14308a890(((struct class_1463c0040 *)(v93->f0x1e0_64)), v93->f0x3f0_64);
                v97 = this->f0x155_8;
                v98 = this->f0x156_8;
                v99 = (uint32_t)((v90 & 0xffffffffffffff00) | v98);
                v100 = (v97 >> 3) & v94;
                v101 = (v97 & 0xef) | ((uint8_t)v96 << 4);
                this->f0x155_8 = v101;
                v102 = (uint8_t)(v93->f0x518_64 >> 56) & 1;
                v103 = (v98 & 0xfe) | v102;
                v104 = v103;
                this->f0x156_8 = v103;
                if (((((uint8_t)v5 & 0x20) == 0) | v100) != 0) {
                    v105 = v100;
                } else {
                    v105 = *(uint8_t *)(((char *)(sub_145073c10())) + 3054);
                }
                this->f0x155_8 = (v101 & 0xdf) | (v105 << 5);
                v106 = *(uint32_u *)(((char *)(sub_145073c10())) + 648);
                v107 = *(uint8_t *)&g_14a9450ec;
                v108 = v98 & 2;
                v90 = (v90 & 0xffffffffffffff00) | v108;
                if (v108 == 0 && v102 != 0) {
                    v109 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                    if (v109 == NULL) goto L_b30;
                    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)VCALL(v109, 6)(v109, (uint32_t)((v5 & 0xffffffffffffff00) | v94));
                    v110 = this->f0x156_8;
                    v90 = (v99 & 0xffffffffffffff00) | (v110 & 2);
                    v104 = v110;
                }
                if ((uint8_t)v90 != 0 && (v104 & 1) == 0 && v106 != 0 && (this->f0x155_8 & 0x10) == 0 && v107 == 0) {
                    this->f0x140_32 = *(uint32_u *)&g_14abbef44;
                }
            } else {
                v111 = sub_144ef6280((uint32_t)v90);
                if (v111 != 0) {
                    if ((*(uint8_t *)(v111 + 115) & 1) != 0) {
                        this->f0x155_8 = this->f0x155_8 | 8;
                    } else if ((*(uint8_t *)(v111 + 255) & 1) != 0) {
                        this->f0x155_8 = this->f0x155_8 | 8;
                    }
                }
            }
        L_b30:
            v112 = sub_1451ac320(v39->f0x9c_32);
            v113 = this->f0x156_8;
            v114 = v113;
            v115 = v113 & 4;
            v116 = (v115 >> 2) | ((uint8_t)v112 ^ 1);
            if (__builtin_expect(!!(v116 == 0), 0)) {
                v112 = (uint32_t)v112;
                v117 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                if (v117 != NULL) {
                    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)VCALL(v117, 6)(v117, v116);
                    v114 = this->f0x156_8;
                }
            } else if (((v115 == 0) | (uint8_t)v112) == 0) {
                this->f0x140_32 = *(uint32_u *)&g_14abbef44;
            }
            this->f0x156_8 = (v114 & 0xfb) | ((uint8_t)v112 << 2);
        }
    }
    if ((int8_t)this->f0x154_8 < 0) {
        this->sub_144224b30();
    } else {
        v118 = this->f0x155_8;
        if ((v118 & 8) != 0) {
            this->sub_144224b30();
        } else if ((v118 & 1) != 0) {
            this->sub_144224b30();
        } else {
            this->sub_140fba6f0();
        }
    }
    this->sub_140fba7b0();
    this->sub_140fbabd0();
    return;
}

uint64_t sub_140fba6c0(void *a1, int32_t a2)
{
    return ((uint64_t)(sub_140fba6e0(a1, (uint32_t)a2)));
}

int8_t sub_140fba6d0(void)
{
    return *(uint8_t *)&g_147446279;
}

void *sub_140fba6e0(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 24 + 184;
}

int32_t class_1465b7dc0::sub_140fba6f0()
{
    this->f0x108_32 = 0;
    this->f0x100_64 = 0;
    this->f0x11c_32 = 0;
    this->f0x156_8 = this->f0x156_8 & 0xe7;
    this->f0x159_8 = this->f0x159_8 & 0xfc;
    return 0;
}

int8_t class_1465b7dc0::sub_140fba720()
{
    uint64_t rax;
    uint8_t v1, v2, v4, v6, v8, v9;
    uint32_t v3;
    void *v5, *v7;

    v1 = this->f0x154_8;
    v2 = (v1 & 0xdf) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 0x20);
    v3 = (rax & 0xffffffffffffff00) | v2;
    this->f0x154_8 = v2;
    if (this->f0x30_64 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x38_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)v5 << 4;
        }
    }
    v6 = (v2 & 0xef) | v4;
    this->f0x154_8 = v6;
    if (__builtin_expect(!!(this->f0x40_64 != 0), 0)) {
        v7 = (void *)this->f0x48_64;
        if (v7 != NULL) {
            v8 = *(uint8_t *)v7;
            if (__builtin_expect(!!((v6 & 0x30) == 32), 0)) {
                v9 = v8 << 6;
                v3 = (rax & 0xffffffffffffff00) | ((v2 & 0xaf) | v9);
                this->f0x154_8 = v3;
                return v3;
            }
            if (v8 != 0) {
                return v3;
            }
            v3 = ((uint64_t)v3 & 0xffffffffffffff00) | (v6 & 0xbf);
            this->f0x154_8 = v3;
            return v3;
        }
    }
    if ((v6 & 0x30) != 32) {
        v3 = ((uint64_t)v3 & 0xffffffffffffff00) | (v6 & 0xbf);
        this->f0x154_8 = v3;
        return v3;
    }
    v9 = 0;
    v3 = (rax & 0xffffffffffffff00) | ((v2 & 0xaf) | v9);
    this->f0x154_8 = v3;
    return v3;
}

int8_t class_1465b7dc0::sub_140fba7b0()
{
    uint8_t v1, v2, v4, v6, v7, v8, v9, v10, v11;
    void *v3, *v5;

    v1 = this->f0x156_8;
    if (this->f0x50_64 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x58_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)v3 << 5;
        }
    }
    v4 = (v1 & 0xdf) | v2;
    this->f0x156_8 = v4;
    if (__builtin_expect(!!(this->f0x60_64 != 0), 0)) {
        v5 = (void *)this->f0x68_64;
        if (v5 != NULL) {
            v6 = *(uint8_t *)v5;
            v7 = (v4 & 0xbf) | (v6 << 6);
            v8 = v7;
            this->f0x156_8 = v7;
            if ((uint8_t)((v1 & 0x40) == 0) != v6) goto L_b6;
            v9 = (v2 << 2) & ((int8_t)(v1 << 2) >> 7);
            v10 = (v8 & 0x7f) | v9;
            v2 = v9;
            this->f0x156_8 = v10;
            return v2;
        }
    }
    v11 = v4 & 0xbf;
    v8 = v11;
    this->f0x156_8 = v11;
    if ((v1 & 0x40) != 0) {
        v9 = (v2 << 2) & ((int8_t)(v1 << 2) >> 7);
        v10 = (v8 & 0x7f) | v9;
        v2 = v9;
        this->f0x156_8 = v10;
        return v2;
    }
L_b6:
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return v2;
    }
    v10 = v8 & 0x5f;
    this->f0x156_8 = v10;
    return v2;
}

uint64_t class_1465b7dc0::sub_140fba850(uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    v2 = this->f0x154_8;
    if (((v2 > -1) | (uint8_t)a2) == 0) {
        if ((uint32_t)v1 >= *(uint32_u *)(this->f0x8_64 + 132) + this->f0x12c_32) {
            return v1;
        }
        v3 = 268;
        v1 = 260;
    } else {
        if (__builtin_expect(!!((((uint8_t)a2 ^ 1) | (v2 < 0)) != 0), 1)) {
            return v1;
        }
        this->f0x12c_32 = v1;
        v3 = 260;
        v1 = 268;
    }
    *(uint32_u *)(((char *)((void *)this)) + v1) = *(uint32_u *)(((char *)((void *)this)) + v3);
    return v1;
}

void class_1465b7dc0::sub_140fba8c0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v17;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19;
    void *v7, *v11;
    uint128_t v8, v12;

    v1 = sub_144f3f430(a2, a3);
    v2 = this->f0xc0_32;
    if (v2 != 0) {
        v3 = this->f0x13c_32;
        v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)this->f0xc8_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140fba96a;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b9;
                    if (*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) >= *(uint32_u *)&g_14a95835c && v1 == this->f0xe0_64) goto break_b9;
                    v17 = sub_14519e820(v2, v7, v3);
                    if ((uint32_t)v17 == -1) goto break_b9;
                    sub_140fbb4e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)), (uint32_t)v17);
                    goto break_b9;
                continue_140fba96a:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    this->f0xe0_64 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        this->f0x138_32 = (uint32_t)VCALL(v1, 27)(v1);
        if (VCALL(v1, 25)(v1)   != 0) {
            v19 = *(uint32_u *)(VCALL(v1, 25)(v1)   + 32);
            this->f0x13c_32 = v19;
            return;
        }
    } else {
        this->f0x138_32 = 0;
    }
    v19 = 0;
    this->f0x13c_32 = v19;
    return;
}

int8_t sub_140fbaa50(struct s_140fbaa50_0 *a1, struct s_140fbaa50_1 *a2)
{
    struct s_140fbaa50_32 *v1;
    struct s_140fbaa50_33 *v2;
    uint32_t v3, v5, v6, v13;
    struct s_140fbaa50_34 *v4;
    void *v7;
    struct s_140fbaa50_35 *v8;
    struct s_140fbaa50_36 *v9;
    uint8_t v10;
    struct s_140fbaa50_37 *v11;
    struct s_140fbaa50_39 *v12;
    uint64_t v14;

    v1 = (struct s_140fbaa50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fbaa50_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140fbaa50_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    v9 = (struct s_140fbaa50_36 *)sub_145050850(v8->f0x754_32, ((void *)(v8->f0x758_64)), 0x2fd10230);
    if (v9 != NULL) {
        a2->f0x0_8 = v9->f0x31_8;
        a2->f0x1_8 = v9->f0x32_8;
        a2->f0x2_8 = v9->f0x33_8;
        a2->f0x4_8 = (uint8_t)sub_140fbb080(*(uint64_u *)(v9->f0x10_64 + 16));
        v10 = 0;
    } else {
        if ((uint8_t)sub_14014ca20(0x6fb18363, v8->f0x774_32, ((void *)(v8->f0x778_64))) == 0) {
            return 0;
        }
        v11 = (struct s_140fbaa50_37 *)sub_144da6540(a1->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_140fbaa50_39 *)v11->f0x10a8_64;
            if (v12 == NULL) {
                v10 = 0;
            } else if (v12->f0xc58_32 - 3 > 1) {
                v10 = 0;
            } else if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                v10 = 0;
            } else if ((uint8_t)sub_140e18f40(a1->f0x9c_32) != 0) {
                v10 = 0;
            } else {
                v13 = a1->f0x9c_32;
                if ((uint8_t)sub_142533d00(v13) != 0) {
                    v10 = 0;
                } else {
                    v14 = sub_144f3a020(v13, 0);
                    v10 = (uint8_t)v14 ^ 1;
                }
            }
        } else {
            v10 = 0;
        }
        a2->f0x0_8 = v10;
        a2->f0x1_16 = 0;
        a2->f0x4_8 = 0;
    }
    a2->f0x3_8 = v10;
    return 1;
}

void class_1465b7dc0::sub_140fbabd0()
{
    uint64_t r12;
    uint8_t v1, v10, v13, v18, v19, v37;
    struct s_140fbabd0_32 *v2, *v4, *v5;
    uint32_t v3, v17, v21, v23, v26, v27, v28, v29, v30, v32, v35, v36;
    struct s_140fbabd0_33 *v6;
    void *v7, *v12, *v15, *v16, *v22, *v31;
    struct s_140fbabd0_34 *v8;
    uint64_t v9, v14, v24, v25, v33, v34, v38, v39;
    struct s_140fbabd0_35 *v11;
    int8_t v20;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = this->f0x158_8 & 0xfd;
    this->f0x158_8 = v1;
    v2 = (struct s_140fbabd0_32 *)sub_14520d610();
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_140fbabd0_32 *)sub_144da28f0(v3);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v2 = v4;
        } else {
            v5 = (struct s_140fbabd0_32 *)sub_1450e1520(v3);
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v2 = v5;
            } else {
                v6 = (struct s_140fbabd0_33 *)v5->f0x88_64;
                if (v6 != NULL) {
                    v7 = (void *)v6->f0x20_64;
                } else {
                    v7 = NULL;
                }
                v8 = (struct s_140fbabd0_34 *)sub_14520f7a0(v3);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = (r12 & 0xffffffffffffff00) | (v8->f0x10_8 & 1);
                } else {
                    v9 = 0;
                }
                v10 = 1;
                if (v7 != NULL) {
                    if ((uint8_t)sub_1450e1330(v7, 23) != 0) {
                        v10 = (uint8_t)v9 & (uint8_t)sub_1450e1330(v7, 213);
                    }
                }
                v11 = (struct s_140fbabd0_35 *)v5->f0x90_64;
                if (v11 != NULL) {
                    v12 = (void *)v11->f0x20_64;
                    if (v12 == NULL) {
                        v13 = 0;
                    } else if ((uint8_t)sub_1450e1330(v12, 23) == 0) {
                        v13 = 0;
                    } else {
                        v14 = sub_1450e1330(v12, 213);
                        v13 = ((uint8_t)v14 ^ 1) << 1;
                    }
                } else {
                    v13 = 0;
                }
                this->f0x158_8 = v1 | v13;
                v2 = (struct s_140fbabd0_32 *)sub_144f3a1d0(v2->f0x9c_32);
                if (v2 != NULL) {
                    v2 = (struct s_140fbabd0_32 *)sub_144f3a100(v2, 0, 0);
                    if (v2 != NULL) {
                        v15 = (void *)v2->f0x28_64;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + 4;
                            v17 = *(uint32_u *)v16;
                            if (v17 != 1 && v17 != 7) {
                                v18 = v17 == 11;
                                if ((v10 | v18) == 0) {
                                    v19 = this->f0x157_8;
                                    v20 = v19;
                                    if (v19 > 63) goto L_b14;
                                    if (v17 == 9) {
                                        v21 = *(uint32_u *)&g_149fefaf8;
                                        local_54 = 0xafd53e15;
                                        if (v21 == 0) {
                                            v20 = v21;
                                        } else {
                                            v22 = *(ptr_u *)&g_149fefb00;
                                            v23 = v21 - 1;
                                            v24 = v23 & 0xafd53e15;
                                            for (;;) {
                                                v25 = v24 << 3;
                                                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                                                if (__builtin_expect(!!(v26 == 0xafd53e15), 1)) {
                                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                                                    v27 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                                                    if ((int32_t)v27 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1)) {
                                                        v20 = v27;
                                                        break;
                                                    }
                                                    v20 = this->f0x157_8 | 0x40;
                                                    this->f0x157_8 = v20;
                                                    goto L_b14;
                                                }
                                                if (v26 == 0) {
                                                    v20 = v23;
                                                    break;
                                                }
                                                v24 = (uint32_t)((v25 + 8) >> 3) & v23;
                                            }
                                        }
                                    }
                                    v28 = *(uint32_u *)v16;
                                    if (v28 != 9) {
                                        v29 = v28;
                                    } else {
                                        v30 = *(uint32_u *)&g_149fefaf8;
                                        local_54 = 0x8b081223;
                                        if (v30 == 0) {
                                            v20 = v30;
                                        } else {
                                            v31 = *(ptr_u *)&g_149fefb00;
                                            v32 = v30 - 1;
                                            v33 = v32 & 0x8b081223;
                                            for (;;) {
                                                v34 = v33 << 3;
                                                v35 = *(uint32_u *)(((char *)(v31)) + v34);
                                                if (__builtin_expect(!!(v35 == 0x8b081223), 1)) {
                                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                                                    v36 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                                                    if ((int32_t)v36 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1)) {
                                                        v20 = v36;
                                                        break;
                                                    }
                                                    v37 = this->f0x157_8;
                                                    v20 = v37 | 0x80;
                                                    this->f0x157_8 = v20;
                                                    goto L_b14;
                                                }
                                                if (v35 == 0) {
                                                    v20 = v32;
                                                    break;
                                                }
                                                v33 = (uint32_t)((v34 + 8) >> 3) & v32;
                                            }
                                        }
                                        v29 = *(uint32_u *)v16;
                                    }
                                    v20 = this->f0x157_8;
                                    if (v29 != 10) goto L_b14;
                                    v20 = v20 | 0x80;
                                    this->f0x157_8 = v20;
                                    goto L_b14;
                                }
                                v2 = (struct s_140fbabd0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v18);
                            }
                        }
                    }
                }
            }
        }
    }
    v20 = this->f0x157_8 & 0x3f;
    this->f0x157_8 = v20;
L_b14:
    if ((v20 & 0x40) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v38);
        this->f0x148_32 = v38;
    } else if (v20 < 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v39);
        this->f0x14c_32 = v39;
    }
    return;
}

void class_1465b7dc0::sub_140fbaee0(struct s_1400016d0_33 *a2, void *a3, struct s_140fb9c70_42 *a4)
{
    struct s_140fbaee0_32 *rax;
    struct s_140fbaee0_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v11;
    uint8_t v5, v6, v7, v9, v13, v15, v16, v17, v20;
    struct s_140fbaee0_34 *v8;
    struct s_14014da20_0 *v10;
    struct s_140fbaee0_35 *v12;
    struct s_14089e730_0 *v14;
    struct s_140fbaee0_36 *v18;
    struct s_140fbaee0_37 *v19;

    if (a4 != NULL) {
        rax = (struct s_140fbaee0_32 *)a4->f0x28_64;
        if (rax != NULL) {
            v1 = (struct s_140fbaee0_33 *)rax->f0x10_64;
            if ((v1->f0x363_8 & 0x10) != 0) {
                if ((int8_t)v1->f0x34a_8 > -1) {
                    v2 = v1->f0x364_32;
                    v3 = ((uint64_t)(v2 >> 19) & 0xffffffffffffff00) | ((uint8_t)(v2 >> 19) & 1);
                } else {
                    v3 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
                }
            } else {
                v4 = v1->f0x364_32;
                v3 = ((uint64_t)(v4 >> 19) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 19) & 1);
            }
            v5 = (uint8_t)v3 << 5;
            v6 = (this->f0x157_8 & 0xdf) | v5;
            this->f0x158_8 = (this->f0x158_8 & 0xfe) | (uint8_t)v3;
            this->f0x157_8 = v6;
            rax = (struct s_140fbaee0_32 *)((v3 & 0xffffffffffffff00) | v5);
        }
    }
    v7 = this->f0x158_8;
    if ((v7 & 1) != 0) {
        v8 = (struct s_140fbaee0_34 *)sub_144da6540(a2->f0x9c_32);
        v9 = 4;
        if (v8 != NULL) {
            v10 = (struct s_14014da20_0 *)v8->f0x10e8_64;
            if (v10 != NULL) {
                if (sub_14501bb00(v10, 0, 0) != 0) {
                    v11 = sub_140bc37f0(v10);
                    v9 = ((uint8_t)v11 ^ 1) << 2;
                }
            }
        }
        v12 = (struct s_140fbaee0_35 *)sub_144da6540(a2->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = 0;
        } else {
            v14 = (struct s_14089e730_0 *)v12->f0x10a8_64;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v12 = (struct s_140fbaee0_35 *)sub_14089e730(v14, 0, 0, 1, 1, 0);
                v13 = (uint8_t)(uint64_t)v12 == 0 ? 0 : (uint32_t)v9;
            }
        }
        v15 = (this->f0x158_8 & 0xfb) | v13;
        this->f0x158_8 = v15;
        v16 = v15;
    } else {
        v16 = v7;
    }
    v17 = this->f0x157_8;
    if ((v17 & 0x20) != 0) {
        v18 = (struct s_140fbaee0_36 *)sub_144f3a100(a3, 0, 0);
        if (v18 == NULL) {
            return;
        }
        v19 = (struct s_140fbaee0_37 *)v18->f0x28_64;
        if (v19 == NULL || v19->f0x4_32 != 7) {
            return;
        }
        v20 = this->f0x158_8 | 8;
    } else {
        if ((v17 & 0x10) != 0) {
            return;
        }
        v20 = v16 & 0xf7;
    }
    this->f0x158_8 = v20;
    return;
}

int8_t sub_140fbb080(uint64_t a1)
{
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_30();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(a1)));
    return sub_140005970(((uint64_t)local_30 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_30[8] + 49));
}
