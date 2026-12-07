#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc480.h"

void sub_1458f0c10(uint64_t a1, struct class_14634fe00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634fe00 *)(a2))->ctor(); return;
}

struct class_14634fe00 *class_14634fe00::ctor()
{
    this->vt = ((struct class_14634fe00_vtbl *)((void *)&g_14634fe00));
    return this;
}
