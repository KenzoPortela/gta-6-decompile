#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086aad0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140299090.h"
#include "unsorted/140301860.h"
#include "unsorted/140526b10.h"
#include "unsorted/140526ed0.h"
#include "unsorted/140526fa0.h"
#include "unsorted/1405270e0.h"
#include "unsorted/140862b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f63f40.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc63e0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453fea70.h"
#include "unsorted/1453febc0.h"
#include "unsorted/1453fec30.h"
#include "unsorted/14555f2c0.h"

void sub_14086aad0(void)
{
    uint64_t local_210;

    if (*(uint8_t *)&g_14763a938 != 0) {
        local_210 = 64;
        sub_14086ab10(((struct s_140001550_33 *)(&local_210)));
        sub_1453fea70(((struct s_140001550_33 *)(&local_210)));
    }
    return;
}

void sub_14086ab10(struct s_14086ab10_0 *a1)
{
    int32_t v1, v4, v6, v7;
    uint64_t v2, v3;
    struct s_14086ab10_32 *v5;

    v1 = *(uint32_u *)&g_14763a734;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = a1->f0x4_32;
        sub_14086be20(((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + (v2 << 3) + 8, v2); return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_14086ab10_32 *)(*(ptr_u *)(g_14763a738 + (v3 << 3))));
        if (v5 == NULL) goto continue_b6;
        if (v5->f0x4_32 == 0) goto continue_b6;
        v5->f0x20_32 = v5->f0x20_32 + 1;
        v6 = a1->f0x4_32;
        v7 = v6 + 1;
        a1->f0x4_32 = v7;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 8) = v5;
        if (v7 == *(uint8_t *)&g_14763a938) break;
        v4 = *(uint32_u *)&g_14763a734;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    v2 = a1->f0x4_32;
    sub_14086be20(((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + (v2 << 3) + 8, v2); return;
}

int32_t class_1461f5e20::vf2(struct s_140862b80_1 *a2)
{
    if ((uint8_t)sub_140299090(((void *)(this->f0x90_64))) == 0) {
        return sub_14086b320(this, a2);
    }
    return sub_14086b6c0(this, a2);
}

int32_t class_1461f7440::vf2(struct s_140862b80_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v11, v12, v13, v14, v15;
    uint32_t v4;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_14086abd0_33 *v16;
    uint64_t v17, v18, v20, v23, v24;
    uint16_t v19;
    struct s_14086abd0_35 *v21, *v22;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 80;
    local_e08 = *(uint128_t *)v3;
    local_df8 = v2;
    if ((uint8_t)sub_1453febc0(&local_df8, &local_e08) == 0) {
        return 0;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_db0, (uint64_t)v4 << 2);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v5 = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1088];
        v7 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1056] = v5;
        v8 = *(v256_u *)&local_db0[1144];
        v9 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v7;
        *(v256_u *)local_428 = v8;
        *(v256_u *)&local_428[32] = v9;
        v10 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v10;
    }
    *(ptr_u *)local_8c8 = local_428;
    v11 = *(uint128_t *)v1;
    v12 = *(uint128_t *)v3;
    v13 = v_fsub32x4(v12, v11);
    if (0.0f >= as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) {
        v14 = v11;
        v11 = v12;
        v12 = v14;
    }
    v15 = this->f0x80_32;
    v16 = (struct s_14086abd0_33 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dd8 = v12;
    local_de8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v11;
    sub_1453159b0(v16, local_dd8, &local_de8);
    v17 = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, 0, 0);
    v16->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v17 | 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1c00;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    *(ptr_u *)&local_428[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 16)));
    }
    v18 = this->f0x10_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        sub_144ec6720();
        v19 = this->f0x2c_16;
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_14086abd0_35 *)sub_144f97130(v20);
        if (v19 != 0 && v21 != NULL) {
            v22 = v21;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while ((uint64_t)v22 != (uint64_t)v21 + v20);
        }
        this->f0x10_64 = (uint64_t)v21;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v18 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v18)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)this)) + 16;
    v23 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v24 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v24 && v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v23;
}

