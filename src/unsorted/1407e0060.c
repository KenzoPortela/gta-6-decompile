#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e0060.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"

int32_t sub_1407e0060(struct s_140047dc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[8];

    sub_14002cac0(a1, local_10, a2);
    if (*(uint8_t *)local_10 == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&local_10[4];
    }
    return v1;
}
