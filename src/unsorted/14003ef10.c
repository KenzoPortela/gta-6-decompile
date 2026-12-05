#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003ef10.h"
#include "unsorted/140007210.h"
#include "unsorted/14002d130.h"
#include "unsorted/144e528b0.h"

int8_t sub_14003ef10(struct s_14003ef10_0 *a1)
{
    struct s_14003ef10_32 *v1;
    uint8_t v2;

    sub_144e528b0(a1);
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x156_8 == 1;
    }
    return v2;
}
