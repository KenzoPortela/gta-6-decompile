#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141221450.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140071cf0.h"
#include "unsorted/140076d40.h"
#include "unsorted/1400771c0.h"
#include "unsorted/1400bcdf0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140a6e800.h"
#include "unsorted/140d880e0.h"
#include "unsorted/140d88200.h"
#include "unsorted/141221830.h"
#include "unsorted/1412218c0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/1454c6bf0.h"

void sub_141221450(struct class_14652bb90 *a1, struct s_141221450_1 *a2)
{
    struct s_140189280_0 *v1;
    bool v2;
    uint32_t v3, v4, v8;
    void *v5, *v9, *v13;
    uint64_t v6, v10, v11, v12, v14;
    struct s_141221450_32 *v7;

    v1 = (struct s_140189280_0 *)sub_144f02de0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 255;
    } else {
        v3 = (uint32_t)sub_144f02e70(((struct s_140003730_35 *)(v1)), 0);
    }
    v4 = a1->f0x4c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x50_64;
        v6 = (uint64_t)v4 << 3;
        for (;;) {
            v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)v5));
            if (v3 == 255 || v3 != v7->f0xa8_8) {
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) == 0) {
                    if (v6 == 8) break;
                    goto continue_1412215bf;
                }
            }
            sub_1406dffe0(((struct class_14652b910 *)(a1)), v5);
            sub_140a6e800(((struct class_14652b910 *)(a1)), v7);
            sub_140d88200(v7, a2, 0xffffffff); return;
        continue_1412215bf:
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        }
    }
    v8 = a1->f0x3c_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x40_64;
        v10 = (uint64_t)v8 << 3;
        if (v3 == 255) {
            v11 = 0;
            for (;;) {
                v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) != 0) break;
                v11 = v11 + 8;
                if (v10 == v11) goto L_14122150f;
            }
        } else {
            v12 = 0;
            for (;;) {
                v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v9)) + v12)));
                if (v3 == v7->f0xa8_8) break;
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) != 0) break;
                v12 = v12 + 8;
                if (v10 == v12) goto L_14122150f;
            }
        }
        if (v2) {
            sub_140d88200(v7, a2, 0xffffffff); return;
        }
        v13 = (void *)sub_144f02e30(((struct s_140003730_35 *)(v1)), 0);
        if (v13 == NULL) {
            sub_140d88200(v7, a2, 0xffffffff); return;
        }
        v14 = sub_1412215f0(v13);
        sub_1412218c0(v7, (uint32_t)v14);
        sub_140d88200(v7, a2, 0xffffffff); return;
    }
L_14122150f:
    v7 = (struct s_141221450_32 *)sub_141221680(a1, ((struct s_1405aa050_34 *)(a2)), v1);
    if (v7 == NULL) {
        return;
    }
    sub_140a6e800(((struct class_14652b910 *)(a1)), v7);
    sub_140d88200(v7, a2, 0xffffffff); return;
}

int32_t sub_1412215f0(void *a1)
{
    return sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)(a1)) + 32)));
}

int8_t sub_141221600(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_141221600_32 *v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)(a2)) + v2);
            if (v3 == 0x1ffff) goto continue_14122165c;
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a3) {
                v1 = 1;
                break;
            }
        continue_14122165c:
            v2 = v2 + 4;
            if ((uint64_t)a1 << 2 == v2) {
                v1 = 0;
                break;
            }
        }
    }
    return v1;
}

void *sub_141221680(struct class_14652bb90 *a1, struct s_141221730_2 *a2, struct s_140189280_0 *a3)
{
    struct s_141221680_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8;
    bool v6, v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275080));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v3 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v2;
            v9 = v8 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_14652c620 *)((struct class_14652c620 *)v3))->ctor(a1, a2, a3);
            return v3;
        }
        v2 = v6 ? v2 : v5;
    }
    return v3;
}

struct class_14652c620 *class_14652c620::ctor(struct class_14652bb90 *a2, struct s_1405aa050_34 *a3, struct s_140007210_32 *a4)
{
    uint32_t v1;
    struct s_141221730_32 *v2;
    struct s_141221730_2 *v3;
    uint128_t v4, v5;

    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(a2);
    this->vt = ((struct class_14652c620_vtbl *)((void *)&g_14652c620));
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = 255;
    this->f0xac_32 = *(uint32_u *)&g_149271d48;
    this->f0xb0_32 = 0xfffcffff;
    if (a4 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_141221730_32 *)sub_144f02e30(((struct s_140003730_35 *)(a4)), 0);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = (uint32_t)sub_1412215f0(v2);
            this->f0xa8_8 = v2->f0x12e0_8;
            v3 = (struct s_141221730_2 *)sub_140189280(a4);
            a3 = v3 != NULL ? v3 : a3;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    this->f0x80_32 = (uint32_t)as_u128(atan2f(a3->f0x44_32, a3->f0x54_32));
    sub_1412218c0(((struct s_140d880e0_1 *)(this)), v1);
    return this;
}
