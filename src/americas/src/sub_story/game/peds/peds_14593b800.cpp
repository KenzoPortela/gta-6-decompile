#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b800.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd8010.h"

void sub_14593b800(uint64_t a1, struct class_14634f610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f610 *)(a2))->ctor(); return;
}

struct class_14634f610 *class_14634f610::ctor()
{
    this->vt = ((struct class_14634f610_vtbl *)((void *)&g_14634f610));
    this->f0xc_32 = 0;
    return this;
}
