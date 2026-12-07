#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ea1d90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146390f70 *class_146390f70::ctor(struct s_1404e9720_34 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146390f70_vtbl *)((void *)&g_146390f70));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 312)));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 320)), a2);
    this->f0x180_32 = a3;
    this->f0x1b0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b8_64 = 0xffffffff40c90fdb;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 448)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x187;
    if (*(int8_t *)&g_14a955040 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 128);
    }
    if (*(int8_t *)&g_14a9550c0 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 128);
    }
    return this;
}
