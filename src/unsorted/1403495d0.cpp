#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400699b0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14013b010.h"
#include "unsorted/14013d760.h"
#include "unsorted/1401ea7c0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14037cee0.h"
#include "unsorted/1403ab650.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1404ecf10.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406251a0.h"
#include "unsorted/14067b880.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1409aefe0.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140b1c260.h"
#include "unsorted/140ba3fa0.h"
#include "unsorted/140d1ab40.h"
#include "unsorted/140da15d0.h"
#include "unsorted/141039a20.h"
#include "unsorted/141058e20.h"
#include "unsorted/1410fda30.h"
#include "unsorted/1410fdef0.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/1413746c0.h"
#include "unsorted/141a48310.h"
#include "unsorted/144992170.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144edcff0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f68b50.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144ff9ef0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145201df0.h"
#include "unsorted/145201e10.h"
#include "unsorted/145202190.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14527b410.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d40.h"
#include "unsorted/145451d80.h"

int8_t class_1463445a0::vf21()
{
    struct s_1403495d0_32 *v1;
    uint64_t v2, v5, v7;
    struct s_1403495d0_33 *v3;
    struct s_1403495d0_34 *v4;
    uint8_t v6, v10;
    void *v8, *v9;
    uint8_t local_f8[208];

    v1 = (struct s_1403495d0_32 *)this->f0x10_64;
    sub_14034a970(this, 1);
    sub_145201e10(this, ((struct s_145201e10_1 *)(local_f8)));
    v2 = sub_145202190(((struct s_14013d760_0 *)(local_f8)), 2);
    v3 = (struct s_1403495d0_33 *)this->f0x2e0_64;
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 0)(v3, 0x63bf4545)   != 0) {
            v4 = (struct s_1403495d0_34 *)sub_144e371c0(v1->f0x9c_32);
            if (v4 != NULL && (v4->f0x63_8 & 2) != 0) goto L_14034964c;
            v3->f0x9c_32 = v2;
            goto L_14034964c;
        }
    }
    if (v1 == NULL) {
        ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
        return 1;
    }
L_14034964c:
    v5 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v5 == 0) {
        ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
        return 1;
    }
    v6 = this->f0x100_32 == 1;
    v7 = sub_145201df0((uint32_t)v2);
    v8 = (void *)(v5 + 6120);
    v9 = (void *)(v5 + 6121);
    v10 = (*(uint8_t *)v9 & 0xfe) | v6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xef) | ((((uint8_t)v7 ^ 1) | v6) << 4);
    *(uint8_t *)v9 = v10;
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
    return 1;
}

