#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a8a410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a72c0.h"
#include "americas/src/sub_story/game/system/system_145a8a460.h"

void sub_145a8a410(uint64_t a1, struct class_1465066c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465066c0 *)(a2))->ctor(); return;
}

struct class_1465066c0 *class_1465066c0::ctor()
{
    ((struct class_146506680 *)((struct class_146506680 *)this))->ctor(0);
    this->vt = ((struct class_1465066c0_vtbl *)((void *)&g_1465066c0));
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    return this;
}
