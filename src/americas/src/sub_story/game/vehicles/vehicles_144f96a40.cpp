#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/audio/audio_140087e90.h"
#include "americas/src/sub_story/game/task/ai_144efdc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96ad0.h"

struct s_140087e90_16 *class_146677730::vf5(struct s_14005c400_0 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_60;
    uint8_t local_48[28];

    v1 = sub_144f96ad0(((void *)(this->f0xd8_64)), this->f0xe0_32);
    sub_144efdc80(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((struct s_1408661b0_32 *)(local_48)), v1);
    v2 = *(uint32_u *)&local_48[24];
    v3 = *(uint64_u *)&local_48[16];
    v4 = this->f0xf0_8;
    local_60 = *(uint128_u *)local_48;
    return (struct s_140087e90_16 *)sub_140087e90(a2, 0, v1, v4, v2, __unset(stack_30), __unset(stack_38), v3);
}
