#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"

struct class_1466b9f50 *class_1466b9f50::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b9f50_vtbl *)((void *)&g_1466b9f50));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0x1ffffffff;
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    this->f0x2a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ea;
    if ((*(uint8_t *)&g_14a95504d & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x40000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000000000);
    }
    return this;
}
