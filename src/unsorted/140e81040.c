#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e81040.h"
#include "unsorted/140321c30.h"
#include "unsorted/140e12350.h"
#include "unsorted/140e810a0.h"
#include "unsorted/140e81760.h"
#include "unsorted/144dda430.h"

int32_t sub_140e81040(struct s_140e81040_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_144ddb170(a1->f0x198_16) != 0) {
        return 5;
    }
    sub_140e810a0(a1);
    sub_140e81760(a1);
    v1 = (uint32_t)sub_140e12630(a1);
    if (v1 != 0) {
        if (v1 == 1) {
            return sub_140e127c0(a1);
        }
        v2 = 5;
    } else {
        v2 = 75;
    }
    return v2;
}
