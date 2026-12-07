#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454320b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145432220.h"

int32_t sub_1454320b0(struct s_1454320b0_0 *a1)
{
    float v1, v2, v4, v5, v6;
    uint32_t v3;
    uint64_t v7;
    uint128_t v8;

    v1 = a1->f0x6d0_f32;
    v2 = a1->f0x6d4_f32;
    if (a1->f0x6cc_8 != 0) {
        v3 = as_u32(v2);
        v2 = v1;
        v1 = as_f32(v3);
    }
    v4 = a1->f0x55c_f32;
    v5 = a1->f0x550_f32;
    v6 = 1.0f / (v1 - v2);
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(uint128_u *)((void *)a1 + 152) = insert128(0, a1->f0x6f8_64, 64, 64);
    a1->f0xa8_f32 = v6;
    a1->f0xac_32 = 0;
    v7 = a1->f0x554_64;
    v8 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v4), 0, 4, 2, 3);
    a1->f0x80_f32 = 2.0f / (as_f32((uint32_t)v7) - v5);
    a1->f0x94_f32 = 2.0f / (as_f32((uint32_t)(v7 >> 32)) - v4);
    a1->f0xb0_64 = v_fdiv32x4(v_fadd32x4(v8, (uint128_t)v7), v_fsub32x4(v8, (uint128_t)v7));
    a1->f0xb8_f32 = v6 * v1;
    a1->f0xbc_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 704) = *(v256_u *)&a1->f0x80_32;
    a1->f0x2e0_64 = a1->f0xa0_64;
    a1->f0x2e8_32 = a1->f0xa8_32;
    a1->f0x2ec_32 = a1->f0xac_32;
    a1->f0x2f0_64 = a1->f0xb0_64;
    a1->f0x2f8_32 = a1->f0xb8_32;
    a1->f0x2fc_32 = a1->f0xbc_32;
    sub_145432220(a1);
    return sub_144fa2c70(a1);
}
