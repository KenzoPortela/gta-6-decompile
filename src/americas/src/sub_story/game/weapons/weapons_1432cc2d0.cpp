#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc2d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14154a160.h"
#include "americas/src/sub_story/game/audio/audio_14154a1a0.h"

uint64_t class_1463e9220::vf1(struct s_14154a160_1 *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x10_32;
    v2 = ((uint64_t)(sub_14154a1a0(((struct s_140019090_34 *)(a2->f0x10_64)), v1)));
    if (v2 == 0) {
        return v2;
    }
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    if (v3 == 0) {
        return ((fn_t)v4)(v2, v1);
    }
    return ((fn_t)v4)(v3, v2);
}