int8_t class_146342a00::vf21()
{
    uint64_t v1;
    struct s_1403496c0_33 *v2;
    uint32_t v3;
    struct s_1403496c0_34 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    this->f0x286_8 = 0;
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1403496c0_33 *)sub_144e371c0(*(uint32_u *)v1);
    if (v2 != NULL && (v2->f0x63_8 & 2) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if ((uint8_t)sub_1401eb240(this) == 0) {
        if ((uint8_t)this->vt->vf149(this)   != 0) goto L_14034974b;
    }
    this->vt->vf153(this, 0);
    if (this->f0x284_8 != 0 || this->f0x285_8 == 1) {
        this->vt->vf162(this);
        sub_1404e8620(this);
    }
    this->sub_1403ab650(__noarg);
L_14034974b:
    if ((uint8_t)sub_1449923b0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v3 = *(uint32_u *)v1;
        v4 = (struct s_1403496c0_34 *)sub_144f3a1d0(v3);
        if (v4 != NULL) {
            if ((v4->f0x899_8 & 1) != 0) {
                *(uint8_t *)(((char *)(sub_144e371c0(v3))) + 98) = 1;
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

uint64_t sub_1403497a0(struct s_1403497a0_0 *a1, uint64_t a2)
{
    void *r15;
    uint64_t v1, v2, v6, v10, v14, v15, v16, v37, v43, v46, v49, v57, v64, v65, v66, v71, v78, v83, v87,
        v91, v127, v128, v130, v152;
    struct s_1403497a0_42 *v3, *v45, *v124;
    bool v4, v36, v42, v82;
    void *v5, *v12, *v19, *v25, *v31, *v51, *v52, *v56, *v58, *v59, *v63, *v85, *v97, *v125;
    struct s_1403497a0_43 *v7, *v32;
    struct s_1403497a0_46 *v8, *v9, *v11, *v17;
    uint32_t v13, v18, v41, v54, v60, v70, v77, v150;
    struct s_1403497a0_50 *v20;
    uint128_t v21, v26, v27, v28, v29, v80, v88, v89, v92, v93, v94, v95, v99, v100, v101, v103, v104,
        v105, v106, v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145;
    struct s_1403497a0_32 *v22, *v74, *v81, *v86, *v102;
    float v23, v24, v108, v122;
    struct s_1403497a0_38 *v30, *v33, *v147;
    struct s_1403497a0_47 *v34;
    struct s_1403497a0_48 *v35;
    struct s_1403497a0_49 *v38;
    struct s_1403497a0_52 *v39;
    struct s_1403497a0_51 *v40;
    struct s_1403497a0_44 *v44;
    struct s_1403497a0_35 *v47;
    uint16_t v48, v55;
    struct s_1403497a0_33 *v50, *v53, *v62, *v68, *v69, *v96;
    struct s_1403497a0_36 *v61;
    uint8_t v67, v72, v75, v79, v84, v123, v146;
    struct s_1403497a0_53 *v73;
    struct s_1403497a0_54 *v76;
    struct s_1403497a0_56 *v90;
    v256_t v98;
    struct s_1403497a0_57 *v126;
    struct s_1403497a0_58 *v129;
    struct s_1403497a0_59 *v131, *v133;
    struct s_1403497a0_60 *v132;
    struct s_1403497a0_39 *v148;
    struct s_1403497a0_41 *v149;
    struct s_1403497a0_45 *v151;
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if ((uint32_t)a2 > 35) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0:
        if (a1->f0xab_8 == 0) {
            v2 = sub_1450aa7d0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400b3550_1 *)(a1->f0x50_64)));
            v1 = 1;
            if ((uint8_t)v2 != 0) {
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 1:
        if (a1->f0xab_8 == 0) {
            v3 = (struct s_1403497a0_42 *)a1->f0x10_64;
            if (v3 != NULL) {
                if (v3->f0x1d40_32 != 0 && v3->f0x1d44_32 != 0) {
                    v4 = v3->f0x1d56_8 == 0;
                    if (!v4) {
                        v1 = 1;
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
            }
        }
        v1 = 0;
        break;
    case 2:
        if (a1->f0xab_8 == 0) {
            v4 = (a1->f0x81_8 & 2) == 0;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 3:
        v5 = (void *)a1->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            if ((*(uint8_t *)(((char *)(v5)) + 108) & 2) != 0 || (*(uint8_t *)(((char *)(v5)) + 248) & 2) != 0) {
                v1 = 1;
                break;
            }
            v6 = 1;
        }
        v7 = (struct s_1403497a0_43 *)a1->f0x8_64;
        if (v7 == NULL) {
            v1 = 0;
        } else if (((uint32_t)v7->f0xe6e_16 & 0x4040) != 0) {
            v1 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
        break;
    case 4:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v8 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v8 == NULL) {
                v1 = 0;
            } else if ((uint32_t)sub_144e23940(v8->f0x9c_32) != 6) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        }
        break;
    case 5:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v9 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v9 == NULL) {
                v1 = 0;
            } else {
                v10 = sub_144ef6280(v9->f0x9c_32);
                if (v10 == 0) {
                    v1 = 0;
                } else if ((*(uint8_t *)(v10 + 34) & 0x40) != 0) {
                    v1 = 1;
                } else if ((*(uint8_t *)(v10 + 174) & 0x40) == 0) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
            }
        }
        break;
    case 6:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v11 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v11 == NULL) {
                v1 = 0;
            } else {
                v12 = (void *)a1->f0x30_64;
                if (v12 == NULL || (*(uint8_t *)(((char *)(v12)) + 5577) & 0x40) == 0) {
                    if ((uint8_t)sub_1407d4560(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                        v1 = 0;
                    } else {
                        v13 = v11->f0x9c_32;
                        if ((uint8_t)sub_144f68b50(v13) != 0) {
                            v14 = v13;
                            v1 = (v14 & 0xffffffffffffff00) | 1;
                        } else if ((uint8_t)sub_144e52850(v13) == 0) {
                            v1 = 0;
                        } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v13) + 288)), 20) != -1) {
                            v15 = v13;
                            v1 = (v15 & 0xffffffffffffff00) | 1;
                        } else if ((uint8_t)sub_1407d4520(v13) == 0) {
                            v1 = 0;
                        } else {
                            v16 = v13;
                            v1 = (v16 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 7:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v17 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v17 == NULL) {
                v1 = 0;
            } else {
                v18 = v17->f0x9c_32;
                if ((uint8_t)sub_144e52850(v18) == 0) {
                    v1 = 0;
                } else {
                    v19 = (void *)a1->f0x30_64;
                    if (v19 == NULL || (*(uint8_t *)(((char *)(v19)) + 5577) & 0x40) == 0) {
                        v20 = (struct s_1403497a0_50 *)sub_144f68b80(v18);
                        if (v20 == NULL) {
                            v1 = 0;
                        } else {
                            v1 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                            if ((v20->f0xcc8c_8 & 2) == 0) {
                                if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0))) == 0 || (int8_t)v20->f0xcc8c_8 > -1) {
                                    v1 = 0;
                                }
                            }
                        }
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
        break;
    case 8:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140b162b0)(a1->f0x8_64,   &v21);
            v22 = (struct s_1403497a0_32 *)a1->f0x0_64;
            if ((uint8_t)sub_145451d40(v22->f0x9c_32, 89) == 0) {
                v23 = as_f32((uint32_t)v21);
            } else {
                *(uint32_u *)local_158 = 0;
                *(uint32_u *)local_e8 = 0x7f7fffff;
                sub_1405bc7f0(v22, local_158, local_e8, 0);
                v24 = *(float_u *)local_e8;
                if (!(v24 > 0.0f)) {
                    v23 = as_f32((uint32_t)v21);
                } else {
                    v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 0.0f), 0, 32), (uint128_t)as_u32(v24), (uint128_t)as_u32(f32_min_x86(v24, as_f32((uint32_t)v21)))));
                }
            }
            if (!(v23 > 0.0f)) {
                v1 = 0;
            } else {
                v25 = (void *)a1->f0x60_64;
                if (v25 == NULL) {
                    v1 = 0;
                } else {
                    local_108 = *(uint128_t *)(((char *)(v25)) + 112);
                    sub_144dc3790(&local_108, local_158);
                    v26 = *(uint128_t *)local_158;
                    local_118 = *(uint128_t *)(a1->f0x0_64 + 112);
                    sub_144dc3790(&local_118, &local_f8);
                    v27 = v_fsub32x4(local_f8, v26);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v23 * v23)) {
                        v1 = 0;
                    } else {
                        v1 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        break;
    case 9:
        v30 = (struct s_1403497a0_38 *)a1->f0x38_64;
        if (v30 != NULL) {
            v31 = (void *)v30->f0x1638_64;
            if (v31 != NULL && *(uint32_u *)v31 != -1) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        return sub_14013d760(a1);
    case 10:
        return sub_1409aefe0(a1);
    case 11:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else if ((*(uint8_t *)(a1->f0x8_64 + 3648) & 0x20) == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        break;
    case 12: case 21: case 24: case 29: case 32:
        v1 = 0;
        break;
    case 13:
        return sub_140d1bb00(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0xa4_32);
    case 14:
        v32 = (struct s_1403497a0_43 *)a1->f0x8_64;
        if (v32 == NULL || (v32->f0xe6c_8 & 0x20) == 0) {
            v33 = (struct s_1403497a0_38 *)a1->f0x38_64;
            if (v33 == NULL) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v34 = (struct s_1403497a0_47 *)sub_144f3a0a0(v33);
            if (v34 == NULL) {
                v1 = 1;
            } else {
                v35 = (struct s_1403497a0_48 *)v34->f0x28_64;
                if (v35 == NULL) {
                    v1 = 1;
                } else {
                    v36 = ((v35->f0x4_32 - 5) & 0xfffffffb) == 0;
                    v37 = 1;
                    v1 = (v37 & 0xffffffffffffff00) | (uint8_t)!v36;
                }
            }
        } else {
            v1 = 0;
        }
        break;
    case 15:
        v38 = (struct s_1403497a0_49 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(a1->f0x28_64 + 1616))), 398);
        if (v38 != NULL) {
            v2 = sub_141059320(((struct s_1400016d0_33 *)(v38->f0x10_64)));
            v1 = 1;
            if ((uint8_t)v2 != 0) {
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 16:
        v39 = (struct s_1403497a0_52 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(a1->f0x28_64 + 1616))), 398);
        if (v39 != NULL) {
            v4 = (v39->f0xa04_8 & 0x3f) == 0;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 17:
        v40 = (struct s_1403497a0_51 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(a1->f0x28_64 + 1616))), 398);
        if (v40 == NULL) {
            v1 = 0;
        } else {
            v41 = (int32_t)(v40->f0xa04_32 << 26) >> 26;
            if (v41 > 16) {
                v1 = 0;
            } else {
                v1 = (uint32_t)0x11c58 >> ((uint8_t)v41 & 0x1f);
            }
        }
        break;
    case 18:
        v42 = sub_144f3ea60(((void *)(*(uint64_u *)(a1->f0x28_64 + 1624))), 340, 1) == 0;
        v43 = 0;
        v1 = (v43 & 0xffffffffffffff00) | (uint8_t)!v42;
        break;
    case 19:
        v44 = (struct s_1403497a0_44 *)sub_144eda820(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v44 != NULL) {
            v4 = (int8_t)v44->f0x14_8 > -1;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 20:
        v45 = (struct s_1403497a0_42 *)a1->f0x10_64;
        if (v45 != NULL) {
            if (v45->f0x1d40_32 != 0 && v45->f0x1d44_32 != 0) {
                v4 = v45->f0x1d57_8 == 1;
                if (!v4) {
                    v1 = 1;
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
        }
        v1 = 0;
        break;
    case 22:
        v46 = a1->f0x30_64;
        if (v46 == 0) {
            v1 = 0;
        } else {
            v47 = (struct s_1403497a0_35 *)sub_145451d80(((void *)(v46)));
            if (v47 == NULL) {
                v1 = 0;
            } else if ((*(uint8_t *)(v46 + 5408) & 1) != 0) {
                v1 = 0;
            } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v46 + 6252)) != 0) {
                v1 = (v46 & 0xffffffffffffff00) | 1;
            } else {
                v48 = v47->f0x3c_32;
                if ((v48 >> 10) & 1) {
                    v1 = (v46 & 0xffffffffffffff00) | 1;
                } else if ((v48 >> 11) & 1) {
                    if ((uint8_t)sub_144f47310(*(uint32_u *)(a1->f0x0_64 + 156), 0) != 0) {
                        v49 = 0;
                        v1 = (v49 & 0xffffffffffffff00) | 1;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 23:
        if ((*(uint8_t *)(a1->f0x10_64 + 371) & 4) != 0) {
            sub_14013d790(a1);
            v4 = a1->f0xa9_8 == 1;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 25:
        v50 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if (v50 != NULL) {
            v51 = (void *)v50->f0x348_64;
            if (v51 != NULL) {
                VCALL(v51, 11)(v51, a2, &g_146752d60);
                v52 = (void *)v50->f0x348_64;
                if (v52 != NULL) {
                    VCALL(v52, 11)(v52);
                }
            }
            if ((v50->f0x11ca_8 & 2) != 0) {
                v53 = (struct s_1403497a0_33 *)a1->f0x50_64;
            } else {
                v53 = (struct s_1403497a0_33 *)a1->f0x50_64;
                if (v50->f0x11cd_8 == 0) goto L_b143;
            }
            if (v53->f0x1058_8 == 5 || (v53->f0x11ca_8 & 4) != 0 || v53->f0x11cc_8 != 0) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        L_b143:
            if ((v53->f0x11cb_8 & 2) == 0) {
                v54 = 0;
                goto L_b154;
            }
            v55 = v53->f0x330_16;
            if (v55 == 0) {
                v54 = 0;
                goto L_b154;
            }
            v56 = (void *)v53->f0x328_64;
            v54 = 0;
            v57 = 0;
            do {
                v54 = v54 + *(uint32_u *)(((char *)(v56)) + v57 + 12);
                v57 = v57 + 20;
            } while ((uint64_t)((uint32_t)v55 << 2) * 5 != v57);
            goto L_b154;
        }
        v1 = 0;
        break;
    case 26:
        v50 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if (v50 != NULL) {
            v58 = (void *)v50->f0x348_64;
            if (v58 != NULL) {
                VCALL(v58, 11)(v58, a2, &g_146752d60);
                v59 = (void *)v50->f0x348_64;
                if (v59 != NULL) {
                    VCALL(v59, 11)(v59);
                }
            }
            if ((v50->f0x11ca_8 & 2) != 0) {
                v53 = (struct s_1403497a0_33 *)a1->f0x50_64;
            } else {
                v53 = (struct s_1403497a0_33 *)a1->f0x50_64;
                if (v50->f0x11cd_8 == 0) goto L_b152;
            }
            if (v53->f0x1058_8 == 5 || (v53->f0x11ca_8 & 4) != 0 || v53->f0x11cc_8 != 0) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        L_b152:
            if ((v53->f0x11cb_8 & 2) == 0) {
                v54 = 0;
                goto L_b154;
            }
            v60 = v53->f0x338_32;
            v54 = *(uint32_u *)((v60 < v53->f0x330_16 ? (uint64_t)v60 * 20 + v53->f0x328_64 : 0) + 12);
            goto L_b154;
        }
        v1 = 0;
        break;
    case 27:
        v61 = (struct s_1403497a0_36 *)a1->f0x58_64;
        if (v61 == NULL || (*(uint8_t *)(v61->f0x10_64 + 856) & 4) == 0) {
            v1 = 0;
        } else {
            v62 = (struct s_1403497a0_33 *)a1->f0x50_64;
            if (v62 == NULL) {
                v1 = 0;
            } else {
                v63 = (void *)v62->f0x348_64;
                if (v63 != NULL) {
                    VCALL(v63, 11)(v63, a2, &g_146752d60);
                }
                if ((int8_t)v62->f0x11c9_8 > -1) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 28:
        v64 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v64 != 0) {
            return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v64))))), 0x9fcd68aa);
        }
        v1 = 0;
        break;
    case 30:
        if (a1->f0x10_64 == 0) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (a1->f0x38_64 == 0) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (a1->f0xaa_8 != 1) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if ((a1->f0x83_8 & 0x10) == 0) {
            v66 = 1;
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v68 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if ((uint8_t)sub_140b1c810(v68->f0x754_32, ((void *)(v68->f0x758_64))) != 0) {
            v66 = 1;
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v69 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if ((v69->f0x11cb_8 & 2) == 0) {
            v66 = 1;
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v70 = v69->f0x338_32;
        if (*(int32_u *)((v70 >= v69->f0x330_16 ? 0 : (uint64_t)v70 * 20 + v69->f0x328_64) + 12) < 1) {
            v71 = 1;
            v72 = 0;
            v1 = (v71 & 0xffffffffffffff00) | ((uint8_t)v71 & v72);
            break;
        }
        v73 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(a1->f0x10_64 + 7784)));
        if (v73 == NULL || v73->f0x14_8 != 0) {
            v66 = 1;
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v74 = (struct s_1403497a0_32 *)a1->f0x0_64;
        v75 = v74->f0x30_8;
        v76 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3))));
        v77 = (uint32_t)(((uint64_t)v74 - v76->f0x0_64) / v76->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v75 << 4)) + ((uint64_t)(v77 >> 5) << 2)) >> (v77 & 0x1f)) & 1)) {
            v78 = 1;
            v79 = 0;
            v1 = (v78 & 0xffffffffffffff00) | ((uint8_t)v78 & v79);
            break;
        }
        if ((uint8_t)sub_144e238f0(v74->f0x9c_32) == 0) {
            local_168 = u128(0x3f80000000000000, 0x0);
            if (a1->f0xac_8 != 1) {
                sub_1405fd480(v74, local_158, &local_168, 0);
                r15 = NULL;
                v80 = local_168;
            } else {
                local_168 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                r15 = NULL;
                v80 = local_168;
            }
        } else {
            if ((uint8_t)sub_1406253c0(v74) != 0) {
                v66 = 1;
                v67 = 0;
                v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            sub_141a48310(a1);
            v81 = (struct s_1403497a0_32 *)a1->f0x0_64;
            v82 = (uint8_t)sub_144da28f0(v81->f0x9c_32) == 0;
            if (!v82) {
                if (a1->f0xad_8 != 0) {
                    v66 = 1;
                    v67 = 0;
                    v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
                if ((uint8_t)sub_14527f5c0(v81, 0, 1, 1) != 0) {
                    v83 = 1;
                    v84 = 0;
                    v1 = (v83 & 0xffffffffffffff00) | ((uint8_t)v83 & v84);
                    break;
                }
                if ((uint8_t)sub_140ba41f0(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
                    if ((uint8_t)sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10()))) == 0) {
                        v66 = 1;
                        v67 = 0;
                        v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
            }
            local_168 = u128(0x3f80000000000000, 0x0);
            if (a1->f0xac_8 != 0) {
                local_168 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                r15 = NULL;
                v80 = local_168;
            } else {
                v85 = *(ptr_u *)(a1->f0x10_64 + 7984);
                if (v85 == NULL) {
                    v86 = (struct s_1403497a0_32 *)a1->f0x0_64;
                    sub_1405fd480(v86, local_158, &local_168, 0);
                    r15 = NULL;
                    v80 = local_168;
                } else {
                    v87 = sub_144edcff0(((struct s_140407090_0 *)(a1->f0x38_64 + 5136)), a1->f0xa4_32);
                    r15 = *(ptr_u *)v85;
                    VTCALL(r15, 9)(v85, &local_168, (uint32_t)v87 == 0);
                    VCALL(v85, 14)(v85, local_158);
                    v88 = *(uint128_t *)local_158;
                    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v80 = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88);
                    if (!v82) {
                        v90 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
                        if (v90 != NULL) {
                            v91 = (v90->f0x29c_8 & 2) == 0 ? (uint64_t)v90 + 32 : (uint64_t)v90 + 208;
                            v92 = *(uint128_t *)(v91 + 48);
                            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v94 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v80, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v93, v93, 1, 3)), 0x4200000042000000, v_fneg32x4(v92))), *(uint128_u *)(v91 + 16)), 0, 0, 1, 2, 7);
                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) {
                                v80 = local_168;
                            }
                        }
                    }
                }
            }
        }
        v96 = (struct s_1403497a0_33 *)a1->f0x50_64;
        v97 = (void *)v96->f0x340_64;
        v98 = *(v256_u *)(((char *)(v97)) + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)(v97)) + 80);
        *(v256_u *)local_e8 = v98;
        v99 = *(uint128_t *)(((char *)(v97)) + 112);
        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99);
        sub_14527bf10(v96, local_e8, local_158);
        v101 = *(uint128_t *)&local_158[48];
        v102 = (struct s_1403497a0_32 *)a1->f0x0_64;
        v103 = v_fsub32x4(local_168, v101);
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        if ((uint8_t)sub_144e238f0(v102->f0x9c_32) == 0) {
            v108 = 0.3926991f;
        } else if ((uint8_t)sub_1405fd910(v102) != 0) {
            v108 = 0.17453294f;
        } else {
            v108 = 0.3926991f;
        }
        v109 = *(uint128_t *)local_158;
        v66 = ((uint64_t)v102 & 0xffffffffffffff00) | 1;
        v110 = v_shuffle32x4(v_fmul32x4(v109, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v106), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103), 0x3f800000)), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v113 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113);
        v115 = rsqrtps(v114);
        v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
        v117 = v_fmul32x4(v112, v112);
        v118 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v119 = v_fmul32x4(v118, v116);
        v120 = v_select32x4(v112, v_fmuladd32x4(v_fneg32x4(v118), v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v119);
        v121 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
        v122 = f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)v120));
        if (!(v108 >= v122)) {
            v123 = 1;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v123);
            break;
        }
        if (a1->f0x18_64 == 0) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v124 = (struct s_1403497a0_42 *)a1->f0x10_64;
        if (v124 == NULL) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v125 = (void *)v124->f0x1f30_64;
        if (v125 == NULL) {
            v65 = 0;
            v1 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (VCALL(v125, 17)(v125, insert128(v121, as_u32(v122), 0, 32), v121, v119)   != -1) {
            v126 = ((struct s_1403497a0_57 *)(*(ptr_u *)&g_14a9b33c0));
            v127 = VCALL(v125, 17)(v125);
            if (((uint32_t)v127 & 0x88000000) != 0) {
                v67 = 0;
                v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v128 = v127 & v126->f0x10_64;
            v129 = (struct s_1403497a0_58 *)v126->f0x20_64;
            if (v128 >= v126->f0x18_32) {
                if ((v129->f0x88_8 & 2) != 0) {
                    v67 = 0;
                    v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
                v130 = v126->f0x1c_32;
                v128 = 0;
            } else {
                v130 = v126->f0x1c_32;
                if ((*(uint8_t *)(((char *)((void *)v129)) + v128 * v130 + 136) & 2) != 0) {
                    v67 = 0;
                    v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
            if ((*(uint8_t *)(((char *)((void *)v129)) + v130 * v128 + 136) & 4) != 0) {
                v67 = 0;
                v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v131 = ((struct s_1403497a0_59 *)(*(ptr_u *)(a1->f0x10_64 + 7856)));
        if (v131 != NULL && v131->f0x4aa_8 != 0) {
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v132 = (struct s_1403497a0_60 *)VCALL(v125, 16)(v125);
        if (v132 != NULL && v132->f0x30_8 == 3) {
            v66 = 0;
            v67 = 0;
            v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v133 = ((struct s_1403497a0_59 *)(*(ptr_u *)(a1->f0x10_64 + 7856)));
        if (v133 != NULL && v133->f0xdc_32 == 0xf5a638b9) {
            v134 = v_shuffle32x4(v109, 0, 0, 1, 6, 3);
            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = rsqrtps(v137);
            v139 = v_fsub32x4(v_shuffle32x4(v80, v101, 0, 1, 6, 3), v101);
            v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = rsqrtps(v142);
            v144 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v142), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v139), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v137), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v134), 0x3f800000)), 0, 0, 1, 2, 7);
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            if (0.087f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)))) {
                v146 = 1;
                v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v146);
                break;
            }
        }
        v66 = 0;
        v67 = 0;
        v1 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & v67);
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    case 31:
        v147 = (struct s_1403497a0_38 *)a1->f0x38_64;
        if (v147 == NULL) {
            v1 = 0;
        } else {
            v148 = (struct s_1403497a0_39 *)sub_144f3a100(v147, 0, 0);
            if (v148 == NULL) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v149 = (struct s_1403497a0_41 *)v148->f0x10_64;
            v150 = *(uint32_u *)(v148->f0x28_64 + 4);
            if (v149 == NULL) {
                if (v150 != 9) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            } else if (v150 != 9) {
                v1 = 1;
            } else {
                if (v149->f0x4_32 == 5) {
                    v2 = sub_1450aae20(v148->f0xc4_32);
                    v1 = 1;
                    if ((uint8_t)v2 != 0) {
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
                v1 = 0;
            }
        }
        break;
    case 33:
        v151 = (struct s_1403497a0_45 *)sub_144f12500(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v151 == NULL) {
            v1 = 0;
        } else {
            v1 = v151->f0x21a_8 >> 7;
        }
        break;
    case 34:
        return sub_1404ecf10(*(uint32_u *)(a1->f0x0_64 + 156));
    case 35:
        v152 = 0;
        v1 = (v152 & 0xffffffffffffff00) | 1;
        break;
    default:
        __unreachable();
    }
    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
L_b154:
    if (v54 != a1->f0xa0_32) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    if ((uint8_t)sub_1412e22d0(((void *)(v53->f0x348_64))) != 0) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v1 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}

