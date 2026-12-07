#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d205f0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/camera/camera_142ef82a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae260 *sub_145d205f0(void)
{
    struct class_1463ae260 *v1;

    v1 = (struct class_1463ae260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463ae260_vtbl *)((void *)&g_1463ae260));
    }
    return v1;
}
