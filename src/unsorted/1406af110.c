#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406af110.h"
#include "unsorted/140005a50.h"
#include "unsorted/140040120.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/1406afb00.h"
#include "unsorted/1406afb50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145207d00.h"
#include "unsorted/145372930.h"
#include "unsorted/145372a10.h"
#include "unsorted/145647140.h"

void sub_1406af110(void *a1, struct s_1406af110_1 *a2)
{
    struct s_1406af110_33 *v1;
    struct s_1406af110_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(a2->f0x30_64, *(uint64_u *)a1, a2->f0x38_64);
        v1 = (struct s_1406af110_33 *)a2->f0x30_64;
        v2 = (struct s_1406af110_34 *)a2->f0x38_64;
        if (__builtin_expect(!!((uint8_t)sub_1406af410(v1->f0xa918_64, v2->f0x0_64) != 0), 0)) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(local_58, a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, v1, v2);
        sub_1406af540(a1, local_58, a2);
        sub_1406af1e0(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_58);
        sub_1406af1c0(a2->f0x30_64);
    }
    return;
}

void sub_1406af1c0(struct s_1406af1c0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xa940_8;
    a1->f0xa940_8 = 0;
    if (v1 == 0) {
        sub_1406af230(a1); return;
    }
    return;
}

void sub_1406af1e0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_1406af480(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_1406af230(struct s_1406af230_0 *a1)
{
    struct s_1406af230_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = (struct s_1406af230_32 *)a1->f0xa918_64;
    if (__builtin_expect(!!((uint64_t)&v1->f0x518_32 == (uint64_t)a1 + 0xa908), 1)) {
        a1->f0xa90c_32 = 0;
        return;
    }
    v1->f0x51c_32 = 0;
    v2 = a1->f0xa90c_32;
    if (v2 == 0) {
        a1->f0xa90c_32 = 0;
        return;
    }
    v3 = (uint64_t)v2 * 56;
    v4 = (void *)a1->f0xa910_64;
    if (v1->f0x518_32 < v2) {
        v5 = v1->f0x520_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v1->f0x520_64 = 0;
        v1->f0x518_32 = 0;
        v6 = sub_144d9c140(8, v3);
        v1->f0x520_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        v1->f0x518_32 = v2;
    }
    memcpy(v1->f0x520_64, v4, v3);
    v1->f0x51c_32 = v2;
    a1->f0xa90c_32 = 0;
    return;
}

void sub_1406af310(struct s_1406af310_0 *a1, struct s_1406af460_1 *a2, struct s_1406af310_2 *a3)
{
    struct s_1406af310_32 *v1, *v3;
    uint8_t v2;
    uint32_t v4;
    uint64_t v5, v7, v8;
    void *v6;

    v1 = (struct s_1406af310_32 *)a1->f0xa918_64;
    v2 = (uint8_t)sub_1406af410(v1, a3->f0x0_64);
    a1->f0xa940_8 = v2;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return;
    }
    sub_1406af460(v1, a2);
    v3 = (struct s_1406af310_32 *)a1->f0xa918_64;
    if ((uint64_t)v3 + 1304 == (uint64_t)&a1->f0xa908_32) {
        a3->f0x8_64 = (uint64_t)&a1->f0xa908_32;
        return;
    }
    a1->f0xa90c_32 = 0;
    v4 = v3->f0x51c_32;
    if (v4 == 0) {
        a3->f0x8_64 = (uint64_t)&a1->f0xa908_32;
        return;
    }
    v5 = (uint64_t)v4 * 56;
    v6 = (void *)v3->f0x520_64;
    if (a1->f0xa908_32 < v4) {
        v7 = a1->f0xa910_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xa910_64 = 0;
        a1->f0xa908_32 = 0;
        v8 = sub_144d9c140(8, v5);
        a1->f0xa910_64 = v8;
        if (v8 == 0) {
            __trap("bp");
        }
        a1->f0xa908_32 = v4;
    }
    memcpy(a1->f0xa910_64, v6, v5);
    a1->f0xa90c_32 = v4;
    a3->f0x8_64 = (uint64_t)&a1->f0xa908_32;
    return;
}

int8_t sub_1406af410(struct s_1406af430_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1406af430(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1406af430(struct s_1406af430_0 *a1)
{
    struct s_1406af430_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1406af430_32 *)a1->f0x508_64;
    if (v1 == NULL || v1->f0x6d8_32 != a1->f0x510_32) {
        v2 = 0;
    } else {
        v3 = v1->f0x6e0_32;
        v2 = v3 == a1->f0x514_32;
    }
    return v2;
}

void sub_1406af460(struct s_1406af460_0 *a1, struct s_1406af460_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = a2->f0x6e0_32;
    }
    a1->f0x514_32 = v1;
    return;
}

