#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94d00.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1448c6320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a94d00(uint64_t a1, struct class_146690cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690cd0 *)(a2))->ctor(); return;
}

struct class_146690cd0 *class_146690cd0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690cd0_vtbl *)((void *)&g_146690cd0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_8 = 0;
    return this;
}
