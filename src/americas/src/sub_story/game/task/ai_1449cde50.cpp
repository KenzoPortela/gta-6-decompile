#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"

struct class_1466b8450 *class_1466b8450::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b8450_vtbl *)((void *)&g_1466b8450));
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0x1ffffffff;
    this->f0x2f0_32 = 0;
    this->f0x2f4_8 = 0;
    this->f0x2f8_64 = 0xbf800000;
    this->f0x300_8 = a3;
    this->f0x301_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e9;
    if ((*(uint8_t *)&g_14a95504d & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x20000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x20000000000);
    }
    return this;
}
