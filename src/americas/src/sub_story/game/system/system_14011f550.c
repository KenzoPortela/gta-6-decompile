#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"

uint64_t sub_14011f550(struct s_14011f550_0 *a1, float a2, float a3)
{
    struct s_14011f550_32 *v1;
    uint16_t v2;
    int8_t v3;
    float v4, v5, v6, v7, v8;
    int32_t v9;

    v1 = (struct s_14011f550_32 *)a1->f0x0_64;
    v2 = a1->f0x1c0_16;
    v3 = v1->f0x1b_8;
    if (v3 < 0) {
        v4 = 1.0f / f32_fma((float)-(int32_t)v3, 0.0078125f, 1.0f);
    } else {
        v4 = f32_fma((float)(int32_t)v3, 0.0078125f, 1.0f);
    }
    v5 = v1->f0x2b4_f32 / *(float_u *)(g_1461776e0 + ((uint64_t)!((v2 >> 8) & 1) << 2));
    v6 = a3 * a2 / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v5)), 0, 32))) * v4);
    if ((uint8_t)sub_144293430((uint8_t)v3, v2) == 0) {
        v7 = 2.0f;
    } else {
        v7 = 1.99f;
    }
    v8 = f32_min_x86(v6, v7);
    v9 = f32_to_i32_trunc(v8);
    a1->f0x10_f32 = v8;
    return (uint32_t)((uint8_t)v9 < 2 ? v9 : 2);
}
