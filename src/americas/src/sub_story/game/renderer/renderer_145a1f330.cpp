#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/scene/scene_14586c3c0.h"

struct class_14671ee90 *sub_145a1f330(void)
{
    struct class_14671ee90 *v1;

    v1 = (struct class_14671ee90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14671ee90 *)(v1))->ctor();
    }
    return v1;
}

struct class_14671ee90 *class_14671ee90::ctor()
{
    ((struct class_14671f3f0 *)((struct class_14671f3f0 *)this))->ctor();
    this->vt = ((struct class_14671ee90_vtbl *)((void *)&g_14671ee90));
    this->f0x60_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x68_32 = 0;
    }
    this->f0x6c_8 = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return this;
}
