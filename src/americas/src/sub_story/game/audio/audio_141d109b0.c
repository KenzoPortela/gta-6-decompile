#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d109b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc70.h"

int32_t sub_141d109b0(uint32_t a1, struct s_14221edc0_1 *a2, uint64_t a3)
{
    *(uint64_u *)&g_147445df8 = a3;
    if ((uint8_t)sub_14221edc0(a1, a2) != 0) {
        do {
        } while ((uint8_t)sub_144eacc70() != 0);
        sub_14221ef90();
    }
    return *(uint32_u *)&g_147445e00;
}
