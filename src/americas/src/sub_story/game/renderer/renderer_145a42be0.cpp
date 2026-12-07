#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145799bc0.h"
#include "americas/src/sub_story/game/scene/scene_14586c3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42d00.h"

struct class_1467202d0 *sub_145a42be0(void)
{
    struct class_1467202d0 *v1;

    v1 = (struct class_1467202d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        ((struct class_1467202d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1467202d0 *class_1467202d0::ctor()
{
    uint64_t v1, v2;

    ((struct class_14671f3f0 *)((struct class_14671f3f0 *)this))->ctor();
    this->vt = ((struct class_1467202d0_vtbl *)((void *)&g_1467202d0));
    this->f0x60_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x68_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x6c_32 = 0;
    }
    this->f0x70_32 = 0;
    sub_145a42ce0(((struct s_145799c40_0 *)(((char *)((void *)this)) + 120)));
    ((struct class_146720290 *)((struct class_146720290 *)((uint64_t)this + 168)))->ctor();
    return this;
}
