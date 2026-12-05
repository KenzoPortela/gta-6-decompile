#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f7bd0.h"

int8_t sub_1400f7bd0(struct s_1400f7bd0_0 *a1)
{
    uint16_t v1;
    uint8_t v2, v5, v6;
    uint64_t v3;
    bool v4;

    if (a1->f0x2_16 != 0) {
        return 0;
    }
    v1 = a1->f0x1_8 + a1->f0x0_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)((void *)a1 + 16 + (uint64_t)v2 * 24 + 16);
        v4 = v3 < 2049;
        v5 = v4;
        if (v4) {
            return v5;
        }
        v6 = v2 + 1;
        v2 = v6;
    } while (v1 > (uint16_t)v2);
    return v5;
}
