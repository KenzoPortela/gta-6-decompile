#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c50.h"
#include "americas/src/sub_story/game/task/ai_142ccd4d0.h"

void sub_1458f0c50(uint64_t a1, struct class_14634fb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634fb10 *)(a2))->ctor(); return;
}

struct class_14634fb10 *class_14634fb10::ctor()
{
    this->vt = ((struct class_14634fb10_vtbl *)((void *)&g_14634fb10));
    return this;
}