int32_t class_1461f73e0::vf2(struct s_14012fcd0_2 *a2)
{
    void *v1, *v3, *v13;
    uint128_t v2, v11, v12;
    uint32_t v4;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_1400d0320_1 *v14;
    uint64_t v15, v17, v20, v21;
    uint16_t v16;
    struct s_14086afa0_34 *v18, *v19;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 80;
    local_dc8 = *(uint128_t *)v3;
    local_db8 = v2;
    if ((uint8_t)sub_1453febc0(&local_db8, &local_dc8) == 0) {
        return 0;
    }
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v4 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v4 != 0) {
            if (v4 >= 257) {
                *(uint32_u *)&local_8b8[32] = v4;
            }
            memcpy(local_890, local_d80, (uint64_t)v4 << 2);
            *(uint32_u *)&local_8b8[36] = v4;
        }
        v5 = *(v256_u *)&local_d80[1024];
        v6 = *(v256_u *)&local_d80[1101];
        v7 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v8 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v6;
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1024] = v5;
        v9 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v8;
        v10 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v9;
        *(v256_u *)&local_418[48] = v10;
    }
    *(ptr_u *)local_8b8 = local_418;
    v11 = *(uint128_t *)v1;
    v12 = *(uint128_t *)v3;
    v13 = (void *)sub_144febb80(local_8b8);
    local_de8 = v12;
    local_dd8 = v11;
    sub_1451ae4b0(v13, &local_dd8, &local_de8);
    *(uint64_u *)&local_890[1104] = 2560;
    v14 = (struct s_1400d0320_1 *)a2->f0x0_64;
    *(uint64_u *)&local_890[1096] = sub_144fc63e0(v14, 0) == 0 ? (uint64_t)8196 : 8388;
    *(uint64_u *)&local_890[1112] = 0x24000c1e00;
    if (v14 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_8b8)), v14, 0);
    }
    *(ptr_u *)&local_418[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 16)));
    }
    v15 = this->f0x10_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        sub_144ec6720();
        v16 = this->f0x2c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_14086afa0_34 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = v18;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while ((uint64_t)v19 != (uint64_t)v18 + v17);
        }
        this->f0x10_64 = (uint64_t)v18;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v15 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v15)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)this)) + 16;
    v20 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), a2->f0x8_32);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v21 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v21 && v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v20;
}

int32_t sub_14086b320(struct class_1461f5e20 *a1, struct s_14086b320_1 *a2)
{
    void *v1, *v3, *v14;
    uint128_t v2, v12, v13;
    uint64_t v4, v16, v18, v21, v22;
    uint32_t v5;
    v256_t v6, v7, v8, v9, v10, v11;
    struct s_1400d0320_1 *v15;
    uint16_t v17;
    struct s_14086b320_34 *v19, *v20;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 80;
    local_dd8 = *(uint128_t *)v3;
    local_dc8 = v2;
    if ((uint8_t)sub_1453febc0(&local_dc8, &local_dd8) == 0) {
        return 0;
    }
    v4 = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, 0, 0);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v5 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_d90, (uint64_t)v5 << 2);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v6 = *(v256_u *)&local_d90[1024];
        v7 = *(v256_u *)&local_d90[1101];
        v8 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v9 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v7;
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1024] = v6;
        v10 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v9;
        v11 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v10;
        *(v256_u *)&local_428[48] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    v12 = *(uint128_t *)v1;
    v13 = *(uint128_t *)v3;
    v14 = (void *)sub_144febb80(local_8c8);
    local_df8 = v13;
    local_de8 = v12;
    sub_1451ae4b0(v14, &local_de8, &local_df8);
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v4 | 0x82040003404;
    *(uint64_u *)&local_8a0[1112] = 0x4800c0a00;
    v15 = (struct s_1400d0320_1 *)a2->f0x0_64;
    if (v15 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_8c8)), v15, 1);
    }
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(a1->f0x30_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 16)));
    }
    v16 = a1->f0x10_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        sub_144ec6720();
        v17 = a1->f0x2c_16;
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_14086b320_34 *)sub_144f97130(v18);
        if (v17 != 0 && v19 != NULL) {
            v20 = v19;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while ((uint64_t)v20 != (uint64_t)v19 + v18);
        }
        a1->f0x10_64 = (uint64_t)v19;
        sub_144ec6670();
        a1->f0x34_8 = 1;
        v16 = a1->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v16)), a1->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 16;
    *(uint64_u *)local_db8 = 0;
    *(ptr_u *)&local_db8[8] = (void *)sub_14555f2c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_8c8)), local_db8);
    v21 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v22 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v21;
}

