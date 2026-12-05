#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d8de0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140034cb0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14014b530.h"
#include "unsorted/14019a000.h"
#include "unsorted/14020a340.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403e0520.h"
#include "unsorted/1407dad90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f97130.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/1453d8400.h"

void sub_1407d8de0(void *a1)
{
    struct s_1407d8de0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_1407d8de0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_1407d8de0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_1407d8e70(((struct s_1407d8e70_0 *)(v3 + 8)), v1->f0x8_64, ((struct s_1407d95b0_0 *)(v1->f0x10_64)));
    return;
}

void sub_1407d8e70(struct s_1407d8e70_0 *a1, uint64_t a2, struct s_1407d95b0_0 *a3)
{
    void *v1, *v29, *v31;
    int32_t v2, v3, v10, v18, v30;
    uint64_t v4, v5, v6, v8, v12, v13, v15, v20, v21, v24, v25, v26, v27, v28;
    struct s_1407d8e70_32 *v7, *v14, *v23;
    uint8_t v9, v11, v16, v17, v22;
    bool v19, v33;
    struct class_14633b810 *v32;
    struct s_1403e0bc0_0 *v34;
    uint8_t local_79;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    local_78 = a2;
    local_79 = 0;
    v1 = (void *)sub_1407d95b0(a3, ((void *)(a1->f0x10_64)), &local_79);
    if (local_79 == 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    v2 = a1->f0x18_32;
    if (__builtin_expect(!!(((a2 == 0) | (v2 == 0)) == 0), 0)) {
        v3 = v2 - 1;
        v4 = a1->f0x20_64;
        v5 = v3 & (uint32_t)a2;
        v6 = v5 << 4;
        v7 = (struct s_1407d8e70_32 *)(v4 + v6);
        v8 = v7->f0x0_64;
        v9 = v8 != 0;
        v10 = (v6 & 0xffffffffffffff00) | v9;
        v11 = (v8 != a2) & v9;
        if (v11 == 1) {
            *(uint64_u *)&local_68[24] = v3;
            v12 = v5;
            for (;;) {
                v12 = (uint32_t)(((v12 << 4) + (v4 + 16) - v4) >> 4) & *(uint32_u *)&local_68[24];
                v13 = v12 << 4;
                v14 = (struct s_1407d8e70_32 *)(v4 + v13);
                v15 = v14->f0x0_64;
                v16 = v15 != 0;
                if ((v16 & (v15 != a2)) == 0) {
                    v17 = v16;
                    break;
                }
            }
        } else {
            v17 = v10;
            v14 = v7;
        }
        if (v17 != 0) {
            v18 = ((uint64_t)v14 - v4) >> 4;
            for (;;) {
                v19 = v2 == v18;
                if (v19) break;
                if (*(uint64_u *)(v4 + ((uint64_t)v18 << 4)) == 0) goto continue_1407d9258;
                if (v19) break;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    for (;;) {
                        v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                        v20 = v5 << 4;
                        v7 = (struct s_1407d8e70_32 *)(v4 + v20);
                        v21 = v7->f0x0_64;
                        v22 = v21 != 0;
                        if ((v22 & (v21 != a2)) == 0) {
                            v10 = (v20 & 0xffffffffffffff00) | v22;
                            break;
                        }
                    }
                }
                if ((uint8_t)v10 != 0) {
                    v23 = (struct s_1407d8e70_32 *)(v4 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v4 + 16) >> 4) & v3) << 4));
                    v24 = v23->f0x0_64;
                    v25 = v2;
                    while (v24 != 0) {
                        v26 = (uint32_t)v25;
                        v27 = ((uint64_t)((uint32_t)(v25 - 1) & (uint32_t)v24) << 4) + v4;
                        if ((uint32_t)(((((uint64_t)v7 < v27 ? v26 : 0) << 4) + (uint64_t)v7 - v27) >> 4) >= (uint32_t)(((((uint64_t)v23 >= v27 ? 0 : v26) << 4) + (uint64_t)v23 - v27) >> 4)) goto continue_b27;
                        v7->f0x0_64 = v24;
                        v28 = v23->f0x8_64;
                        v29 = (void *)v7->f0x8_64;
                        v7->f0x8_64 = v28;
                        v23->f0x8_64 = 0;
                        if (v29 == NULL) {
                            v7 = v23;
                        } else {
                            VCALL(v29, 2)(v29, v28, v24, v27);
                            v7 = v23;
                        }
                    continue_b27:
                        v4 = a1->f0x20_64;
                        v30 = a1->f0x18_32;
                        v23 = (struct s_1407d8e70_32 *)(v4 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v4 + 16) >> 4) & (v30 - 1)) << 4));
                        v24 = v23->f0x0_64;
                        v25 = v30;
                    }
                    v7->f0x0_64 = 0;
                    v31 = (void *)v7->f0x8_64;
                    if (v31 != NULL) {
                        VCALL(v31, 2)(v31, v4, v24);
                    }
                    a1->f0x1c_32 = a1->f0x1c_32 - 1;
                    a2 = local_78;
                }
                sub_1403e0bc0(((struct class_14633bd40 *)(a1->f0x8_64)), a2, 0);
                break;
            continue_1407d9258:
                v18 = v18 + 1;
            }
        }
    }
    v32 = (struct class_14633b810 *)sub_144f97130(32);
    v33 = v32 == NULL;
    if (!v33) {
        local_48 = (uint64_t)v1;
        ((struct class_14633b810 *)(v32))->ctor(&local_48, 2);
        v32->vt->vf1(v32);
        v1 = NULL;
    }
    sub_1407d92c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400155c0_1 *)(local_68)), &local_78);
    if (*(uint8_t *)&local_68[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v32;
        if (!v33) {
            v32->vt->vf1(v32);
        }
    }
    *(uint8_t *)&local_68[9] = *(uint8_t *)&local_68[9] & 0xfc;
    *(uint64_u *)local_68 = 0xffffffff;
    *(uint8_t *)&local_68[8] = 255;
    v34 = (struct s_1403e0bc0_0 *)a1->f0x8_64;
    local_70 = (uint64_t)v32;
    if (v33) {
        sub_1407dad90(v34, ((struct s_140692f90_38 *)(*(uint64_u *)16)), &local_78, ((struct s_1407a03d0_1 *)(local_68)), 1, 0, ((uint64_t)(&local_70)), 0, 0x3fffff, 0);
    } else {
        v32->vt->vf1(v32);
        sub_1407dad90(v34, ((struct s_140692f90_38 *)(v32->f0x10_64)), &local_78, ((struct s_1407a03d0_1 *)(local_68)), 1, 0, ((uint64_t)(&local_70)), 0, 0x3fffff, 0);
        v32->vt->vf2(v32);
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return;
}

struct class_14633b810 *class_14633b810::ctor(void *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_14633b810_vtbl *)((void *)&g_14633b810));
    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    this->f0x10_64 = v1;
    this->f0x18_8 = a3;
    this->f0x19_8 = 1;
    v2 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    return this;
}

