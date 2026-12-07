#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c38cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14647cc90 *sub_140c38cc0(void)
{
    struct class_14647cc90 *v1;

    v1 = (struct class_14647cc90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14647cc90 *)(v1))->ctor();
    }
    return v1;
}

struct class_14647cc90 *class_14647cc90::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14647cc90_vtbl *)((void *)&g_1465d8f10));
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1465d8f90;
    this->f0x18_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647cc90_vtbl *)((void *)&g_14647cc90));
    this->f0x48_8 = 1;
    this->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
