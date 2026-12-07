#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1800.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

struct s_142ce1800_16 *sub_142ce1800(void *a1)
{
    struct s_142ce1800_16 *v1;

    v1 = (struct s_142ce1800_16 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156)) + 1616), 442);
    if (v1 != NULL) {
        v1->f0x9c8_32 = 4;
    }
    return v1;
}
