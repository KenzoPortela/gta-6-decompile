#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140071b80.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401d7580.h"
#include "unsorted/140a960c0.h"
#include "unsorted/141840490.h"
#include "unsorted/14204d170.h"
#include "unsorted/14204d1b0.h"
#include "unsorted/1420ab2c0.h"
#include "unsorted/1420ab2f0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1437437c0.h"
#include "unsorted/1443c70b0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9ded0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6130.h"
#include "unsorted/144de6230.h"
#include "unsorted/144de6250.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3eff0.h"
#include "unsorted/144e46230.h"
#include "unsorted/144e54970.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144ecaa30.h"
#include "unsorted/144ed3530.h"
#include "unsorted/144f37d50.h"
#include "unsorted/144f3f640.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f57030.h"
#include "unsorted/144f60ae0.h"
#include "unsorted/144f60ce0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff5d30.h"
#include "unsorted/1450705c0.h"
#include "unsorted/145094fa0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451d9de0.h"
#include "unsorted/145238060.h"
#include "unsorted/14557c780.h"
#include "unsorted/14557c790.h"
#include "unsorted/14557c7a0.h"
#include "unsorted/14557c7b0.h"
#include "unsorted/1455b38f0.h"
#include "unsorted/1455bf060.h"
#include "unsorted/1455bf1f0.h"
#include "unsorted/1455c70f0.h"

