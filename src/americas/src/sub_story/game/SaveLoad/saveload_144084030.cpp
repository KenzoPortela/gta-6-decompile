#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

struct class_14659e8d0 *sub_144084030(struct s_144084030_0 *a1, uint64_t a2)
{
    struct class_14659e8d0 *v1;

    v1 = (struct class_14659e8d0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14659e8d0 *)(v1))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
    }
    return v1;
}
