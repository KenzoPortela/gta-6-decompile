#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d20630.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/camera/camera_142ef8cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae1c0 *sub_145d20630(void)
{
    struct class_1463ae1c0 *v1;

    v1 = (struct class_1463ae1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463ae1c0_vtbl *)((void *)&g_1463ae1c0));
        v1->f0x28_64 = 0;
    }
    return v1;
}
