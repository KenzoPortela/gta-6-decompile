#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0cb0.h"
#include "americas/src/sub_story/game/camera/camera_142ccd7e0.h"

void sub_1458f0cb0(uint64_t a1, struct class_14634f900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f900 *)(a2))->ctor(); return;
}

struct class_14634f900 *class_14634f900::ctor()
{
    this->vt = ((struct class_14634f900_vtbl *)((void *)&g_14634f900));
    return this;
}
