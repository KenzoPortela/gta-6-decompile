#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d77f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_1458d77f0(uint64_t a1, struct class_1465063b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465063b0 *)(a2))->ctor(); return;
}

struct class_1465063b0 *class_1465063b0::ctor()
{
    ((struct class_146506310 *)((struct class_146506310 *)this))->ctor();
    this->vt = ((struct class_1465063b0_vtbl *)((void *)&g_1465063b0));
    return this;
}

struct class_146506310 *class_146506310::ctor()
{
    this->vt = ((struct class_146506310_vtbl *)((void *)&g_146506310));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
