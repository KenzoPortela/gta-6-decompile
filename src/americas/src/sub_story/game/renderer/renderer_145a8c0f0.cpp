#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c1c0.h"

void sub_145a8c0f0(uint64_t a1, struct class_146690190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690190 *)(a2))->ctor(); return;
}

struct class_146690190 *class_146690190::ctor()
{
    ((struct class_146690ec0 *)((struct class_146690ec0 *)this))->ctor();
    this->vt = ((struct class_146690190_vtbl *)((void *)&g_146690190));
    ((struct class_14671cdb8 *)((struct class_14671cdb8 *)((uint64_t)this + 312)))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x158_32 = 0;
    }
    this->f0x15c_64 = 0x4000000040000000;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0xbf8000003dcccccd;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    return this;
}
