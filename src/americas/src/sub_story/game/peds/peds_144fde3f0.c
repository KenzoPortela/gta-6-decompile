#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"

void *sub_144fde3f0(void *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((v_fcmp_une32x4(0, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(uint128_t *)(a1 + 16);
        if ((uint32_t)(v2 >> 96) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7) {
                v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 32)));
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
            }
        }
    }
    return (void *)v1;
}
