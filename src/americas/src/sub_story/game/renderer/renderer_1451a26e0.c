#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a26e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"

int16_t sub_1451a26e0(struct s_1451a26e0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    v256_t v1;
    uint16_t v2;
    void *v3;
    uint8_t local_68[64];

    sub_1451a2770(a1->f0x134_32, a1->f0x138_64, local_68, a4);
    v1 = *(v256_u *)local_68;
    v2 = *(uint16_u *)(a1->f0x168_64 + ((uint64_t)a4 << 3) + 4);
    v3 = a2 + 32;
    *(v256_u *)v3 = *(v256_u *)&local_68[32];
    *(v256_u *)a2 = v1;
    if (v2 != a3) {
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)local_68, *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)&local_68[32], *(uint128_u *)a2, 0, 1, 2, 7);
    }
    return v2;
}
