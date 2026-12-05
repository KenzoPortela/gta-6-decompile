#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140113a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140113ab0.h"
#include "unsorted/140263e20.h"
#include "unsorted/1404933f0.h"
#include "unsorted/145125510.h"

int32_t sub_140113a60(struct s_140113ab0_1 *a1, struct s_140493a30_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140263e20(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140113ab0(a2, a1, 0);
        if ((uint8_t)v2 == 0) {
            return sub_145125510(a1, a2);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
