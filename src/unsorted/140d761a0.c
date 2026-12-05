#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d761a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1409ad530.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1454bf6c0.h"

int32_t sub_140d761a0(struct s_140d761a0_0 *a1)
{
    uint32_t v1;
    struct s_140d761a0_32 *v2;

    if ((uint8_t)sub_1409ad530(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140d761a0_32 *)sub_144dd7540(a1->f0x9c_32);
        if ((uint8_t)sub_1454bf6c0(v2->f0x8_64, 1) == 0) {
            return sub_145234ca0(v2, 1);
        }
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
