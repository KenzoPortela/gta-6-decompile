#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140fd2d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463951d0 *sub_140fd2cb0(void)
{
    struct class_1463951d0 *v1;

    v1 = (struct class_1463951d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463951d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463951d0 *class_1463951d0::ctor()
{
    ((struct class_1463951a0 *)((struct class_1463951a0 *)this))->ctor(0);
    this->vt = ((struct class_1463951d0_vtbl *)((void *)&g_1463951d0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_32 = 0;
    }
    return this;
}
