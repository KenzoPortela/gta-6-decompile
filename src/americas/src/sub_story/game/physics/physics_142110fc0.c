#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142110fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_142110fc0(struct s_144ea3f30_0 *a1, struct s_144ea4080_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t local_10;

    if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) == 0) {
        return;
    }
    sub_144ea4080(a2, local_10); return;
}