void sub_1407d92c0(struct s_1407d92c0_0 *a1, struct s_1407d92c0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v20, v25, v27;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v16, v31;
    void *v3, *v8, *v22, *v28;
    bool v4;
    int64_t v5, v7, v9, v17, v21, v29, v30, v32;
    uint8_t v10;
    v256_t v18, v19, v23, v24, v26;
    struct s_1407d92c0_32 *v33;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = ((char *)(v3)) + (v7 << 4);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = ((char *)(v3)) + (v7 << 4);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b32;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v10 = 1;
                v3 = (void *)a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v13 = v11;
                        goto break_b36;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v7 = v13;
                        goto break_b36;
                    }
                    v7 = v14;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v7) break;
                if (*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v2;
                    v10 = 0;
                    goto break_b36;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v13 = v2;
            v10 = 0;
            v7 = v13;
            break;
        }
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = v17;
        a1->f0x0_32 = v16;
        v18 = zext256_64((uint64_t)v16 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = 0;
        v22 = (void *)(v17 + 48);
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 48) = 0;
            }
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 32) = 0;
            }
            v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v21 = v21 + 4;
            v22 = ((char *)(v22)) + 64;
        } while ((((uint64_t)v16 + 3) & 0xfffffffffffffffc) != v21);
        if (!v4) {
            v28 = v3;
            do {
                v29 = *(uint64_u *)v28;
                if (v29 == 0) goto continue_b27;
                v30 = a1->f0x8_64;
                v31 = a1->f0x0_32 - 1;
                v32 = (uint32_t)v29 & v31;
                v33 = (struct s_1407d92c0_32 *)(v30 + (v32 << 4));
                if (__builtin_expect(!!(v33->f0x0_64 != 0), 0)) {
                    do {
                        v32 = (uint32_t)(((v32 << 4) + (v30 + 16) - v30) >> 4) & v31;
                        v33 = (struct s_1407d92c0_32 *)(v30 + (v32 << 4));
                    } while (v33->f0x0_64 != 0);
                }
                v33->f0x0_64 = v29;
                v33->f0x8_64 = *(uint64_u *)(((char *)(v28)) + 8);
                *(uint128_u *)v28 = 0;
            continue_b27:
                v28 = ((char *)(v28)) + 16;
            } while ((uint64_t)v28 != ((uint64_t)v2 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b36:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v10;
    return;
}

struct class_1465c3748 *sub_1407d95b0(struct s_1407d95b0_0 *a1, void *a2, void *a3)
{
    struct s_14014b540_0 *v1;
    bool v2;
    struct class_1465c3748 *v3;
    void *v4, *v10, *v19, *v20;
    float v5;
    uint128_t v6, v11, v14;
    struct s_1407d95b0_32 *v7;
    uint64_t v8, v9;
    uint32_t v12, v13, v16, v18, v21, v22, v23, v24, v25, v26;
    uint8_t v15;
    struct s_1407d95b0_33 *v17;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint8_t *)a3 = 1;
    local_98 = (uint64_t)a3;
    v1 = (struct s_14014b540_0 *)VCALL(a2, 21)(a2);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint8_t *)local_98 = 0;
    }
    v3 = (struct class_1465c3748 *)sub_144f97130(80);
    ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
    v3->f0x10_64 = 0;
    v4 = ((char *)((void *)v3)) + 40;
    v3->f0x18_8 = 0;
    v3->f0x1a_8 = 5;
    v3->f0x1f_8 = 0;
    v3->f0x1b_32 = 0;
    v3->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v3->f0x20_32 = a1->f0xc_32;
    v5 = a1->f0x10_f32;
    v3->f0x19_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 255.0f, 0.5f)), 0, 32))));
    __unknown("unlifted vcvtps2ph",   a1->f0x14_32,   &v6);
    v3->f0x48_16 = v6;
    v3->f0x24_32 = a1->f0x18_8 + ((uint64_t)a1->f0x19_8 << 1) + ((uint64_t)a1->f0x1b_8 << 2) + ((uint64_t)a1->f0x1a_8 << 3);
    sub_1407da120(((struct s_140003fc0_0 *)(v4)), *(uint32_u *)(a1->f0x0_64 + 8));
    v3->f0x1c_32 = a1->f0x8_32;
    v3->f0x1b_8 = a1->f0x1c_8;
    v7 = (struct s_1407d95b0_32 *)a1->f0x0_64;
    if (v7->f0x8_32 == 0) {
        return v3;
    }
    local_90 = (uint64_t)a1;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((char *)((void *)v7)) + v7->f0x10_32 * (uint32_t)v8;
        v11 = *(uint128_t *)(((char *)(v10)) + 88);
        v12 = *(uint32_u *)(((char *)(v10)) + 84);
        v13 = *(uint32_u *)(((char *)(v10)) + 80);
        v14 = *(uint32_u *)(((char *)(v10)) + 76);
        v15 = *(uint8_t *)(((char *)(v10)) + 72);
        local_58 = *(uint128_t *)(((char *)(v10)) + 56);
        v16 = *(uint32_u *)(((char *)(v10)) + 40);
        local_88 = v11;
        v17 = (struct s_1407d95b0_33 *)sub_1407d99b0(v16, ((struct s_140214c90_1 *)(&local_58)), v15, v14, v13, v12, ((uint64_t)(&local_88)));
        v18 = *(uint32_u *)(((char *)(v10)) + 104);
        v19 = ((char *)((void *)v17)) + 16;
        if (v2) {
            *(uint8_t *)local_98 = 0;
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v18, *(uint32_u *)(((char *)(v10)) + 108));
            v20 = (void *)local_98;
            v21 = *(uint32_u *)(((char *)(v10)) + 112);
            *(uint8_t *)v20 = 0;
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v21, *(uint32_u *)(((char *)(v10)) + 116));
            v22 = *(uint32_u *)(((char *)(v10)) + 120);
            *(uint8_t *)v20 = 0;
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v22, *(uint32_u *)(((char *)(v10)) + 124));
            v23 = *(uint32_u *)(((char *)(v10)) + 128);
            *(uint8_t *)local_98 = 0;
        } else {
            if ((uint8_t)sub_14014b540(v1, v18) == 0) {
                *(uint8_t *)local_98 = 0;
            }
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v18, *(uint32_u *)(((char *)(v10)) + 108));
            v24 = *(uint32_u *)(((char *)(v10)) + 112);
            if ((uint8_t)sub_14014b540(v1, v24) == 0) {
                *(uint8_t *)local_98 = 0;
            }
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v24, *(uint32_u *)(((char *)(v10)) + 116));
            v25 = *(uint32_u *)(((char *)(v10)) + 120);
            if ((uint8_t)sub_14014b540(v1, v25) == 0) {
                *(uint8_t *)local_98 = 0;
            }
            sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v25, *(uint32_u *)(((char *)(v10)) + 124));
            v26 = *(uint32_u *)(((char *)(v10)) + 128);
            if ((uint8_t)sub_14014b540(v1, v26) == 0) {
                v23 = v26;
                *(uint8_t *)local_98 = 0;
            } else {
                v23 = v26;
            }
        }
        sub_1407d9900(((struct s_1407d9900_0 *)(v19)), v23, *(uint32_u *)(((char *)(v10)) + 132));
        local_68 = *(uint128_t *)(((char *)(v10)) + 152);
        local_78 = *(uint128_t *)(((char *)(v10)) + 136);
        sub_1407d9930(v19, &local_78, &local_68);
        sub_1407da290(((struct s_1407da290_0 *)(v3->f0x30_64 + v9)), ((struct s_1407da290_1 *)(v17)));
        if (v17 != NULL) {
            VCALL(v17, 0)(v17, 1);
        }
        v8 = v8 + 1;
        v7 = ((struct s_14020a340_34 *)(*(ptr_u *)local_90));
        v9 = v9 + 144;
    } while (v8 < v7->f0x8_32);
    return v3;
}

