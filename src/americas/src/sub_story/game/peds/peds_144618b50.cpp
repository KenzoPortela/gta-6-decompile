#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618b50.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/camera/camera_14419c460.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a81f0.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

void sub_144618b50(uint64_t a1, struct class_146648bb0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146640800 *)((struct class_146640800 *)a2))->ctor();
        a2->vt = ((struct class_146648bb0_vtbl *)((void *)&g_146648bb0));
    }
    return;
}
