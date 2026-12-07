#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/physics/physics_144e69830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14659e800 *sub_144083f70(struct s_144083f70_0 *a1, uint64_t a2)
{
    struct class_14659e800 *v1;

    v1 = (struct class_14659e800 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14659e800 *)(v1))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_1465a13c0 *)(a1->f0x18_64)), ((void *)(a2)));
    }
    return v1;
}