void sub_1407d9900(struct s_1407d9900_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (((a2 == 0) | (v1 > 3)) == 0) {
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40) = a2;
        v2 = a1->f0x48_32;
        *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 44) = a3;
        a1->f0x48_32 = v2 + 1;
    }
    return;
}

uint128_t sub_1407d9930(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(a1)) + 16) = v1;
    return v1;
}

struct class_1465c3750 *sub_1407d9950(struct class_1465c3750 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3750));
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void *sub_1407d99b0(uint32_t a1, struct s_1407d99b0_1 *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    int32_t v1, v2, v4;
    void *v3;
    uint128_t v5, v16, v17, v18, v19;
    struct s_1407d99b0_33 *v6;
    struct class_1465c3750 *v7;
    struct s_1407d99b0_35 *v8;
    uint64_t v9, v11, v13, v15;
    struct class_1465c37b0 *v10;
    struct s_1407d99b0_32 *v12;
    struct s_1407d99b0_34 *v14;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a1 != 4), 0)) {
        v4 = a1 - 1;
        if (__builtin_expect(!!(v4 > 20), 1)) {
            return NULL;
        }
        v5 = *(uint128_t *)v3;
        switch ((uint64_t)v4) {
        case 0:
            v6 = (struct s_1407d99b0_33 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v6)) + 16)));
            v6->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v6)) + 104) = 0;
            v6->f0x78_32 = 1;
            v6->f0x0_64 = (uint64_t)&g_1465c3760;
            *(uint128_t *)(((char *)((void *)v6)) + 128) = *(uint128_t *)a2;
            v6->f0x90_8 = 1;
            v6->f0x91_8 = a3;
            v7 = (struct class_1465c3750 *)v6;
            v6->f0x94_32 = as_u32(a4);
            return (void *)v7;
        case 1:
            v8 = (struct s_1407d99b0_35 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v8)) + 16)));
            v8->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v8)) + 104) = 0;
            v8->f0x78_32 = 2;
            v9 = (uint64_t)&g_1465c3770;
            v7 = (struct class_1465c3750 *)v8;
            goto L_b17;
        case 2:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 3;
            v11 = (uint64_t)&g_1465c3780;
            v7 = (struct class_1465c3750 *)v10;
            goto L_b22;
        case 3:
            return NULL;
        case 4:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 5;
            v11 = (uint64_t)&g_1465c37a0;
            v7 = (struct class_1465c3750 *)v10;
            goto L_b22;
        case 5:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 6;
            v10->vt = ((struct class_1465c37b0_vtbl *)((void *)&g_1465c37b0));
            v10->f0x80_64 = a2->f0x0_64;
            v10->f0x88_8 = 1;
            v10->f0x89_8 = a3;
            v7 = (struct class_1465c3750 *)v10;
            v10->f0x8c_32 = as_u32(a4);
            return (void *)v7;
        case 6:
            v12 = (struct s_1407d99b0_32 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v12)) + 16)));
            v12->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v12)) + 104) = 0;
            v12->f0x78_32 = 7;
            v13 = (uint64_t)&g_1465c37c0;
            v7 = (struct class_1465c3750 *)v12;
            goto L_b2;
        case 7:
            v6 = (struct s_1407d99b0_33 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v6)) + 16)));
            v6->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v6)) + 104) = 0;
            v6->f0x78_32 = 8;
            v6->f0x0_64 = (uint64_t)&g_1465c37d0;
            *(uint128_t *)(((char *)((void *)v6)) + 128) = *(uint128_t *)a2;
            v6->f0x90_8 = a3;
            v7 = (struct class_1465c3750 *)v6;
            v6->f0x94_32 = as_u32(a4);
            return (void *)v7;
        case 8:
            v8 = (struct s_1407d99b0_35 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v8)) + 16)));
            v8->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v8)) + 104) = 0;
            v8->f0x78_32 = 9;
            v9 = (uint64_t)&g_1465c37e0;
            v7 = (struct class_1465c3750 *)v8;
            goto L_b17;
        case 9:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 10;
            v11 = (uint64_t)&g_1465c37f0;
            v7 = (struct class_1465c3750 *)v10;
            goto L_b22;
        case 10:
            v12 = (struct s_1407d99b0_32 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v12)) + 16)));
            v12->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v12)) + 104) = 0;
            v12->f0x78_32 = 11;
            v13 = (uint64_t)&g_1465c3800;
            v7 = (struct class_1465c3750 *)v12;
            goto L_b2;
        case 11:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 12;
            v11 = (uint64_t)&g_1465c3810;
            v7 = (struct class_1465c3750 *)v10;
            goto L_b22;
        case 12:
            v10 = (struct class_1465c37b0 *)sub_144f97130(144);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v10)) + 16)));
            v10->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 104) = 0;
            v10->f0x78_32 = 13;
            v11 = (uint64_t)&g_1465c3820;
            v7 = (struct class_1465c3750 *)v10;
            goto L_b22;
        case 13:
            v12 = (struct s_1407d99b0_32 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v12)) + 16)));
            v12->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v12)) + 104) = 0;
            v12->f0x78_32 = 14;
            v13 = (uint64_t)&g_1465c3830;
            v7 = (struct class_1465c3750 *)v12;
            goto L_b2;
        case 14:
            v7 = (struct class_1465c3750 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v7)) + 16)));
            *(uint32_u *)(((char *)((void *)v7)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            *(uint32_u *)(((char *)((void *)v7)) + 120) = 15;
            v7->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3840));
            *(uint32_u *)(((char *)((void *)v7)) + 128) = a2->f0x0_32;
            *(uint8_t *)(((char *)((void *)v7)) + 132) = a3;
            *(float_u *)(((char *)((void *)v7)) + 136) = a4;
            *(uint32_u *)(((char *)((void *)v7)) + 140) = v1;
            *(uint32_u *)(((char *)((void *)v7)) + 144) = v2;
            return (void *)v7;
        case 15:
            v7 = (struct class_1465c3750 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v7)) + 16)));
            *(uint32_u *)(((char *)((void *)v7)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            *(uint32_u *)(((char *)((void *)v7)) + 120) = 16;
            v7->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3850));
            *(uint128_t *)(((char *)((void *)v7)) + 128) = *(uint128_t *)a2;
            *(uint8_t *)(((char *)((void *)v7)) + 144) = a3;
            *(float_u *)(((char *)((void *)v7)) + 148) = a4;
            *(uint32_u *)(((char *)((void *)v7)) + 152) = v1;
            *(uint32_u *)(((char *)((void *)v7)) + 156) = v2;
            return (void *)v7;
        case 16:
            v14 = (struct s_1407d99b0_34 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v14)) + 16)));
            v14->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v14)) + 104) = 0;
            v14->f0x78_32 = 17;
            v15 = (uint64_t)&g_1465c3860;
            v7 = (struct class_1465c3750 *)v14;
            break;
        case 17:
            v7 = (struct class_1465c3750 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v7)) + 16)));
            *(uint32_u *)(((char *)((void *)v7)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            *(uint32_u *)(((char *)((void *)v7)) + 120) = 18;
            v7->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3870));
            v16 = *(uint128_u *)a2;
            *(uint64_u *)(((char *)((void *)v7)) + 128) = v_shuffle32x4(v16, v16, 0, 2, 2, 3);
            *(uint8_t *)(((char *)((void *)v7)) + 136) = a3;
            *(float_u *)(((char *)((void *)v7)) + 140) = a4;
            *(uint32_u *)(((char *)((void *)v7)) + 144) = v1;
            *(uint32_u *)(((char *)((void *)v7)) + 148) = v2;
            return (void *)v7;
        case 18:
            v14 = (struct s_1407d99b0_34 *)sub_144f97130(160);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v14)) + 16)));
            v14->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v14)) + 104) = 0;
            v14->f0x78_32 = 19;
            v15 = (uint64_t)&g_1465c3880;
            v7 = (struct class_1465c3750 *)v14;
            break;
        case 19:
            v7 = (struct class_1465c3750 *)sub_144f97130(176);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v7)) + 16)));
            *(uint32_u *)(((char *)((void *)v7)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            *(uint32_u *)(((char *)((void *)v7)) + 120) = 20;
            v7->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3890));
            *(uint32_u *)(((char *)((void *)v7)) + 144) = 0;
            *(uint8_t *)(((char *)((void *)v7)) + 148) = 0;
            *(uint128_t *)(((char *)((void *)v7)) + 128) = v_shuffle32x4(*(uint128_t *)a2, v5, 0, 1, 2, 4);
            *(uint8_t *)(((char *)((void *)v7)) + 148) = a3;
            *(float_u *)(((char *)((void *)v7)) + 152) = a4;
            *(uint32_u *)(((char *)((void *)v7)) + 156) = v1;
            *(uint32_u *)(((char *)((void *)v7)) + 160) = v2;
            return (void *)v7;
        case 20:
            v7 = (struct class_1465c3750 *)sub_144f97130(176);
            sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v7)) + 16)));
            *(uint32_u *)(((char *)((void *)v7)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            *(uint32_u *)(((char *)((void *)v7)) + 120) = 21;
            v7->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c38a0));
            v17 = a2->f0x8_32;
            *(uint128_t *)(((char *)((void *)v7)) + 128) = v_shuffle32x4(*(uint128_t *)a2, v5, 0, 4, 1, 5);
            *(uint64_u *)(((char *)((void *)v7)) + 144) = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5, 2, 6, 3, 7);
            *(uint8_t *)(((char *)((void *)v7)) + 152) = a3;
            *(float_u *)(((char *)((void *)v7)) + 156) = a4;
            *(uint32_u *)(((char *)((void *)v7)) + 160) = v1;
            *(uint32_u *)(((char *)((void *)v7)) + 164) = v2;
            return (void *)v7;
        default:
            __unreachable();
        }
        v14->f0x0_64 = v15;
        v18 = *(uint128_t *)a2;
        v14->f0x80_64 = v18;
        v14->f0x88_32 = (uint32_t)(v18 >> 64);
        v14->f0x8c_8 = a3;
        v14->f0x90_32 = as_u32(a4);
        v14->f0x94_32 = v1;
        v14->f0x98_32 = v2;
        return (void *)v7;
    }
    v12 = (struct s_1407d99b0_32 *)sub_144f97130(160);
    sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)v12)) + 16)));
    v12->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 104) = 0;
    v12->f0x78_32 = 4;
    v13 = (uint64_t)&g_1465c3790;
    v7 = (struct class_1465c3750 *)v12;
