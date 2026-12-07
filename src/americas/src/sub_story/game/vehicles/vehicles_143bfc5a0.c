#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_143bfc5a0(struct s_143bfc5a0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x18_32 == 0) {
        if (a2 == 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return;
        }
        v1 = 0;
    }
    a1->f0x18_32 = v1;
    return;
}
