#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e107d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400702f0.h"
#include "unsorted/140070440.h"
#include "unsorted/140188d30.h"
#include "unsorted/140295220.h"
#include "unsorted/14055dce0.h"
#include "unsorted/140804e40.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"

void sub_140e107d0(struct s_140e107d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140e10850_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140e10850_0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_140e10850(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_140e10850(struct s_140e10850_0 *a1)
{
    struct s_140e10c50_0 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_140e10c50_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140e10c50(v1, a1);
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_1465d2220 *class_1465d2220::vf3(uint32_t a2)
{
    struct s_140e108d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465d2220::ctor_2()
{
    this->vt = ((struct class_1465d2220_vtbl *)((void *)&g_1465d2220));
    return;
}

struct class_14647b780 *class_14647b780::vf3(uint32_t a2)
{
    struct s_140e109c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14647d680 *class_14647d680::vf3(uint32_t a2)
{
    struct s_140e10aa0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647d680::ctor()
{
    struct s_140e10b80_32 *v1;
    struct s_140e10b80_33 *v2;

    this->vt = ((struct class_14647d680_vtbl *)((void *)&g_14647d680));
    sub_140e10c00(this, 0);
    sub_140e10c00(this, 1);
    v1 = (struct s_140e10b80_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14055dec0(((void *)(v1->f0x28_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_140e10b80_33 *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14055dec0(((void *)(v2->f0x28_64)));
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

uint128_t sub_140e10c00(void *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_140e10c00_32 *v3;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    v2 = ((char *)(v1)) + 32;
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14055dec0(((void *)(v3->f0x28_64)));
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint128_u *)v2 = 0;
    *(uint32_u *)(((char *)(v1)) + 48) = 1;
    return 0;
}

__regs_t sub_140e10c50(struct s_140e10c50_0 *a1, struct s_140e10c50_1 *a2)
{
    uint128_t xmm0;
    void *rax;
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_140e10c50_32 *v4;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b5;
        rax = (void *)VCALL(v4, 0)(v4, 0x24e7293a,   &xmm0);
        if ((uint8_t)(uint64_t)rax == 0) goto continue_b5;
        rax = (void *)v4->f0x20_64;
        if (rax == NULL) break;
        v5 = a1->f0x4_32;
        if (v5 == 0) {
            return __tailcall(sub_144ecfdc0(v4));
        }
        v6 = 0;
        for (;;) {
            v7 = (uint64_t)a1 + 8 + v6;
            if (v7 == (uint64_t)rax && *(uint8_t *)(((char *)((void *)a1)) + v6 + 2536) != 0) break;
            v6 = v6 + 2536;
            if (__builtin_expect(!!((uint64_t)v5 * 2536 == v6), 0)) {
                return __tailcall(sub_144ecfdc0(v4));
            }
        }
        *(uint8_t *)(v7 + 2528) = 0;
        return __tailcall(sub_144ecfdc0(v4));
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return __regs(  (uint64_t)rax,   xmm0);
}

void class_14647b780::ctor()
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint32_t v2;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    this->vt = ((struct class_14647b780_vtbl *)((void *)&g_14647b780));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                v5 = *(uint64_u *)(((char *)(v4)) + 120);
                if (v5 != 0) {
                    ((fn_t)v5)(((uint64_t)v4 + 39) & 0xfffffffffffffff0);
                }
            }
            v6 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                v7 = *(uint64_u *)(((char *)(v4)) + 232);
                if (v7 != 0) {
                    ((fn_t)v7)(((uint64_t)v4 + 151) & 0xfffffffffffffff0);
                }
            }
            v8 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                v9 = *(uint64_u *)(((char *)(v4)) + 344);
                if (v9 != 0) {
                    ((fn_t)v9)(((uint64_t)v4 + 263) & 0xfffffffffffffff0);
                }
            }
            v10 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                v11 = *(uint64_u *)(((char *)(v4)) + 456);
                if (v11 != 0) {
                    ((fn_t)v11)(((uint64_t)v4 + 375) & 0xfffffffffffffff0);
                }
            }
            v12 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                v13 = *(uint64_u *)(((char *)(v4)) + 568);
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)v4 + 487) & 0xfffffffffffffff0);
                }
            }
            v14 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                v15 = *(uint64_u *)(((char *)(v4)) + 680);
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v4 + 599) & 0xfffffffffffffff0);
                }
            }
            v16 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                v17 = *(uint64_u *)(((char *)(v4)) + 792);
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v4 + 711) & 0xfffffffffffffff0);
                }
            }
            v18 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                v19 = *(uint64_u *)(((char *)(v4)) + 904);
                if (v19 != 0) {
                    ((fn_t)v19)(((uint64_t)v4 + 823) & 0xfffffffffffffff0);
                }
            }
            v20 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                v21 = *(uint64_u *)(((char *)(v4)) + 1016);
                if (v21 != 0) {
                    ((fn_t)v21)(((uint64_t)v4 + 935) & 0xfffffffffffffff0);
                }
            }
            v22 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                v23 = *(uint64_u *)(((char *)(v4)) + 1128);
                if (v23 != 0) {
                    ((fn_t)v23)(((uint64_t)v4 + 1047) & 0xfffffffffffffff0);
                }
            }
            v24 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                v25 = *(uint64_u *)(((char *)(v4)) + 1240);
                if (v25 != 0) {
                    ((fn_t)v25)(((uint64_t)v4 + 1159) & 0xfffffffffffffff0);
                }
            }
            v26 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                v27 = *(uint64_u *)(((char *)(v4)) + 1352);
                if (v27 != 0) {
                    ((fn_t)v27)(((uint64_t)v4 + 1271) & 0xfffffffffffffff0);
                }
            }
            v28 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                v29 = *(uint64_u *)(((char *)(v4)) + 1464);
                if (v29 != 0) {
                    ((fn_t)v29)(((uint64_t)v4 + 1383) & 0xfffffffffffffff0);
                }
            }
            v30 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                v31 = *(uint64_u *)(((char *)(v4)) + 1576);
                if (v31 != 0) {
                    ((fn_t)v31)(((uint64_t)v4 + 1495) & 0xfffffffffffffff0);
                }
            }
            v32 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                v33 = *(uint64_u *)(((char *)(v4)) + 1688);
                if (v33 != 0) {
                    ((fn_t)v33)(((uint64_t)v4 + 1607) & 0xfffffffffffffff0);
                }
            }
            v34 = ((char *)(v4)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b18;
            *(uint8_t *)v34 = 128;
            v35 = *(uint64_u *)(((char *)(v4)) + 1800);
            if (v35 != 0) {
                ((fn_t)v35)(((uint64_t)v4 + 1719) & 0xfffffffffffffff0);
            }
        continue_b18:
            v3 = v3 + 1808;
        } while ((uint64_t)v2 * 1808 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return;
}
