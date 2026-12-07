#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb960.h"
#include "americas/src/sub_story/game/task/ai_1402eb9c0.h"
#include "americas/src/sub_story/game/peds/peds_143013ae0.h"
#include "americas/src/sub_story/game/physics/physics_1448bbcd0.h"
#include "americas/src/sub_story/game/audio/audio_144c39c10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1451ad110.h"

void class_146717590::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c39cd0_33 *v1, *v4;
    struct s_144d9f880_0 *v2;
    uint64_t v3;
    uint32_t v5, v6, v7;
    uint8_t local_18[16];

    if (a3 != 0) {
        return;
    }
    v1 = ((struct s_1400fcfb0_32 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    v3 = sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9ef8)));
    v4 = ((struct s_1400fcfb0_32 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if ((uint8_t)v3 == 0) {
        sub_143013ae0(v4->f0x8_32, v4->f0xc_32, v4->f0x10_32); return;
    }
    *(uint128_t *)local_18 = *(uint128_u *)&g_14ab5cdc0;
    v5 = v4->f0x8_32;
    if (v5 != 0) {
        sub_1451ad110(((struct s_14012ea30_0 *)(local_18)), v5);
    }
    v6 = v4->f0xc_32;
    if (v6 != 0) {
        sub_1402eb960(((struct s_14012ea30_0 *)(local_18)), v6);
    }
    v7 = v4->f0x10_32;
    if (v7 != 0) {
        sub_1402eb9c0(((struct s_140006c10_32 *)(local_18)), v7);
    }
    sub_143013ae0(*(uint32_u *)&local_18[4], *(uint32_u *)&local_18[8], *(uint32_u *)&local_18[12]);
    return;
}