L_b2:
    v12->f0x0_64 = v13;
    v19 = *(uint128_t *)a2;
    v12->f0x80_64 = v19;
    v12->f0x88_32 = (uint32_t)(v19 >> 64);
    v12->f0x8c_8 = a3;
    v12->f0x90_32 = as_u32(a4);
    return (void *)v7;
L_b22:
    v10->vt = ((struct class_1465c37b0_vtbl *)((void *)v11));
    v10->f0x80_64 = a2->f0x0_64;
    v10->f0x88_8 = a3;
    v10->f0x8c_32 = as_u32(a4);
    return (void *)v7;
L_b17:
    v8->f0x0_64 = v9;
    v8->f0x80_32 = a2->f0x0_32;
    v8->f0x84_8 = a3;
    v8->f0x88_32 = as_u32(a4);
    return (void *)v7;
}

void sub_1407da120(struct s_1407da120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6, v7, v12, v13, v14, v16;
    void *v8, *v9;
    v256_t v10, v11;
    struct s_1453d8400_0 *v15;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (__builtin_expect(!!(a1->f0x0_32 >= a2), 0)) {
        v2 = v1;
        v3 = a2;
        v4 = a1->f0x8_64;
    } else {
        v3 = a2;
        v4 = sub_144d9c140(16, (v3 << 4) + (v3 << 7));
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = a1->f0x8_64 + 128;
            v7 = 0;
            do {
                v8 = (void *)(v4 + v7);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = (void *)(v6 + v7);
                    v10 = *(v256_u *)(((char *)(v9)) - 128);
                    v11 = *(v256_u *)(((char *)(v9)) - 96);
                    *(v256_u *)(((char *)(v8)) + 64) = *(v256_u *)(((char *)(v9)) - 64);
                    *(v256_u *)(((char *)(v8)) + 32) = v11;
                    *(v256_u *)v8 = v10;
                    *(uint128_t *)(((char *)(v8)) + 96) = *(uint128_t *)(((char *)(v9)) - 32);
                    *(uint128_t *)(((char *)(v8)) + 112) = *(uint128_t *)(((char *)(v9)) - 16);
                    *(uint32_u *)(((char *)(v8)) + 128) = *(uint32_u *)v9;
                }
                v7 = v7 + 144;
            } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 7) != v7);
        }
        v12 = a1->f0x8_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v13 = v2;
    v14 = (v13 << 4) + (v13 << 7);
    v15 = (struct s_1453d8400_0 *)(v4 + v14);
    v16 = (v3 << 4) + (v3 << 7) - v14;
    do {
        if (v15 != NULL) {
            sub_1453d8400(v15);
            *(uint64_u *)(((char *)((void *)v15)) + 96) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v15)) + 104) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v15)) + 112) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)v15)) + 120) = 0xff7fffffff7fffff;
        }
        v15 = ((struct s_1453d8400_0 *)(((char *)((void *)v15)) + 144));
        v16 = v16 - 144;
    } while (v16 != 0);
    a1->f0x4_32 = a2;
    return;
}

