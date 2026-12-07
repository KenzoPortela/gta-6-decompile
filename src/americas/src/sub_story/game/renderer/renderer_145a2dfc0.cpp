#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae59a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

void sub_145a2dfc0(uint64_t a1, struct class_146323db0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323db0 *)(a2))->ctor(); return;
}

struct class_146323db0 *class_146323db0::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323db0_vtbl *)((void *)&g_146323db0));
    this->f0x18_32 = 1;
    this->f0x1c_16 = 257;
    return this;
}
