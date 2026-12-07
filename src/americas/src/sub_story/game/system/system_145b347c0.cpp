#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b347c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b347c0(uint64_t a1, struct class_1463d7fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7fd0 *)(a2))->ctor(); return;
}

struct class_1463d7fd0 *class_1463d7fd0::ctor()
{
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->f0x1c8_64 = 0;
    this->vt = ((struct class_1463d7fd0_vtbl *)((void *)&g_1463d7fd0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1d8_32 = 0;
    }
    return this;
}
