#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140390af0.h"

uint128_t sub_140390af0(void *a1, int32_t a2)
{
    uint128_t v1;

    if (a2 == 5) {
        v1 = *(uint128_t *)&g_146b531e0;
    } else {
        if ((uint8_t)sub_140390b50() == 0 || *(int32_u *)&g_148d3be40 <= a2) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v1 = *(uint128_t *)(g_148d3bde0 + ((uint64_t)(uint32_t)a2 << 4));
    }
    *(uint128_t *)a1 = v1;
    return v1;
}

int8_t sub_140390b50(void)
{
    return *(uint8_t *)&g_148d3bdc1;
}
