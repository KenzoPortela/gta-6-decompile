#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144601030.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/stats/stats_141d967d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

struct class_146650010 *sub_144601030(void)
{
    struct class_146650010 *v1;

    v1 = (struct class_146650010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)v1))->ctor();
        v1->vt = ((struct class_146650010_vtbl *)((void *)&g_146650010));
    }
    return v1;
}
