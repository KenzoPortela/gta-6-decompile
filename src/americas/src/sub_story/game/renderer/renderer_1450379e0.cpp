#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450379e0.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/physics/physics_14017eb60.h"
#include "americas/src/sub_story/game/peds/peds_1404b8210.h"
#include "americas/src/sub_story/game/task/ai_144efdc80.h"

uint64_t class_14668b920::vf5(struct s_140111490_0 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;
    uint8_t local_28[28];

    v1 = sub_144efdc80(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((struct s_1408661b0_32 *)(local_28)), 1.0f);
    v2 = *(uint64_u *)local_28;
    v3 = *(uint64_u *)&local_28[8];
    v4 = v2 != 0;
    v5 = (v1 & 0xffffffffffffff00) | v4;
    if (((v3 != 0) & v4) == 1) {
        return ((uint64_t)(sub_14017eb60(a2, *(uint32_u *)&local_28[24], v2, v3)));
    }
    return v5;
}
