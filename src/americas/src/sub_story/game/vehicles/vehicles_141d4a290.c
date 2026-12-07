#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a290.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"

uint64_t sub_141d4a290(struct s_141d4a290_0 *a1)
{
    uint32_t v1;
    struct s_14190a010_0 *v2;
    uint64_t v3;

    if (a1->f0x60_32 == 1) {
        sub_1441d4360((void *)a1 + 96);
    }
    a1->f0x64_32 = 0;
    v1 = atomic_xchg32((uint64_t)&a1->f0x60_32, 0);
    v2 = (struct s_14190a010_0 *)a1->f0x58_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = sub_14190a010(v2);
        a1->f0x58_64 = 0;
    }
    return v3;
}
