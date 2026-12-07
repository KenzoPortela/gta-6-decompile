#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140622c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14641abd0 *sub_145b35320(void)
{
    struct class_14641abd0 *v1;

    v1 = (struct class_14641abd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14641abd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14641abd0 *class_14641abd0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0xffffffff00000000;
    this->vt = ((struct class_14641abd0_vtbl *)((void *)&g_14641abd0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
        this->f0x20_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
        this->f0x38_64 = 0;
    }
    return this;
}
