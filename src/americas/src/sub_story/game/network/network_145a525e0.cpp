#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a525e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/peds/peds_144618ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

void sub_145a525e0(uint64_t a1, struct class_146640880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640880 *)(a2))->ctor(); return;
}

struct class_146640880 *class_146640880::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->vt = ((struct class_146640880_vtbl *)((void *)&g_146640880));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_8 = 0;
    return this;
}
