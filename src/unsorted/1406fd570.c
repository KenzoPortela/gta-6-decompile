#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406fd570.h"

uint64_t sub_1406fd570(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(a1 + 96);
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1 - ((*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 104 + v2) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0));
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
