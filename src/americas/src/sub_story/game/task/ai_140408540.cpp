#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140408540.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1420228c0.h"
#include "americas/src/sub_story/game/task/ai_143420c90.h"
#include "americas/src/sub_story/game/task/ai_143420d00.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

struct class_146402480 *class_146402480::ctor()
{
    struct class_146402480 *self = this;
    v256_t v1;
    int32_t v2, v8, v14, v20, v26, v32, v38;
    uint64_t v3, v6, v7, v9, v12, v13, v15, v18, v19, v21, v24, v25, v27, v30, v31, v33, v36, v37, v39,
        v42, v43;
    uint32_t v4, v10, v16, v22, v28, v34, v40;
    uint128_t v5, v11, v17, v23, v29, v35, v41;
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
            v6 = (uint64_t)v4 << 6;
            v5 = 0;
            v7 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v7 + 1056)), 0, 32);
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x5c0_32;
    if (v8 != 7) {
        self->f0x5c0_32 = v8 + 1;
        v9 = (uint64_t)&self->f0x400_64 + ((int64_t)v8 << 6);
        *(v256_u *)v9 = *(v256_u *)local_68;
        *(uint32_u *)(v9 + 32) = 0;
        *(ptr_u *)(v9 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v9 + 48) = 0;
        *(uint32_u *)(v9 + 56) = 0;
        *(uint8_t *)(v9 + 60) = 0;
        v10 = self->f0x5c0_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v12 = (uint64_t)v10 << 6;
            v11 = 0;
            v13 = 0;
            do {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v13 + 1056)), 0, 32);
                v13 = v13 + 64;
            } while (v12 != v13);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v14 = self->f0x5c0_32;
    if (v14 != 7) {
        self->f0x5c0_32 = v14 + 1;
        v15 = (uint64_t)&self->f0x400_64 + ((int64_t)v14 << 6);
        *(v256_u *)v15 = *(v256_u *)local_68;
        *(uint32_u *)(v15 + 32) = 0;
        *(ptr_u *)(v15 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v15 + 48) = 0;
        *(uint32_u *)(v15 + 56) = 0;
        *(uint8_t *)(v15 + 60) = 0;
        v16 = self->f0x5c0_32;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v18 = (uint64_t)v16 << 6;
            v17 = 0;
            v19 = 0;
            do {
                v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + *(float_u *)(((char *)((void *)self)) + v19 + 1056)), 0, 32);
                v19 = v19 + 64;
            } while (v18 != v19);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v17)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_140493a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v20 = self->f0x5c0_32;
    if (v20 != 7) {
        self->f0x5c0_32 = v20 + 1;
        v21 = (uint64_t)&self->f0x400_64 + ((int64_t)v20 << 6);
        *(v256_u *)v21 = *(v256_u *)local_68;
        *(uint32_u *)(v21 + 32) = 0;
        *(ptr_u *)(v21 + 40) = ((char *)((void *)self)) + 1512;
        *(uint64_u *)(v21 + 48) = 0;
        *(uint32_u *)(v21 + 56) = 0;
        *(uint8_t *)(v21 + 60) = 0;
        v22 = self->f0x5c0_32;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v24 = (uint64_t)v22 << 6;
            v23 = 0;
            v25 = 0;
            do {
                v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + *(float_u *)(((char *)((void *)self)) + v25 + 1056)), 0, 32);
                v25 = v25 + 64;
            } while (v24 != v25);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v23)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143420c90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v26 = self->f0x5c0_32;
    if (v26 != 7) {
        self->f0x5c0_32 = v26 + 1;
        v27 = (uint64_t)&self->f0x400_64 + ((int64_t)v26 << 6);
        *(v256_u *)v27 = *(v256_u *)local_68;
        *(uint32_u *)(v27 + 32) = 0x3f800000;
        *(uint128_u *)(v27 + 40) = 0;
        *(uint64_u *)(v27 + 53) = 0;
        v28 = self->f0x5c0_32;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = (uint64_t)v28 << 6;
            v29 = 0;
            v31 = 0;
            do {
                v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + *(float_u *)(((char *)((void *)self)) + v31 + 1056)), 0, 32);
                v31 = v31 + 64;
            } while (v30 != v31);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v29)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143420d00;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v32 = self->f0x5c0_32;
    if (v32 != 7) {
        self->f0x5c0_32 = v32 + 1;
        v33 = (uint64_t)&self->f0x400_64 + ((int64_t)v32 << 6);
        *(v256_u *)v33 = *(v256_u *)local_68;
        *(uint32_u *)(v33 + 32) = 0x3f800000;
        *(uint128_u *)(v33 + 40) = 0;
        *(uint64_u *)(v33 + 53) = 0;
        v34 = self->f0x5c0_32;
        if (v34 == 0) {
            v35 = 0;
        } else {
            v36 = (uint64_t)v34 << 6;
            v35 = 0;
            v37 = 0;
            do {
                v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) + *(float_u *)(((char *)((void *)self)) + v37 + 1056)), 0, 32);
                v37 = v37 + 64;
            } while (v36 != v37);
        }
        self->f0x5c8_32 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v35)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1420228c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v38 = self->f0x5c0_32;
    if (v38 == 7) {
        return self;
    }
    self->f0x5c0_32 = v38 + 1;
    v39 = (uint64_t)&self->f0x400_64 + ((int64_t)v38 << 6);
    *(v256_u *)v39 = *(v256_u *)local_68;
    *(uint32_u *)(v39 + 32) = 0x3f800000;
    *(ptr_u *)(v39 + 40) = ((char *)((void *)self)) + 1512;
    *(uint64_u *)(v39 + 48) = 0;
    *(uint32_u *)(v39 + 56) = 0;
    *(uint8_t *)(v39 + 60) = 0;
    v40 = self->f0x5c0_32;
    if (v40 == 0) {
        v41 = 0;
    } else {
        v42 = (uint64_t)v40 << 6;
        v41 = 0;
        v43 = 0;
        do {
            v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) + *(float_u *)(((char *)((void *)self)) + v43 + 1056)), 0, 32);
            v43 = v43 + 64;
        } while (v42 != v43);
    }
    self->f0x5c8_32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v41)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}
