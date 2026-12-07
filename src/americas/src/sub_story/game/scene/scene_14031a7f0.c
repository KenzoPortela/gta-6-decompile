#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1451d6fe0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14031a7f0(uint8_t a1)
{
    if ((uint8_t)sub_1451d7000(a1) != 0) {
        return *(ptr_u *)&g_147665c98;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_1451d6fe0();
}
