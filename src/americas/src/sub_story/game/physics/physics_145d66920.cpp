#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d66920.h"
#include "americas/src/sub_story/game/scene/scene_141841990.h"
#include "americas/src/sub_story/game/scene/scene_1418419c0.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b160 *sub_145d66920(void)
{
    struct class_14647b160 *v1;

    v1 = (struct class_14647b160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14647b140 *)((struct class_14647b140 *)v1))->ctor();
        v1->vt = ((struct class_14647b160_vtbl *)((void *)&g_14647b160));
    }
    return v1;
}
