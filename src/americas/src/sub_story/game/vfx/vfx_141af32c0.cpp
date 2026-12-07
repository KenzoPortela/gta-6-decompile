#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af32c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_1436bb610.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_146495c20 *class_146495c20::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a6;
    v2 = a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_146495c20_vtbl *)((void *)&g_146495c20));
    this->f0x980_32 = v2;
    this->f0x984_32 = 0;
    this->f0x988_8 = v1;
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)this + 2448)))->ctor();
    v3 = ((char *)((void *)this)) + 2496;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2520) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2544) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2552) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2560) = 0;
    this->f0xa10_32 = 0x1ffff;
    this->f0xa14_64 = 0;
    this->f0xa1c_16 = 255;
    this->f0xa1e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2592) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2600) = 0x1ffff;
    this->f0xa30_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2616) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2624) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v3)));
    this->f0xa50_16 = 0;
    this->f0xa54_32 = 0;
    local_20 = 0;
    sub_1436bb630(this, &local_20);
    local_28 = (uint64_t)this;
    this->f0x998_64 = local_28;
    this->f0x9a0_64 = local_20;
    this->f0x9a8_32 = 2;
    return this;
}
