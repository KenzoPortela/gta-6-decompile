#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b38a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_143646d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b38a80(uint64_t a1, struct class_14647d870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d870 *)(a2))->ctor(); return;
}

struct class_14647d870 *class_14647d870::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647d870_vtbl *)((void *)&g_14647d870));
    this->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
