#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d6590 *class_1463d6590::ctor(uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463d6590_vtbl *)((void *)&g_1463d6590));
    this->f0x8_32 = a2;
    this->f0x10_64 = a3;
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x24_32 = 0;
    }
    this->f0x28_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x28_32 = 0;
    }
    this->f0x30_64 = (uint64_t)a4;
    this->f0x38_32 = 0;
    this->f0x3c_16 = 1;
    this->f0x3e_8 = 1;
    this->f0x40_8 = 0;
    return this;
}
