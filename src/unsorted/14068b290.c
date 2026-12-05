#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068b290.h"
#include "unsorted/14068b2e0.h"

int32_t sub_14068b290(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = 0;
        v2 = a1;
        for (;;) {
            v3 = sub_14068b2e0((v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + v1) + 16) + 44));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v2 = v1 + 8;
            if (((uint64_t)a2 << 3) - 8 == v1) {
                return v3;
            }
            v1 = v2;
        }
    }
    return 0;
}
