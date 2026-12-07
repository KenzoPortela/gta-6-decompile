#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63890.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f040.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a270.h"

void sub_145a63890(uint64_t a1, struct class_14634a4e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a4e8 *)(a2))->ctor(); return;
}

struct class_14634a4e8 *class_14634a4e8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a4e8_vtbl *)((void *)&g_14634a4e8));
    this->f0x10_64 = 0x100000000;
    this->f0x18_64 = 0;
    return this;
}
