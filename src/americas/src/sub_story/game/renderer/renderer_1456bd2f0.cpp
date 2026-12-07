#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd2f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_143422670.h"
#include "americas/src/sub_story/game/task/ai_143422700.h"
#include "americas/src/sub_story/game/task/ai_143422760.h"
#include "americas/src/sub_story/game/task/ai_143422800.h"
#include "americas/src/sub_story/game/task/ai_143422900.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

struct class_146402540 *class_146402540::ctor()
{
    uint128_t v1, v6, v12, v18, v25, v31;
    void *v2, *v4, *v10, *v16, *v23, *v29;
    int32_t v3, v9, v15, v21, v28;
    uint32_t v5, v11, v17, v22, v24, v30;
    uint64_t v7, v8, v13, v14, v19, v20, v26, v27, v32, v33;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_14640ad10 *)((struct class_14640ad10 *)this))->ctor();
    this->vt = ((struct class_146402540_vtbl *)((void *)&g_146402540));
    this->f0x350_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 856)));
    ((struct s_140cf22d0_0 * (*)(FD_ANYARGS))sub_140cf22d0)(((char *)((void *)this)) + 892,   &v1);
    *(uint128_t *)(((char *)((void *)this)) + 928) = v_eq32x4(v1, v1);
    this->f0x3b0_64 = 0x100000000;
    this->f0x3b8_32 = 2;
    local_50 = (uint64_t)sub_143422670;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    v2 = ((char *)((void *)this)) + 496;
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v3 = this->f0x330_32;
    if (v3 != 5) {
        this->f0x330_32 = v3 + 1;
        v4 = ((char *)(v2)) + ((int64_t)v3 << 6);
        *(v256_u *)v4 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v4)) + 32) = 0x3f800000;
        *(uint128_u *)(((char *)(v4)) + 40) = 0;
        *(uint64_u *)(((char *)(v4)) + 53) = 0;
        v5 = this->f0x330_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (uint64_t)v5 << 6;
            v6 = 0;
            v8 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)this)) + v8 + 528)), 0, 32);
                v8 = v8 + 64;
            } while (v7 != v8);
        }
        this->f0x338_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422700;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v9 = this->f0x330_32;
    if (v9 != 5) {
        this->f0x330_32 = v9 + 1;
        v10 = ((char *)(v2)) + ((int64_t)v9 << 6);
        *(v256_u *)v10 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v10)) + 32) = 0x40a00000;
        *(uint128_u *)(((char *)(v10)) + 40) = 0;
        *(uint64_u *)(((char *)(v10)) + 53) = 0;
        v11 = this->f0x330_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = (uint64_t)v11 << 6;
            v12 = 0;
            v14 = 0;
            do {
                v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)(((char *)((void *)this)) + v14 + 528)), 0, 32);
                v14 = v14 + 64;
            } while (v13 != v14);
        }
        this->f0x338_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v12)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422760;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v15 = this->f0x330_32;
    if (v15 != 5) {
        this->f0x330_32 = v15 + 1;
        v16 = ((char *)(v2)) + ((int64_t)v15 << 6);
        *(v256_u *)v16 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v16)) + 32) = 0x41200000;
        *(uint128_u *)(((char *)(v16)) + 40) = 0;
        *(uint64_u *)(((char *)(v16)) + 53) = 0;
        v17 = this->f0x330_32;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = (uint64_t)v17 << 6;
            v18 = 0;
            v20 = 0;
            do {
                v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + *(float_u *)(((char *)((void *)this)) + v20 + 528)), 0, 32);
                v20 = v20 + 64;
            } while (v19 != v20);
        }
        this->f0x338_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v18)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422800;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v21 = this->f0x330_32;
    if (v21 == 5) {
        v22 = 0;
    } else {
        this->f0x330_32 = v21 + 1;
        v23 = ((char *)(v2)) + ((int64_t)v21 << 6);
        *(v256_u *)v23 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v23)) + 32) = 0x40400000;
        *(ptr_u *)(((char *)(v23)) + 40) = ((char *)((void *)this)) + 848;
        *(uint64_u *)(((char *)(v23)) + 48) = 0;
        *(uint32_u *)(((char *)(v23)) + 56) = 0;
        *(uint8_t *)(((char *)(v23)) + 60) = 0;
        v24 = this->f0x330_32;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v26 = (uint64_t)v24 << 6;
            v25 = 0;
            v27 = 0;
            do {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + *(float_u *)(((char *)((void *)this)) + v27 + 528)), 0, 32);
                v27 = v27 + 64;
            } while (v26 != v27);
        }
        this->f0x338_32 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v25)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
    }
    local_50 = (uint64_t)sub_143422900;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v28 = this->f0x330_32;
    if (v28 == 5) {
        return this;
    }
    this->f0x330_32 = v28 + 1;
    v29 = ((char *)(v2)) + ((int64_t)v28 << 6);
    *(v256_u *)v29 = *(v256_u *)local_48;
    *(uint32_u *)(((char *)(v29)) + 32) = 0x41200000;
    *(uint128_u *)(((char *)(v29)) + 40) = 0;
    *(uint32_u *)(((char *)(v29)) + 56) = v22;
    *(uint8_t *)(((char *)(v29)) + 60) = 0;
    v30 = this->f0x330_32;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = (uint64_t)v30 << 6;
        v31 = 0;
        v33 = 0;
        do {
            v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + *(float_u *)(((char *)((void *)this)) + v33 + 528)), 0, 32);
            v33 = v33 + 64;
        } while (v32 != v33);
    }
    this->f0x338_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v31)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return this;
}

struct class_14640ad10 *class_14640ad10::ctor()
{
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14640ad10_vtbl *)((void *)&g_14640ad10));
    this->f0x20_64 = 3;
    this->f0x1c8_32 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x210_32 = 0x3f800000;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x225_64 = 0;
    this->f0x250_32 = 0x3f800000;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x265_64 = 0;
    this->f0x290_32 = 0x3f800000;
    this->f0x2b0_64 = 0;
    this->f0x2c0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a5_64 = 0;
    this->f0x2d0_32 = 0x3f800000;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e5_64 = 0;
    this->f0x310_32 = 0x3f800000;
    this->f0x330_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x325_64 = 0;
    this->f0x338_64 = 0x3f800000;
    this->f0x340_32 = 0xff7fffff;
    this->f0x344_16 = 0;
    this->f0x346_8 = 0;
    return this;
}