int32_t sub_14086b6c0(struct class_1461f5e20 *a1, struct s_14086b6c0_1 *a2)
{
    void *v1, *v11, *v18;
    uint128_t v2, v10;
    uint64_t v3, v4, v5, v13, v15, v19, v20;
    uint32_t v6;
    v256_t v7, v8, v9;
    struct s_1400d0320_1 *v12;
    uint16_t v14;
    struct s_14086b6c0_34 *v16, *v17;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[16];
    uint8_t local_e68[40];
    uint8_t local_e40[1133];
    uint8_t local_9c8[272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(uint128_t *)v1;
    local_e98 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_e88 = v2;
    if ((uint8_t)sub_1453febc0(&local_e88, &local_e98) == 0) {
        return 0;
    }
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        v3 = (uint64_t)local_8b8;
        v4 = (uint64_t)local_e68;
        v5 = 1456;
    } else {
        v6 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_e68;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v6 != 0) {
            if (v6 >= 257) {
                *(uint32_u *)&local_8b8[32] = v6;
            }
            memcpy(local_890, local_e40, (uint64_t)v6 << 2);
            *(uint32_u *)&local_8b8[36] = v6;
        }
        v7 = *(v256_u *)&local_e40[1024];
        v8 = *(v256_u *)&local_e40[1056];
        v9 = *(v256_u *)&local_e40[1088];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_e40[1101];
        *(v256_u *)&local_890[1088] = v9;
        *(v256_u *)&local_890[1056] = v8;
        *(v256_u *)&local_890[1024] = v7;
        v3 = (uint64_t)local_418;
        v4 = (uint64_t)local_9c8;
        v5 = 272;
    }
    memcpy(((void *)(v3)), ((void *)(v4)), v5);
    *(ptr_u *)local_8b8 = local_418;
    *(v256_u *)local_e68 = *(v256_u *)v1;
    v10 = a1->f0x80_32;
    v11 = (void *)sub_144febb80(local_8b8);
    local_eb8 = 0;
    local_ea8 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v11, local_e68, &local_ea8, &local_eb8);
    *(uint64_u *)&local_890[1104] = 2560;
    *(uint64_u *)&local_890[1096] = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, 0, 0) | 0x82040003404;
    *(uint64_u *)&local_890[1112] = 0x4800c0a00;
    v12 = (struct s_1400d0320_1 *)a2->f0x0_64;
    if (v12 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_8b8)), v12, 1);
    }
    *(uint64_u *)local_e78 = 0;
    *(ptr_u *)&local_e78[8] = (void *)sub_14555f2c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_8b8)), local_e78);
    *(ptr_u *)&local_418[376] = ((char *)((void *)a1)) + 16;
    if (a1->f0x30_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 16)));
    }
    v13 = a1->f0x10_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        sub_144ec6720();
        v14 = a1->f0x2c_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_14086b6c0_34 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = v16;
            do {
                *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->f0x20_64 = 0xffffffff00000000;
                v17->f0x28_16 = 0xffff;
                v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
            } while ((uint64_t)v17 != (uint64_t)v16 + v15);
        }
        a1->f0x10_64 = (uint64_t)v16;
        sub_144ec6670();
        a1->f0x34_8 = 1;
        v13 = a1->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v13)), a1->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)a1)) + 16;
    v18 = (void *)a1->f0x90_64;
    *(uint64_u *)v18 = *(uint64_u *)&local_418[376];
    memcpy(((char *)(v18)) + 16, v11, 272);
    v19 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), a2->f0x8_32);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v20 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v19;
}

