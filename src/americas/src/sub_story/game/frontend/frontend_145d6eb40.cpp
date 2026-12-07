#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1436307c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca00.h"

void sub_145d6eb40(uint64_t a1, struct class_146488170 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647c7f0 *)((struct class_14647c7f0 *)a2))->ctor();
        a2->vt = ((struct class_146488170_vtbl *)((void *)&g_146488170));
        a2->f0x10_64 = 0;
    }
    return;
}
