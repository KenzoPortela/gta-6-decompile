#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a630.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_14263a630(uint32_t a1, uint32_t a2, uint32_t a3)
{
    v256_t v1;
    int32_t v2;
    uint32_t v3;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = *(v256_u *)&g_14ab5cdc0;
    *(v256_u *)local_28 = v1;
    *(v256_u *)local_48 = v1;
    sub_144ebb720(&local_48[16], a1, a2, a3, 0);
    v2 = (int32_t)sub_1451acf50(local_28, local_48) % 86400;
    if (v2 < 0) {
        v3 = v2 + 86400;
    } else {
        v3 = v2;
    }
    local_50 = v3 * 1000;
    sub_140d8e2d0(0x9636da06, 0, &local_50, 0, 0);
    return;
}
