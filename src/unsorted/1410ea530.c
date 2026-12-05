#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ea530.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/141027f30.h"
#include "unsorted/1410ea5c0.h"
#include "unsorted/145118560.h"

uint64_t sub_1410ea530(struct s_14096b6e0_0 *a1, struct s_1410ea530_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_1410ea530_1 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145118560(a1);
    if (a2 != NULL) {
        v2 = a3;
        v3 = ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? a2 : NULL;
        if ((uint8_t)sub_1410ea5c0(v3, v2, __noarg)   == 0) {
            local_48 = *(uint128_t *)a4;
            v1 = sub_14096b6e0(a1, a2, &local_48, 1);
        } else {
            local_38 = *(uint128_t *)a4;
            v1 = sub_141029040(a1, v3, v2, &local_38);
        }
    }
    return v1;
}
