#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973880.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"

void sub_145973880(uint64_t a1, struct class_14647d330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d330 *)(a2))->ctor(); return;
}

struct class_14647d330 *class_14647d330::ctor()
{
    this->vt = ((struct class_14647d330_vtbl *)((void *)&g_14647d330));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