struct s_14086ba80_0 *sub_14086ba80(struct s_14086ba80_0 *a1)
{
    sub_144f63f40(((struct s_144f63f40_0 *)(a1)), ((uint64_t)(sub_144febb80(a1))));
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)a1)) + 1232) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1264) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1272) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1312) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1360) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1368) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1400) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = 0;
    a1->f0x590_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1428) = 0;
    a1->f0x5a4_32 = 0;
    a1->f0x5a8_32 = 8;
    a1->f0x5ac_16 = 0;
    a1->f0x4be_8 = 11;
    return a1;
}

int8_t sub_14086bb70(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v4, v13, v24;
    uint8_t v5, v15, v23, v25;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v1 = 0;
        }
    }
    v8 = v_fsub32x4(v3, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v2 = 0;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v13 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
        v14 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v15 = ~(uint8_t)v13;
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v2);
        v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17);
        v21 = v20 & v19;
        if ((v15 & 7) != 0) {
            v22 = v1;
            v23 = v15;
        } else {
            v24 = movemask32x4(v_fcmp_oeq32x4(v21, 0));
            v25 = ~(uint8_t)v24;
            v23 = v25;
            if ((v25 & 7) == 0) {
                v22 = v1;
            } else {
                v26 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v19;
                v27 = (uint32_t)v26;
                v28 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            }
        }
        v33 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v22) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35);
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = rsqrtps(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        v8 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v43, v43), u128(0xba03126fba03126f, 0xba03126fba03126f), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38));
    } else {
        v23 = v5;
    }
    *(uint128_t *)(((char *)(a1)) + 48) = v2;
    *(uint128_t *)(((char *)(a1)) + 64) = v8;
    *(uint128_t *)(((char *)(a1)) + 80) = v1;
    *(uint128_t *)(((char *)(a1)) + 96) = *(uint128_t *)a2;
    return v23;
}

