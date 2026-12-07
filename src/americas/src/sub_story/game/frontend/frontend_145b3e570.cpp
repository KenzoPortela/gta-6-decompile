#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b3e570(uint64_t a1, struct class_1466910a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466910a0 *)(a2))->ctor(); return;
}

struct class_1466910a0 *class_1466910a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466910a0_vtbl *)((void *)&g_1466910a0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3ca9fb81ffffffff;
    return this;
}
