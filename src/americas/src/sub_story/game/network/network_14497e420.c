#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497e420.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964780.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6a7f0.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"

void sub_14497e420(struct s_14497e420_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    memset((void *)a1 + 8, 0, 592);
    a1->f0x18_64 = v1;
    a1->f0x20_8 = 1;
    sub_141b6a870(a1);
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x170_64 = 0;
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    sub_14497e4a0(a1);
    sub_14497e550(a1);
    a1->f0x24_32 = 200;
    return;
}

void sub_14497e4a0(struct s_14497e4a0_0 *a1)
{
    struct s_14497e4a0_32 *v1;

    v1 = (struct s_14497e4a0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 264);
    a1->f0x228_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14497eba0;
    v1->f0x8_64 = (uint64_t)sub_14497ebd0;
    v1->f0x28_64 = (uint64_t)sub_14497ee00;
    v1->f0x10_64 = (uint64_t)sub_14497ed70;
    *(v256_u *)((void *)v1 + 56) = v256(0x14497ee00, 0x14497ee00, 0x14497ee00, 0x14497ee00);
    *(v256_u *)((void *)v1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 88) = v256(0x14497ee00, 0x14497ee00, 0x14497ee00, 0x14497ee00);
    *(v256_u *)((void *)v1 + 120) = v256(0x14497ee00, 0x14497ee00, 0x14497ee00, 0x14497ee00);
    v1->f0x98_64 = (uint64_t)sub_14497ee00;
    *(v256_u *)((void *)v1 + 208) = v256(0, 0, 0, 0);
    v1->f0xa8_64 = (uint64_t)sub_14497ee00;
    v1->f0xf0_32 = 0;
    v1->f0x30_64 = (uint64_t)sub_14497eec0;
    v1->f0xa0_64 = (uint64_t)sub_14497eec0;
    sub_14497eba0(a1); return;
}

void sub_14497e550(struct s_14497e550_0 *a1)
{
    struct s_14497e550_32 *v1;

    v1 = (struct s_14497e550_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 48);
    a1->f0x220_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14497e5b0;
    v1->f0x8_64 = (uint64_t)sub_14497e670;
    v1->f0x10_64 = (uint64_t)sub_14497e6c0;
    v1->f0x18_64 = (uint64_t)sub_14497e710;
    v1->f0x20_16 = 0;
    v1->f0x28_8 = 1;
    return;
}

uint64_t sub_14497e5b0(struct s_14497e5b0_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint64_t v3;
    int32_t v4;

    v1 = (void *)a1->f0x220_64;
    v2 = v1 + 33;
    if (*(uint8_t *)v2 != 0) {
        return 2;
    }
    v3 = VCALL(&a1->f0x228_64, 1)(a1);
    if ((uint32_t)v3 == 2) {
        *(uint8_t *)v2 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 40) == 0), 0)) {
            v4 = a1->f0x9c_32;
            if ((int32_t)a1->f0xa4_32 > v4) {
                a1->f0xa4_32 = v4;
            }
        } else if (*(uint8_t *)(a1->f0x228_64 + 25) != 0) {
            v5 = (void *)a1->f0x0_64;
            *(uint32_u *)(v5 + 40) = 59;
            VTCALL(v5, 0)(a1);
        }
        v3 = 2;
    } else {
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        v6 = v1 + 40;
        if (*(uint8_t *)v6 == 0) {
            if (*(uint8_t *)(v1 + 32) == 0) {
                v7 = (void *)a1->f0x0_64;
                *(uint32_u *)(v7 + 40) = 35;
                VTCALL(v7, 0)(a1);
            }
            sub_14497e6c0(a1);
        } else {
            sub_14497e970(a1);
            *(uint8_t *)v6 = 0;
        }
        v3 = 1;
    }
    return v3;
}

uint64_t sub_14497e670(struct s_14497e670_0 *a1)
{
    struct s_14497e670_32 *v1;
    uint64_t v2;

    v1 = (struct s_14497e670_32 *)a1->f0x220_64;
    v1->f0x0_64 = (uint64_t)sub_14497e5b0;
    v1->f0x20_16 = 0;
    v1->f0x28_8 = 1;
    VCALL(a1, 4)(a1);
    v2 = VCALL(&a1->f0x228_64, 0)(a1);
    a1->f0xb0_64 = 0;
    return v2;
}

