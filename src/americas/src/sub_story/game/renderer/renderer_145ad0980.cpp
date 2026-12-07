#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0980.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1060.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ad0980(uint64_t a1, struct class_14671ec00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ec00 *)(a2))->ctor(); return;
}

struct class_14671ec00 *class_14671ec00::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671ec00_vtbl *)((void *)&g_14671ec00));
    sub_145741480(((char *)((void *)this)) + 56);
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0xffffffffffffffff;
    this->f0x68_8 = 0;
    this->f0x70_64 = 0;
    return this;
}
