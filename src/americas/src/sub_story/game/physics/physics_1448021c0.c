#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448021c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"

void sub_1448021c0(struct s_1448021c0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint128_t v4, v6, v7, v8, v9;

    v1 = (void *)a5;
    if (__builtin_expect(!!((int32_t)a1->f0x41c_32 > a2), 1)) {
        v2 = a1->f0x420_64 + (uint64_t)(uint32_t)a2 * 144;
        v3 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(v2 + 14) << 2);
        if (__builtin_expect(!!(*(uint8_t *)(v3 + 2) == 0), 1)) {
            v4 = *(uint128_t *)(v2 + 64);
            v5 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v3 * 608;
            v6 = v_fadd32x4(*(uint128_t *)(v5 + 496), *(uint128_u *)(v5 + 352));
            *(uint128_t *)a3 = v_fadd32x4(v_fadd32x4(*(uint128_t *)(v5 + 480), *(uint128_u *)(v5 + 336)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7))));
            v7 = *(uint32_u *)(v2 + 80);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            *(uint128_t *)a4 = v8;
            v9 = (uint128_t)as_u32(as_f32((uint32_t)v8) * *(float_u *)(v2 + 44));
            *(uint128_t *)a4 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            *(uint64_u *)v1 = 0x2b8cbcd12b8cbcd1;
            *(uint64_u *)(v1 + 8) = 0x2b8cbcd12b8cbcd1;
            return;
        }
    }
    *(uint128_t *)v1 = 0;
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = *(uint128_t *)v1;
    return;
}
