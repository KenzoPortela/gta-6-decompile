#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6160.h"
#include "americas/src/sub_story/game/physics/physics_143728e00.h"

void sub_1459b6160(uint64_t a1, struct class_1464eced0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eced0 *)(a2))->ctor(); return;
}

struct class_1464eced0 *class_1464eced0::ctor()
{
    this->vt = ((struct class_1464eced0_vtbl *)((void *)&g_1464eced0));
    this->f0x8_64 = 0x100000000;
    this->f0x10_8 = 0;
    return this;
}
