#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf3940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141bcd640.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1bcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463765a0 *sub_145bf3940(void)
{
    struct class_1463765a0 *v1;

    v1 = (struct class_1463765a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1463765a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463765a0 *class_1463765a0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463765a0_vtbl *)((void *)&g_1463720d0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x8_64 = 0;
    }
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x17_32 = 0;
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_32 = 0;
        this->f0x29_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x33_32 = 0;
        this->f0x30_32 = 0;
    }
    this->vt = ((struct class_1463765a0_vtbl *)((void *)&g_1463765a0));
    return this;
}
