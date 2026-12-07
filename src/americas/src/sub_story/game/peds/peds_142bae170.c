#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bae170.h"
#include "americas/src/sub_story/game/animation/animation_141fca8a0.h"

uint64_t sub_142bae170(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142bae170_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x0_32 == a3) {
            return sub_141fca8a0((void *)v1 + 8);
        }
    }
    return 0;
}
