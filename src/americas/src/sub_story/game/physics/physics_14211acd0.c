#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211acd0.h"
#include "americas/src/sub_story/game/network/network_141478990.h"

int32_t sub_14211acd0(int32_t a1, void *a2, float a3, struct s_141478990_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint128_t v2, v6, v7;
    uint64_t v3, v4, v8, v10;
    void *v5, *v9, *v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = 0;
    local_b8 = 0;
    if (a1 < 1) {
        v1 = 0;
    } else {
        v2 = (uint128_t)as_u32(a3);
        v1 = 0;
        v3 = 0;
        v4 = 1;
        do {
            v5 = (void *)a5;
            local_98 = *(uint128_t *)a2;
            ((void (*)(FD_ANYARGS))sub_141478990)(&local_98, a4, v5, &local_a8, &local_b8,   &v6);
            if (a3 >= as_f32((uint32_t)v6)) {
                v7 = local_b8;
                v8 = (int32_t)v1;
                v9 = (void *)a6;
                v10 = a7 + (v8 << 5);
                *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_a8);
                *(uint128_t *)(v10 + 16) = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                v11 = v9 + v8 * 24;
                *(uint64_u *)v11 = v3 | 0xffffffff00000001;
                *(uint16_u *)(v11 + 8) = v1;
                *(uint64_u *)(v11 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v11 + 20) = 0xffff;
                v1 = v1 + 1;
            }
            if (v4 >= (uint32_t)a1) {
                return v1;
            }
            a2 = a2 + 16;
            v3 = v3 + 0x10000;
            v4 = v4 + 1;
        } while ((int32_t)v1 < 256);
    }
    return v1;
}