uint64_t sub_14497e6c0(struct s_14497e6c0_0 *a1)
{
    uint64_t v1;

    sub_14497e730(a1);
    sub_14497e8c0(a1);
    VCALL(&a1->f0x230_64, 0)(a1);
    VCALL(&a1->f0x210_64, 0)(a1);
    v1 = *(uint64_u *)(a1->f0x210_64 + 8);
    *(uint64_u *)a1->f0x220_64 = v1;
    return v1;
}

void *sub_14497e710(struct s_14497e710_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x220_64;
    *(ptr_u *)v1 = (void *)sub_14497e5b0;
    return v1;
}

void sub_14497e730(struct s_14497e730_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v13, v15, v18, v19;
    int32_t v2, v8, v14;
    void *v3, *v12;
    int64_t v4;
    struct s_14497e730_33 *v5;
    struct s_14497e730_32 *v16;
    uint64_t v17;

    v1 = a1->f0x190_32;
    if (v1 != 1) {
        if (v1 - 5 > 0xfffffffb) {
            v2 = v1;
        } else {
            v3 = (void *)a1->f0x0_64;
            *(uint32_u *)(v3 + 40) = 26;
            *(uint32_u *)(v3 + 44) = v1;
            *(uint32_u *)(a1->f0x0_64 + 48) = 4;
            VCALL(a1, 0)(a1);
            v2 = a1->f0x190_32;
        }
        a1->f0x1b8_32 = (uint32_t)sub_141964780(a1->f0x30_32, a1->f0x178_32 << 3);
        a1->f0x1bc_32 = (uint32_t)sub_141964780(a1->f0x34_32, a1->f0x17c_32 << 3);
        a1->f0x1c0_32 = 0;
        if (v2 < 1) {
            return;
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 408);
            v7 = v5->f0x8_32;
            v6 = v5->f0xc_32;
            v5->f0x34_32 = v7;
            v5->f0x38_32 = v6;
            v8 = v6 * v7;
            v5->f0x3c_32 = v8;
            v5->f0x40_32 = v5->f0x24_32 * v7;
            v9 = v5->f0x1c_32 % v7;
            v5->f0x44_32 = v9 == 0 ? v7 : v9;
            v10 = v5->f0x20_32 % v6;
            v11 = v10 == 0 ? v6 : v10;
            v5->f0x48_32 = v11;
            if ((int32_t)(a1->f0x1c0_32 + v8) >= 11) {
                v12 = (void *)a1->f0x0_64;
                *(uint32_u *)(v12 + 40) = 13;
                VTCALL(v12, 0)(a1, v11, v7, v6);
            }
            if (v8 < 1) goto continue_14497e89b;
            v13 = v8 + 1;
            do {
                v14 = a1->f0x1c0_32;
                v15 = v13 - 1;
                a1->f0x1c0_32 = v14 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v14 << 2) + 452) = v4;
                v13 = v15;
            } while (v13 > 1);
        continue_14497e89b:
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x190_32);
    } else {
        v16 = (struct s_14497e730_32 *)a1->f0x198_64;
        v17 = v16->f0x1c_64;
        a1->f0x1b8_64 = v17;
        v16->f0x34_64 = 0x100000001;
        v16->f0x3c_32 = 1;
        v18 = v16->f0xc_32;
        v16->f0x40_32 = v16->f0x24_32;
        v16->f0x44_32 = 1;
        v19 = (uint32_t)(v17 >> 32) % v18;
        v16->f0x48_32 = v19 == 0 ? v18 : v19;
        a1->f0x1c0_64 = 1;
    }
    return;
}

