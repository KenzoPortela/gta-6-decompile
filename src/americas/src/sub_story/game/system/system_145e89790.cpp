#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e89790.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"

struct class_1466ae8a0 *class_1466ae8a0::ctor_2(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466ae8a0_vtbl *)((void *)&g_1466ae8a0));
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = v1;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = v2;
    this->f0x2a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = *(uint128_t *)a4;
    this->f0x2d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d4_64 = 0x3e4ccccd;
    this->f0x2dc_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x210;
    if ((*(uint8_t *)&g_14a955052 & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x10000);
    }
    return this;
}
