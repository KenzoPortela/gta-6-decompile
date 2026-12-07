#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ffd0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"

void sub_14483ffd0(void *a1)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v5;
    int16_t v4;
    v256_t v6;
    uint16_t v7;

    if (*(uint8_t *)&g_149ed8879 == 255) {
        v1 = *(int8_t *)&g_149ed8878;
        v2 = *(float_u *)&g_14ab46204;
        v3 = v1 + (uint64_t)(uint32_t)-((int32_t)(int8_t)(uint8_t)((v1 + (uint64_t)((uint32_t)(uint16_t)(v1 + 1) >> 15) + 1) >> 1) << 1);
        v4 = v3 + 1;
        *(uint8_t *)&g_149ed8879 = v4;
        v5 = (int64_t)v4 * 150736;
        v6 = *(v256_u *)a1;
        v7 = *(uint32_u *)&g_14ab5cdd0 * 60 + *(uint32_u *)&g_14ab5cdd4;
        *(v256_u *)(g_149eb2e90 + v5) = *(v256_u *)(a1 + 32);
        *(v256_u *)(g_149eb2e70 + v5) = v6;
        *(uint16_u *)(g_149eb2ed8 + v5) = v7;
        *(uint8_t *)(g_149eb2eda + v5) = v2 > as_f32((uint32_t)sub_1409e25b0());
        *(uint32_u *)(g_149eb2ed0 + v5) = 0x3727c5ad;
    }
    return;
}
