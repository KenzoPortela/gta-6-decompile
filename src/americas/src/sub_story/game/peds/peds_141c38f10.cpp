#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464b93d0 *class_1464b93d0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(a2, a3, a4);
    v2 = ((char *)((void *)this)) + 2736;
    this->vt = ((struct class_1464b93d0_vtbl *)((void *)&g_1464b93d0));
    this->f0xaa0_32 = *(uint32_u *)v1;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2752) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2760) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2784) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2792) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2800) = 0;
    this->f0xb00_32 = 0x1ffff;
    this->f0xb04_64 = 0;
    this->f0xb0c_16 = 255;
    this->f0xb0e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2832) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2840) = 0x1ffff;
    this->f0xb20_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2856) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2864) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    return this;
}
