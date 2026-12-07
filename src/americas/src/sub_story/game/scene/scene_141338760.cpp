#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141338760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465eb040 *sub_141338760(void)
{
    struct class_1465eb040 *v1;

    v1 = (struct class_1465eb040 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1465eb040 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465eb040 *class_1465eb040::ctor()
{
    void *v1;
    uint8_t v2;

    this->vt = ((struct class_1465eb040_vtbl *)((void *)&g_1465eb040));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 18) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(*(uint64_u *)v1 + 5192) != 0) {
        v2 = this->f0x25_8 | 3;
    } else {
        v2 = 3;
    }
    this->f0x22_16 = 0x7f7f;
    this->f0x24_8 = 0;
    this->f0x25_8 = v2;
    return this;
}
