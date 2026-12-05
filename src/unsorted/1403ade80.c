#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403ade80.h"
#include "unsorted/1400f9ca0.h"
#include "unsorted/1403adec0.h"
#include "unsorted/1403adf40.h"

void sub_1403ade80(struct s_1403adf40_0 *a1, struct s_1403ade80_1 *a2)
{
    uint64_t v1;

    if (a2->f0x110_16 != 0) {
        v1 = 0;
        do {
            sub_1403adec0(a1, *(uint32_u *)((void *)a2 + (v1 << 2) + 8) + a2->f0x0_64);
            v1 = v1 + 1;
        } while (v1 < a2->f0x110_16);
    }
    return;
}
