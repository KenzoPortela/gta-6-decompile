#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14353ad00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1434e6d30.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"

struct class_14641ba30 *class_14641ba30::ctor(uint8_t a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t local_38;

    local_38 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_38)));
    this->vt = ((struct class_14641ba30_vtbl *)((void *)&g_14641ba30));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a4;
    this->f0x1e0_8 = a2;
    this->f0x1e1_8 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x36;
    if ((*(uint8_t *)&g_14a955016 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x40000000000000);
    }
    return this;
}
