#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a59710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465edc40 *sub_141a59710(void)
{
    struct class_1465edc40 *v1;

    v1 = (struct class_1465edc40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465edc40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465edc40 *class_1465edc40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465edc40_vtbl *)((void *)&g_1465edc40));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    }
    return this;
}
