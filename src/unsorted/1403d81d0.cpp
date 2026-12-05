#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d81d0.h"
#include "unsorted/140040120.h"
#include "unsorted/1402af470.h"
#include "unsorted/1403d5e50.h"
#include "unsorted/1405d1570.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"

void class_146501ed0::vf2(struct s_1403d5e50_1 *a2)
{
    struct class_146501ed0 *self = this;
    v256_t v1;
    uint16_t v2, v3, v4, v5, v10, v11, v12, v13, v21, v22, v25, v26, v31, v34, v35, v42, v66;
    uint64_t v6, v7, v9, v14, v15, v19, v24, v27, v29, v32, v33, v36, v37, v39, v41, v44, v50, v68, v69,
        v75, v80;
    void *v8, *v16, *v17, *v18, *v20, *v23, *v28, *v30, *v38, *v43, *v49, *v51, *v52, *v67, *v71, *v72,
        *v74, *v76, *v77;
    struct class_146505670 *v40;
    bool v45;
    float v46;
    uint128_t v47, v48, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v70;
    struct s_1403d81d0_32 *v65;
    struct s_1403d81d0_33 *v73;
    uint32_t v78, v79;

    self->f0xc9_8 = 1;
    a2->f0x80_32 = 0;
    sub_1403d5e50(((struct s_1402af170_0 *)(self)), a2, 0);
    self->f0xc0_32 = a2->f0xb8_32;
    self->vt->vf14(self, 1);
    v1 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0), *(v256_u *)&g_146173560);
    self->f0xd0_64 = a2->f0x180_16 == 0 ? (uint64_t)a2 + 192 : (uint64_t)a2 + 376;
    self->f0xd8_64 = a2->f0x190_16 == 0 ? (uint64_t)a2 + 208 : (uint64_t)a2 + 392;
    self->f0xe0_64 = a2->f0x1a0_16 == 0 ? (uint64_t)a2 + 224 : (uint64_t)a2 + 408;
    *(v256_u *)(((char *)((void *)self)) + 232) = v1;
    self->f0x108_64 = (uint64_t)a2 + 304;
    self->f0xc8_8 = a2->f0x150_8;
    if (a2->f0x1f0_16 != 0) {
        sub_142666fa0(((struct s_1403d7c30_0 *)(((char *)((void *)self)) + 272)), ((struct s_142666fa0_1 *)(((char *)((void *)a2)) + 344)));
        if ((void *)&self->f0x1e0_64 != &a2->f0x1f8_64) {
            v2 = self->f0x1e8_16;
            v3 = a2->f0x200_16;
            if (v2 == v3 || self->f0x1ea_16 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                v6 = self->f0x1e0_64;
                if (v6 == 0) {
                    v4 = v2;
                    v5 = v3;
                } else {
                    sub_144d9c130(v6);
                    v4 = self->f0x1e8_16;
                    v5 = a2->f0x200_16;
                }
            }
            if (v4 == v5) {
                v7 = self->f0x1e0_64;
            } else {
                self->f0x1e8_16 = v5;
                self->f0x1ea_16 = v5;
                if (v5 == 0) {
                    self->f0x1e0_64 = 0;
                    goto L_b11;
                }
                v7 = sub_144d9c140(4, (uint32_t)v5 << 2);
                self->f0x1e0_64 = v7;
                v5 = self->f0x1e8_16;
            }
            if (v5 != 0) {
                v8 = (void *)a2->f0x1f8_64;
                v9 = 0;
                do {
                    *(uint32_u *)(v7 + v9) = *(uint32_u *)(((char *)(v8)) + v9);
                    v9 = v9 + 4;
                } while ((uint32_t)v5 << 2 != v9);
            }
        }
    L_b11:
        self->f0x1f0_8 = a2->f0x208_8;
        if ((void *)&self->f0x1f8_64 != &a2->f0x210_64) {
            v10 = self->f0x200_16;
            v11 = a2->f0x218_16;
            if (v10 == v11 || self->f0x202_16 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = self->f0x1f8_64;
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = self->f0x200_16;
                    v13 = a2->f0x218_16;
                }
            }
            if (v12 != v13) {
                self->f0x200_16 = v13;
                self->f0x202_16 = v13;
                if (v13 == 0) {
                    self->f0x1f8_64 = 0;
                    goto L_b29;
                }
                v15 = (uint32_t)v13 << 3;
                v16 = (void *)sub_144d9c140(4, v15);
                v17 = v16;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = 0;
                        sub_1405d1570(((char *)(v17)) + 4);
                    }
                    v17 = ((char *)(v17)) + 8;
                    v15 = v15 - 8;
                } while (v15 != 0);
                self->f0x1f8_64 = (uint64_t)v16;
                v13 = self->f0x200_16;
            } else {
                v16 = (void *)self->f0x1f8_64;
            }
            if (v13 != 0) {
                v18 = (void *)a2->f0x210_64;
                v19 = 0;
                do {
                    *(uint64_u *)(((char *)(v16)) + v19) = *(uint64_u *)(((char *)(v18)) + v19);
                    v19 = v19 + 8;
                } while ((uint32_t)v13 << 3 != v19);
            }
        }
    }