void sub_14497e8c0(struct s_14497e8c0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_14497e8c0_32 *v4;
    uint32_t v5;
    void *v6, *v7;

    v1 = a1->f0x190_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 408);
        if (v4->f0x50_64 != 0) goto continue_b7;
        v5 = v4->f0x10_32;
        if (v5 > 3 || *(uint64_u *)((void *)a1 + ((uint64_t)v5 << 3) + 184) == 0) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(v6 + 40) = 52;
            *(uint32_u *)(v6 + 44) = v5;
            VCALL(a1, 0)(a1);
        }
        v7 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 130);
        memcpy(v7, *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 3) + 184), 130);
        v4->f0x50_64 = (uint64_t)v7;
        v3 = a1->f0x190_32;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14497e970(struct s_14497e970_0 *a1)
{
    uint32_t v1, v6, v14, v15, v22, v23, v25, v26, v27, v29, v30, v31;
    void *v2, *v5, *v9, *v13, *v18, *v24;
    int32_t v3, v4, v10, v11, v12, v16, v17, v19, v20, v21;
    uint64_t v7;
    int64_t v8, v32;
    struct s_14497e970_32 *v28;
    uint8_t v33;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if ((int32_t)a1->f0x34_32 > 65500 || (int32_t)a1->f0x30_32 >= 65501) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 0xffdc00000029;
        VCALL(a1, 0)(a1);
    }
    v1 = a1->f0x118_32;
    if (v1 != 8) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 15;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    v3 = a1->f0x38_32;
    if (v3 < 11) {
        v4 = v3;
    } else {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 26;
        *(uint32_u *)(v5 + 44) = v3;
        *(uint32_u *)(a1->f0x0_64 + 48) = 10;
        VCALL(a1, 0)(a1);
        v4 = a1->f0x38_32;
    }
    a1->f0x178_64 = 0x100000001;
    if (v4 < 1) {
        a1->f0x180_32 = 8;
        v6 = 1;
        v7 = a1->f0x34_32;
        v8 = v6 << 3;
    } else {
        v9 = (void *)(a1->f0x120_64 + 12);
        v10 = 1;
        v11 = 1;
        v12 = 0;
        do {
            v13 = v9 - 4;
            v14 = *(uint32_u *)v13;
            if (v14 - 5 >= 0xfffffffc) {
                v15 = *(uint32_u *)v9;
                if (v15 - 5 > 0xfffffffb) {
                    v16 = v14;
                    v17 = v15;
                    goto continue_b12;
                }
            }
            v18 = (void *)a1->f0x0_64;
            *(uint32_u *)(v18 + 40) = 18;
            VTCALL(v18, 0)(a1);
            v10 = a1->f0x178_32;
            v16 = *(uint32_u *)v13;
            v11 = a1->f0x17c_32;
            v17 = *(uint32_u *)v9;
            v4 = a1->f0x38_32;
        continue_b12:
            v19 = v10 > v16 ? v10 : v16;
            v20 = v11 > v17 ? v11 : v17;
            v21 = v12 + 1;
            a1->f0x178_32 = v19;
            a1->f0x17c_32 = v20;
            v9 = v9 + 96;
            v10 = v19;
            v11 = v20;
            v12 = v21;
        } while (v12 < v4);
        a1->f0x180_32 = 8;
        v22 = a1->f0x34_32;
        if (v4 < 1) {
            v23 = v20;
            v7 = v22;
            v8 = v23 << 3;
        } else {
            v24 = (void *)a1->f0x120_64;
            v26 = v19 << 3;
            v27 = v20 << 3;
            v25 = a1->f0x30_32;
            local_4c = v4;
            local_44 = v26;
            local_50 = v27;
            local_48 = v25;
            v28 = v24 + 8;
            v29 = v4;
            do {
                v28->f0x1c_32 = 8;
                v30 = v28->f0x0_32 * v25;
                v28->f0x14_32 = (uint32_t)sub_141964780(v30, v26);
                v31 = v28->f0x4_32 * v22;
                v28->f0x18_32 = (uint32_t)sub_141964780(v31, v27);
                v28->f0x20_32 = (uint32_t)sub_141964780(v30, (uint32_t)v19);
                v28->f0x24_32 = (uint32_t)sub_141964780(v31, (uint32_t)v20);
                v28->f0x28_8 = 1;
                v28->f0x48_64 = 0;
                v28 = (void *)v28 + 96;
                v29 = v29 - 1;
            } while (v29 != 0);
            v7 = v22;
            v8 = v27;
            v4 = v4;
        }
    }
    v32 = sub_141964780(v7, v8);
    a1->f0x184_32 = v32;
    if ((int32_t)a1->f0x190_32 < v4) {
        v33 = 1;
    } else {
        v33 = a1->f0x128_8 != 0;
    }
    *(uint8_t *)(a1->f0x220_64 + 32) = v33;
    return;
}

struct s_14497eba0_16 *sub_14497eba0(struct s_14497eba0_0 *a1)
{
    struct s_14497eba0_16 *v1;

    v1 = (struct s_14497eba0_16 *)a1->f0x228_64;
    a1->f0x120_64 = 0;
    a1->f0x9c_32 = 0;
    a1->f0x1fc_32 = 0;
    v1->f0x18_16 = 0;
    v1->f0x20_32 = 0;
    v1->f0xf8_64 = 0;
    return v1;
}
