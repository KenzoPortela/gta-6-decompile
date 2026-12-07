#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89150.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a89150(uint64_t a1, struct class_1467203c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467203c0 *)(a2))->ctor(); return;
}

struct class_1467203c0 *class_1467203c0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_1467203c0_vtbl *)((void *)&g_1467203c0));
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    return this;
}
