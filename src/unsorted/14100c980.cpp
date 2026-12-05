#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100c980.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/140051860.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140386b20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140643e70.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14082fec0.h"
#include "unsorted/14082fee0.h"
#include "unsorted/14100aec0.h"
#include "unsorted/141b17990.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/1454bfed0.h"

int32_t sub_14100c980(void *a1)
{
    void *v1;
    struct s_14100c980_32 *v2;
    uint32_t v3;
    uint8_t local_20[8];

    v1 = ((char *)(a1)) - 232;
    v2 = (struct s_14100c980_32 *)sub_14100b6d0(((struct class_1461ab580 *)(v1)));
    if (v2 == NULL) {
        v3 = 0;
    } else if (*(uint32_u *)(v2->f0x0_64 + 28) == 0x80000014) {
        v3 = v2->f0x8_32;
    } else if (sub_14100ca20(((char *)(a1)) + 36, v1) != 0) {
        v3 = 1;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_20)), 2);
        sub_140644ef0();
        v3 = (uint32_t)sub_14100cdb0(*(uint32_u *)(*(uint64_u *)(((char *)(a1)) - 224) + 1196), v2);
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_20)));
    }
    return v3;
}

void *sub_14100ca20(void *a1, void *a2)
{
    void *v1;
    uint32_t local_c;

    local_c = 0xd96faea9;
    v1 = (void *)VCALL(a2, 1)(a2, &local_c);
    return (void *)sub_14100ca60(*(uint64_u *)a1, v1);
}

uint64_t sub_14100ca60(uint64_t a1, void *a2)
{
    return VCALL(a2, 3)(a2, (~a1 & 0x300000000) == 0 ? (uint32_t)a1 : 0);
}

void sub_14100ca90(struct s_14100ca90_0 *a1, uint32_t a2, struct s_14100ca90_2 *a3)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8, v11, v12, v13;
    struct s_14100ca90_32 *v3;
    int32_t v7, v10;
    uint32_t v9;
    struct class_146318d70 *v14;
    uint8_t local_168[44];
    uint32_t local_13c;
    uint8_t local_138[41];
    uint8_t local_108[212];

    v1 = ((char *)((void *)a1)) - 40;
    v2 = a2;
    if ((uint32_t)VCALL(v1, 15)(v1)   <= a2) {
        return;
    }
    v3 = ((struct s_14100ca90_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) - 8) + (v2 << 3))));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x18_64 != 0) {
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            ((fn_t)v5)(v3); return;
        }
        ((fn_t)v5)(v4, v3); return;
    }
    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 40 == (uint64_t)local_108) {
        v6 = 0;
    } else {
        v7 = a1->f0xf8_32;
        *(uint32_u *)&local_108[208] = v7;
        if (v7 == 0) {
            v6 = 0;
        } else {
            memcpy(&local_108[16], ((char *)((void *)a1)) + 56, (int64_t)v7 << 2);
            v6 = *(uint32_u *)&local_108[208];
        }
    }
    *(uint32_u *)&local_108[208] = v6 + 1;
    *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 112) = 0x2b2c0552;
    v8 = *(int32_u *)&local_108[208];
    *(ptr_u *)local_108 = &local_108[16];
    *(uint64_u *)&local_108[8] = v8;
    sub_141b19d80(&local_13c, a2);
    v9 = local_13c;
    if (v9 != 0) {
        v10 = *(uint32_u *)&local_108[208];
        *(uint32_u *)&local_108[208] = v10 + 1;
        *(uint32_u *)(local_168 + ((int64_t)v10 << 2) + 112) = v9;
        v11 = *(int32_u *)&local_108[208];
        *(ptr_u *)local_108 = &local_108[16];
        *(uint64_u *)&local_108[8] = v11;
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_138))->ctor_14();
    *(uint64_u *)&local_138[24] = 0;
    *(ptr_u *)local_138 = (void *)&g_146625940;
    *(ptr_u *)&local_138[16] = (void *)&g_1461af828;
    *(uint8_t *)&local_138[40] = v3->f0x28_8;
    *(uint32_u *)&local_138[32] = v3->f0x20_32;
    sub_14100ccd0(((struct s_14100ccd0_0 *)(local_138)), ((struct s_1403873b0_32 *)(local_108)));
    v12 = a3->f0x0_64;
    v13 = a3->f0x8_64;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        ((fn_t)v13)(local_138);
    } else {
        ((fn_t)v13)(v12, local_138);
    }
    *(ptr_u *)local_138 = (void *)&g_1466259a0;
    *(ptr_u *)&local_138[16] = (void *)&g_1466259f8;
    v14 = ((struct class_146318d70 *)(*(ptr_u *)&local_138[24]));
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    *(ptr_u *)local_138 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_138)));
    return;
}

