#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"

void sub_140fc9ff0(struct s_140fc9ff0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;

    if (a3 < 0 || (int32_t)a1->f0x630_32 <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a3 * 48 + 48);
    }
    *(uint32_u *)a2 = v1;
    return;
}
