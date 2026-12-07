#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14659e8a0 *sub_144083ff0(struct s_144083ff0_0 *a1, uint64_t a2)
{
    struct class_14659e8a0 *v1;

    v1 = (struct class_14659e8a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14659e8a0 *)(v1))->ctor(a1->f0x10_64, a1->f0x18_64, a2);
    }
    return v1;
}
