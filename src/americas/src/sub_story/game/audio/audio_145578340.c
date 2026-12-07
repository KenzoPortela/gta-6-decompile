#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145578340.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"

void sub_145578340(uint32_t a1, int16_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint16_t a7, uint8_t a8)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint16_t v4;
    uint128_t local_58;

    v1 = a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    sub_144e57340(1, v2, 1, 0, v2, 0, 0, 0);
    local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a4)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    sub_144f192a0((uint32_t)a2, a3, &local_58, 0);
    sub_144e565a0(v3, v4);
    sub_144e55600(v1);
    if (a1 == 60) {
        sub_1432ad870(0); return;
    }
    return;
}