struct s_1407da290_0 *sub_1407da290(struct s_1407da290_0 *a1, struct s_1407da290_1 *a2)
{
    uint32_t v1, v2, v6, v10, v11, v14, v17, v20, v21, v24, v25, v29, v35, v36, v40, v41, v46, v50, v51,
        v69, v84;
    float v3, v9, v12, v16, v18, v19, v26, v27, v28, v30, v31, v32, v37, v38, v39, v42, v43, v44, v47,
        v48, v49, v53, v54, v55, v59, v70, v71, v72, v88, v89;
    uint128_t v4, v7, v8, v22, v33, v52, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87;
    int64_t v5, v13, v15, v23, v34, v45, v58, v73;

    sub_1407dad00(a1, ((char *)((void *)a2)) + 16);
    v1 = a2->f0x78_32;
    a1->f0x80_32 = v1;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        v2 = v1 - 1;
        if (v2 > 20) {
            return a1;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = a2->f0x94_f32;
            v4 = *(uint128_t *)&a2->f0x80_32;
            v5 = ((uint32_t)a2->f0x91_8 << 7) | ((uint32_t)a2->f0x90_8 << 6);
            a1->f0x50_64 = v4;
            a1->f0x58_32 = (uint32_t)(v4 >> 64);
            v6 = ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 8) + v5 + 6;
            a1->f0x5c_32 = v6;
            v7 = *(uint128_t *)&a2->f0x80_32;
            v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b6;
        case 1:
            v9 = a2->f0x88_f32;
            v10 = a2->f0x80_32;
            v11 = ((uint32_t)a2->f0x84_8 << 7) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9) * 255.0f))) << 8);
            goto L_b29;
        case 2:
            v12 = a2->f0x8c_f32;
            v13 = a2->f0x80_64;
            v14 = ((uint32_t)a2->f0x88_8 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12) * 255.0f))) << 8) + 1;
            a1->f0x50_64 = v13;
            a1->f0x58_32 = v_fadd32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 1, 3, 5, 7));
            a1->f0x5c_32 = v14;
            v15 = a2->f0x80_64;
            v7 = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 1, 3, 5, 7)), v15, 64, 64), (uint128_t)v15, 2, 0, 4, 4);
            v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b6;
        case 3:
            return a1;
        case 4:
            v16 = a2->f0x8c_f32;
            v17 = ((uint32_t)a2->f0x88_8 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16) * 255.0f))) << 8) + 3;
            a1->f0x50_64 = a2->f0x80_64;
            goto L_b17;
        case 5:
            v18 = a2->f0x8c_f32;
            v17 = ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18) * 255.0f))) << 8) + (uint64_t)(((uint32_t)a2->f0x89_8 << 7) | ((uint32_t)a2->f0x88_8 << 6)) + 4;
            a1->f0x50_64 = a2->f0x80_64;
            goto L_b17;
        case 6:
            v19 = a2->f0x90_f32;
            v20 = a2->f0x88_32;
            v21 = ((uint32_t)a2->f0x8c_8 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19) * 255.0f))) << 8) + 5;
            goto L_b2;
        case 7:
            v22 = *(uint128_t *)&a2->f0x80_32;
            a1->f0x50_64 = v22;
            a1->f0x58_32 = (uint32_t)(v22 >> 64);
            a1->f0x5c_32 = 13;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 8:
            a1->f0x50_32 = a2->f0x80_32;
            a1->f0x5c_32 = 7;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 9:
            v23 = a2->f0x80_64;
            a1->f0x50_64 = v23;
            a1->f0x58_32 = v_fadd32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 1, 3, 5, 7));
            a1->f0x5c_32 = 8;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 10:
            v24 = a2->f0x88_32;
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x58_32 = v24;
            a1->f0x5c_32 = 9;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 11:
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x5c_32 = 10;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 12:
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x5c_32 = 11;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 13:
            v25 = a2->f0x88_32;
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x58_32 = v25;
            a1->f0x5c_32 = 12;
            v8 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b6;
        case 14:
            v26 = a2->f0x88_f32;
            v27 = a2->f0x8c_f32;
            v28 = a2->f0x90_f32;
            v29 = ((uint32_t)a2->f0x84_8 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28) * 255.0f))) << 24))) + 15;
            v10 = a2->f0x80_32;
            v11 = v29;
            goto L_b29;
        case 15:
            v30 = a2->f0x94_f32;
            v31 = a2->f0x98_f32;
            v32 = a2->f0x9c_f32;
            v33 = *(uint128_t *)&a2->f0x80_32;
            v34 = (uint32_t)a2->f0x90_8 << 7;
            a1->f0x50_64 = v33;
            a1->f0x58_32 = (uint32_t)(v33 >> 64);
            v35 = v34 + (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32) * 255.0f))) << 24))) + 16;
            v36 = v35;
            a1->f0x5c_32 = v36;
            v7 = *(uint128_t *)&a2->f0x80_32;
            v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b6;
        case 16:
            v37 = a2->f0x90_f32;
            v38 = a2->f0x94_f32;
            v39 = a2->f0x98_f32;
            v40 = a2->f0x88_32;
            v41 = ((uint32_t)a2->f0x8c_8 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39) * 255.0f))) << 24))) + 17;
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x58_32 = v40;
            v21 = v41;
            goto L_b3;
        case 17:
            v42 = a2->f0x8c_f32;
            v43 = a2->f0x90_f32;
            v44 = a2->f0x94_f32;
            v45 = a2->f0x80_64;
            v46 = ((uint32_t)a2->f0x88_8 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44) * 255.0f))) << 24))) + 18;
            a1->f0x50_32 = v45;
            a1->f0x54_64 = v45;
            v17 = v46;
            goto L_b17;
        case 18:
            v47 = a2->f0x90_f32;
            v48 = a2->f0x94_f32;
            v49 = a2->f0x98_f32;
            v50 = a2->f0x88_32;
            v51 = ((uint32_t)a2->f0x8c_8 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49) * 255.0f))) << 24))) + 19;
            a1->f0x50_64 = a2->f0x80_64;
            a1->f0x58_32 = v50;
            a1->f0x5c_32 = v51;
            v52 = (uint128_t)as_u32(f32_max_x86(a2->f0x84_f32, a2->f0x80_f32));
            break;
        case 19:
            v53 = a2->f0x98_f32;
            v54 = a2->f0x9c_f32;
            v55 = a2->f0xa0_f32;
            v56 = a2->f0x88_32;
            v57 = a2->f0x8c_32;
            v58 = (uint32_t)a2->f0x94_8 << 7;
            v59 = a2->f0x90_f32 * 0.017453292f;
            v60 = a2->f0x84_32;
            __unknown("unlifted vcvtps2ph",   a2->f0x80_32,   &v61);
            __unknown("unlifted vcvtps2ph",   v60,   &v62);
            v63 = sinf(v59);
            v64 = cosf(v59);
            __unknown("unlifted vcvtps2ph",   v57,   &v65);
            __unknown("unlifted vcvtps2ph",   v64,   &v66);
            __unknown("unlifted vcvtps2ph",   v56,   &v67);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v63, 4, 1, 2, 3),   &v68);
            a1->f0x50_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v61, v66, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v62, v68, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            a1->f0x58_32 = ((uint32_t)v65 << 16) | (uint16_t)v67;
            v69 = v58 + (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55) * 255.0f))) << 24))) + 20;
            a1->f0x5c_32 = v69;
            v52 = (uint128_t)as_u32(f32_max_x86(a2->f0x84_f32, a2->f0x80_f32) + a2->f0x8c_f32);
            break;
        case 20:
            v70 = a2->f0x9c_f32;
            v71 = a2->f0xa0_f32;
            v72 = a2->f0xa4_f32;
            v73 = (uint32_t)a2->f0x98_8 << 7;
            v74 = a2->f0x8c_32;
            v75 = a2->f0x84_32;
            v76 = a2->f0x80_32;
            __unknown("unlifted vcvtps2ph",   a2->f0x88_32,   &v77);
            __unknown("unlifted vcvtps2ph",   v75,   &v78);
            __unknown("unlifted vcvtps2ph",   v76,   &v79);
            __unknown("unlifted vcvtps2ph",   v74,   &v80);
            __unknown("unlifted vcvtps2ph",   a2->f0x90_32,   &v81);
            v82 = a2->f0x94_32;
            a1->f0x50_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v79, v77, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v78, v80, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            __unknown("unlifted vcvtps2ph",   v82,   &v83);
            a1->f0x58_32 = ((uint32_t)v83 << 16) | (uint16_t)v81;
            v84 = v73 + (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72) * 255.0f))) << 24))) + 21;
            a1->f0x5c_32 = v84;
            v52 = (uint128_t)as_u32(f32_max_x86(a2->f0x88_f32, a2->f0x80_f32) + a2->f0x94_f32);
            v85 = v_shuffle32x4(v52, (uint128_t)a2->f0x90_32, 0, 4, 2, 3);
            goto L_b4;
        default:
            __unreachable();
        }
        v85 = v_shuffle32x4(v52, (uint128_t)a2->f0x88_32, 0, 4, 2, 3);
        goto L_b4;
    L_b17:
        a1->f0x5c_32 = v17;
        v86 = a2->f0x80_64;
        v7 = v_shuffle32x4(v86, v86, 0, 1, 4, 4);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        goto L_b6;
    L_b29:
        a1->f0x50_32 = v10;
        a1->f0x5c_32 = v11;
        v87 = a2->f0x80_32;
        v7 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        goto L_b6;
    }
    v88 = a2->f0x90_f32;
    v20 = a2->f0x88_32;
    v21 = ((uint32_t)a2->f0x8c_8 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88) * 255.0f))) << 8) + 2;
L_b2:
    a1->f0x50_64 = a2->f0x80_64;
    a1->f0x58_32 = v20;
L_b3:
    a1->f0x5c_32 = v21;
    v89 = f32_max_x86(a2->f0x84_f32, a2->f0x80_f32);
    v85 = v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89 + a2->f0x88_f32), 0, 4, 2, 3);
    v52 = (uint128_t)as_u32(v89);
L_b4:
    v7 = v_shuffle32x4(v85, v52, 0, 1, 4, 4);
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
L_b6:
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v7;
    return a1;
}

void *sub_1407dad00(void *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)(a1)) + 32) = v2;
    *(v256_u *)a1 = v1;
    return a1;
}
