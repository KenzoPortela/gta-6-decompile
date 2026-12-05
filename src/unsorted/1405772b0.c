#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405772b0.h"
#include "unsorted/140073030.h"
#include "unsorted/140577040.h"
#include "unsorted/140577310.h"
#include "unsorted/144f52410.h"

int32_t sub_1405772b0(struct s_1405772b0_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint32_t local_2c;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            sub_144f52410(a1->f0x10_64, &local_2c, v2);
            v4 = sub_140577310(local_2c);
            v5 = v2 + 1;
            v3 = v3 + (uint8_t)v4;
            if (v1 == v5) {
                return v3;
            }
            v2 = v5;
        }
    }
    return 0;
}
