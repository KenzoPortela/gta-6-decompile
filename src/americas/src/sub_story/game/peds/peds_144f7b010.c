#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_144f7b0b0.h"

float sub_144f7b010(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    if (a3 != NULL) {
        sub_144f7b0b0(a1, a3);
    }
    if (a1 == 1) {
        v1 = *(uint128_t *)(a2 + 16);
        return sub_144f7b090(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    }
    v2 = a1 - 2;
    if (v2 > 4) {
        return 0.0f;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1 = *(uint128_u *)(a2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_144f7b090(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    case 1:
        v1 = *(uint128_u *)(a2 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_144f7b090(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    case 2:
        v1 = *(uint128_t *)(a2 + 32);
        return sub_144f7b090(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    case 3: case 4:
        break;
    default:
        __unreachable();
    }
    v1 = *(uint128_t *)(a2 + 16);
    return sub_144f7b090(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
}
