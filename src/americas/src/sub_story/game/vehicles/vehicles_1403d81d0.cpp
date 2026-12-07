#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403d81d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1402af470.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146501ed0::vf2(struct s_1403d5e50_1 *a2)
{
    struct class_146501ed0 *self = this;
    v256_t v1;
    uint16_t v2, v3, v4, v5, v11, v12, v13, v14, v23, v24, v27, v28, v33, v37, v38, v47, v73;
    uint64_t v6, v7, v9, v10, v15, v16, v20, v21, v26, v29, v31, v34, v35, v36, v39, v41, v42, v44, v46,
        v49, v50, v55, v57, v75, v76, v81, v83, v88;
    void *v8, *v17, *v18, *v19, *v22, *v25, *v30, *v32, *v40, *v43, *v48, *v56, *v58, *v59, *v74, *v78,
        *v79, *v82, *v84, *v85;
    struct class_146505670 *v45;
    bool v51;
    float v52;
    uint128_t v53, v54, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v77;
    struct s_1403d81d0_32 *v72;
    struct s_1403d81d0_33 *v80;
    uint32_t v86, v87;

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
                v9 = (uint32_t)v5 << 2;
                v10 = 0;
                do {
                    *(uint32_u *)(v7 + v10) = *(uint32_u *)(((char *)(v8)) + v10);
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
        }
    L_b11:
        self->f0x1f0_8 = a2->f0x208_8;
        if ((void *)&self->f0x1f8_64 != &a2->f0x210_64) {
            v11 = self->f0x200_16;
            v12 = a2->f0x218_16;
            if (v11 == v12 || self->f0x202_16 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = self->f0x1f8_64;
                if (v15 == 0) {
                    v13 = v11;
                    v14 = v12;
                } else {
                    sub_144d9c130(v15);
                    v13 = self->f0x200_16;
                    v14 = a2->f0x218_16;
                }
            }
            if (v13 != v14) {
                self->f0x200_16 = v14;
                self->f0x202_16 = v14;
                if (v14 == 0) {
                    self->f0x1f8_64 = 0;
                    goto L_b29;
                }
                v16 = (uint32_t)v14 << 3;
                v17 = (void *)sub_144d9c140(4, v16);
                v18 = v17;
                do {
                    if (v18 != NULL) {
                        *(uint32_u *)v18 = 0;
                        sub_1405d1570(((char *)(v18)) + 4);
                    }
                    v18 = ((char *)(v18)) + 8;
                    v16 = v16 - 8;
                } while (v16 != 0);
                self->f0x1f8_64 = (uint64_t)v17;
                v14 = self->f0x200_16;
            } else {
                v17 = (void *)self->f0x1f8_64;
            }
            if (v14 != 0) {
                v19 = (void *)a2->f0x210_64;
                v20 = (uint32_t)v14 << 3;
                v21 = 0;
                do {
                    *(uint64_u *)(((char *)(v17)) + v21) = *(uint64_u *)(((char *)(v19)) + v21);
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
        }
    }
L_b29:
    v22 = (void *)self->f0x208_64;
    v23 = *(uint16_u *)(self->f0xe0_64 + 8);
    v24 = self->f0x212_16;
    if (v24 != 0) {
        v25 = v22;
        v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
        do {
            VCALL(v25, 0)(v25, 0);
            v25 = ((char *)(v25)) + 24;
            v26 = v26 - 24;
        } while (v26 != 0);
    }
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    self->f0x208_64 = 0;
    self->f0x210_32 = 0;
    v27 = *(uint16_u *)(self->f0xd8_64 + 8);
    if (v27 == 0) {
        v28 = 0;
    } else {
        v29 = (uint64_t)((uint32_t)v27 << 3) * 3;
        v30 = (void *)sub_144d9c140(8, v29);
        v31 = 0;
        do {
            v32 = ((char *)(v30)) + v31;
            if (v32 != NULL) {
                *(ptr_u *)v32 = (void *)&g_146505670;
                *(uint128_u *)(((char *)(v32)) + 8) = 0;
            }
            v31 = v31 + 24;
        } while (v29 != v31);
        v33 = self->f0x212_16;
        if (v33 != 0) {
            v34 = 0;
            v35 = (uint64_t)((uint32_t)v33 << 3) * 3;
            for (;;) {
                VCALL(v34, 0)(v34, 0);
                v34 = v34 + 24;
                v36 = v35 - 24;
                if (v35 == 24) break;
                v35 = v36;
            }
        }
        self->f0x212_16 = v27;
        self->f0x208_64 = (uint64_t)v30;
        v37 = *(uint16_u *)(self->f0xd8_64 + 8);
        if (v27 >= v37) {
            v28 = v37;
        } else {
            v38 = self->f0x210_16;
            v39 = sub_144d9c140(8, ((uint64_t)v37 << 3) + ((uint64_t)v37 << 4));
            if (v38 != 0) {
                v40 = ((char *)(v30)) + 8;
                v41 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
                v42 = 0;
                for (;;) {
                    v43 = (void *)(v39 + v42);
                    if (v43 != NULL) {
                        *(ptr_u *)v43 = (void *)&g_146505670;
                        *(uint128_u *)(((char *)(v43)) + 8) = *(uint128_u *)(((char *)(v40)) + v42);
                    }
                    v42 = v42 + 24;
                    if (v41 == v42) break;
                }
            }
            if (v38 != v37) {
                v44 = (uint64_t)((uint32_t)v38 << 3) * 3;
                v45 = (struct class_146505670 *)(v39 + v44);
                v46 = (uint64_t)((uint32_t)v37 << 3) * 3 - v44;
                do {
                    if (v45 != NULL) {
                        v45->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
                        *(uint128_u *)(((char *)((void *)v45)) + 8) = 0;
                    }
                    v45 = ((struct class_146505670 *)(((char *)((void *)v45)) + 24));
                    v46 = v46 - 24;
                } while (v46 != 0);
            }
            v47 = self->f0x212_16;
            if (v47 != 0) {
                v48 = v30;
                v49 = (uint64_t)((uint32_t)v47 << 3) * 3;
                for (;;) {
                    VCALL(v48, 0)(v48, 0);
                    v48 = ((char *)(v48)) + 24;
                    v50 = v49 - 24;
                    if (v49 == 24) break;
                    v49 = v50;
                }
            }
            if (v30 != NULL) {
                sub_144d9c130(((uint64_t)(v30)));
            }
            self->f0x212_16 = v37;
            self->f0x208_64 = v39;
            v28 = v37;
        }
    }
    self->f0x210_16 = v28;
    v51 = v23 == 0;
    if (v51) {
        v52 = 0.0f;
        v53 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v54 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v55 = (uint64_t)v23 * 88;
        v56 = *(ptr_u *)self->f0xe0_64;
        v57 = 0;
        v53 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v54 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v52 = 0.0f;
        do {
            v58 = ((char *)(v56)) + v57;
            if (*(uint32_u *)(((char *)(v58)) + 8) == 0 || *(uint32_u *)(((char *)(v58)) + 12) == 0) {
                v59 = *(ptr_u *)(((char *)(v58)) + 56);
                v60 = *(uint128_t *)v59;
                v61 = *(uint128_t *)(((char *)(v59)) + 16);
                v62 = *(uint128_t *)(((char *)(v59)) + 32);
                v63 = *(uint128_t *)(((char *)(v59)) + 48);
                v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v65 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v68 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v53 = v_fmin_x86_32x4(v63, v_fmin_x86_32x4(v62, v_fmin_x86_32x4(v61, v_fmin_x86_32x4(v60, v53))));
                v54 = v_fmax_x86_32x4(v63, v_fmax_x86_32x4(v62, v_fmax_x86_32x4(v61, v_fmax_x86_32x4(v60, v54))));
                v52 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))), v52))));
            }
            v57 = v57 + 88;
        } while (v55 != v57);
    }
    self->f0xc4_f32 = f32_sqrt(v52);
    v72 = (struct s_1403d81d0_32 *)self->f0xd0_64;
    v73 = v72->f0x8_16;
    if (v73 != 0) {
        v74 = (void *)v72->f0x0_64;
        v75 = 0;
        do {
            v76 = v75 + 1;
            v77 = *(uint128_u *)(*(uint64_u *)(((char *)(v74)) + (v75 << 3)) + 56);
            v53 = v_fmin_x86_32x4(v77, v53);
            v54 = v_fmax_x86_32x4(v77, v54);
            v75 = v76;
        } while (v73 != v75);
    }
    v78 = ((char *)((void *)self)) + 48;
    *(uint128_t *)v78 = v_shuffle32x4(v53, *(uint128_u *)v78, 0, 1, 2, 7);
    v79 = ((char *)((void *)self)) + 64;
    *(uint128_t *)v79 = v_shuffle32x4(v54, *(uint128_u *)v79, 0, 1, 2, 7);
    self->f0x3c_32 = a2->f0x38_32;
    if (v51) {
        return v73;
    }
    v80 = (struct s_1403d81d0_33 *)self->f0xd8_64;
    v81 = (uint64_t)v23 * 88;
    v82 = *(ptr_u *)self->f0xe0_64;
    v83 = 0;
    do {
        v84 = ((char *)(v82)) + v83;
        v85 = ((char *)(v84)) + 16;
        v86 = *(uint32_u *)v85;
        if (((uint8_t)v86 & 4) == 0) goto continue_1403d87a3;
        *(uint32_u *)v85 = v86 | 1;
        v87 = *(uint32_u *)(((char *)(v84)) + 8);
        if (v87 < v80->f0x8_16) {
            v88 = v80->f0x0_64 + (uint64_t)v87 * 112 + 60;
            *(uint32_u *)v88 = *(uint32_u *)v88 | 0x200;
        }
    continue_1403d87a3:
        v83 = v83 + 88;
    } while (v81 != v83);
    return (uint64_t)v80;
}
