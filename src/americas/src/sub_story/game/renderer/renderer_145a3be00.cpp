#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3be00.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615180.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145a3be00(uint64_t a1, struct class_146641ed8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641ed8 *)(a2))->ctor(); return;
}

struct class_146641ed8 *class_146641ed8::ctor()
{
    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    this->vt = ((struct class_146641ed8_vtbl *)((void *)&g_146641ed8));
    this->f0x28_64 = 0;
    this->f0x30_32 = 1000;
    return this;
}
