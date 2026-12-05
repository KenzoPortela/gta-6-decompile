#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14036b1b0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/142010fb0.h"
#include "unsorted/142011210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145457e60.h"
#include "unsorted/145d4f860.h"
#include "unsorted/145d4fb60.h"
#include "unsorted/145d4fff0.h"

void class_1463df050::vf6(struct s_1400535c0_34 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    this->sub_140a794a0(((struct s_140057c80_38 *)(a2)), a3, a4, v1);
    VCALL(a2, 4)(a2, (uint32_t)a3); return;
}

void class_1463df420::vf4(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf4(0); return;
    }
    v2 = (void *)VCALL(v1, 4)(v1);
    ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf4(0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 4)(v2, a2); return;
    }
    return;
}

void *sub_140a79160(struct s_140a79160_0 *a1)
{
    struct class_1463e1fe0 *v1;
    struct s_140a79160_32 *v2;
    int32_t v3, v4, v5, v7;
    uint64_t v6, v9, v11;
    void *v8, *v10;
    uint8_t v12;

    v1 = (struct class_1463e1fe0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e1fe0 *)(v1))->ctor(a1);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1493f35a0));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a79160_32 *)sub_145d4fb60();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = 0;
            do {
                v10 = (void *)(v6 + v9);
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v8)) + v9);
                }
                v9 = v9 + 4;
            } while ((uint64_t)v7 << 2 != v9);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v11 = v2->f0x14_32;
    } else {
        v11 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v11 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v11 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v12 = v2->f0x20_8;
    v2->f0x21_8 = v12;
    v2->f0x24_8 = 1;
    return (uint8_t)VCALL(a1, 11)(a1, v12)   != 0 ? (void *)v1 : NULL;
}

struct class_1463e2310 *class_1463e2240__vf4(struct class_1463e2240 *self)
{
    struct class_1463e2310 *v1;
    struct s_140a79280_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v11;
    void *v8, *v10;

    v1 = (struct class_1463e2310 *)sub_144f97130(120);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2310 *)(v1))->ctor(self);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14ab83eb8));
    if (v2 == NULL) {
        v2 = (struct s_140a79280_32 *)sub_145d4f860();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = 0;
            do {
                v10 = (void *)(v6 + v9);
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v8)) + v9);
                }
                v9 = v9 + 4;
            } while ((uint64_t)v7 << 2 != v9);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v11 = v2->f0x14_32;
    } else {
        v11 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v11 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v11 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}

int32_t class_1463e0ca0::vf4()
{
    struct class_1463df760 *v1;
    struct s_140a793a0_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v11;
    void *v8, *v10;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485681b0));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a793a0_32 *)sub_145d4fff0();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = 0;
            do {
                v10 = (void *)(v6 + v9);
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v8)) + v9);
                }
                v9 = v9 + 4;
            } while ((uint64_t)v7 << 2 != v9);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v11 = v2->f0x14_32;
    } else {
        v11 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v11 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v11 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return 0;
}

void class_1463df050::sub_140a794a0(struct s_140057c80_38 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_140a794a0_32 *v3;
    struct s_140a79550_0 *v4;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a5;
    v2 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_140a794a0_32 *)sub_144f97130(16);
    if (v3 != NULL) {
        v3->f0x0_64 = (uint64_t)a2;
        v3->f0x8_32 = 0;
        v3->f0xc_8 = a3;
        v3->f0xd_8 = a4;
    }
    if (v1 == 0) {
        v4 = ((struct s_140a79550_0 *)(((char *)((void *)this)) + 64));
    } else {
        v4 = ((struct s_140a79550_0 *)(((char *)((void *)this)) + 80));
    }
    local_54 = a2->f0x1c_32;
    sub_140a79550(v4, ((struct s_140a79550_1 *)(local_50)), &local_54);
    *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void sub_140a79550(struct s_140a79550_0 *a1, struct s_140a79550_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v22, v30;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v39, v41;
    struct s_140a79550_32 *v3, *v19, *v38, *v40;
    bool v4;
    int64_t v7, v24, v28, v29, v32, v34, v35, v42;
    void *v8, *v25;
    uint8_t v12;
    v256_t v20, v21, v23, v26, v27, v31, v33, v36, v37;
    struct s_140a79550_33 *v43;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_140a79550_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = ((char *)((void *)v3)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = ((char *)((void *)v3)) + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_140a79550_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_140a79550_32 *)sub_144d9c140(8, (uint64_t)v18 << 4);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = zext256_64((uint64_t)v18 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        v25 = ((char *)((void *)v19)) + 112;
        do {
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 112) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 96) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v22));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 80) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 64) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 48) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 32) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            v24 = v24 + 8;
            v25 = ((char *)(v25)) + 128;
        } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
        if (!v4) {
            v38 = v3;
            do {
                v39 = v38->f0x0_32;
                if (v39 == 0) goto continue_b35;
                v40 = (struct s_140a79550_32 *)a1->f0x8_64;
                v41 = a1->f0x0_32 - 1;
                v42 = v41 & v39;
                v43 = ((struct s_140057970_32 *)(((char *)((void *)v40)) + (v42 << 4)));
                if (v43->f0x0_32 != 0) {
                    do {
                        v42 = (uint32_t)(((v42 << 4) + ((uint64_t)v40 + 16) - (uint64_t)v40) >> 4) & v41;
                        v43 = ((struct s_140057970_32 *)(((char *)((void *)v40)) + (v42 << 4)));
                    } while (v43->f0x0_32 != 0);
                }
                v43->f0x0_32 = v39;
                v43->f0x8_64 = v38->f0x8_64;
                v38->f0x0_32 = 0;
            continue_b35:
                v38 = ((struct s_140057970_32 *)(((char *)((void *)v38)) + 16));
            } while ((uint64_t)v38 != ((uint64_t)v2 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}