void sub_1406af480(struct s_1406af480_0 *a1, struct s_1406af480_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)(v1 + 32);
        local_1068 = *(uint128_t *)(v1 + 48);
        local_1058 = v3;
        sub_1406af950(v2, &local_1058, &local_1068, 0, local_830, local_1040);
        sub_1406af7d0(a1, a2, local_830, local_1040);
        sub_1406af670(a1, a2, local_1040);
    }
    return;
}

void sub_1406af540(void *a1, struct s_145372a10_0 *a2, struct s_1406af540_2 *a3)
{
    struct s_1406af540_32 *v1, *v11;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1406af540_33 *v5;
    uint64_t v8, v10, v12, v13, v14;
    void *v9;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_1406af540_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(v9) == 0) goto continue_b5;
            if (__builtin_expect(!!((uint8_t)sub_145372a10(a2, 0xffff, 1, v9) == 0), 0)) {
                v10 = *(uint64_u *)a1;
                v11 = (struct s_1406af540_32 *)a3->f0x30_64;
                v12 = a3->f0x38_64;
                *(ptr_u *)local_68 = v9;
                *(uint64_u *)&local_68[8] = v10;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v12;
                sub_1406afb50(v11, local_68);
            }
        continue_b5:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (__builtin_expect(!!(*(uint16_u *)&local_88[26] != 0), 0)) {
            v13 = *(uint64_u *)&local_88[16];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_88[10] != 0), 0)) {
        v14 = *(uint64_u *)local_88;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

void sub_1406af670(void *a1, struct s_1406af670_1 *a2, struct s_1406af670_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_1406af670_32 *v3;
    void *v7;
    float v8, v14;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1406af670_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_1406afa10(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)((void *)a3 + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(v7 + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)((void *)a3 + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_1406af7d0(void *a1, struct s_1406af7d0_1 *a2, struct s_1406af7d0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_1406af7d0_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1406af7d0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(v8 + 48)) & v_fcmp_ole32x4(*(uint128_t *)(v8 + 32), v10)) & 7) == 0), 0)) {
            sub_1406afa10(a2, v7);
        } else {
            sub_145372930(a2, v7);
        }
        v11 = *(float_u *)(v7 + 44);
        if (__builtin_expect(!!(v11 != -1.0f), 1)) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)(v12 + 32);
            local_78 = *(uint128_t *)(v12 + 48);
            local_68 = v14;
            sub_1406af950(v13, &local_68, &local_78, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v15 = *(float_u *)(v7 + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)(v16 + 32);
            local_98 = *(uint128_t *)(v16 + 48);
            local_88 = v18;
            sub_1406af950(v17, &local_88, &local_98, (uint16_t)f32_to_i32_trunc(v15), a3, a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

int32_t sub_1406af950(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1406af950_32 *v1, *v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    void *v5;
    uint32_t v10, v12, v13, v14, v15, v16;
    uint8_t v11;

    v1 = (struct s_1406af950_32 *)a6;
    v2 = (struct s_1406af950_32 *)a5;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = a1 + ((uint32_t)a4 << 6);
    v6 = *(uint128_u *)(v5 + 48);
    v7 = v_shuffle32x4(v6, v6, 0, 1, 2, 0);
    v8 = *(uint128_u *)(v5 + 32);
    v9 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
    v10 = movemask32x4(v_fcmp_ole32x4(v9, v3) & v_fcmp_ole32x4(v4, v7));
    v11 = ~(uint8_t)v10;
    if ((v11 & 7) != 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v3) & v_fcmp_ole32x4(v4, v9)) & 7) == 0), 0)) {
        v2 = v1;
    }
    v12 = v2->f0x0_32;
    v13 = v2->f0x4_32;
    if (v13 == v12) {
        __trap("bp");
    }
    v14 = v2->f0xc_32;
    *(uint16_u *)((void *)v2 + ((uint64_t)v14 << 1) + 16) = a4;
    v15 = v14 + 1;
    v16 = v13 + 1;
    v2->f0xc_32 = v15 - (v15 >= v12 ? v12 : 0);
    v2->f0x4_32 = v16;
    return v16;
}

void sub_1406afa10(struct s_1406afa10_0 *a1, struct s_1406afa10_1 *a2)
{
    float v1;
    struct s_1406afa10_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v7, v8, v10, v11;
    int16_t v4;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1406afa10_32 *)a1->f0x10_64;
    v3 = sub_145207d00(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = *(uint64_u *)a1->f0x18_64 + v6;
        if (__builtin_expect(!!((uint8_t)sub_1406afb00(a1, (uint16_t)v5, 0, v7) == 0), 0)) {
            v8 = a1->f0x8_64;
            v9 = (struct s_1406afa10_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(uint64_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1406afb50(v9, local_58);
        }
        v12 = (struct s_1406afa10_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_145207d00(v12->f0xa928_32, v12->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}
