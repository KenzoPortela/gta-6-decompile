#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35b30.h"
#include "americas/src/sub_story/game/scene/scene_145306a70.h"
#include "americas/src/sub_story/game/peds/peds_145f35b20.h"

uint64_t sub_145f35b30(struct s_145f35b30_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    struct s_145f35b30_32 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f35b30_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35b20) {
        return ((fn_t)v1)(v2, rdx, sub_145f35b20);
    }
    return sub_145306d00(v2->f0x8_64);
}
