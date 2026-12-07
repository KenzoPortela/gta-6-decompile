#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dac40.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"

void sub_1424dac40(struct s_1424dac40_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1424dac40_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1424dac40_32 *)a1->f0x10_64;
        if (v2 == NULL || v2->f0xa0_8 != 1) {
            v1 = 0;
        } else {
            v3 = v2->f0xa4_32;
            v1 = v3 != 0 ? v3 : 0xe4df46d5;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
