#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cca6e0.h"

void sub_1458f0bb0(uint64_t a1, struct class_1463501d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463501d0 *)(a2))->ctor(); return;
}

struct class_1463501d0 *class_1463501d0::ctor()
{
    this->vt = ((struct class_1463501d0_vtbl *)((void *)&g_1463501d0));
    return this;
}
