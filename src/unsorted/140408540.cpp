#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140408540.h"
#include "unsorted/140034eb0.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1420228c0.h"
#include "unsorted/143420c90.h"
#include "unsorted/143420d00.h"
#include "unsorted/144dd57c0.h"

struct class_146402480 *class_146402480::ctor()
{
    struct class_146402480 *self = this;
    v256_t v1;
    int32_t v2, v7, v12, v17, v22, v27, v32;
    uint64_t v3, v6, v8, v11, v13, v16, v18, v21, v23, v26, v28, v31, v33, v36;
    uint32_t v4, v9, v14, v19, v24, v29, v34;
    uint128_t v5, v10, v15, v20, v25, v30, v35;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = *(v256_t *)&g_145f43820;
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 12;
    self->f0x390_32 = 0;
    self->f0x3f8_32 = 0;
    self->f0x400_64 = 0;
    self->f0x410_64 = 0;
    self->f0x420_32 = 0x3f800000;
    self->f0x440_64 = 0;
    self->f0x450_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x435_64 = 0;
    self->f0x460_32 = 0x3f800000;
    self->f0x480_64 = 0;
    self->f0x490_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    self->f0x475_64 = 0;
    self->f0x4a0_32 = 0x3f800000;
    self->f0x4c0_64 = 0;
    self->f0x4d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1192) = 0;
    self->f0x4b5_64 = 0;
    self->f0x4e0_32 = 0x3f800000;
    self->f0x500_64 = 0;
    self->f0x510_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1256) = 0;
    self->f0x4f5_64 = 0;
    self->f0x520_32 = 0x3f800000;
    self->f0x540_64 = 0;
    self->f0x550_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1320) = 0;
    self->f0x535_64 = 0;
    self->f0x560_32 = 0x3f800000;
    self->f0x580_64 = 0;
    self->f0x590_64 = 0;
    self->f0x575_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1384) = 0;
    self->f0x5a0_32 = 0x3f800000;
    self->f0x5c0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1448) = 0;
    self->f0x5b5_64 = 0;
    self->f0x5c8_64 = 0x3f800000;
    self->f0x5d0_32 = 0xff7fffff;
    self->f0x5d4_16 = 0;
    self->f0x5d6_8 = 0;
    self->vt = ((struct class_146402480_vtbl *)((void *)&g_146402480));
    self->f0x5e0_32 = 0;
    self->f0x5e4_8 = 0;
    self->f0x5e8_64 = (uint64_t)&g_14640ac70;
    *(v256_u *)(((char *)((void *)self)) + 1520) = v256(0, 0, 0, 0);
    self->f0x610_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1608) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 1592) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 1560) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 1640) = v1;
    self->f0x688_64 = 0x900000008;
    self->f0x690_32 = 10;
    local_70 = (uint64_t)sub_1403c03e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x5c0_32;
    if (v2 != 7) {
        self->f0x5c0_32 = v2 + 1;
        v3 = (uint64_t)&self->f0x400_64 + ((int64_t)v2 << 6);
        *(v256_u *)v3 = *(v256_u *)local_68;
        *(uint32_u *)(v3 + 32) = 0;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x5c0_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v6 + 1056)), 0, 32);
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v7 = self->f0x5c0_32;
    if (v7 != 7) {
        self->f0x5c0_32 = v7 + 1;
        v8 = (uint64_t)&self->f0x400_64 + ((int64_t)v7 << 6);
        *(v256_u *)v8 = *(v256_u *)local_68;
        *(uint32_u *)(v8 + 32) = 0;
        *(ptr_u *)(v8 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v8 + 48) = 0;
        *(uint32_u *)(v8 + 56) = 0;
        *(uint8_t *)(v8 + 60) = 0;
        v9 = self->f0x5c0_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)(((char *)((void *)self)) + v11 + 1056)), 0, 32);
                v11 = v11 + 64;
            } while ((uint64_t)v9 << 6 != v11);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v10)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v12 = self->f0x5c0_32;
    if (v12 != 7) {
        self->f0x5c0_32 = v12 + 1;
        v13 = (uint64_t)&self->f0x400_64 + ((int64_t)v12 << 6);
        *(v256_u *)v13 = *(v256_u *)local_68;
        *(uint32_u *)(v13 + 32) = 0;
        *(ptr_u *)(v13 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v13 + 48) = 0;
        *(uint32_u *)(v13 + 56) = 0;
        *(uint8_t *)(v13 + 60) = 0;
        v14 = self->f0x5c0_32;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            v16 = 0;
            do {
                v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) + *(float_u *)(((char *)((void *)self)) + v16 + 1056)), 0, 32);
                v16 = v16 + 64;
            } while ((uint64_t)v14 << 6 != v16);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v15)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v17 = self->f0x5c0_32;
    if (v17 != 7) {
        self->f0x5c0_32 = v17 + 1;
        v18 = (uint64_t)&self->f0x400_64 + ((int64_t)v17 << 6);
        *(v256_u *)v18 = *(v256_u *)local_68;
        *(uint32_u *)(v18 + 32) = 0;
        *(ptr_u *)(v18 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v18 + 48) = 0;
        *(uint32_u *)(v18 + 56) = 0;
        *(uint8_t *)(v18 + 60) = 0;
        v19 = self->f0x5c0_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v20 = 0;
            v21 = 0;
            do {
                v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)(((char *)((void *)self)) + v21 + 1056)), 0, 32);
                v21 = v21 + 64;
            } while ((uint64_t)v19 << 6 != v21);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v20)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143420c90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v22 = self->f0x5c0_32;
    if (v22 != 7) {
        self->f0x5c0_32 = v22 + 1;
        v23 = (uint64_t)&self->f0x400_64 + ((int64_t)v22 << 6);
        *(v256_u *)v23 = *(v256_u *)local_68;
        *(uint32_u *)(v23 + 32) = 0x3f800000;
        *(uint128_u *)(v23 + 40) = 0;
        *(uint64_u *)(v23 + 53) = 0;
        v24 = self->f0x5c0_32;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = 0;
            v26 = 0;
            do {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + *(float_u *)(((char *)((void *)self)) + v26 + 1056)), 0, 32);
                v26 = v26 + 64;
            } while ((uint64_t)v24 << 6 != v26);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v25)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143420d00;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v27 = self->f0x5c0_32;
    if (v27 != 7) {
        self->f0x5c0_32 = v27 + 1;
        v28 = (uint64_t)&self->f0x400_64 + ((int64_t)v27 << 6);
        *(v256_u *)v28 = *(v256_u *)local_68;
        *(uint32_u *)(v28 + 32) = 0x3f800000;
        *(uint128_u *)(v28 + 40) = 0;
        *(uint64_u *)(v28 + 53) = 0;
        v29 = self->f0x5c0_32;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v30 = 0;
            v31 = 0;
            do {
                v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) + *(float_u *)(((char *)((void *)self)) + v31 + 1056)), 0, 32);
                v31 = v31 + 64;
            } while ((uint64_t)v29 << 6 != v31);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v30)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1420228c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v32 = self->f0x5c0_32;
    if (v32 == 7) {
        return self;
    }
    self->f0x5c0_32 = v32 + 1;
    v33 = (uint64_t)&self->f0x400_64 + ((int64_t)v32 << 6);
    *(v256_u *)v33 = *(v256_u *)local_68;
    *(uint32_u *)(v33 + 32) = 0x3f800000;
    *(ptr_u *)(v33 + 40) = ((char *)((void *)self)) + 1512;
    *(uint64_u *)(v33 + 48) = 0;
    *(uint32_u *)(v33 + 56) = 0;
    *(uint8_t *)(v33 + 60) = 0;
    v34 = self->f0x5c0_32;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        v36 = 0;
        do {
            v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) + *(float_u *)(((char *)((void *)self)) + v36 + 1056)), 0, 32);
            v36 = v36 + 64;
        } while ((uint64_t)v34 << 6 != v36);
    }
    self->f0x5c8_32 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v35)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}
