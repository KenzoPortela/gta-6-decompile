#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0200.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

void sub_141fc0200(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = *(uint128_t *)(a1 + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v3);
        sub_144d9ff70(&g_147bd0b30, v3);
    }
    return;
}
