#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141153270.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141153260.h"
#include "unsorted/1411536a0.h"
#include "unsorted/141153790.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/1435e7ca0.h"
#include "unsorted/144e91b90.h"

void class_146472610::vf4()
{
    sub_141153600(this); return;
}

void sub_141153280(struct s_141153280_0 *a1)
{
    void *v1, *v10, *v18;
    uint64_t v2, v5, v13;
    uint128_t v3, v11;
    uint32_t v4, v8, v12, v16;
    struct s_141153280_32 *v6;
    uint16_t v7, v15;
    uint8_t v9;
    struct s_141153280_33 *v14;
    bool v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (a1->f0x60_8 == 1) {
        if (a1->f0x6c_32 != 0) {
            v2 = 0;
            do {
                sub_141153440(v1, *(uint32_u *)(a1->f0x70_64 + (v2 << 2)));
                v2 = v2 + 1;
            } while (v2 < a1->f0x6c_32);
        }
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        if (a1->f0x50_16 != 0xffff) {
            v4 = a1->f0x50_32;
            v5 = (uint64_t)v4 & 0xffff;
            if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
                v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v5 << 3) + 3120)));
                if (v6 != NULL) {
                    v7 = v6->f0x8_16;
                    v8 = v4 >> 16;
                    v9 = v6->f0x48_16 != 0;
                    if (v8 < v7 && ((v7 != 0) | v9) != 0) {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            v3 = *(uint128_u *)(((char *)(v10)) + (uint64_t)v8 * 52);
                        }
                    }
                }
            }
        }
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if (a1->f0x54_16 != 0xffff) {
            v12 = a1->f0x54_32;
            v13 = (uint64_t)v12 & 0xffff;
            if (v13 != 0xffff && (uint32_t)v13 <= 4799) {
                v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v13 << 3) + 3120)));
                if (v14 != NULL) {
                    v15 = v14->f0x8_16;
                    v16 = v12 >> 16;
                    v17 = v14->f0x48_16 != 0;
                    if (v16 < v15 && ((v15 != 0) | v17) != 0) {
                        v18 = (void *)v14->f0x0_64;
                        if (v18 != NULL) {
                            v11 = *(uint128_u *)(((char *)(v18)) + (uint64_t)v16 * 52);
                        }
                    }
                }
            }
        }
        local_58 = v_fadd32x4(v3, u128(0x4348000000000000, 0x4348000043480000));
        local_68 = v_fadd32x4(u128(0xc348000080000000, 0xc3480000c3480000), v3);
        sub_1411534e0(v1, &local_68, &local_58);
        local_78 = v_fadd32x4(v11, u128(0x4348000000000000, 0x4348000043480000));
        local_88 = v_fadd32x4(u128(0xc348000080000000, 0xc3480000c3480000), v11);
        sub_1411534e0(v1, &local_88, &local_78);
    }
    return;
}

void sub_141153440(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4;
    uint64_t v5, v7;

    v1 = (void *)((uint64_t)a1 + 0x131350);
    v2 = *(ptr_u *)v1;
    v3 = (void *)((uint64_t)a1 + 0x13134c);
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == (uint32_t)a2) {
                return;
            }
            v5 = v5 + 4;
        } while ((uint64_t)v4 << 2 != v5);
    }
    v6 = (void *)((uint64_t)a1 + 0x131348);
    if (v4 == *(uint32_u *)v6) {
        sub_1435e7ca0(((struct s_140003fc0_0 *)(v6)), (v4 > 1 ? v4 >> 1 : 1) + v4);
        v7 = *(uint32_u *)v3;
        a2 = (uint32_t)a2;
        v2 = *(ptr_u *)v1;
    } else {
        v7 = v4;
    }
    *(uint32_u *)v3 = (uint32_t)v7 + 1;
    *(uint32_u *)(((char *)(v2)) + (v7 << 2)) = a2;
    return;
}

uint64_t sub_1411534e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5, v6, v15;
    uint64_t v7, v8, v11, v12, v13, v14;
    void *v9, *v16;
    int64_t v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmin_x86_32x4(v2, v1);
    v4 = v_fmax_x86_32x4(v2, v1);
    v5 = (uint32_t)sub_144e91d50(v3);
    v6 = (uint32_t)sub_144e91d50(v4);
    v7 = sub_144e91d80(v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v8 = sub_144e91d80(v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    if (*(int32_u *)&g_148ef79a0 >= 1) {
        v9 = (void *)((uint64_t)a1 + 0x131794);
        v10 = 0;
        do {
            v11 = sub_144e91d50(*(uint32_u *)(((char *)(v9)) - 20));
            v12 = sub_144e91d50(*(uint32_u *)(((char *)(v9)) - 4));
            v13 = sub_144e91d80(*(uint32_u *)(((char *)(v9)) - 16));
            v14 = sub_144e91d80(*(uint32_u *)v9);
            if (v5 >= (uint32_t)v11 && v6 <= (uint32_t)v12 && (uint32_t)v7 >= (uint32_t)v13 && (uint32_t)v8 <= (uint32_t)v14) {
                return v14;
            }
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 32;
        } while (v10 < *(int32_u *)&g_148ef79a0);
    }
    v15 = *(uint32_u *)&g_148ef79a0;
    *(uint32_u *)&g_148ef79a0 = v15 + 1;
    if (v15 > 47) {
        *(uint32_u *)&g_148ef79a0 = *(uint32_u *)&g_148ef79a0 - 1;
        return v15;
    }
    v14 = (uint64_t)v15 << 5;
    v16 = ((char *)(a1)) + v14;
    *(uint128_t *)((uint64_t)v16 + 0x131780) = v3;
    *(uint128_t *)((uint64_t)v16 + 0x131790) = v4;
    return v14;
}

void sub_141153600(struct class_146472610 *a1)
{
    int32_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[168];

    if (*(uint8_t *)(*(uint64_u *)&g_14a9e88c0 + 0x131f19) != 1) {
        return;
    }
    sub_141153790(((struct s_141153790_0 *)(local_d8)), ((struct s_141153790_1 *)(((char *)((void *)a1)) + 48)));
    v1 = a1->f0x60_32;
    if (v1 > -1) {
        *(uint64_u *)&local_d8[160] = ((uint64_u)(sub_1415a98f0((uint32_t)v1)));
    }
    if ((uint8_t)sub_1403f1ac0(((struct s_1403f1ac0_0 *)(local_d8)), &local_108, &local_118) != 0) {
        v2 = local_108;
        v3 = *(ptr_u *)&g_14a9e88c0;
        local_e8 = local_118;
        local_f8 = v2;
        sub_1411534e0(v3, &local_f8, &local_e8);
    }
    sub_1411536a0(((struct s_1411536a0_0 *)(local_d8)));
    return;
}
