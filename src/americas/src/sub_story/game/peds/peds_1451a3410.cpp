#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14633b830 *class_14633b830::ctor(void *a2, struct class_14633bfc0 *a3)
{
    void *v1;
    uint8_t v2;

    this->vt = ((struct class_14633b830_vtbl *)((void *)&g_14633b830));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = a3->f0x8_8;
    this->f0x11_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v1 + 5192) != 0), 0)) {
        v2 = this->f0x12_8 | 2;
    } else {
        v2 = 2;
    }
    this->f0x12_8 = v2;
    return this;
}