void class_14646d8b0__vf2(struct class_14646d8b0 *self, struct s_14008eee0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v8, v16, v20, v23, v45, v46, v77, v81, v84, v104, v106, v118, v120, v122, v124, v125,
        v126, v127, v155;
    uint32_t v2, v6, v7, v11, v13, v14, v18, v19, v21, v27, v30, v38, v40, v41, v42, v44, v48, v49, v51,
        v56, v58, v60, v64, v65, v66, v68, v69, v70, v73, v74, v75, v76, v91, v97, v154, v156, v158;
    uint8_t v3, v4, v5, v9, v10, v22, v24, v25, v34, v35, v36, v59, v85, v92, v95, v96, v99, v100, v101,
        v102, v105, v107, v108, v111, v115, v116, v135, v151, v152;
    uint16_t v12, v82, v83, v103, v153, v159;
    struct s_14008eee0_32 *v15;
    struct s_14008eee0_33 *v17;
    struct s_14008eee0_34 *v26;
    struct s_14008eee0_35 *v28;
    struct s_14008eee0_36 *v29;
    bool v31, v90;
    struct s_14008eee0_37 *v32;
    struct s_14008eee0_1 *v33, *v37, *v67, *v109;
    struct s_14008eee0_39 *v39;
    struct s_14008eee0_42 *v43;
    struct s_14008eee0_43 *v47;
    struct s_14008eee0_51 *v50;
    void *v52, *v54, *v62, *v78, *v157, *v160;
    uint128_t v53, v55, v61, v63, v87, v88, v89, v98, v119, v128, v129, v130, v131, v132, v133, v134,
        v136, v137, v138, v141, v142, v143, v144, v145, v146, v148, v150;
    struct s_14008eee0_52 *v57;
    struct s_14008eee0_44 *v71;
    struct s_14008eee0_40 *v72, *v112, *v114;
    struct s_14008eee0_45 *v79;
    struct s_14008eee0_46 *v80;
    struct s_14008eee0_47 *v86, *v93, *v121, *v123;
    struct s_14008eee0_48 *v94;
    struct s_14008eee0_49 *v110;
    struct s_14008eee0_50 *v113;
    struct s_14204d170_0 *v117;
    float v139, v140, v147, v149;
    uint8_t local_129[5];
    uint8_t local_122[26];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = a2->f0x20_64;
    *(uint64_u *)&local_122[18] = a4;
    *(uint64_u *)&local_122[10] = v1;
    v2 = a2->f0x90_32;
    self->f0x121_8 = a2->f0x92_16 == 0xffff ? v2 : ((int8_t)v2 > -1 ? (uint32_t)(uint8_t)(v2 << 1) : 255);
    v3 = (self->f0x127_8 & 0xbf) | ((a2->f0x95_8 >> 1) & 0x40);
    self->f0x127_8 = v3;
    self->f0x129_8 = (self->f0x129_8 & 0xef) | ((a2->f0x95_8 << 3) & 0x10);
    v4 = self->f0x123_8;
    self->f0x125_8 = (self->f0x125_8 & 0xfe) | (uint8_t)(a2->f0xb4_32 >> 31);
    self->f0x123_8 = (v4 & 0x7f) | ((a2->f0x94_8 << 4) & 0x80);
    v5 = a2->f0x94_8 & 4;
    if ((v4 & 0x40) != 0) {
        v6 = a2->f0xa0_32;
        v7 = v6 >> 16;
        v8 = sub_144d9d7a0((uint16_t)v6, v7);
        if ((uint8_t)v8 == 0) {
            v9 = self->f0x138_8;
            if (v9 > 16) {
                v10 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v11 = v7;
                v12 = v6;
            } else if (((uint32_t)0x12002 >> ((uint32_t)v9 & 0x1f)) & 1) {
                v13 = a2->f0xa4_32;
                if ((~v13 & 0x7ffe) != 0) {
                    v14 = (v13 >> 1) & 0x3fff;
                    if (((uint8_t)v13 & 1) != 0) {
                        v15 = *(ptr_u *)&g_1498e6408;
                    } else {
                        v15 = *(ptr_u *)&g_1498e6400;
                    }
                    if ((((uint32_t)1 << ((uint8_t)(v13 >> 1) & 7)) & *(uint8_t *)(v15->f0x28_64 + (v14 >> 3))) != 0) {
                        v16 = v14 * v15->f0x8_32 + v15->f0x0_64;
                        if (v16 != 0) {
                            v17 = *(ptr_u *)(v16 + 32);
                            if (v17 != NULL && v17->f0x30_8 == 1) {
                                v18 = v17->f0xf8_32;
                                v19 = v18 >> 16;
                                v20 = sub_144d9d7a0((uint16_t)v18, v19);
                                *(uint32_u *)&local_129[1] = (v20 & 0xffffffffffffff00) | 1;
                                v11 = v19;
                                v12 = v18;
                                v10 = v20;
                                goto L_b16;
                            }
                        }
                    }
                }
                v10 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v11 = v7;
                v12 = v6;
            } else {
                v10 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v11 = v7;
                v12 = v6;
            }
        } else {
            v10 = v8;
            *(uint32_u *)&local_129[1] = 0;
            v11 = v7;
            v12 = v6;
        }
    L_b16:
        sub_144ff5d30(local_108, v12 | (v11 << 16));
        v21 = *(uint32_u *)local_108;
        self->f0xe0_32 = v21;
        v22 = self->f0x127_8;
        self->f0x123_8 = (self->f0x123_8 & 0xfb) | (v10 << 2);
        self->f0x128_8 = (self->f0x128_8 & 0xf7) | ((((uint16_t)v11 < 0xfffc) & (uint8_t)v11) << 3);
    } else {
        *(uint32_u *)&local_129[1] = 0;
        v22 = v3;
    }
    if (((v22 & 0x20) | v5) != 0) {
        v23 = sub_144de6130(a2);
        v24 = (uint8_t)(a2->f0xb4_32 >> 14) | (uint8_t)v23;
        self->f0x120_8 = v24;
        if (v5 != 0) {
            self->f0x120_8 = v24 | 8;
        }
    }
    v25 = a2->f0x30_8;
    if (v25 == 10) {
        v26 = (struct s_14008eee0_34 *)a2->f0x100_64;
        if (v26 != NULL && v26->f0x30_8 == 4) {
            v27 = v26->f0x9c_32;
            v28 = (struct s_14008eee0_35 *)sub_144de6230(v27);
            if (v28 != NULL && v28->f0x30_8 == 3) {
                v29 = (struct s_14008eee0_36 *)sub_144e34260(v27);
                if (v29 != NULL && (v29->f0x65_8 & 0x10) != 0) {
                    self->f0x120_8 = self->f0x120_8 | 1;
                }
            }
        }
    }
    if ((self->f0x126_8 & 0x10) != 0) {
        if (((uint32_t)28 >> ((uint32_t)v25 & 0x1f)) & 1) {
            v30 = a2->f0x9c_32;
            v31 = v25 != 4;
            if (v31) {
                *(uint32_u *)&local_122[2] = 0;
            } else {
                v32 = (struct s_14008eee0_37 *)sub_144fa4a90(v30);
                if (v32 == NULL) {
                    *(uint32_u *)&local_122[2] = 0;
                } else {
                    *(uint32_u *)&local_122[2] = ((uint64_t)v32 & 0xffffffffffffff00) | ((v32->f0x178_8 & 0x10) >> 4);
                }
            }
            *(uint32_u *)&local_122[6] = v30;
            v33 = (struct s_14008eee0_1 *)sub_144de6230(v30);
            if (v33 == NULL) {
                v34 = v25 == 2;
                v35 = 0;
            } else {
                v36 = v33->f0x30_8;
                v35 = v36 == 3;
                v34 = v25 == 2;
                if (v36 == 2) {
                    v37 = v33;
                    goto L_b41;
                }
            }
            if (*(uint8_t *)(sub_144f515e0(a2) + 48) != 2) {
                v37 = NULL;
            } else {
                v37 = (struct s_14008eee0_1 *)sub_144f515e0(a2);
            }
        L_b41:
            if (v34 != 0) {
                v37 = a2;
                v38 = self->f0xc4_32 & 0xfff800ff;
                self->f0xc4_32 = v38;
                v39 = (void *)self + 196;
                v40 = v38;
            } else if ((~v35 & (v25 != 3)) != 0) {
                if (v37 == NULL) {
                    v41 = self->f0xc4_32 & 0xfff800ff;
                    self->f0xc4_32 = v41;
                    v42 = v41;
                    goto L_b73;
                }
                if ((uint8_t)sub_144ed3530(v37->f0x20_64, v37->f0xfa_8) != 0) {
                    if (!v31) {
                        v43 = (struct s_14008eee0_42 *)sub_1450d94f0(*(uint32_u *)&local_122[6]);
                        if (v43 != NULL) {
                            v44 = v43->f0x50_32;
                            v45 = (uint64_t)v44 & 0x1ffff;
                            if (v45 == 0x1ffff) {
                                v46 = 0;
                            } else {
                                v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                                if (v47 == NULL) {
                                    v46 = 0;
                                } else {
                                    v48 = v47->f0x30_32;
                                    v49 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
                                    v46 = (((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v47->f0x8_32 * (uint32_t)v45 + v47->f0x0_64 : 0;
                                }
                            }
                            if (v46 == (uint64_t)v37) {
                                v50 = (struct s_14008eee0_51 *)sub_144f37d50(v43->f0x54_32, v43->f0x58_32);
                                if (v50 != NULL) {
                                    v51 = v50->f0x9c_32;
                                    if (v51 == 0x232d2b5f) {
                                        v52 = (void *)self + 196;
                                        v53 = 0;
                                        sub_144f60ce0(v52, v53);
                                        goto L_b63;
                                    }
                                    if (v51 == 0xac89920d) {
                                        v54 = (void *)self + 196;
                                        v55 = 0x3f800000;
                                        goto L_b62;
                                    }
                                    v56 = self->f0xc4_32;
                                    v57 = (struct s_14008eee0_52 *)sub_144e681d0(v37->f0x9c_32);
                                    if (v57 == NULL) {
                                        if ((v56 >> 17) & 1) {
                                            v58 = self->f0xc4_32 & 0xfff800ff;
                                            self->f0xc4_32 = v58;
                                            v39 = (void *)self + 196;
                                            v40 = v58;
                                            goto L_b65;
                                        }
                                    } else {
                                        v59 = v57->f0x4ea_8;
                                        if (((((v59 >> 4) ^ (v59 >> 3)) | !((v56 >> 17) & 1)) & 1) == 0) {
                                            v60 = self->f0xc4_32 & 0xfff800ff;
                                            self->f0xc4_32 = v60;
                                            v39 = (void *)self + 196;
                                            v40 = v60;
                                            goto L_b65;
                                        }
                                    }
                                    local_b8 = *(uint128_t *)((void *)a2 + 112);
                                    sub_144dc3790(&local_b8, local_108);
                                    v61 = sub_1400c69e0(local_108, 1, 0.0f, 0);
                                    v62 = (void *)self + 196;
                                    sub_144f60ce0(v62, v61);
                                    goto L_b63;
                                }
                            }
                        }
                        local_c8 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_c8, local_108);
                        v63 = sub_1400c69e0(local_108, 1, 0.0f, 0);
                        sub_144f60c90((void *)self + 196, v63);
                        v64 = self->f0xc4_32 & 0xfff800ff;
                        self->f0xc4_32 = v64;
                        v39 = (void *)self + 196;
                        v40 = v64;
                        goto L_b65;
                    }
                    v54 = (void *)self + 196;
                    v55 = 0x3f800000;
                L_b62:
                    sub_144f60ce0(v54, v55);
                    v65 = self->f0xc4_32 & 0xfff800ff;
                    self->f0xc4_32 = v65;
                    v39 = (void *)self + 196;
                    v40 = v65;
                    goto L_b65;
                }
            L_b63:
                v66 = self->f0xc4_32 & 0xfff800ff;
                self->f0xc4_32 = v66;
                v39 = (void *)self + 196;
                v40 = v66;
            } else {
                v67 = v35 == 0 ? a2 : v33;
                sub_144f60ce0((void *)self + 196, sub_144e552d0((uint8_t)*(uint32_u *)(v67->f0x28_64 + 196)));
                if (v37 == NULL) {
                    v68 = *(uint32_u *)(sub_144e726b0(v67->f0x9c_32) + 848);
                    v37 = (struct s_14008eee0_1 *)sub_1455b38f0(v68);
                }
                v69 = self->f0xc4_32;
                if ((uint8_t)v69 != 0) {
                    self->f0x125_8 = self->f0x125_8 | 0x10;
                }
                v70 = v69 & 0xfff800ff;
                self->f0xc4_32 = v70;
                if (v37 == NULL) {
                    v42 = v70;
                    goto L_b73;
                }
                v39 = (void *)self + 196;
                v40 = v70;
            }
        L_b65:
            if ((uint8_t)sub_144ed3530(v37->f0x20_64, v37->f0xfa_8) != 0) {
                v71 = (struct s_14008eee0_44 *)sub_144ec8c40(v37->f0x9c_32);
                if (v71 != NULL) {
                    sub_1455bf1f0(v39, v71->f0x20_32);
                    v40 = v39->f0x0_32;
                }
                v40 = ((uint32_t)((uint64_t)v37 == *(uint64_u *)&g_1492e11b0) << 16) + (uint64_t)(v40 & 0xfffcffff) + 0x20000;
                v39->f0x0_32 = v40;
            }
            v72 = (struct s_14008eee0_40 *)v37->f0x28_64;
            if (v72 == NULL) {
                v73 = 0;
                v74 = (v40 & 0xfffbffff) | v73;
                v39->f0x0_32 = v74;
                v42 = v74;
            } else {
                v75 = (uint32_t)(v72->f0xb60_8 & 0x10) << 14;
                v76 = (v40 & 0xfffbffff) | v75;
                v39->f0x0_32 = v76;
                v42 = v76;
            }
        L_b73:
            if (self->f0xc8_32 != v42) {
                sub_14204d1b0(sub_1450705c0(self), v42);
                v42 = self->f0xc4_32;
            }
            self->f0xc8_32 = v42;
            if (((uint8_t)*(uint32_u *)&local_122[2] | ((self->f0x125_8 & 0x10) == 0)) == 0) {
                self->f0x120_8 = (self->f0x120_8 & 0xf8) + 1;
            }
        }
    }
    v77 = *(uint64_u *)&local_122[18];
    if ((self->f0x129_8 & 4) != 0) {
        v78 = (void *)sub_144e3bfa0(a2);
        v79 = (struct s_14008eee0_45 *)sub_144e8f430(v78, *(uint32_u *)&g_14999ed04);
        if (v79 != NULL) {
            v80 = (struct s_14008eee0_46 *)sub_144e8f430(*(uint64_u *)&local_122[10] + 16, *(uint32_u *)&g_14999ed44);
            if (v80 != NULL) {
                v81 = sub_141840490(v80->f0x30_64, v80->f0x38_16, v79->f0x8_32);
                v82 = v81;
                if ((uint16_t)v81 == 0xffff) {
                    self->f0x11c_16 = v81;
                    sub_1420ab2c0(v80->f0x58_64, v82);
                } else if ((uint8_t)sub_1420ab2f0(v80, (uint16_t)v81) == 0) {
                    v83 = self->f0x11c_16;
                    sub_1420ab2c0(v80->f0x58_64, v83);
                } else {
                    self->f0x11c_16 = v81;
                    sub_1420ab2c0(v80->f0x58_64, v82);
                }
            }
        }
    }
    if ((a2->f0x34_8 & 8) != 0) {
        sub_1455bf060(a2);
        sub_144f41080(self, a2, 0);
        v84 = sub_144ecaa30(a2);
        v85 = (uint8_t)v84 << 1;
        self->f0x129_8 = (self->f0x129_8 & 0xfd) | v85;
        v86 = (struct s_14008eee0_47 *)((v84 & 0xffffffffffffff00) | v85);
    } else {
        __unknown("unlifted vcvtph2ps",   a2->f0xc4_32,   &v87);
        __unknown("unlifted vcvtps2ph",   v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v88);
        __unknown("unlifted vcvtph2ps",   v88,   &v89);
        v90 = -1.0f > as_f32((uint32_t)v87);
        v91 = ((uint32_t)(v90 | (!(as_f32((uint32_t)v87) > 1.0f) & (0.0f > as_f32((uint32_t)v87)))) << 11) | (self->f0x118_32 & 0xfffff700) | (v90 ? 255 : (as_f32((uint32_t)v87) > 1.0f ? 255 : f32_to_i32_trunc(as_f32((uint32_t)v89) * 255.0f) & 0xff));
        self->f0x118_16 = v91;
        v86 = (struct s_14008eee0_47 *)(uint64_t)v91;
    }
    if (a2->f0x30_8 != 2 || (*(uint8_t *)&g_14908f6fa & 1) == 0) {
        v92 = self->f0x123_8;
        if ((v92 & 1) != 0) {
            if ((v92 & 2) == 0) {
                self->vt->vf42(self, a2, 1);
            }
            self->vt->vf43(self, a2);
            v86 = (struct s_14008eee0_47 *)(*(uint64_u *)&g_1498e6428 | *(uint64_u *)&g_1498e6410);
            if (((uint64_t)v86 & v77) != 0) {
                ((void (*)(FD_ANYARGS))sub_140a960c0)(a2,   &v86);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_145238060)(self,   &v86);
        }
    }
    self->f0x127_8 = self->f0x127_8 & 0xf3;
    if ((self->f0x12a_8 & 1) != 0) {
        v93 = (struct s_14008eee0_47 *)sub_145094fa0(self);
        if (v93 == NULL) {
            v86 = (struct s_14008eee0_47 *)self->f0x8_64;
            if (v86 != NULL) {
                v86 = (struct s_14008eee0_47 *)v86->f0x10_64;
                if (v86 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1443c70b0)(v86,   &v86);
                }
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1443c70b0)(v93,   &v86);
        }
    }
    if ((*(uint64_u *)&g_148d7aa28 & v77) != 0) {
        v94 = (struct s_14008eee0_48 *)sub_1450705c0(self);
        if (v94 == NULL) {
            v95 = self->f0x124_8;
            v86 = (void *)self + 292;
            v96 = 0;
            v86->f0x0_8 = (v95 & 0x7f) | v96;
        } else {
            v97 = v94->f0x24_32;
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v97,   &v98);
            v99 = self->f0x124_8;
            if (!(as_f32((uint32_t)v98) > 0.0f)) {
                v86 = (void *)self + 292;
                v100 = 0;
                v86->f0x0_8 = (v99 & 0x7f) | v100;
            } else {
                v101 = 128;
                v86 = (void *)self + 292;
                v86->f0x0_8 = (v99 & 0x7f) | v101;
            }
        }
    }
    self->f0x12e_16 = 0xffff;
    self->f0x110_64 = 0;
    self->f0x12a_8 = self->f0x12a_8 & 0xfd;
    v102 = self->f0x12c_8 & 0xfd;
    self->f0x12c_8 = v102;
    *(uint16_u *)local_122 = 2047;
    v103 = self->f0x130_16;
    *(uint8_t *)local_129 = 0;
    if ((self->f0x123_8 & 4) != 0) {
        v104 = sub_144f57030(a2, *(uint32_u *)(*(uint8_t *)&local_129[1] != 0 ? (uint64_t)&self->f0xe0_32 : (uint64_t)&a2->f0xa0_32), local_122, (self->f0x124_8 & 0x20) != 0 ? (uint64_t)local_129 : 0);
        v105 = self->f0x12c_8;
        v106 = (uint32_t)v104;
        v107 = *(uint8_t *)local_129;
    } else {
        v105 = v102;
        v106 = 0;
        v107 = 0;
    }
    self->f0x130_16 = v106;
    *(uint8_t *)local_129 = ((v105 >> 3) | v107) & 1;
    v108 = a2->f0x30_8;
    if (v108 == 3) {
        v109 = a2;
    } else {
        if (v108 != 4) {
            v109 = a2;
            goto L_b123;
        }
        v110 = (struct s_14008eee0_49 *)sub_144de6250(a2->f0x9c_32);
        if (v110 == NULL) {
            v109 = a2;
            goto L_b123;
        }
        v109 = (struct s_14008eee0_1 *)v110->f0x10_64;
        if (v109 == NULL) goto L_b123;
        v111 = v109->f0x30_8;
        if (v111 != 3) {
            if (v111 != 2) goto L_b123;
            if (self->f0xc4_8 != 0) goto L_b120;
            goto L_b123;
        }
    }
    v112 = (struct s_14008eee0_40 *)v109->f0x28_64;
    if (v112 != NULL) {
        if (!(as_f32((uint32_t)sub_144e552d0((uint8_t)v112->f0xc4_32)) >= 0.95f)) goto L_b123;
        v113 = (struct s_14008eee0_50 *)sub_1435a25b0(v109->f0x9c_32);
        if (v113 == NULL) goto L_b123;
        v109 = (struct s_14008eee0_1 *)sub_1455b38f0(v113->f0x350_32);
        if (v109 == NULL) goto L_b123;
    L_b120:
        v114 = (struct s_14008eee0_40 *)v109->f0x28_64;
        if (v114 != NULL && (v114->f0xb60_8 & 0x10) != 0) {
            self->f0x130_16 = 8189;
            v106 = (v106 & 0xffffffffffff0000) | 8189;
        }
    }
L_b123:
    v115 = self->f0x126_8;
    v116 = v115;
    if ((((v115 & 0x10) == 0) | ((uint16_t)v106 == v103)) == 0) {
        v117 = (struct s_14204d170_0 *)sub_1450705c0(self);
        if (v117 != NULL) {
            sub_14204d170(v117, (uint32_t)v106, *(uint16_u *)local_122);
            v116 = self->f0x126_8;
        }
    }
    if ((v116 & 0x10) != 0) {
        v118 = sub_1450705c0(self);
        if (v118 != 0) {
            if ((self->f0x12b_8 & 0x20) == 0) {
                v119 = 0;
            } else {
                v119 = (uint128_t)as_u32(*(float_u *)(g_14615f7d0 + ((uint64_t)((self->f0x12c_8 & 0x10) == 0) << 2)) * self->f0xf8_f32);
            }
            sub_14557c7b0(v118, v119);
            sub_14557c7a0(v118, (self->f0x12b_8 & 0x20) >> 5);
            sub_1437437c0(v118, *(uint8_t *)local_129);
            sub_14557c780(v118);
            sub_144d9ded0(v118, self->f0x12b_8 >> 7);
            if ((self->f0x12c_8 & 4) != 0) {
                v120 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_14557c790(v118, v120);
                v116 = v118;
            } else {
                v121 = (struct s_14008eee0_47 *)self->f0x8_64;
                if (v121 == NULL) {
                    v122 = 0;
                    sub_14557c790(v118, v122);
                    v116 = v118;
                } else {
                    v123 = (struct s_14008eee0_47 *)v121->f0x10_64;
                    if (v123 == NULL) {
                        v124 = 0;
                        sub_14557c790(v118, v124);
                        v116 = v118;
                    } else {
                        v125 = (uint32_t)sub_1401d7580(v123->f0x10_64, v123->f0x18_16, 0x6863ee2e);
                        sub_14557c790(v118, v125);
                        v116 = v118;
                    }
                }
            }
        }
    }
    v126 = *(uint64_u *)&g_1498e6428;
    v127 = *(uint64_u *)&g_148d7aa38 | *(uint64_u *)&g_148d7aa30 | v126;
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((v127 & v77) == 0) goto L_b147;
        VCALL(a2, 71)(a2, local_98);
        v128 = *(uint128_t *)local_98;
        v129 = *(uint128_t *)&local_98[16];
        v130 = v_fmul32x4(v_fsub32x4(v129, v128), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = rsqrtps(v133);
        self->f0xf0_32 = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133)) >> 96);
        v135 = self->f0x138_8;
        if (v135 == 20 || v135 == 18) {
            self->vt->vf24(self, &local_a8);
            v136 = v_fmuladd32x4(v_fadd32x4(v129, v128), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(local_a8));
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
            v140 = as_f32(rsqrtss(as_u32(v139)));
            self->f0xf0_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v139) & as_u32(f32_fma(f32_fma(v140 * v140 * v139, -0.5f, 0.5f), v140, v140) * v139)) + self->f0xf0_f32;
        }
        v141 = *(uint128_t *)((void *)a2 + 112);
        v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v141, v141, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        self->vt->vf23(self, local_108);
        v143 = *(uint128_t *)&local_108[48];
        v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v145 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v142, v142, 1, 3), v141), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v144, v144, 1, 3), v_fneg32x4(v143)));
        v146 = v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v147 = f32_min_x86(65408.0f, as_f32((uint32_t)v146));
        v148 = v_fmin_x86_32x4(u128(0x477f8000477f8000, 0x477f8000477f8000), v_shuffle32x4(v146, v146, 1, 2, 6, 7));
        v149 = as_f32((as_u32(f32_max_x86(f32_max_x86(1.5258789e-5f, f32_max_x86(v147, as_f32((uint32_t)v148))), as_f32((uint32_t)v_shuffle32x4(v148, v148, 1, 1, 3, 3)))) + 0x7804000) & 0x7f800000);
        v150 = v_shlv32x4(v_fadd32x4(v148, v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0)), 0x1200000009);
        self->f0xf4_32 = ((uint32_t)!(as_f32((uint32_t)v_shuffle32x4(v145, v145, 1, 1, 3, 3)) >= 0.0f) << 9) | !(as_f32((uint32_t)v145) >= 0.0f) | ((uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v145, v145, 1, 2)) >= 0.0f) << 18) | (as_u32(v147 + v149) & 0x1fe) | (((uint32_t)v150 | ((uint32_t)(v150 >> 32) | ((as_u32(v149) << 4) + 0x10000000))) & 0xfffbfc00);
    } else if ((v127 & v77) == 0) goto L_b147;
    *(uint8_t *)local_108 = 0;
    self->f0x110_64 = sub_144e3eff0(a2, local_108);
    self->f0x12a_8 = (self->f0x12a_8 & 0xfd) | (*(uint8_t *)local_108 << 1);
    v116 = (uint8_t)(uint64_t)local_108;