L_b29:
    v20 = (void *)self->f0x208_64;
    v21 = *(uint16_u *)(self->f0xe0_64 + 8);
    v22 = self->f0x212_16;
    if (v22 != 0) {
        v23 = v20;
        v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
        do {
            VCALL(v23, 0)(v23, 0);
            v23 = ((char *)(v23)) + 24;
            v24 = v24 - 24;
        } while (v24 != 0);
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    self->f0x208_64 = 0;
    self->f0x210_32 = 0;
    v25 = *(uint16_u *)(self->f0xd8_64 + 8);
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (uint64_t)((uint32_t)v25 << 3) * 3;
        v28 = (void *)sub_144d9c140(8, v27);
        v29 = 0;
        do {
            v30 = ((char *)(v28)) + v29;
            if (v30 != NULL) {
                *(ptr_u *)v30 = (void *)&g_146505670;
                *(uint128_u *)(((char *)(v30)) + 8) = 0;
            }
            v29 = v29 + 24;
        } while (v27 != v29);
        v31 = self->f0x212_16;
        if (v31 != 0) {
            v32 = 0;
            v33 = (uint64_t)((uint32_t)v31 << 3) * 3;
            for (;;) {
                VCALL(v32, 0)(v32, 0);
                if (v33 == 24) break;
                v32 = v32 + 24;
                v33 = v33 - 24;
            }
        }
        self->f0x212_16 = v25;
        self->f0x208_64 = (uint64_t)v28;
        v34 = *(uint16_u *)(self->f0xd8_64 + 8);
        if (v25 >= v34) {
            v26 = v34;
        } else {
            v35 = self->f0x210_16;
            v36 = sub_144d9c140(8, ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4));
            if (v35 != 0) {
                v37 = 0;
                for (;;) {
                    v38 = (void *)(v36 + v37);
                    if (v38 != NULL) {
                        *(ptr_u *)v38 = (void *)&g_146505670;
                        *(uint128_u *)(((char *)(v38)) + 8) = *(uint128_u *)(((char *)(v28)) + 8 + v37);
                    }
                    v37 = v37 + 24;
                    if (((uint64_t)v35 << 3) + ((uint64_t)v35 << 4) == v37) break;
                }
            }
            if (v35 != v34) {
                v39 = (uint64_t)((uint32_t)v35 << 3) * 3;
                v40 = (struct class_146505670 *)(v36 + v39);
                v41 = (uint64_t)((uint32_t)v34 << 3) * 3 - v39;
                do {
                    if (v40 != NULL) {
                        v40->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
                        *(uint128_u *)(((char *)((void *)v40)) + 8) = 0;
                    }
                    v40 = ((struct class_146505670 *)(((char *)((void *)v40)) + 24));
                    v41 = v41 - 24;
                } while (v41 != 0);
            }
            v42 = self->f0x212_16;
            if (v42 != 0) {
                v43 = v28;
                v44 = (uint64_t)((uint32_t)v42 << 3) * 3;
                for (;;) {
                    VCALL(v43, 0)(v43, 0);
                    if (v44 == 24) break;
                    v43 = ((char *)(v43)) + 24;
                    v44 = v44 - 24;
                }
            }
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
            self->f0x212_16 = v34;
            self->f0x208_64 = v36;
            v26 = v34;
        }
    }
    self->f0x210_16 = v26;
    v45 = v21 == 0;
    if (v45) {
        v46 = 0.0f;
        v47 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v49 = *(ptr_u *)self->f0xe0_64;
        v50 = 0;
        v47 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v46 = 0.0f;
        do {
            v51 = ((char *)(v49)) + v50;
            if (*(uint32_u *)(((char *)(v51)) + 8) == 0 || *(uint32_u *)(((char *)(v51)) + 12) == 0) {
                v52 = *(ptr_u *)(((char *)(v51)) + 56);
                v53 = *(uint128_t *)v52;
                v54 = *(uint128_t *)(((char *)(v52)) + 16);
                v55 = *(uint128_t *)(((char *)(v52)) + 32);
                v56 = *(uint128_t *)(((char *)(v52)) + 48);
                v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v58 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v61 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v47 = v_fmin_x86_32x4(v56, v_fmin_x86_32x4(v55, v_fmin_x86_32x4(v54, v_fmin_x86_32x4(v53, v47))));
                v48 = v_fmax_x86_32x4(v56, v_fmax_x86_32x4(v55, v_fmax_x86_32x4(v54, v_fmax_x86_32x4(v53, v48))));
                v46 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), v46))));
            }
            v50 = v50 + 88;
        } while ((uint64_t)v21 * 88 != v50);
    }
    self->f0xc4_f32 = f32_sqrt(v46);
    v65 = (struct s_1403d81d0_32 *)self->f0xd0_64;
    v66 = v65->f0x8_16;
    if (v66 != 0) {
        v67 = (void *)v65->f0x0_64;
        v68 = 0;
        do {
            v69 = v68 + 1;
            v70 = *(uint128_u *)(*(uint64_u *)(((char *)(v67)) + (v68 << 3)) + 56);
            v47 = v_fmin_x86_32x4(v70, v47);
            v48 = v_fmax_x86_32x4(v70, v48);
            v68 = v69;
        } while (v66 != v68);
    }
    v71 = ((char *)((void *)self)) + 48;
    *(uint128_t *)v71 = v_shuffle32x4(v47, *(uint128_u *)v71, 0, 1, 2, 7);
    v72 = ((char *)((void *)self)) + 64;
    *(uint128_t *)v72 = v_shuffle32x4(v48, *(uint128_u *)v72, 0, 1, 2, 7);
    self->f0x3c_32 = a2->f0x38_32;
    if (v45) {
        return;
    }
    v73 = (struct s_1403d81d0_33 *)self->f0xd8_64;
    v74 = *(ptr_u *)self->f0xe0_64;
    v75 = 0;
    do {
        v76 = ((char *)(v74)) + v75;
        v77 = ((char *)(v76)) + 16;
        v78 = *(uint32_u *)v77;
        if (((uint8_t)v78 & 4) == 0) goto continue_1403d87a3;
        *(uint32_u *)v77 = v78 | 1;
        v79 = *(uint32_u *)(((char *)(v76)) + 8);
        if (v79 < v73->f0x8_16) {
            v80 = v73->f0x0_64 + (uint64_t)v79 * 112 + 60;
            *(uint32_u *)v80 = *(uint32_u *)v80 | 0x200;
        }
    continue_1403d87a3:
        v75 = v75 + 88;
    } while ((uint64_t)v21 * 88 != v75);
    return;
}
