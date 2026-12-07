#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a3860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415a37d0(uint64_t a1, struct class_1465298b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465298b0 *)(a2))->ctor(); return;
}

struct class_1465298b0 *class_1465298b0::ctor()
{
    ((struct class_1465298a0 *)((struct class_1465298a0 *)this))->ctor();
    this->vt = ((struct class_1465298b0_vtbl *)((void *)&g_1465298b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x34_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x3c_32 = 0xbf800000;
    return this;
}