void sub_14034a970(struct class_1463445a0 *a1, uint8_t a2)
{
    void *v1, *v8, *v9, *v10, *v31;
    struct s_14034a970_32 *v2;
    uint32_t v3, v6, v7, v17, v19, v25, v28, v30, v33, v34;
    uint64_t v4, v14;
    struct s_14034a970_33 *v5;
    struct s_14034a970_36 *v11;
    uint8_t v12, v18, v23, v26, v35;
    bool v13, v27;
    struct s_14037cfd0_1 *v15;
    struct s_14034a970_35 *v16, *v32;
    struct s_1451d0260_0 *v20;
    struct s_1410fdef0_0 *v21;
    struct s_14034a970_37 *v22;
    struct s_14034a970_38 *v24;
    struct s_14034a970_34 *v29;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    v2 = (struct s_14034a970_32 *)a1->f0x10_64;
    sub_144ff9ef0(((struct class_1464029b0 *)(v1)), &local_68, 0);
    v3 = a1->f0x198_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        v10 = ((char *)(v9)) + 48;
                        if (*(uint8_t *)v10 != 3) {
                            if (a2 != 0) {
                                return;
                            }
                            v11 = (struct s_14034a970_36 *)sub_144f20050(v2->f0x9c_32);
                            if (v11 == NULL) {
                                v12 = 0;
                                v13 = v12 == 1;
                                a1->f0x398_8 = v13;
                                return;
                            }
                            v14 = sub_140da1f60(((struct s_14020b540_0 *)(v11)), v9);
                            v15 = (struct s_14037cfd0_1 *)(v11->f0x8_64 & 0xfffffffffffffff0);
                            v16 = (struct s_14034a970_35 *)sub_14067d720(v15, ((struct s_1400016d0_33 *)(v9)), v14, a1->f0x394_32);
                            if (v16 != NULL) {
                                if ((uint8_t)sub_145225720(v15, *(uint8_t *)v10, *(uint32_u *)(((char *)(v9)) + 156), v16) != 0) {
                                    if (v16->f0x104_8 == 2) {
                                        v17 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        v17 = 0;
                                    }
                                    a1->f0x394_32 = v17;
                                    v18 = v16->f0x104_8;
                                    v12 = v18;
                                    if (((v18 == 2) | (v16->f0xfc_32 != 0)) != 0) goto L_b21;
                                    v16->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                    v13 = v12 == 1;
                                    a1->f0x398_8 = v13;
                                    return;
                                }
                            }
                        } else {
                            v19 = v2->f0x9c_32;
                            v20 = (struct s_1451d0260_0 *)sub_145311f50(v19);
                            if (v20 != NULL) {
                                v21 = (struct s_1410fdef0_0 *)sub_1451d0260(v20, v9);
                                if (v21 != NULL) {
                                    a1->f0x398_8 = (uint8_t)sub_1410fdef0(v21, v2);
                                    return;
                                }
                            }
                            if (a2 != 0) {
                                return;
                            }
                            v22 = (struct s_14034a970_37 *)sub_144f20050(v19);
                            if (v22 == NULL) {
                                v23 = 0;
                                v13 = v23 == 1;
                                a1->f0x398_8 = v13;
                                return;
                            }
                            v14 = sub_140da1f60(((struct s_14020b540_0 *)(v22)), v9);
                            v15 = (struct s_14037cfd0_1 *)(v22->f0x8_64 & 0xfffffffffffffff0);
                            v24 = (struct s_14034a970_38 *)sub_14067d720(v15, ((struct s_1400016d0_33 *)(v9)), v14, a1->f0x394_32);
                            if (v24 != NULL) {
                                if ((uint8_t)sub_145225720(v15, *(uint8_t *)v10, *(uint32_u *)(((char *)(v9)) + 156), v24) != 0) {
                                    if (v24->f0x104_8 == 2) {
                                        v25 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        v25 = 0;
                                    }
                                    a1->f0x394_32 = v25;
                                    v26 = v24->f0x104_8;
                                    v23 = v26;
                                    v27 = v26 == 2;
                                    if ((v27 | (v24->f0xfc_32 != 0)) == 0) {
                                        v24->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                        v13 = v23 == 1;
                                        a1->f0x398_8 = v13;
                                        return;
                                    }
                                    if (v27) {
                                        return;
                                    }
                                    v13 = v23 == 1;
                                    a1->f0x398_8 = v13;
                                    return;
                                }
                            }
                        }
                        a1->f0x394_32 = *(uint32_u *)&g_14abbef40;
                        v28 = *(uint32_u *)&g_14a952bc8;
                        *(uint32_u *)&g_14a952bc8 = v28 + 1;
                        if (v28 > 255) {
                            *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
                            return;
                        }
                        sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v28 << 5))), v15, ((struct s_1400016d0_33 *)(v9)), v14);
                        return;
                    }
                }
            }
        }
    }
    if (a2 != 0) {
        return;
    }
    v29 = (struct s_14034a970_34 *)sub_144f20050(v2->f0x9c_32);
    if (v29 == NULL) {
        v12 = 0;
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
    v30 = a1->f0x394_32;
    v31 = (void *)(v29->f0x8_64 & 0xfffffffffffffff0);
    local_58 = local_68;
    v32 = (struct s_14034a970_35 *)sub_141375150(((struct s_1400016d0_33 *)(v31)), &local_58, 0x104002410, v30);
    if (v32 == NULL) {
        a1->f0x394_32 = *(uint32_u *)&g_14abbef40;
        v33 = *(uint32_u *)&g_14a952bc8;
        *(uint32_u *)&g_14a952bc8 = v33 + 1;
        if (v33 > 255) {
            *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
            return;
        }
        local_48 = local_68;
        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v33 << 5))), ((struct s_1400016d0_33 *)(v31)), &local_48, 0x104002410);
        return;
    }
    if (v32->f0x104_8 == 2) {
        v34 = *(uint32_u *)&g_14abbef40;
    } else {
        v34 = 0;
    }
    a1->f0x394_32 = v34;
    v35 = v32->f0x104_8;
    v12 = v35;
    if (v32->f0xfc_32 == 0 && v35 != 2) {
        v32->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
L_b21:
    if (v12 != 2) {
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
    return;
}