L_b147:
    v151 = self->f0x138_8;
    if (v151 == 27 || v151 == 6) {
        if ((self->f0x2d0_8 & 8) != 0) {
            v152 = 1;
        } else {
            v152 = (self->f0x33c_8 & 0x40) >> 6;
        }
    } else {
        v152 = 0;
    }
    self->f0xc0_32 = (uint32_t)sub_144f3f640((void *)self + 24);
    sub_1451d9de0(self, a2, a3);
    sub_1455c70f0(a2, self, v77);
    if ((v126 & v77) != 0 || (v152 != 0 && (*(uint64_u *)&g_148d7aa30 & v77) != 0)) {
        sub_144e46230(self, a2);
        v153 = self->f0x12e_16;
        if (v153 != 0xffff) {
            v154 = a2->f0xa0_32;
            v155 = ((uint32_t)v153 << 6) + ((uint64_t)v153 << 2) + *(uint64_u *)&g_148406440;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v154, v154 >> 16) == 0) {
                v156 = 0;
            } else {
                v156 = (uint32_t)((v154 < 0xfffc0000) & (uint8_t)(v154 >> 16)) << 30;
            }
            v157 = (void *)(v155 + 52);
            v158 = v156 | *(uint32_u *)v157;
            *(uint32_u *)v157 = v158;
            v159 = *(uint16_u *)local_122;
            if (v159 != 2047) {
                *(uint32_u *)v157 = v158 | ((uint32_t)v159 << 13) | 0x80000000;
            }
            v160 = (void *)(v155 + 40);
            *(uint32_u *)v160 = *(uint32_u *)v160 | ((uint32_t)*(uint8_t *)local_129 << 3);
        }
    }
    self->f0x125_8 = self->f0x125_8 & 0xfd;
    self->f0x10_32 = a3;
    return;
}
