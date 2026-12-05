#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141046e90.h"
#include "unsorted/1404dd080.h"
#include "unsorted/141791cb0.h"

int8_t sub_141046e90(struct s_141046e90_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((a1->f0x88_8 & 1) != 0) {
        if (a2 != 0xa1212100 && a2 != 0) {
            v1 = sub_141791cb0(a1->f0x54_32, a1->f0x58_64, a2);
            if (*(uint32_u *)v1 != 0xa1212100) {
                return 1;
            }
        }
    }
    return 0;
}
