#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140757f80.h"
#include "unsorted/1400f7bd0.h"
#include "unsorted/1453b62a0.h"

void sub_140757f80(void *a1, struct s_140757f80_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_1400f7bd0(a2) != 0) {
        v1 = a2->f0x0_8;
        if ((a2->f0x1_8 | v1) != 0) {
            v2 = (void *)a2 + 32;
            v3 = v1;
            v4 = 0;
            do {
                sub_1453b62a0(a1 + 0xbbf8, *(uint64_u *)(v2 - 8), *(uint64_u *)v2, v4 >= (uint16_t)v3);
                v3 = a2->f0x0_8;
                v4 = v4 + 1;
                v2 = v2 + 24;
            } while (v4 < a2->f0x1_8 + v3);
        }
    }
    return;
}
