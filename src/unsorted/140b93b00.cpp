#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b93b00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14006bd00.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144a615c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f579b0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145479a00.h"

void class_1466ccde0::vf5(struct class_1463cd390 *a2)
{
    struct s_14006c4f0_0 *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint8_t local_10a;
    uint8_t local_109;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    if ((uint8_t)sub_1402f1a40(((struct s_1400016d0_33 *)(this->f0x8_64))) == 0) {
        sub_140b94380(((void *)(this->f0x10_64))); return;
    }
    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x30_32;
    if ((uint8_t)sub_140b93c40(v2, this->f0x40_8, v1) != 0) {
        if (v2 != 0) {
            sub_140b943c0(this, 0); return;
        }
    } else if ((uint8_t)sub_140b93cc0(this, &local_109, &local_10a, a2) != 0) {
        v3 = local_109;
        *(uint128_u *)&local_a0[80] = 0;
        *(uint64_u *)&local_a0[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b84)), 5, v3, 0, 0, ((uint64_t)(local_a0)));
        v4 = local_10a;
        *(uint64_u *)&local_108[96] = 0;
        *(uint128_u *)&local_108[80] = 0;
        sub_14006be10(v1, ((void *)(&g_1466cea30)), 5, v4, 0, 0, ((uint64_t)(local_108)));
    }
    return;
}

int32_t sub_140b93c40(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_14006bd00(a3, 0x45497c0d);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_14006bd00(a3, 0xe91d4563);
    v4 = sub_14006bd00(a3, 0xf9c8d7fc);
    if (a1 != 0) {
        if ((~(uint8_t)v3 & ((a2 & 4) >> 2)) == 0) {
            v2 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & (a2 >> 3));
        }
    } else {
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v4);
    }
    return v2;
}

int8_t sub_140b93cc0(struct class_1466ccde0 *a1, void *a2, void *a3, struct s_140b93d90_2 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = sub_140b93d90(a1, v1, a4);
        if ((uint8_t)v2 == 0) {
            sub_140b943c0(a1, 1);
            return 0;
        }
    } else {
        v2 = sub_140b93d90(a1, 1, a4);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
        } else {
            v2 = sub_140b93d90(a1, 2, a4);
            if ((uint8_t)v2 != 0) {
                v3 = 2;
            } else {
                v2 = sub_140b93d90(a1, 3, a4);
                if ((uint8_t)v2 != 0) {
                    v3 = 3;
                } else {
                    v2 = sub_140b93d90(a1, 4, a4);
                    if ((uint8_t)v2 == 0) {
                        return 0;
                    }
                    v3 = 4;
                }
            }
        }
        a1->f0x30_32 = v3;
    }
    *(uint8_t *)a2 = (a1->f0x40_8 >> 2) & 1;
    *(uint8_t *)a3 = (a1->f0x40_8 >> 3) & 1;
    return 1;
}

