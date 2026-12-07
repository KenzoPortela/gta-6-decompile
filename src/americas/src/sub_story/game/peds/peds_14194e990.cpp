#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a1950 *sub_14194e990(void)
{
    struct class_1466a1950 *v1;

    v1 = (struct class_1466a1950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466a1950 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a1950 *class_1466a1950::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    this->vt = ((struct class_1466a1950_vtbl *)((void *)&g_1466a1950));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
