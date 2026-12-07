#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb810.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1eb20.h"
#include "americas/src/sub_story/game/frontend/frontend_1458aab90.h"

void sub_1459eb810(uint64_t a1, struct class_14634a550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a550 *)(a2))->ctor(); return;
}

struct class_14634a550 *class_14634a550::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a550_vtbl *)((void *)&g_14634a550));
    this->f0x18_8 = 0;
    return this;
}
