#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142cc6200.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463658f0 *sub_142cc6200(void)
{
    struct class_1463658f0 *v1;

    v1 = (struct class_1463658f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_1463658f0_vtbl *)((void *)&g_1463658f0));
    }
    return v1;
}
