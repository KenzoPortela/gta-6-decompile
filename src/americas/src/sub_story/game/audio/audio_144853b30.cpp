#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853b30.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_144853910.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

uint64_t class_1461de590::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint32_t v1;
    uint128_t v2;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = *(uint32_u *)(this->f0x100_64 + 1) & 0x30;
    if (v1 != 16) {
        return v1;
    }
    v2 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    return sub_144853910(this, v2);
}
