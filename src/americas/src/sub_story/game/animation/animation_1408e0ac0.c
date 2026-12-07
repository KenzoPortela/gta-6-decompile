#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e0ac0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"

void sub_1408e0ac0(uint128_t a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint8_t v5, v6;
    uint8_t local_68[92];

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = a10;
    v6 = a9;
    *(uint32_u *)local_68 = 0;
    *(uint128_t *)&local_68[64] = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a1, 0, 1, 4, 4);
    *(float_u *)&local_68[80] = a3;
    *(float_u *)&local_68[84] = a4;
    *(uint32_u *)&local_68[88] = v2;
    *(uint32_u *)&local_68[48] = v1;
    *(uint128_t *)&local_68[16] = *(uint128_t *)v3;
    *(uint128_t *)&local_68[32] = *(uint128_t *)v4;
    *(uint8_t *)&local_68[52] = v6;
    *(uint8_t *)&local_68[53] = v5;
    ((uint64_t (*)(FD_ANYARGS))sub_1408e0b50)(local_68, __noarg);
    return;
}
