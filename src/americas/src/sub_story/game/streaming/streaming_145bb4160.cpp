#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bb4160(uint64_t a1, struct class_1463ff360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff360 *)(a2))->ctor_2(); return;
}

struct class_1463ff360 *class_1463ff360::ctor_2()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463ff360_vtbl *)((void *)&g_1463ff360));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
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
    this->f0x34_8 = 0;
    this->f0x2c_64 = 0;
    this->f0x38_64 = 0xbf80000000000000;
    return this;
}
