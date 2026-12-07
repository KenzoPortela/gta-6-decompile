#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14647c050 *sub_14364f530(void)
{
    struct class_14647c050 *v1;

    v1 = (struct class_14647c050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647c050 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364f560(uint64_t a1, struct class_14647c050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c050 *)(a2))->ctor(); return;
}

struct class_14647c050 *class_14647c050::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c050_vtbl *)((void *)&g_14647c050));
    this->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_8 = 1;
    return this;
}