int8_t sub_140b93d90(struct class_1466ccde0 *a1, uint32_t a2, struct s_140b93d90_2 *a3)
{
    int64_t r11;
    uint32_t v1, v2, v3, v21, v22, v27, v28, v29, v41, v43, v45, v53, v55, v56, v62, v73, v75, v76, v77;
    uint8_t v4, v6, v14, v16, v20, v23, v24, v25, v26, v36, v39, v40, v42, v49, v50, v51, v52, v57, v58,
        v59, v63, v68, v70, v71, v81, v82, v84;
    bool v5, v10;
    struct s_140b93d90_37 *v7;
    int32_t v8, v9, v15, v35;
    void *v11, *v37, *v64, *v78, *v80;
    int64_t v12, v66;
    float v13, v19, v38, v48;
    struct s_140b93d90_32 *v17, *v72;
    struct s_140b93d90_33 *v18;
    struct s_140b93d90_39 *v30;
    struct s_140b93d90_40 *v31;
    struct s_140b93d90_41 *v32;
    uint64_t v33, v44, v67, v69, v79, v83;
    struct s_140b93d90_34 *v34;
    uint128_t v46, v47;
    uint16_t v54;
    struct s_140b93d90_35 *v60;
    struct s_140b93d90_36 *v61;
    struct s_140b93d90_38 *v65;
    struct s_140b93d90_42 *v74;
    uint8_t local_4a;
    uint8_t local_49;
    uint128_t local_48;

    v1 = a2 - 1;
    if (v1 > 3) {
        return 0;
    }
    v2 = a1->f0x30_32;
    switch ((uint64_t)v1) {
    case 0:
        v3 = *(uint32_u *)a1->f0x10_64;
        if (v2 == a2) {
            return (uint8_t)v3 >> 7;
        }
        v4 = a1->f0x40_8;
        v5 = (int8_t)v3 < 0;
        if ((v5 & v4) != 0) {
            return 0;
        }
        if (!v5) {
            a1->f0x40_8 = v4 & 0xfe;
            return 0;
        }
        v6 = v4 | 1;
        v7 = (struct s_140b93d90_37 *)(((uint64_t)(uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | v6);
        a1->f0x40_8 = v6;
        v8 = a3->f0x15f4_32;
        v9 = a3->f0x15f0_32;
        if (v9 <= v8) {
            v10 = ((uint8_t)(uint64_t)v7 & 0xc) == 0;
            return !v10;
        }
        v11 = ((char *)((void *)a3)) + (int64_t)v8 * 160 + 164;
        v12 = v8;
        for (;;) {
            v13 = *(float_u *)v11;
            if (v13 > 0.0f) {
                v14 = 9;
                break;
            }
            if (0.0f > v13) {
                v14 = 5;
                break;
            }
            v15 = v8 + 5;
            v12 = v12 + 1;
            r11 = v9 < v15 ? v9 : v15;
            if (v12 >= r11) {
                v10 = ((uint8_t)(uint64_t)v7 & 0xc) == 0;
                return !v10;
            }
            v11 = ((char *)(v11)) + 160;
        }
        v16 = v4 | v14;
        a1->f0x40_8 = v16;
        v7 = (struct s_140b93d90_37 *)(uint64_t)(uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | v16);
        v10 = ((uint8_t)(uint64_t)v7 & 0xc) == 0;
        return !v10;
    case 1:
        v17 = (struct s_140b93d90_32 *)a1->f0x8_64;
        v18 = (struct s_140b93d90_33 *)sub_144eb35a0(v17->f0x30_8, v17->f0x9c_32);
        if (v18 == NULL) {
            return 0;
        }
        v19 = v18->f0x17c_f32;
        v20 = (3.4028235e38f > v19) & (v18->f0xec_16 != 0xffff);
        if (v2 == a2) {
            if (v20 == 0) {
                return 0;
            }
            v21 = v18->f0xec_32;
            if (v21 != a1->f0x34_32) {
                return 0;
            }
            v22 = v18->f0x160_32;
            if (v22 != 2) {
                if (v22 != 4) {
                    if (v22 == 1) {
                        return 0;
                    }
                    v7 = (struct s_140b93d90_37 *)(uint64_t)v22;
                    return 1;
                }
                v23 = a1->f0x40_8;
                v24 = 1;
                if ((v23 & 4) != 0) {
                    return v24;
                }
                v25 = (v23 & 0xf3) | 4;
            } else {
                v26 = a1->f0x40_8;
                v24 = 1;
                if ((v26 & 8) != 0) {
                    return v24;
                }
                v25 = (v26 & 0xf3) | 8;
            }
            a1->f0x40_8 = v25;
            return v24;
        }
        if (v20 == 0) {
            return 0;
        }
        v27 = v18->f0x160_32;
        if (v27 == 1) {
            return 0;
        }
        v28 = v18->f0xec_32;
        if (a1->f0x34_32 == v28 || v19 > 40.0f) {
            return 0;
        }
        if ((uint8_t)sub_140b94390(a1->f0x38_32, a1->f0x3c_32, (uint32_t)(((uint64_t)(v27 == 2) << 1) - 1)) != 0) {
            return 0;
        }
        a1->f0x34_32 = v28;
        v29 = v17->f0x9c_32;
        if ((uint8_t)sub_144eb36c0(v29, 1) != 0) {
            v30 = (struct s_140b93d90_39 *)sub_144eb3750(v29);
            if (v30 != NULL) {
                v31 = (struct s_140b93d90_40 *)sub_144da6540(v30->f0x9c_32);
                if (v31 != NULL) {
                    v32 = (struct s_140b93d90_41 *)v31->f0x10a0_64;
                    if (v32 != NULL && (v32->f0x27f5_8 & 1) == 0) {
                        return 0;
                    }
                }
            }
        }
        v33 = sub_144f4a7f0(v18->f0xec_32);
        if (v33 == 0) {
            v34 = (struct s_140b93d90_34 *)__clobbered_rcx;
        } else {
            v35 = *(uint32_u *)(v33 + 4);
            if (v35 < 1) {
                v34 = (struct s_140b93d90_34 *)__clobbered_rcx;
            } else {
                v34 = ((struct s_140b93d90_34 *)(((char *)((void *)v18)) + 208));
                v36 = 0;
                v37 = NULL;
                v38 = 0.965f;
                v39 = 0;
                v40 = 0;
                v41 = 0xffffffff;
                do {
                    v42 = 1;
                    if ((v36 & 1) != 0) {
                        v36 = v42;
                        goto continue_b16;
                    }
                    v43 = v18->f0x130_32;
                    v44 = v33 + (uint64_t)v37;
                    v45 = *(uint32_u *)(v44 + 32);
                    if (v45 == v43) {
                        v36 = v42;
                        v41 = v43;
                    } else {
                        v46 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(v44 + 52) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)v18)) + 292)), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                        if (v48 >= v38) {
                            v36 = 0;
                            v38 = v48;
                            v41 = v45;
                        } else {
                            v36 = 0;
                        }
                    }
                continue_b16:
                    v49 = *(uint8_t *)(((char *)(v37)) + v33 + 79);
                    v37 = ((char *)(v37)) + 80;
                    v50 = v39 | v49;
                    v51 = v40 + (v49 ^ 1);
                    v39 = v50;
                    v40 = v51;
                } while ((uint64_t)(((int64_t)v35 << 4) + ((int64_t)v35 << 6)) != (uint64_t)v37);
                v52 = v51 == 2;
                if ((v50 & v52) != 0) {
                    v33 = sub_144f4a7b0(((struct s_1402f5410_3 *)(v34)));
                    if (v33 == 0) {
                        v34 = (struct s_140b93d90_34 *)__clobbered_rcx;
                    } else {
                        v53 = v41 & 0xffff;
                        if (v53 == 0xffff || v53 > 4799) {
                            v34 = (struct s_140b93d90_34 *)(uint64_t)v53;
                        } else {
                            v34 = ((struct s_140b93d90_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v53 << 3) + 3120)));
                            if (v34 != NULL) {
                                v54 = v34->f0x8_16;
                                if (((v34->f0x48_16 != 0) | (v54 != 0)) == 1) {
                                    v55 = v41 >> 16;
                                    if (v55 < v54) {
                                        v34 = (struct s_140b93d90_34 *)v34->f0x0_64;
                                        if (v34 != NULL && *(uint8_t *)(v33 + 71) == 0) {
                                            v33 = (uint64_t)v55 * 52;
                                            if ((*(uint8_t *)(((char *)((void *)v34)) + v33 + 15) & 0x30) == 0) {
                                                return 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v33 = (v33 & 0xffffffffffffff00) | v52;
                }
            }
        }
        v56 = v18->f0x160_32;
        v57 = a1->f0x40_8;
        if (v56 != 4) {
            if (v56 != 2) {
                v7 = (struct s_140b93d90_37 *)((v33 & 0xffffffffffffff00) | v57);
                v10 = ((uint8_t)(uint64_t)v7 & 0xc) == 0;
                return !v10;
            }
            v58 = 8;
        } else {
            v58 = 4;
        }
        v59 = v57 | v58;
        a1->f0x40_8 = v59;
        v7 = (struct s_140b93d90_37 *)((v33 & 0xffffffffffffff00) | v59);
        v10 = ((uint8_t)(uint64_t)v7 & 0xc) == 0;
        return !v10;
    case 2:
        v60 = (struct s_140b93d90_35 *)a1->f0x10_64;
        v61 = (struct s_140b93d90_36 *)sub_1451af120((uint16_t)v60->f0x0_32, v60->f0x50_64);
        if (v61 == NULL) {
            v24 = 0;
        } else {
            v62 = v61->f0x30_32;
            if ((v62 & 0xfffffffe) == 2) {
                if (v61->f0x45_8 != 0) {
                    if (v2 != a2) goto L_140b94020;
                    v7 = (struct s_140b93d90_37 *)(uint64_t)v62;
                    return 1;
                }
                v24 = 0;
            } else if (v62 == 4) {
                v24 = (v61->f0x34_8 & 4) == 0;
            } else {
                v24 = 0;
            }
        }
        if (v2 == a2) {
            return v24;
        }
        if (v24 == 0) {
            v63 = a1->f0x40_8;
            v64 = ((char *)((void *)a1)) + 64;
            *(uint8_t *)v64 = v63 & 0xfd;
            return 0;
        }
    L_140b94020:
        v65 = (struct s_140b93d90_38 *)sub_144f589c0(v61->f0x18_32, ((struct s_1414e0810_1 *)(v61->f0x20_64)));
        if (v65 == NULL) {
            v66 = 0xffffffff;
        } else {
            v66 = (uint32_t)(int16_t)v65->f0x4_16;
        }
        v67 = sub_140b944c0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x34_32, a3, v66);
        v68 = a1->f0x40_8;
        if ((~(uint8_t)v67 & ((v68 & 2) >> 1)) != 0) {
            return 0;
        }
        if ((uint8_t)v67 != 0) {
            v63 = v68;
            v64 = ((char *)((void *)a1)) + 64;
            *(uint8_t *)v64 = v63 & 0xfd;
            return 0;
        }
        v69 = sub_140b94390(a1->f0x38_32, a1->f0x3c_32, (uint32_t)(((uint64_t)(v61->f0x120_32 == 32) << 1) - 1));
        if ((uint8_t)v69 != 0) {
            return 0;
        }
        v70 = v68 | 2;
        a1->f0x40_8 = v70;
        v71 = (((v61->f0x120_32 == 32) << 2) + 4) | v70;
        a1->f0x40_8 = v71;
        v7 = (struct s_140b93d90_37 *)((v69 & 0xffffffffffffff00) | v71);
        return 1;
    case 3:
        v72 = (struct s_140b93d90_32 *)a1->f0x8_64;
        v7 = (struct s_140b93d90_37 *)sub_144eb34d0(v72->f0x9c_32);
        if (v7 == NULL) {
            return 0;
        }
        if ((v7->f0x10_8 & 8) != 0) {
            a1->f0x40_8 = a1->f0x40_8 & 0xf3;
            return 1;
        }
        v73 = v7->f0x118_32;
        if (v73 == 0x1ffff) {
            v10 = (a1->f0x40_8 & 0xc) == 0;
            return !v10;
        }
        v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v75 = v73 & 0x1ffff;
        v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
        if ((v73 ^ v76) > 0x1ffff || (v77 = v74->f0x30_32, (v76 & v77) != v77)) {
            v7 = (struct s_140b93d90_37 *)(uint64_t)v75;
            v10 = (a1->f0x40_8 & 0xc) == 0;
            return !v10;
        }
        v78 = (void *)v74->f0x0_64;
        if (v78 == NULL) {
            v7 = (struct s_140b93d90_37 *)(uint64_t)v75;
            v10 = (a1->f0x40_8 & 0xc) == 0;
            return !v10;
        }
        v79 = v75 * v74->f0x8_32;
        v80 = ((char *)(v78)) + v79;
        v81 = a1->f0x40_8;
        if (*(uint32_u *)(((char *)(v80)) + 4) == 4) {
            v82 = v81 & 0xf3;
            a1->f0x40_8 = v82;
            v7 = (struct s_140b93d90_37 *)((v79 & 0xffffffffffffff00) | v82);
            return 1;
        }
        if ((v81 & 0xc) != 0) {
            v7 = (struct s_140b93d90_37 *)((v79 & 0xffffffffffffff00) | v81);
        } else {
            local_49 = 0;
            local_4a = 0;
            local_48 = *(uint128_t *)(((char *)(v80)) + 240);
            ((void (*)(FD_ANYARGS))sub_144a615c0)(&local_49, &local_4a, v72, &local_48,   &v83);
            v84 = local_49 << 2;
            a1->f0x40_8 = (local_4a << 3) | ((a1->f0x40_8 & 0xf3) | v84);
            v7 = (struct s_140b93d90_37 *)((v83 & 0xffffffffffffff00) | v84);
        }
        v10 = (a1->f0x40_8 & 0xc) == 0;
        return !v10;
    default:
        __unreachable();
    }
}

void sub_140b94380(void *a1)
{
    sub_144dc1d10(a1, 13); return;
}

int8_t sub_140b94390(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (((a2 == 0) | (a1 != a3)) == 0) {
        v1 = sub_144dc06c0(a2);
        v2 = (uint32_t)v1 < 1000;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140b943c0(struct class_1466ccde0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_14006c4f0_0 *v2;
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = a1->f0x40_8;
    a1->f0x30_64 = 0xffffffff00000000;
    if ((v1 & 4) != 0) {
        a1->f0x38_32 = 0xffffffff;
    } else if ((v1 & 8) == 0) {
        a1->f0x38_32 = 0;
    } else {
        a1->f0x38_32 = 1;
    }
    a1->f0x40_8 = v1 & 0xf0;
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    if (((a2 ^ 1) | ((v1 & 0xc) == 0)) == 0) {
        v2 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v2 != NULL) {
            *(uint128_u *)&local_90[80] = 0;
            *(uint64_u *)&local_90[96] = 0;
            sub_14006be10(v2, ((void *)(&g_146700b84)), 5, 0, 0, 0, ((uint64_t)(local_90)));
            *(uint64_u *)&local_f8[96] = 0;
            *(uint128_u *)&local_f8[80] = 0;
            sub_14006be10(v2, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_f8)));
        }
    }
    return;
}

