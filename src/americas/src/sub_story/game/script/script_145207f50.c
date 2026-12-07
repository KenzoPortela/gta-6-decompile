#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145207f50.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

uint64_t sub_145207f50(struct s_145207f50_0 *a1)
{
    struct s_145207f50_32 *v1;

    v1 = (struct s_145207f50_32 *)sub_144fcdfb0(a1->f0x88_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14034fa40(v1->f0x2ab8_64, a1->f0x84_32, a1->f0x40_32);
}
