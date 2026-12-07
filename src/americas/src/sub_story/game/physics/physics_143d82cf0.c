#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d82cf0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_143d82cf0(void)
{
    struct s_143d82cf0_32 *v1;
    uint16_t v2;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_b4;
    }
    if ((uint8_t)sub_1400546e0() != 0) {
    L_b4:
        sub_144d9d900(*(uint64_u *)&g_149975a40);
    }
    v1 = *(ptr_u *)&g_1498f6a00;
    v2 = atomic_add16((uint64_t)&v1->f0x648_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x818_32, 0);
    }
    return 1;
}
