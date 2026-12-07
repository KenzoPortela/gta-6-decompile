#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401489b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141787d90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/script/script_14258adc0.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"

struct class_146186550 *class_146186550::ctor(uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1, uint64_t x2)
{
    ((struct class_1461fde60 *)((struct class_1461fde60 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146186550_vtbl *)((void *)&g_146186550));
    sub_141787d90(((struct s_140014c60_34 *)(((char *)((void *)this)) + 216)));
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    sub_1401489b0(((char *)((void *)this)) + 296);
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    sub_1401489b0(((char *)((void *)this)) + 696);
    *(v256_u *)(((char *)((void *)this)) + 1080) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    this->f0x470_32 = 0xffffffff;
    this->f0x474_64 = 0;
    if (a4 == 0) {
        sub_145a79bb0(((struct s_145a79bb0_0 *)(this->f0xb8_64)));
    }
    sub_1419c5f40(this);
    return this;
}
