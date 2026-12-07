#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142d9be30(struct s_142d9be30_0 *a1)
{
    struct s_142d9be30_33 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)(a1->f0x10_64 + 80);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return (v1->f0x22c_8 & 4) >> 2;
        }
    }
    return 0;
}
