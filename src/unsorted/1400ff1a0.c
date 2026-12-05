#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ff1a0.h"
#include "unsorted/1403e2be0.h"
#include "unsorted/1403e2d30.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/145311e80.h"

int8_t sub_1400ff1a0(void *a1, struct s_1403e2d30_0 *a2, uint32_t a3, void *a4)
{
    struct s_1400ff1a0_32 *v1;
    struct s_1400ff1a0_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint128_t local_38;

    if ((uint8_t)sub_144da28f0(a3) == 0) {
        return 0;
    }
    v1 = (struct s_1400ff1a0_32 *)sub_144da6540(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1400ff1a0_33 *)v1->f0x10c8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80((void *)v2 + 5008) != 0) {
        v3 = sub_144dd0bd0(v2->f0x13b8_32);
    } else {
        v3 = 0;
    }
    if (v3 == (uint64_t)a1) {
        v4 = v2->f0x13d4_32;
        if (v4 != 0) {
            local_38 = 0;
            v5 = sub_1403e2d30(a2, v4, &local_38);
            if ((uint8_t)v5 != 0) {
                *(uint128_t *)a4 = local_38;
                return 1;
            }
        }
    }
    return 0;
}
