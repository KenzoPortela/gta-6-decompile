#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143423510.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_143423790.h"
#include "americas/src/sub_story/game/task/ai_1434237e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

struct class_146402600 *class_146402600::ctor()
{
    struct class_146402600 *self = this;
    int32_t v1, v7;
    uint64_t v2, v5, v6, v8, v11, v12;
    uint32_t v3, v9;
    uint128_t v4, v10;
    uint64_t local_60;
    uint8_t local_58[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 6;
    self->f0x240_32 = 0;
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    self->f0x290_64 = 0;
    self->f0x2a0_32 = 0x3f800000;
    self->f0x2c0_64 = 0;
    self->f0x2d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b5_64 = 0;
    self->f0x2e0_32 = 0x3f800000;
    self->f0x300_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f5_64 = 0;
    self->f0x308_64 = 0x3f800000;
    self->f0x310_32 = 0xff7fffff;
    self->f0x314_16 = 0;
    self->f0x316_8 = 0;
    self->vt = ((struct class_146402600_vtbl *)((void *)&g_146402600));
    self->f0x320_64 = 0;
    self->f0x328_8 = 0;
    local_60 = (uint64_t)sub_143423790;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v1 = self->f0x300_32;
    if (v1 != 2) {
        self->f0x300_32 = v1 + 1;
        v2 = (uint64_t)&self->f0x280_64 + ((int64_t)v1 << 6);
        *(v256_u *)v2 = *(v256_u *)local_58;
        *(uint32_u *)(v2 + 32) = 0x40400000;
        *(uint128_u *)(v2 + 40) = 0;
        *(uint64_u *)(v2 + 53) = 0;
        v3 = self->f0x300_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (uint64_t)v3 << 6;
            v4 = 0;
            v6 = 0;
            do {
                v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)(((char *)((void *)self)) + v6 + 672)), 0, 32);
                v6 = v6 + 64;
            } while (v5 != v6);
        }
        self->f0x308_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v4)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_60 = (uint64_t)sub_1434237e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v7 = self->f0x300_32;
    if (v7 == 2) {
        return self;
    }
    self->f0x300_32 = v7 + 1;
    v8 = (uint64_t)&self->f0x280_64 + ((int64_t)v7 << 6);
    *(v256_u *)v8 = *(v256_u *)local_58;
    *(uint32_u *)(v8 + 32) = 0x40000000;
    *(uint128_u *)(v8 + 40) = 0;
    *(uint64_u *)(v8 + 53) = 0;
    v9 = self->f0x300_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (uint64_t)v9 << 6;
        v10 = 0;
        v12 = 0;
        do {
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)(((char *)((void *)self)) + v12 + 672)), 0, 32);
            v12 = v12 + 64;
        } while (v11 != v12);
    }
    self->f0x308_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v10)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}
