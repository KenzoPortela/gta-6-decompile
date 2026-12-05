#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b60960.h"
#include "unsorted/1408f7020.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fc2ca0.h"

uint128_t sub_140b60960(struct s_140b60960_0 *a1, uint64_t a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_30[16];

    v1 = (void *)a1 + 220;
    v2 = *(uint128_u *)v1;
    if (v2 != 0) {
        return v2;
    }
    if (*(uint32_u *)a2 != 0 || *(uint32_u *)(a2 + 4) != 0 || *(uint32_u *)(a2 + 8) != 0 || *(uint32_u *)(a2 + 12) != 0) {
        v3 = a1->f0x8_32;
        if ((uint8_t)sub_144fa9750(v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(v3) == 0 && (v3 & 0xff00) != 0) {
                v2 = *(uint128_u *)a2;
                *(uint128_u *)v1 = v2;
                return v2;
            }
        }
    }
    VCALL(a1, 20)(a1, local_30);
    a2 = (uint64_t)local_30;
    v2 = *(uint128_u *)a2;
    *(uint128_u *)v1 = v2;
    return v2;
}
