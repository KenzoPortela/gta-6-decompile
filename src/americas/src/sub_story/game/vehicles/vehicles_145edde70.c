#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edde70.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145edde70(struct s_145edde70_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(16, 512);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = v2;
    return;
}
