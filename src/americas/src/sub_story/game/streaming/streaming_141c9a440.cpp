#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140c38cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465d8f10 *class_1465d8f10::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465d8f10_vtbl *)((void *)&g_1465d8f10));
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1465d8f90;
    this->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    return this;
}
