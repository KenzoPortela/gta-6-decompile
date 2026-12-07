#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464b7f40 *class_1464b7f40::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464b7f40_vtbl *)((void *)&g_1464b7f40));
    *(v256_u *)(((char *)((void *)this)) + 2440) = v256(0, 0, 0, 0);
    this->f0x9a8_32 = 0;
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 2480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2532) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2544) = 0;
    this->f0xa00_32 = 0xffffff;
    this->f0xa8c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2568) = 0;
    this->f0xa18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    this->f0xa30_8 = 0;
    this->f0xa48_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2640) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2672) = 0;
    this->f0xa80_64 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)));
    return this;
}
