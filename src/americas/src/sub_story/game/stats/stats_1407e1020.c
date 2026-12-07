#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e1020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1407e1020(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1407e1020_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = *(uint32_u *)&g_14abbef40 - v1->f0x4_32;
            break;
        }
        v1 = (struct s_1407e1020_32 *)v1->f0x8_64;
    }
    return v2;
}
