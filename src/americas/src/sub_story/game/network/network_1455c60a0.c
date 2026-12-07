#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c60a0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

float sub_1455c60a0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if ((a2 & 0x4000000) != 0) {
        return 1.0f;
    }
    v1 = (a2 >> 22) & 7;
    if (v1 > 5) {
        return 1.0f;
    }
    if ((*(uint8_t *)&g_14763b891 & (*(uint64_u *)&g_14ab760c8 == (a1 & 0xfffffffffffffff0))) == 0) {
        v2 = (void *)&g_146544bf0;
    } else {
        v2 = (void *)&g_146544bd0;
    }
    return *(float_u *)(g_14ab48d40 + ((int64_t)*(int32_u *)(v2 + ((uint64_t)v1 << 2)) << 2));
}
