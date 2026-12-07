#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414a52c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbee20.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

struct s_1400dbe70_16 *class_14662da30::vf29()
{
    struct s_1414a52c0_16 *v1;

    sub_1414a5300(this);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 352)), 0.01f, 0);
    v1 = (struct s_1414a52c0_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

void sub_1414a5300(struct class_14662da30 *a1)
{
    struct s_1414a5300_33 *v1;
    uint32_t v2, v5;
    float v3, v4, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140bbee20_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = v1->f0x48_32;
    v3 = (float)(int32_t)(uint32_t)v1->f0x44_16;
    v4 = (float)(int32_t)(uint32_t)v1->f0x46_16;
    local_38 = u128(0x8000000080000000, 0x80000000bf800000);
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 128)), &local_38, v3, v4);
    a1->f0xe0_32 = v2;
    v5 = v1->f0x48_32;
    v6 = (float)(int32_t)(uint32_t)v1->f0x44_16;
    v7 = (float)(int32_t)(uint32_t)v1->f0x46_16;
    local_48 = 0x3f800000;
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 240)), &local_48, v6, v7);
    a1->f0x150_32 = v5;
    return;
}
