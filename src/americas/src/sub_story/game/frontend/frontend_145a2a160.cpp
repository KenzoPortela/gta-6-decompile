#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a160.h"
#include "americas/src/sub_story/game/script/script_1416a6040.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

void sub_145a2a160(uint64_t a1, struct class_146323dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323dd0 *)(a2))->ctor(); return;
}

struct class_146323dd0 *class_146323dd0::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323dd0_vtbl *)((void *)&g_146323dd0));
    this->f0x18_64 = 0;
    this->f0x20_8 = 1;
    return this;
}
