#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"
#include "americas/src/sub_story/game/task/ai_142647140.h"
#include "americas/src/sub_story/game/task/ai_142647190.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ab10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14571cf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6240.h"

struct class_146673230 *class_146673230::ctor(void *a2, struct s_145bf6240_1 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->f0x108_64 = (uint64_t)&g_146674690;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x110_32 = 0;
    }
    this->f0x114_32 = 0;
    this->f0x118_64 = 0;
    this->vt = ((struct class_146673230_vtbl *)((void *)&g_146673230));
    *(ptr_u *)v1 = (void *)&g_146673650;
    this->f0x108_64 = (uint64_t)&g_146673670;
    v2 = ((char *)((void *)this)) + 312;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    *(uint128_u *)v2 = 0;
    this->f0x148_64 = 0x1ffff;
    sub_14116b500(((struct s_140003340_34 *)(v2)), ((uint64_t)(a2)));
    this->f0x160_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0;
    this->f0x180_32 = 0xffffffff;
    this->f0x188_64 = (uint64_t)&g_1466746f0;
    this->f0x190_16 = 0;
    this->f0x192_8 = 0;
    this->f0x198_64 = (uint64_t)&g_146674710;
    this->f0x1a0_64 = (uint64_t)&g_146674730;
    this->f0x1a8_8 = 0;
    this->f0x1b0_64 = (uint64_t)&g_146674750;
    this->f0x1b8_64 = (uint64_t)&g_146674770;
    this->f0x1c0_8 = 0;
    this->f0x1c8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    sub_140438820(((char *)((void *)this)) + 512);
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 528)));
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 992)));
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 1456)));
    this->f0x780_64 = 0;
    this->f0x788_32 = 0;
    this->f0x78c_8 = 255;
    this->f0x798_64 = 0;
    this->f0x7a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1960) = 0;
    this->f0x790_64 = (uint64_t)&g_1466dff70;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c3;
    if ((*(uint8_t *)&g_14a955048 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955048, 8);
    }
    if ((*(uint8_t *)&g_14a9550c8 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c8, 8);
    }
    sub_145bf6240(this, a3);
    return this;
}
