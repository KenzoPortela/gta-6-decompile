#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/scene/scene_141999400.h"
#include "americas/src/sub_story/game/weapons/weapons_141999420.h"

struct class_1466a7c90 *class_1466a7c90::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a7c90_vtbl *)((void *)&g_1466a7c90));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 601) = 0;
    this->f0x270_32 = a3;
    this->f0x274_32 = 0;
    this->f0x278_32 = as_u32(a4);
    *(uint64_u *)(((char *)((void *)this)) + 636) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 644) = 0xbf800000bf800000;
    this->f0x2b8_64 = 0x2100000000;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2af_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 0x1ffff;
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)this + 752)))->ctor();
    sub_141999400(((char *)((void *)this)) + 880);
    this->f0x398_16 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d2;
    if ((*(uint8_t *)&g_14a95504a & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000);
    }
    v3 = this->f0x140_32;
    if (!((v3 >> 21) & 1)) {
        this->f0x140_32 = v3 | 0x200000;
    }
    this->f0x390_32 = *(uint32_u *)&g_14abbef40;
    this->f0x394_32 = 0;
    return this;
}
