#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141217bd0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141217c10.h"

void sub_141217bd0(struct s_141217bd0_0 *a1, void *a2)
{
    uint16_t v1;

    *(uint16_u *)a2 = 9;
    if (a1 != NULL) {
        v1 = a1->f0x0_16;
        if (v1 != 0) {
            if ((uint8_t)sub_141217c10(a1->f0x2_16, v1) != 0) {
                *(uint16_u *)a2 = 13;
            }
        }
    }
    return;
}
