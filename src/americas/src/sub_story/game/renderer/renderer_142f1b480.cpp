#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1b480.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1b370.h"

uint64_t class_14639ef50::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[40];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_54)), this->f0x8_32, this->f0xc_32, 0);
    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 160);
    v2 = *(uint32_u *)&local_54[8];
    v3 = *(uint64_u *)local_54;
    *(v256_u *)local_48 = *(v256_u *)a3;
    v4 = a3->f0x20_64;
    *(uint32_u *)&local_60[8] = v2;
    *(uint64_u *)local_60 = v3;
    *(uint64_u *)&local_48[32] = v4;
    return sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_60)), a2, ((struct s_1400095e0_35 *)(local_48)));
}
