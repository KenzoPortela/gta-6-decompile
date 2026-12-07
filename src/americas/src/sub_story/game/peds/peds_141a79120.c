#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a79120.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"

int8_t sub_141a79120(struct s_141a79120_0 *a1, uint8_t a2, uint64_t a3, float a4)
{
    uint64_t v1;
    void *v2, *v5;
    uint32_t v3, v10;
    uint8_t v4, v7, v8;
    float v6;
    uint16_t v9;

    v1 = a2;
    if (__builtin_expect(!!((uint16_t)a3 == 0), 0)) {
        v2 = (void *)a1 + (v1 << 2);
        *(float_u *)(v2 + 20) = a4;
        *(float_u *)(v2 + 40) = a4;
        *(float_u *)(v2 + 60) = a4;
        *(uint32_u *)v2 = 0;
        v3 = (uint32_t)1 << (a2 & 0x1f);
        v4 = ~(uint8_t)v3;
        a1->f0x65_8 = a1->f0x65_8 & v4;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        v5 = (void *)a1 + (v1 << 2);
        v6 = *(float_u *)(v5 + 60);
        v8 = (uint32_t)1 << (a2 & 0x1f);
        v7 = a1->f0x65_8;
        if (__builtin_expect(!!((v7 & v8) != 0), 0)) {
            v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < a4), (uint128_t)as_u32(v6), insert128(0x3f800000, as_u32(1.0f - v6), 0, 32))) * (float)(int32_t)(uint32_t)(uint16_t)a3);
            a3 = (uint16_t)a3 < v9 ? 0 : (uint32_t)((a3 & 0xffffffffffff0000) | (uint16_t)((uint16_t)a3 - v9));
        }
        v10 = *(uint32_u *)&g_14ab73138;
        a1->f0x65_8 = v7 | v8;
        *(uint32_u *)v5 = v10 + (v10 == 0);
        *(uint16_u *)((void *)a1 + (v1 << 1) + 80) = a3;
        *(float_u *)(v5 + 20) = v6;
        *(float_u *)(v5 + 40) = a4;
    }
    a1->f0x60_32 = a1->f0x60_32 + 1;
    return v1;
}
