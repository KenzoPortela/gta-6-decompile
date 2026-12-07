#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

int8_t sub_1451a56b0(struct s_144f3ea40_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)a2 != -1), 0)) {
        v1 = sub_144eb7510(a1, a2);
    } else {
        v1 = sub_1451a56d0(a1);
    }
    return v1 != 0;
}
