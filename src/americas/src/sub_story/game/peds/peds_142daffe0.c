#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daffe0.h"

void sub_142daffe0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142daffe0_32 *v2;

    if (((a2 == 0) | (a4 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)(a4 % a2) << 3));
    for (;;) {
        if (v2 == NULL) {
            v1 = 0;
            break;
        }
        if (v2->f0x0_32 == a4) {
            v1 = v2->f0x4_32;
            break;
        }
        v2 = (struct s_142daffe0_32 *)v2->f0x8_64;
    }
    *(uint32_u *)a3 = v1;
    return;
}
