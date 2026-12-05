#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141c82b20.h"
#include "unsorted/1422749d0.h"
#include "unsorted/142bae1a0.h"
#include "unsorted/143ccbb70.h"
#include "unsorted/143ccbba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/145376d50.h"

void class_14653f3b0::vf2(uint64_t a2, uint8_t a3)
{
    if (a3 != 0) {
        this->f0x18_8 = 1;
    }
    return;
}

struct s_1402e3f60_0 *sub_1402e3f30(struct s_1402e3f60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1402e3f60(a1, a2, 1, (a4 & 0xffffffffffff0000) | 0xffff);
    return a1;
}

void sub_1402e3f60(struct s_1402e3f60_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != (uint32_t)a2) {
        if (v1 != 0) {
            sub_145376d50(a1);
            a2 = (uint32_t)a2;
            a4 = (uint32_t)a4;
        }
        if ((uint32_t)a2 == 0) {
            return;
        }
        a1->f0x0_32 = a2;
        sub_142276690((uint32_t)a2, (uint32_t)a4);
        if (a3 != 0) {
            return;
        }
    } else if (((a3 == 0) & ((uint32_t)a2 != 0)) == 0) {
        return;
    }
    sub_141c82b20(0xffff); return;
}

int32_t sub_1402e3fd0(uint32_t a1)
{
    uint32_t v1, v2;
    struct s_1402e3fd0_32 *v3;
    uint32_t local_4;

    if (a1 == 0) {
        return 0;
    }
    sub_142bae1e0(&local_4, a1);
    v1 = *(uint32_u *)&g_14abcd880;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_4;
    v3 = ((struct s_1402e3fd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_1402e3fd0_32 *)(v3->f0x10_64))) {
        if (v2 != v3->f0x0_32) continue;
        if (v3->f0x8_32 == 0) break;
        return sub_144e7ac10(((char *)((void *)v3)) + 4);
    }
    return 0;
}

void sub_1402e4030(struct s_1402e4030_0 *a1, struct s_1402e4030_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v53;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51, *v52;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) != v6) goto continue_1402e40d9;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b32;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b32:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1402e40d9:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 208;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 208;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b22;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 12;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 208;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    v50 = ((char *)(v46)) + v49 * 12;
                    *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)v42;
                    v51 = ((char *)(v50)) + 20;
                    *(uint32_u *)v51 = 0;
                    *(uint8_t *)(((char *)(v50)) + 24) = 0;
                    v52 = (void *)(v42 + 4);
                    v53 = *(uint32_u *)v52;
                    if (v53 != 0) {
                        sub_1402e3f60(((struct s_140241810_32 *)(v51)), v53, 1, ((uint64_t)v44 & 0xffffffffffff0000) | 0xffff);
                    }
                    *(uint8_t *)v40 = 128;
                    sub_145376d50(((struct s_140241810_32 *)(v52)));
                continue_b22:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 208;
            } while ((uint64_t)v38 != (uint64_t)v4 * 208 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t class_14653f470::vf2(uint128_t a2, uint8_t a3)
{
    ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->vf2(a2, a3);
    return (__tailcall_value(uint64_t, (((struct class_14653f3b0 *)((struct class_14653f3b0 *)((uint64_t)this + 80)))->vf2(__noarg, a3))));
}

void class_14653f3f0::vf2(float a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (v1 != 2) {
            if (v1 == 1) {
                this->f0x28_64 = 0x200000000;
                this->f0x18_8 = 1;
                return;
            }
            if (v1 != 0) {
                return;
            }
            v2 = sub_143ccbba0(this->f0x28_32, this->f0x20_32);
            this->f0x28_f32 = (1.0f - as_f32((uint32_t)v2)) * this->f0x24_f32;
            this->f0x2c_32 = 2;
            this->f0x18_8 = 1;
            return;
        }
        if ((uint8_t)sub_143ccbb70(this) != 0) {
            return;
        }
    } else {
        if (v1 == 2) {
            v3 = sub_143ccbba0(this->f0x28_32, this->f0x24_32);
            this->f0x28_f32 = (1.0f - as_f32((uint32_t)v3)) * this->f0x20_f32;
            this->f0x2c_32 = 0;
            this->f0x18_8 = 1;
            return;
        }
        if (v1 != 0) {
            this->f0x18_8 = 1;
            return;
        }
        if ((uint8_t)sub_143ccbb70(this) != 0) {
            this->f0x2c_32 = 1;
            this->f0x18_8 = 1;
            return;
        }
    }
    this->f0x28_f32 = a2 + this->f0x28_f32;
    this->f0x18_8 = 1;
    return;
}
