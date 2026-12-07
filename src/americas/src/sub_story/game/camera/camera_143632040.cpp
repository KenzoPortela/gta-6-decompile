#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5cd70.h"

struct class_1464880d0 *sub_143632040(void)
{
    struct class_1464880d0 *v1;

    v1 = (struct class_1464880d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_14647c6c0 *)((struct class_14647c6c0 *)v1))->ctor();
        v1->vt = ((struct class_1464880d0_vtbl *)((void *)&g_1464880d0));
    }
    return v1;
}
