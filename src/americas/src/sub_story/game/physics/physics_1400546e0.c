#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054710.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

int32_t sub_1400546e0(void)
{
    uint64_t v1;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140054710(*(uint64_u *)&g_1493f3638);
}
