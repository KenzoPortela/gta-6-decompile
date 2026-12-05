#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408dc370.h"
#include "unsorted/1404ae8f0.h"

void *sub_1408dc370(struct s_1408dc370_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = VCALL(a1, 17)(a1);
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0xb0_64;
    v4 = v2;
    do {
        if (*(uint32_u *)(v3 + 8) == a2 && *(int32_u *)(v3 + 4) > (int32_t)f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0)) {
            return v3;
        }
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    return NULL;
}
