#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6eb70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/camera/camera_143632040.h"
#include "americas/src/sub_story/game/animation/animation_145a5cd70.h"

void sub_145d6eb70(uint64_t a1, struct class_1464880d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647c6c0 *)((struct class_14647c6c0 *)a2))->ctor();
        a2->vt = ((struct class_1464880d0_vtbl *)((void *)&g_1464880d0));
    }
    return;
}
