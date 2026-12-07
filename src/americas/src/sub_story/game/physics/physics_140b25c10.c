#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_140b25c10(struct s_14536c320_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_78;
    uint8_t local_64[100];

    v1 = *(v256_t *)&g_14615cca0;
    v2 = (void *)a7;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)a5, 0, 1, 4, 3), (uint128_t)a6, 0, 1, 2, 4), u128(0x3c8efa353c8efa35, 0xc0490fdb)), u128(0x4047f1e74047f1e7, 0x40490fdb00000000));
    __unknown("unlifted vpermps",   v3,   trunc128_256(v1),   0,   extract128_256(v1, 128),   &v4,   &v5);
    *(v256_u *)local_64 = concat256_128(v4, v5);
    *(uint32_u *)&local_64[96] = 4;
    *(uint128_u *)&local_64[32] = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    local_78 = *(uint128_t *)v2;
    sub_14536c320(a1, a2, 4, a3, (uint32_t)a4, local_64, &local_78);
    return;
}
