#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b6b70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146518bc0 *class_146518bc0::ctor(float a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146518bc0_vtbl *)((void *)&g_146518bc0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 280)))->ctor_5();
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = as_u32(a2);
    this->f0x1c4_64 = 0;
    this->f0x1cc_32 = 0x42b40000;
    this->f0x1d0_16 = 0;
    this->f0x1d2_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xed;
    if ((*(uint8_t *)&g_14a95502d & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x200000000000);
    }
    return this;
}
