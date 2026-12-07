#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a05390.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_1466ab6d0 *class_1466ab6d0::ctor(struct s_14048a690_39 *a2, void *a3)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 608;
    this->vt = ((struct class_1466ab6d0_vtbl *)((void *)&g_1466ab6d0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x26d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 632)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x290_64 = a2->f0x30_64;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = v2;
    this->f0x2d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_8 = 0;
    this->f0x2dc_64 = 0x100000002;
    this->f0x2e4_32 = 0;
    this->f0x2e8_8 = this->f0x2e8_8 | 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x213;
    if ((*(uint8_t *)&g_14a955052 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x80000);
    }
    return this;
}
