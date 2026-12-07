#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce12f0.h"

void sub_1458f0d30(uint64_t a1, struct class_14634e300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e300 *)(a2))->ctor(); return;
}

struct class_14634e300 *class_14634e300::ctor()
{
    this->vt = ((struct class_14634e300_vtbl *)((void *)&g_14634e300));
    return this;
}
