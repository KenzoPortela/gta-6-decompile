#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fbdc0.h"
#include "unsorted/140178600.h"
#include "unsorted/141666be0.h"

uint64_t sub_1410fbdc0(struct s_1410fbdc0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a3 << 2)) * 608;
    v2 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 112), *(uint128_u *)(a2 + 32)) & v_fcmp_oeq32x4(*(uint128_t *)(v1 + 128), *(uint128_u *)(a2 + 48)) & (v_fcmp_oeq32x4(*(uint128_t *)(v1 + 96), *(uint128_u *)(a2 + 16)) & v_fcmp_oeq32x4(*(uint128_t *)(v1 + 80), *(uint128_u *)a2)));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        return sub_141666be0(a1, a2, a3);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
}
