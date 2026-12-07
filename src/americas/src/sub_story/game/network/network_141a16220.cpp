#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14632eaa0 *sub_141a16220(void)
{
    struct class_14632eaa0 *v1;

    v1 = (struct class_14632eaa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14632eaa0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14632eaa0 *class_14632eaa0::ctor()
{
    uint64_t v1, v2;

    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_14632eaa0_vtbl *)((void *)&g_14632eaa0));
    this->f0x10_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
