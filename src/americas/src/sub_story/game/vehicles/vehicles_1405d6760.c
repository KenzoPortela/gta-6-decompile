#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6760.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"

int8_t sub_1405d6760(void *a1, void *a2, struct s_1405d6790_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_1405d6790(a1, a2, a3, &local_18, v1);
}

int8_t sub_1405d6790(uint64_t a1, void *a2, struct s_1405d6790_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    sub_1405d6810(a2, a3->f0x130_64, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_1405d6810(void *a1, struct s_1405d6810_1 *a2, struct s_1405d6810_2 *a3)
{
    uint128_t v1;
    v256_t v2, v3;
    uint8_t local_c8[192];

    *(ptr_u *)local_c8 = a3;
    *(ptr_u *)&local_c8[8] = a2;
    *(uint128_t *)&local_c8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 64));
    *(uint128_t *)&local_c8[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 32));
    v1 = *(uint32_u *)(a3->f0x8_64 + 36);
    *(uint128_t *)&local_c8[16] = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = *(v256_u *)(a1 + 128);
    *(v256_u *)&local_c8[96] = *(v256_u *)(a1 + 160);
    *(v256_u *)&local_c8[64] = v2;
    v3 = *(v256_u *)(a1 + 224);
    *(v256_u *)&local_c8[128] = *(v256_u *)(a1 + 192);
    *(v256_u *)&local_c8[160] = v3;
    sub_1453188c0(a2->f0x50_64, local_c8);
    return;
}
