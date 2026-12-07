#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c70.h"
#include "americas/src/sub_story/game/task/ai_142ccd5d0.h"

void sub_1458f0c70(uint64_t a1, struct class_14634fa60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634fa60 *)(a2))->ctor(); return;
}

struct class_14634fa60 *class_14634fa60::ctor()
{
    this->vt = ((struct class_14634fa60_vtbl *)((void *)&g_14634fa60));
    return this;
}
