#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c90.h"
#include "americas/src/sub_story/game/camera/camera_142ccd630.h"

void sub_1458f0c90(uint64_t a1, struct class_14634f9b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f9b0 *)(a2))->ctor(); return;
}

struct class_14634f9b0 *class_14634f9b0::ctor()
{
    this->vt = ((struct class_14634f9b0_vtbl *)((void *)&g_14634f9b0));
    return this;
}
