#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef4cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004550.h"
#include "unsorted/140007d70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140209f60.h"
#include "unsorted/140253860.h"
#include "unsorted/140467ab0.h"
#include "unsorted/1405389d0.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/1409e8bc0.h"
#include "unsorted/140cb1e00.h"
#include "unsorted/1416572d0.h"
#include "unsorted/14165cf90.h"
#include "unsorted/1416f5ab0.h"
#include "unsorted/1420b2290.h"
#include "unsorted/1420b2340.h"
#include "unsorted/1441205e0.h"
#include "unsorted/14412b500.h"
#include "unsorted/14412b660.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145007090.h"
#include "unsorted/1450467d0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145352350.h"

void class_1465a9a80::vf2()
{
    struct class_1465a9a80 *self = this;
    uint64_t rbx;
    uint128_t xmm9;
    struct s_140ef4cd0_33 *v1, *v12, *v36;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v20, v21, v22, v23, v24, v29, v30, v33,
        v41, v42, v44, v45, v46, v51, v63, v89;
    struct s_1450db240_1 *v13;
    uint32_t v14, v26, v28, v31, v32, v40, v55, v56, v57, v58, v65, v67, v69, v87, v90, v91;
    uint8_t v17, v43, v59, v60, v61;
    int32_t v18, v19, v27, v39;
    struct s_1451e3ff0_1 *v25;
    struct s_1420b2340_1 *v34;
    struct s_1420b2340_1 *v35;
    void *v37, *v52, *v53, *v62, *v64;
    struct s_140ef4cd0_34 *v38;
    struct s_144dd3550_0 *v47;
    struct s_1420b2340_1 *v48;
    struct s_1420b2340_1 *v49;
    struct s_140ef4cd0_35 *v50;
    struct s_140ef4cd0_36 *v54;
    struct s_140ef4cd0_38 *v66;
    struct s_140ef4cd0_39 *v68;
    struct s_144e40a00_0 *v70;
    uint128_t v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v93,
        v96;
    struct s_140ef4cd0_41 *v92;
    struct s_140ef4cd0_37 *v94;
    float v95;
    uint8_t local_134[20];
    uint8_t local_11c[28];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[96];
    uint128_t local_98;
    uint128_t local_88;

    if ((*(uint8_t *)(self->f0x48_64 + 30) & 4) != 0) {
        if (self->f0x12c_8 == 0) {
            sub_1416f5ab0(self);
            self->f0x12c_8 = 1;
        }
    } else {
        v1 = (struct s_140ef4cd0_33 *)self->f0x40_64;
        if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af) == 0) {
            return;
        }
        if ((uint8_t)sub_14412b500(self, 0) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x138_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, 0);
        }
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14412b500(self, v2) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x1a8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v2);
        }
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        if ((uint8_t)sub_14412b500(self, v3) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x218_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v3);
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        if ((uint8_t)sub_14412b500(self, v4) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x288_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v4);
        }
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
        if ((uint8_t)sub_14412b500(self, v5) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x2f8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v5);
        }
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
        if ((uint8_t)sub_14412b500(self, v6) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x368_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v6);
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
        if ((uint8_t)sub_14412b500(self, v7) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x3d8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v7);
        }
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
        if ((uint8_t)sub_14412b500(self, v8) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x448_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v8);
        }
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
        if ((uint8_t)sub_14412b500(self, v9) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x4b8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v9);
        }
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
        if ((uint8_t)sub_14412b500(self, v10) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x528_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v10);
        }
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
        if ((uint8_t)sub_14412b500(self, v11) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x598_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v11);
        }
        v12 = (struct s_140ef4cd0_33 *)self->f0x40_64;
        *(ptr_u *)&local_134[12] = ((char *)((void *)self)) + 312;
        v13 = (struct s_1450db240_1 *)VCALL(v12, 20)(v12, 0);
        *(ptr_u *)&local_134[4] = self;
        if (v13 != NULL) {
            sub_1450db240(((struct s_1450db240_0 *)(local_f8)), v13, *(uint32_u *)(self->f0x40_64 + 168));
            *(ptr_u *)&local_11c[12] = ((char *)((void *)self)) + 144;
            v14 = self->f0xec_32;
            *(ptr_u *)&local_11c[4] = ((char *)((void *)self)) + 156;
            *(uint64_u *)&local_11c[20] = v14;
            if (v14 != 0) {
                rbx = 0;
                do {
                    v15 = *(uint64_u *)&local_11c[4] + rbx * 5;
                    v16 = sub_144e66270(*(uint32_u *)(v15 + 1));
                    v17 = *(uint8_t *)v15;
                    v18 = *(uint32_u *)&local_f8[92];
                    if (v18 == 0) {
                        v19 = 0;
                        v20 = (uint64_t)&local_f8[12];
                    } else {
                        v21 = (int64_t)v18 * 5;
                        v20 = (uint64_t)&local_f8[12];
                        v22 = v21;
                        for (;;) {
                            if (v17 == *(uint8_t *)v20) {
                                if ((uint32_t)v16 == (uint32_t)sub_144e66270(*(uint32_u *)(v20 + 1))) break;
                            }
                            if (v22 == 5) {
                                v20 = (uint64_t)&local_f8[12] + v21;
                                break;
                            }
                            v20 = v20 + 5;
                            v22 = v22 - 5;
                        }
                        v19 = *(uint32_u *)&local_f8[92];
                    }
                    if (v20 != (int64_t)v19 * 5 + (uint64_t)&local_f8[12] && ((uint32_t)v20 - (uint32_t)(uint64_t)&local_f8[12]) * 0xcccccccd != -1) goto continue_b74;
                    v23 = (uint64_t)v17 * 112;
                    v24 = *(uint64_u *)&local_134[12] + v23;
                    *(uint8_t *)(v24 + 37) = 0;
                    v25 = ((struct s_140001550_33 *)(*(ptr_u *)(g_1499fa5e0 + (uint64_t)v17 * 24)));
                    v26 = *(uint32_u *)(v24 + 28);
                    v27 = (uint32_t)sub_145352f90(v25);
                    if (v27 < 1) {
                        *(uint32_u *)local_134 = 0xffffffff;
                        v28 = 0xffffffff;
                    } else if (v25 == NULL) {
                        *(uint32_u *)local_134 = 0xffffffff;
                        v28 = 0xffffffff;
                    } else {
                        v29 = 0;
                        v30 = (uint32_t)(v27 - 1);
                        do {
                            v31 = (uint32_t)(v29 + v30) >> 1;
                            v32 = (uint32_t)sub_145352f70(v25, v31);
                            if (v32 < v26) {
                                v29 = v31 + 1;
                            } else {
                                if (v32 <= v26) {
                                    sub_1451e3fc0(local_134, v25, v31);
                                    v28 = *(uint32_u *)local_134;
                                    goto L_b70;
                                }
                                v30 = v31 - 1;
                            }
                        } while ((int32_t)v29 <= (int32_t)v30);
                        *(uint32_u *)local_134 = 0xffffffff;
                        v28 = 0xffffffff;
                    }
                L_b70:
                    v33 = v23 + *(uint64_u *)&local_134[12];
                    v34 = (struct s_1420b2340_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v28, 87);
                    v35 = ((struct s_140003730_35 *)(*(ptr_u *)v33));
                    self = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
                    if ((void *)v34 != v35) {
                        sub_1420b2340(self, v35, 0.0f, 0);
                        *(ptr_u *)v33 = v34;
                        sub_1420b2340(self, v34, 1.0f, 1);
                        sub_140cb1e00(self, v17);
                    }
                    v36 = (struct s_140ef4cd0_33 *)self->f0x40_64;
                    v37 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v36, 44)(v36))), 0xd244e9cb);
                    if (v37 != NULL) {
                        sub_14412b660(v37, 0, v17);
                    }
                continue_b74:
                    rbx = rbx + 1;
                } while (rbx != *(uint64_u *)&local_11c[20]);
            }
            v38 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11c[12]));
            v38->f0x8_8 = *(uint8_t *)&local_f8[8];
            v38->f0x0_64 = *(uint64_u *)local_f8;
            if ((void *)v38 != local_f8) {
                v39 = *(uint32_u *)&local_f8[92];
                self->f0xec_32 = v39;
                if (v39 != 0) {
                    memcpy(((void *)(*(uint64_u *)&local_11c[4])), &local_f8[12], (uint64_t)((int64_t)v39 * 5 - 5) / 5 * 5 + 5);
                }
            }
        }
        v40 = self->f0xec_32;
        if (v40 != 0) {
            v41 = 0;
            do {
                v42 = *(uint64_u *)&local_134[4] + v41;
                v43 = *(uint8_t *)(v42 + 156);
                v44 = (uint64_t)v43 * 112;
                v45 = *(uint64_u *)&local_134[12] + v44;
                *(uint8_t *)(v45 + 37) = 1;
                v46 = *(uint32_u *)(v42 + 157);
                v47 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v46)), local_f8);
                v48 = (struct s_1420b2340_1 *)sub_144dd3550(v47, *(uint32_u *)local_f8, 87);
                v49 = ((struct s_140003730_35 *)(*(ptr_u *)v45));
                if ((void *)v48 == v49) goto continue_b83;
                v50 = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
                v51 = v44 + *(uint64_u *)&local_134[12];
                sub_1420b2340(v50, v49, 0.0f, 0);
                *(ptr_u *)v51 = v48;
                sub_1420b2340(v50, v48, 1.0f, 1);
                sub_140cb1e00(v50, v43);
                v52 = (void *)v50->f0x40_64;
                v53 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v52, 44)(v52))), 0xd244e9cb);
                if (v53 != NULL) {
                    sub_14412b660(v53, v48, v43);
                }
            continue_b83:
                v41 = v41 + 5;
            } while ((uint64_t)v40 * 5 != v41);
            rbx = v43;
        }
        v54 = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
        sub_144122a30(v54, &local_fc);
        v55 = local_fc;
        if (v55 != 0xcf120fae) {
            if (v55 != v54->f0x70_32) {
                if (v55 == 0x9165c127) {
                    v54->f0x11c_32 = 0;
                }
                v54->f0x118_32 = 0;
                v54->f0x70_32 = v55;
            }
        }
        sub_144122790(v54, &local_100);
        v56 = local_100;
        if (v56 != 0xcf120fae) {
            v57 = v54->f0x68_32;
            if (v56 != v57) {
                if (((v57 ^ 0x2a95b30) | (v56 ^ 0xcec8c881)) != 0) {
                    v58 = v57 ^ 0xcec8c881;
                    v59 = ((v56 ^ 0x2a95b30) | v58) == 0;
                    if (v56 != 0xcec8c881) {
                        v60 = (v57 != 0x2a95b30) & ((v56 != 0x2a95b30) & (v57 != 0xcec8c881));
                    } else {
                        v60 = 0;
                    }
                } else {
                    v59 = 1;
                    v60 = 0;
                }
                v61 = ((v59 | v60) ^ 1) | (v57 == 0);
                if (v61 == 0) {
                    sub_14165cf90(v54, v57, 0, 0);
                }
                sub_1416572d0(v54, v56, 0, 0, v61);
            }
        }
        v62 = ((char *)((void *)v54)) + 337;
        v63 = 0;
        do {
            v64 = ((char *)(v62)) - 9;
            v65 = *(uint32_u *)v64;
            if (v65 == 0) goto continue_b106;
            if ((uint8_t)sub_1420b2290(v54, (uint32_t)v63) != 0) goto continue_b106;
            if (v65 != 0xb65f9c9b) {
                *(uint8_t *)(((char *)(v62)) - 1) = *(uint8_t *)(((char *)(v62)) - 5);
                sub_144121fd0(v54, v65, (uint8_t)v63);
            } else {
                *(uint8_t *)(((char *)(v62)) - 1) = 2;
                sub_144121e30(v54, local_11c, v54->f0x68_32, 2, (uint8_t)v63, ((uint64_t)(local_f8)));
                sub_144121fd0(v54, *(uint32_u *)local_11c, (uint8_t)v63);
                *(uint8_t *)v62 = 0;
            }
            *(uint32_u *)v64 = 0;
            *(uint8_t *)(((char *)(v62)) - 5) = 255;
        continue_b106:
            v62 = ((char *)(v62)) + 112;
            v63 = v63 + 1;
        } while (v63 != 11);
        v66 = (struct s_140ef4cd0_38 *)sub_144da3240(((struct class_1465fb480 *)(v54->f0x40_64)));
        v67 = v66->f0x9c_32;
        v68 = (struct s_140ef4cd0_39 *)sub_145007090(v67);
        if (v68 == NULL || v68->f0x4b0_32 == 0) {
            v69 = v67;
        } else {
            v54->f0x118_64 = 0;
            v69 = v66->f0x9c_32;
        }
        v70 = (struct s_144e40a00_0 *)sub_144e63d10(v69);
        if (v70 == NULL) {
            v71 = 0;
            v72 = 0;
        } else {
            v73 = *(uint128_t *)(((char *)((void *)v66)) + 64);
            v74 = *(uint128_t *)(((char *)((void *)v66)) + 80);
            sub_144e40a00(v70, &local_88);
            v75 = local_88;
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.0f)) {
                v71 = 0;
                v72 = 0;
            } else {
                v83 = v_shuffle32x4(v_fmul32x4(v74, v80), 0, 0, 1, 2, 7);
                v84 = v_shuffle32x4(v_fmul32x4(v80, v73), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            }
        }
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0xd1d0cb5a, v71);
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x9467b2a0, v72);
        v54->f0x12b_8 = 1;
        v87 = *(uint32_u *)&g_146dd5858;
        if (v87 == -1) {
            sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x9d194e29, 0.0f);
            v88 = 0;
        } else {
            v89 = (uint64_t)v87 * 776;
            sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x9d194e29, (float)*(int32_u *)(g_14a9e7ec4 + v89) * 0.0078125f);
            v88 = insert128(xmm9, as_u32((float)*(int32_u *)(g_14a9e7ec8 + v89) * 0.0078125f), 0, 32);
        }
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0xcba52b3c, v88);
        v90 = v54->f0x70_32 * 9;
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x9a3a4e07, ((v90 >> 11) ^ v90) * 0x8001);
        v91 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(v54->f0x40_64))) + 156);
        v92 = (struct s_140ef4cd0_41 *)sub_144e63d10(v91);
        if (v92 != NULL) {
            if ((v92->f0x234_32 >> 17) & 1) {
                v93 = 0x3f800000;
            } else {
                v93 = 0;
            }
            sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x7982124e, v93);
        }
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x9c59580a, 0.0f);
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0xc6956cb2, 0.0f);
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x4858f54b, 0.5f);
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0x85ba513a, 0.5f);
        v94 = (struct s_140ef4cd0_37 *)v54->f0x40_64;
        v95 = v94->f0x4d0_f32;
        v96 = ~(uint128_t)(uint32_t)-(int32_t)(v95 < 1.0f) & insert128(0x3c257eb5, as_u32(f32_fma(f32_min_x86(100.0f, v95), 0.01010101f, -0.01010101f)), 0, 32);
        sub_1450467d0(v94, 0x8efa2188, v96);
        sub_1450467d0(((struct class_1465fb480 *)(v54->f0x40_64)), 0xa3e7cf7b, v96);
        v54->f0x12a_8 = 0;
        local_98 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(v54->f0x40_64))) + 112);
        sub_144dc3790(&local_98, local_f8);
        *(uint128_t *)(((char *)((void *)v54)) + 128) = *(uint128_t *)local_f8;
    }
    return;
}
