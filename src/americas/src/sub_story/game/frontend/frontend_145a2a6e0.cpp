#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412bb7c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"

void sub_145a2a6e0(uint64_t a1, struct class_14671a7b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a7b0 *)(a2))->ctor(); return;
}

struct class_14671a7b0 *class_14671a7b0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a7b0_vtbl *)((void *)&g_14671a7b0));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    return this;
}