void sub_14086be20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v101, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14086be20_43 *v7;
    int32_t v11, v22, v31, v32, v34, v43, v44, v48, v53, v54, v57, v64, v65, v67, v72, v73, v75, v82,
        v83, v87, v88, v99;
    struct s_14086be20_46 *v13;
    struct s_14086be20_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v81, *v86,
        *v98, *v100;
    struct s_14086be20_49 *v25;
    struct s_14086be20_33 *v51;
    struct s_14086be20_34 *v52, *v56;
    struct s_14086be20_35 *v59;
    struct s_14086be20_36 *v61;
    struct s_14086be20_37 *v69;
    struct s_14086be20_38 *v70;
    struct s_14086be20_39 *v71;
    struct s_14086be20_40 *v74;
    struct s_14086be20_41 *v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 32) > *(int32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 32)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x20_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if ((int32_t)v13->f0x20_32 <= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(int32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 32) > *(int32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 32)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x20_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if ((int32_t)v25->f0x20_32 <= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                v30 = ((struct s_14003aff0_32 *)(*(ptr_u *)a1));
                v31 = v29->f0x20_32;
                if (v31 <= (int32_t)v30->f0x20_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                    v32 = v29->f0x20_32;
                }
                v33 = ((struct s_14003aff0_32 *)(*(ptr_u *)v26));
                v34 = v33->f0x20_32;
                if (v34 <= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_14003aff0_32 *)(*(ptr_u *)a1));
                    if (v34 <= (int32_t)v36->f0x20_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_14003aff0_32 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_14003aff0_32 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x20_32;
                if (v43 <= (int32_t)v38->f0x20_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_14003aff0_32 *)(*(ptr_u *)v40));
                    v44 = v41->f0x20_32;
                }
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_14003aff0_32 *)(*(ptr_u *)v46));
                v48 = v47->f0x20_32;
                if (v48 > v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_14003aff0_32 *)(*(ptr_u *)a1));
                    if (v48 > (int32_t)v49->f0x20_32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                v53 = v52->f0x20_32;
                if (v53 <= (int32_t)v51->f0x20_32) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                    v54 = v52->f0x20_32;
                }
                v55 = ((char *)(v27)) + v39;
                v56 = ((struct s_14003aff0_32 *)(*(ptr_u *)v55));
                v57 = v56->f0x20_32;
                if (v57 > v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = ((char *)(v27)) + (v50 << 3);
                    v59 = ((struct s_14003aff0_32 *)(*(ptr_u *)v58));
                    if (v57 > (int32_t)v59->f0x20_32) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v42 << 1);
                v61 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v62 = ((char *)(v26)) + (v50 << 3);
                v63 = ((struct s_14003aff0_32 *)(*(ptr_u *)v62));
                v64 = v63->f0x20_32;
                if (v64 <= (int32_t)v61->f0x20_32) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(((char *)(v26)) + (v60 << 3)) = v63;
                    v63 = ((struct s_14003aff0_32 *)(*(ptr_u *)v62));
                    v65 = v63->f0x20_32;
                }
                v66 = ((struct s_14003aff0_32 *)(*(ptr_u *)v26));
                v67 = v66->f0x20_32;
                if (v67 > v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = ((char *)(v26)) + (v60 << 3);
                    v69 = ((struct s_14003aff0_32 *)(*(ptr_u *)v68));
                    if (v67 > (int32_t)v69->f0x20_32) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                v71 = ((struct s_14003aff0_32 *)(*(ptr_u *)v40));
                v72 = v70->f0x20_32;
                if (v72 <= (int32_t)v71->f0x20_32) {
                    v73 = v72;
                } else {
                    *(ptr_u *)v27 = v71;
                    *(ptr_u *)v40 = v70;
                    v70 = ((struct s_14003aff0_32 *)(*(ptr_u *)v27));
                    v73 = v70->f0x20_32;
                }
                v74 = ((struct s_14003aff0_32 *)(*(ptr_u *)v62));
                v75 = v74->f0x20_32;
                if (v75 <= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = ((struct s_14003aff0_32 *)(*(ptr_u *)v40));
                    if (v75 <= (int32_t)v76->f0x20_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 32) != *(uint32_u *)(*(uint64_u *)v77 + 32)) break;
                v35 = v77;
            }
            v78 = ((char *)(v27)) + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 32) != *(uint32_u *)(*(uint64_u *)v78 + 32)) break;
                v78 = ((char *)(v78)) + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = ((struct s_14003aff0_32 *)(*(ptr_u *)v78));
                    v82 = *(uint32_u *)(*(uint64_u *)v35 + 32);
                    v83 = v81->f0x20_32;
                    if (v82 <= v83) {
                        if (v82 < v83) goto L_b42;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = ((char *)(v79)) + 8;
                    }
                    v78 = ((char *)(v78)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = ((char *)(v80)) - 8;
                        v86 = ((struct s_14003aff0_32 *)(*(ptr_u *)v85));
                        v87 = *(uint32_u *)(*(uint64_u *)v35 + 32);
                        v88 = v86->f0x20_32;
                        if (v88 <= v87) {
                            if (v88 < v87) {
                                v85 = v80;
                                goto L_b52;
                            }
                            v89 = ((char *)(v35)) - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b52:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = ((char *)(v78)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v79 = ((char *)(v79)) + 8;
                    v80 = v85;
                } else {
                    v80 = ((char *)(v85)) - 8;
                    if (v78 == a2) {
                        v92 = ((char *)(v35)) - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = ((char *)(v79)) - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = ((char *)(v78)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79))) {
                sub_14086be20(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            } else {
                sub_14086be20(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    v96 = ((char *)(a1)) + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    do {
        v98 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v97)) + 8)));
        v99 = v98->f0x20_32;
        if (__builtin_expect(!!(v99 <= *(int32_u *)(*(uint64_u *)a1 + 32)), 0)) {
            v100 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v96)) - 8)));
            v101 = v96;
            while (v99 > (int32_t)v100->f0x20_32) {
                *(ptr_u *)v101 = v100;
                v100 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v101)) - 16)));
                v101 = ((char *)(v101)) - 8;
            }
        } else {
            sub_140301860(a1, v96, ((char *)(v97)) + 16);
            v101 = a1;
        }
        v102 = ((char *)(v96)) + 8;
        *(ptr_u *)v101 = v98;
        v97 = v96;
        v96 = v102;
    } while (v96 != a2);
    return;
}
