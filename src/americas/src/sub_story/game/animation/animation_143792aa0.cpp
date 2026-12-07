#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143792aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14650d850 *sub_143792aa0(void)
{
    struct class_14650d850 *v1;

    v1 = (struct class_14650d850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14650d850 *)(v1))->ctor();
    }
    return v1;
}

void sub_143792ad0(uint64_t a1, struct class_14650d850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650d850 *)(a2))->ctor(); return;
}

struct class_14650d850 *class_14650d850::ctor()
{
    this->vt = ((struct class_14650d850_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x8_32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? this->f0x8_32 | 1 : 1;
    this->vt = ((struct class_14650d850_vtbl *)((void *)&g_14650d850));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14650d850 *class_14650d850::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14650d850_vtbl *)((void *)&g_14650d850));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
