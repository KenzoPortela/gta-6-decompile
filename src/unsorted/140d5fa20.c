#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5fa20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_140d5fa20(struct s_140d5fa20_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t local_1d;
    uint32_t local_1c;

    *(uint8_t *)a2 = 1;
    sub_140d5fa90(a1, &local_1d, &local_1c);
    if (local_1d != 1) {
        *(uint8_t *)a2 = 0;
    } else {
        v1 = a1->f0x0_32;
        v2 = local_1c;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_141a1bbd0(a1);
            } else {
                sub_145282af0(a1);
            }
        }
        a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 3;
        a1->f0x10_32 = v2;
    }
    return;
}
