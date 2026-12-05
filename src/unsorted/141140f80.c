#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141140f80.h"
#include "unsorted/140006410.h"
#include "unsorted/144ff1140.h"
#include "unsorted/1451d2260.h"

void sub_141140f80(void *a1, struct s_1451d2260_0 *a2)
{
    uint64_t rbx;
    uint64_t v1;

    if (*(uint32_u *)a1 != 0) {
        v1 = (rbx & 0xffffffffffff0000) | 1;
        for (;;) {
            sub_1451d2260(a2, sub_141140fd0(a1, (uint16_t)(v1 - 1)), 4);
            if (*(uint32_u *)a1 > (uint16_t)v1) {
                v1 = (uint32_t)v1 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_141140fd0(void *a1, uint16_t a2)
{
    return sub_144ff2570(a1, a2);
}
