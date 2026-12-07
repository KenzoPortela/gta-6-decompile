#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/physics/physics_1400c6830.h"
#include "americas/src/sub_story/game/script/script_1400c68a0.h"

void sub_144f60410(struct s_144f60410_0 *a1, struct s_144f60410_1 *a2, struct s_144f60410_2 *a3)
{
    uint64_t r15;
    uint32_t v1, v2, v3, v22, v23, v24, v26, v27, v28, v33, v38, v40, v41, v43, v44, v46, v47, v49, v50,
        v52, v53, v54, v57, v58, v60, v61;
    uint8_t v4, v5, v6, v16, v17, v18, v19, v25, v29, v30, v31, v34, v36, v37, v45, v48, v51;
    uint64_t v7, v20, v32, v35, v39, v42, v59;
    uint128_t v8, v55, v56;
    struct s_144f60410_32 *v9;
    float v10, v11, v15;
    double v12, v13, v14;
    bool v21;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;

    v1 = a1->f0x1c_32;
    v2 = (v1 & 0xacdfff81) | 0x10000000;
    if (__builtin_expect(!!((v1 & 0x20000000) != 0), 0)) {
        v3 = v2 & 0x9cddbf81;
        v4 = 1;
    } else {
        v3 = v2;
        v4 = (uint8_t)v1 >> 7;
    }
    a1->f0x1c_32 = v3;
    v5 = a2->f0x22_8;
    if (__builtin_expect(!!(a2->f0x19_8 != 0), 1)) {
        local_71 = 1;
        v6 = 1;
    } else {
        local_71 = v5;
        v6 = v5;
    }
    v7 = sub_144f609b0(a3->f0x80_64);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v8 = a3->f0x480_32;
    } else {
        v8 = 0;
    }
    v9 = (struct s_144f60410_32 *)a3->f0x4b8_64;
    if (v9 == NULL) {
        v10 = 0.0f;
        v11 = as_f32((uint32_t)v8);
    } else {
        v12 = v9->f0x28_f64;
        v13 = v9->f0x20_f64;
        v14 = v13 + v12;
        v7 = (v7 & 0xffffffffffffff00) | 1;
        v10 = (float)v12;
        v11 = (float)v13;
        v8 = insert128((uint128_t)as_u64(v14), as_u32((float)v14), 0, 32);
    }
    v15 = a1->f0xc_f32;
    local_72 = v5;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        v16 = 0;
        v17 = 0;
    } else if (v10 >= v15) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = a2->f0x1a_8;
        v19 = a2->f0x1c_8;
        v17 = (uint8_t)sub_144f609f0(a1, a2->f0x4_f32 - v11, v18, v19);
        v16 = (uint8_t)sub_144f609f0(a1, v8, v18, v19);
        r15 = v19;
    }
    if (v4 != 0) {
        v20 = (r15 & 0xffffffffffffff00) | (uint8_t)((v3 & 0x800000) == 0);
    } else {
        v20 = 0;
    }
    v21 = (uint8_t)v20 != 0;
    if (v21) {
        v22 = v3 | 0x40000000;
        a1->f0x1c_32 = v22;
        v23 = v22;
    } else {
        v23 = v3;
    }
    local_70 = (uint64_t)a1;
    v24 = v3 & 0x10000;
    v25 = v6 ^ 1;
    v26 = v3 & 0x400;
    if (__builtin_expect(!!((v23 & 0x100) != 0), 0)) {
        if (!((v23 >> 12) & 1)) {
            v27 = v23 & 0x20000;
            if ((v26 | v27) != 0) {
                if (v27 == 0) {
                    v28 = v23 | 0x404;
                    a1->f0x1c_32 = v28;
                    v23 = v28;
                }
                if (__builtin_expect(!!((((uint8_t)v20 | v6) & 1) != 0), 0)) {
                    v29 = v5;
                    if ((v6 & 1) == 0) {
                        v30 = v6;
                        v23 = (v23 & 0xffffebf7) | 0x1008;
                        goto L_b60;
                    }
                    v30 = v6;
                } else {
                    v29 = v5;
                    if (__builtin_expect(!!(((v23 & 0x400000) | v24) == 0), 0)) {
                        v31 = v17 | v16;
                        v17 = v31;
                        if (v31 != 0) {
                            v30 = v6;
                        } else {
                            v32 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
                            v30 = v6;
                            if ((uint8_t)v32 == 0) {
                                v23 = (v23 & 0xffffebf7) | 0x1008;
                                goto L_b60;
                            }
                        }
                    } else {
                        v30 = v6;
                    }
                }
                if (a2->f0x15_8 != 1) goto L_b31;
                v23 = (v23 & 0xffffebf7) | 0x1008;
                goto L_b60;
            }
        }
        if (__builtin_expect(!!(a2->f0x16_8 != 1), 0)) {
            v30 = v6;
            v29 = v5;
            goto L_b31;
        }
        v33 = v23 & 0x400000;
        v34 = v16 | v17;
        if (__builtin_expect(!!((((v33 | v24) != 0) | v34) != 0), 0)) {
            if (v21) {
                v30 = v6;
                v29 = v5;
                goto L_b31;
            }
            v30 = v6;
        } else {
            ((void (*)(FD_ANYARGS))sub_1400c6830)(a1, a2,   &v35);
            v30 = v6;
            v36 = (uint8_t)v20 | ((uint8_t)v35 ^ 1);
            v20 = (v20 & 0xffffffffffffff00) | v36;
            if (v36 != 0) {
                v17 = v25;
                v29 = v5;
                goto L_b31;
            }
            v17 = v25;
        }
        v29 = v5;
        v37 = v24 != 0;
        v38 = (v23 & 0xffffebf9) | 0x406;
        a1->f0x1c_32 = v38;
        if (__builtin_expect(!!((((v33 != 0) | v30) & 1) == 0), 0)) {
            if ((v37 | v34) == 0) {
                v39 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
                v30 = v6;
                if ((uint8_t)v39 == 0) {
                    v40 = v38;
                    goto L_b106;
                }
            }
        }
        if (__builtin_expect(!!(a2->f0x15_8 != 1), 1)) {
            v23 = v38;
            goto L_b31;
        }
        v40 = v38;
    L_b106:
        v23 = (v40 & 0xffffebf7) | 0x1008;
    } else {
        v41 = (v23 & 0x400000) | v24;
        if (__builtin_expect(!!((v16 | v17 | (v41 != 0)) == 0), 0)) {
            v42 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
            v30 = v6;
        } else {
            v42 = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
            v30 = v6;
        }
        if ((v23 & 0x1000) == 0) {
            v43 = v23 & 0x20000;
            if ((v26 | v43) != 0) {
                if (v43 == 0) {
                    v44 = v23 | 0x404;
                    a1->f0x1c_32 = v44;
                    v23 = v44;
                }
                v45 = (uint8_t)v20 | ((uint8_t)v42 ^ 1);
                if (__builtin_expect(!!((v45 & v25) != 0 || a2->f0x15_8 == 1), 1)) {
                    v23 = (v23 & 0xffffebf7) | 0x1008;
                    v29 = v5;
                    goto L_b60;
                }
                if ((v5 & 1) == 0) {
                    v46 = v23 & 0xfffeffff;
                    a1->f0x1c_32 = v46;
                    v47 = v46;
                    goto L_b33;
                }
                v29 = 1;
                goto L_b31;
            }
        }
        if (((uint8_t)v42 & a2->f0x16_8) != 1) {
            v29 = v5;
            goto L_b31;
        }
        v48 = (uint8_t)v20 | a2->f0x15_8;
        if ((v48 & 1) != 0) {
            v29 = v5;
            goto L_b31;
        }
        v23 = (v23 & 0xffffeaf9) | 0x406;
        v29 = v5;
    }