void sub_14100cca0(struct s_14100cca0_0 *a1, uint64_t a2)
{
    struct s_14100cca0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14100cca0_32 *)a1->f0x8_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    *(uint32_u *)a1->f0x0_64 = v4;
    return;
}

uint64_t sub_14100ccd0(struct s_14100ccd0_0 *a1, struct s_14100ccd0_1 *a2)
{
    struct class_146318d70 *v1, *v2;
    uint64_t v3;
    int32_t v4;
    void *v5;

    v1 = (struct class_146318d70 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_146318d70 *)sub_144f97130(232);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (uint64_t)v2;
        a1->f0x18_64 = (uint64_t)v2;
        return v3;
    }
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146318d70_vtbl *)((void *)&g_146318d70));
    *(v256_u *)(((char *)((void *)v2)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 196) = v256(0, 0, 0, 0);
    if ((void *)&v2->f0x10_64 == a2) {
        v3 = (uint64_t)&g_146318d70;
        a1->f0x18_64 = (uint64_t)v2;
        return v3;
    }
    v4 = a2->f0xd0_32;
    v5 = ((char *)((void *)v2)) + 32;
    v2->f0xe0_32 = v4;
    if (v4 == 0) {
        v3 = 0;
    } else {
        memcpy(v5, ((char *)((void *)a2)) + 16, (int64_t)v4 << 2);
        v3 = (int32_t)v2->f0xe0_32;
    }
    v2->f0x10_64 = (uint64_t)v5;
    v2->f0x18_64 = v3;
    a1->f0x18_64 = (uint64_t)v2;
    return v3;
}

int32_t sub_14100cdb0(uint32_t a1, void *a2)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v5, v9, v10, v11, v13, v14, v15;
    uint32_t v3, v7, v17;
    struct s_14100cdb0_32 *v4;
    void *v6;
    struct s_140051860_0 *v8;
    uint8_t v12, v16;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[97];

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a2));
    *(uint128_t *)local_a8 = 0;
    v2 = sub_14082fec0(96, 0);
    if ((uint8_t)sub_14082fee0(v1, 0x8000005f, (uint32_t)v2, local_a8) == 0) {
        return 0;
    }
    sub_1454bfed0(&local_bc, a1);
    v3 = local_bc;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14100cdb0_32 *)sub_144f61f30(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x344_8 == 7) {
        return 0;
    }
    v5 = ((uint64_t)(((char *)(sub_144f61f30(local_bc))) + 836));
    if (*(uint8_t *)v5 == 4 || *(uint8_t *)v5 == 5 || *(uint8_t *)v5 == 6) {
        return 0;
    }
    v6 = (void *)sub_144f61f30(local_bc);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v6, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v7 = *(uint32_u *)&local_a8[4];
    v8 = ((struct class_14654fd20 *)(*(ptr_u *)&local_98[24]));
    local_b0 = (uint64_t)a2;
    if ((v7 >> 29) & 1) {
        v9 = *(uint64_u *)&g_14abce178;
        v10 = *(uint64_u *)&local_a8[8];
        *(ptr_u *)local_b8 = a2;
        v11 = v9 + 0x1fffff;
        v12 = (v11 >= (uint64_t)a2) & (v9 <= (uint64_t)a2);
        if (v12 != 1) {
            v13 = (v11 & 0xffffffffffffff00) | v12;
        } else {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)local_b8 - v14;
            v16 = (uint64_t)local_b8 < v14;
            if (!(((v15 > 0xffffff) | v16) != 0)) {
                v13 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v13 + (v15 >> 9)) = 1;
            } else {
                v13 = (v11 & 0xffffffffffffff00) | v16;
            }
        }
        v17 = (uint32_t)((fn_t)v10)(local_b8, v13);
    } else {
        if ((v7 >> 30) & 1) {
            local_b0 = (uint64_t)a2 + 8;
        }
        sub_140051860(v8, local_a8, 1, &local_b0, ((uint64_t)(local_b8)), 1);
        v17 = *(uint32_u *)local_b8;
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    return v17;
}
