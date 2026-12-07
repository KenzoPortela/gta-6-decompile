#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c620.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_14599c620(uint64_t a1, struct class_14634dbb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dbb0 *)(a2))->ctor(); return;
}

struct class_14634dbb0 *class_14634dbb0::ctor()
{
    this->vt = ((struct class_14634dbb0_vtbl *)((void *)&g_14634dbb0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
