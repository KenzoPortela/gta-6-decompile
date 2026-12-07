#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145774520.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b5af0::vf26(int32_t a2, int32_t a3)
{
    struct s_145774520_32 *v1;

    this->f0xd8_f32 = (float)a2;
    this->f0xdc_f32 = (float)a3;
    v1 = (struct s_145774520_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_145774580(((struct s_14066a1f0_0 *)(((char *)((void *)v1)) + 48)));
    v1->f0x48_64 = this->f0xd8_64;
    *(uint128_u *)(((char *)((void *)v1)) + 88) = 0;
    sub_140cdceb0(v1);
    return 1;
}

void sub_145774580(struct s_145774580_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x10_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x100000001;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x38_32 = 1;
    return;
}