int32_t sub_140b944c0(struct s_140b944c0_0 *a1, uint32_t a2, struct s_140b944c0_2 *a3, int32_t a4)
{
    int32_t v1, v4, v6, v9, v17;
    struct s_140b944c0_32 *v2;
    uint32_t v3, v10, v14;
    uint64_t v5, v11;
    void *v7, *v8, *v16;
    struct s_140b944c0_33 *v12;
    uint16_t v13;
    uint8_t v15;

    if ((int32_t)a3->f0x15f0_32 < 1) {
        return 0;
    }
    if (a3->f0x1640_32 != 0) {
        return 0;
    }
    v1 = a3->f0x15f4_32;
    if (v1 >= a4) {
        return 0;
    }
    v2 = (struct s_140b944c0_32 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xec_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > v2->f0x17c_f32)) {
        return 0;
    }
    v3 = v2->f0xec_32;
    v4 = (uint32_t)sub_145479a00(a3, v3, (uint32_t)((v1 > 3 ? v1 : 3) - 3), (uint32_t)a4);
    if (v4 < 0) {
        return 0;
    }
    if (v3 != a2) {
        v5 = v3;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = v4 + 1;
    if (v6 >= a4) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = ((char *)((void *)a3)) + (uint64_t)(uint32_t)v6 * 160 + 104;
    v9 = v6;
    do {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_140b945a7;
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v11 << 3) + 3120)));
        if (v12 == NULL) goto continue_140b945a7;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v12->f0x48_16 != 0;
        if (v14 >= v13) goto continue_140b945a7;
        if (((v13 != 0) | v15) == 0) goto continue_140b945a7;
        v16 = (void *)v12->f0x0_64;
        if (v16 == NULL) goto continue_140b945a7;
        v5 = (uint64_t)v14 * 52;
        if ((*(uint8_t *)(((char *)(v16)) + v5 + 12) & 0x10) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_140b945a7:
        v17 = v9 + 1;
        v8 = ((char *)(v8)) + 160;
        v9 = v17;
    } while (v9 < a4);
    return 0;
}