L_b60:
    a1->f0x1c_32 = v23;
L_b31:
    if ((v29 & 1) != 0) {
        if (a2->f0x15_8 == 1) {
            v49 = v23 & 0xfffeffff;
            a1->f0x1c_32 = v49;
            v47 = v49;
        } else {
            v47 = v23;
        }
    } else {
        v50 = v23 & 0xfffeffff;
        a1->f0x1c_32 = v50;
        v47 = v50;
    }
L_b33:
    if ((v4 | ((v47 & 0xc182000) != 0)) != 0 || a2->f0x20_8 == 1) {
        v51 = !((v47 >> 23) & 1);
    } else {
        v51 = 0;
    }
    if ((v47 & 0x100) != 0) {
        if (((uint8_t)v23 & 1) != 0) {
            v52 = v47 | 0x21;
            a1->f0x1c_32 = v52;
            if (((v51 | v30) & 1) != 0) {
                if ((v30 & 1) != 0) {
                    v47 = v52;
                    goto L_b54;
                }
                v53 = v52;
                v54 = v53 & 0xfffff7be;
                goto L_b70;
            }
            v55 = a1->f0x8_32;
            v56 = a2->f0x4_32;
            v47 = v52;
        } else {
            if (a2->f0x17_8 != 1) goto L_b40;
            v57 = a1->f0x8_32;
            if ((v51 | ((uint8_t)sub_1400c68a0(v57, v15, a2) ^ 1)) != 0) goto L_b40;
            v58 = (v47 & 0xfffff7ce) | 0x31;
            a1->f0x1c_32 = v58;
            if ((v6 & 1) != 0) {
                v47 = v58;
                goto L_b54;
            }
            v55 = v57;
            v56 = a2->f0x4_32;
            v47 = v58;
        }
        if ((uint8_t)sub_144f609c0(v55, v15, v56) == 0) {
            v54 = v47 & 0xfffff7be;
            goto L_b70;
        }
    L_b54:
        if (a2->f0x15_8 != 1) goto L_b40;
        v54 = v47 & 0xfffff7be;
    L_b70:
        v47 = v54 | 0x840;
        a1->f0x1c_32 = v47;
    } else {
        v59 = sub_144f609c0(a1->f0x8_32, v15, a2->f0x4_32);
        if (__builtin_expect(!!(((uint8_t)v23 & 1) == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t)v59 & a2->f0x17_8) == 1 && ((v51 | a2->f0x15_8) & 1) == 0), 0)) {
                v47 = (v47 & 0xfffff6ce) | 0x31;
                a1->f0x1c_32 = v47;
            }
        } else {
            v60 = v47 | 0x21;
            a1->f0x1c_32 = v60;
            if (((v51 | ((uint8_t)v59 ^ 1)) & v25) != 0 || a2->f0x15_8 == 1) {
                v61 = v60 & 0xfffff6be;
                v47 = v61 | 0x840;
                a1->f0x1c_32 = v47;
            } else {
                v47 = v60;
            }
        }
    }
L_b40:
    if ((v47 & 0x80000) != 0) {
        a1->f0x1c_32 = (v47 & 0xffd7ffff) | 0x200000;
    }
    return;
}

int8_t sub_144f609b0(uint8_t a1)
{
    return a1 & 1;
}

int8_t sub_144f609c0(float a1, float a2, float a3)
{
    if (a1 != a2) {
        if (a3 >= a1) {
            return a2 > a3;
        }
    } else if (a3 >= a1) {
        return a2 >= a3;
    }
    return 0;
}

uint64_t sub_144f609f0(struct s_144f609f0_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6;

    v1 = a1->f0x8_f32;
    if (__builtin_expect(!!(a3 != a4), 0)) {
        v2 = a1->f0xc_f32;
        v3 = v1;
        v4 = v2 + a1->f0x18_f32;
    } else {
        v4 = a1->f0xc_f32;
        v3 = v1 - a1->f0x18_f32;
        v2 = v4;
    }
    v5 = v4 > a2;
    v6 = f32_unordered(v1, v2) ? v5 : (f32_lessgreater(v1, v2) ? v5 : (uint32_t)(v4 >= a2));
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (a2 >= v3));
}
