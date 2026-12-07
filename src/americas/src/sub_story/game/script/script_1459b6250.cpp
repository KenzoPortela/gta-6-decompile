#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d77f0.h"

void sub_1459b6250(uint64_t a1, struct class_146506360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146506360 *)(a2))->ctor(); return;
}

struct class_146506360 *class_146506360::ctor()
{
    ((struct class_146506310 *)((struct class_146506310 *)this))->ctor();
    this->vt = ((struct class_146506360_vtbl *)((void *)&g_146506360));
    return this;
}
