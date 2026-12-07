#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

struct class_14659e940 *sub_144084070(struct s_144084070_0 *a1, uint64_t a2)
{
    struct class_14659e940 *v1;

    v1 = (struct class_14659e940 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14659e940 *)(v1))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
    }
    return v1;
}
