#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a28620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464cb930 *class_1464cb930::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    void *v1;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    v1 = ((char *)((void *)this)) + 2448;
    this->vt = ((struct class_1464cb930_vtbl *)((void *)&g_1464cb930));
    this->f0x980_8 = 0;
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2472) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2496) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2504) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2512) = 0;
    this->f0x9e0_32 = 0x1ffff;
    this->f0x9e4_64 = 0;
    this->f0x9ec_16 = 255;
    this->f0x9ee_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2544) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2552) = 0x1ffff;
    this->f0xa00_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2568) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2576) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    return this;
}
