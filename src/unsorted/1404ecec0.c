#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ecec0.h"
#include "unsorted/140001000.h"
#include "unsorted/144db7780.h"
#include "unsorted/1452da5b0.h"

void class_1461fc470__vf27(uint64_t a1, struct s_1404ecec0_1 *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x4cfe483)   != 0) {
        v1 = a2->f0x24_32;
        v2 = *(uint32_u *)&g_14abbef40;
        if (v1 != v2) {
            if ((uint8_t)sub_144db7780(v1, v2) == 0) {
                sub_1452da5b0(v1, v2); return;
            }
        }
    }
    return;
}
