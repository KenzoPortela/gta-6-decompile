#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a2b60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int32_t sub_1456a2b60(struct s_1456a2b60_0 *a1, struct s_144e28fc0_0 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if ((uint8_t)sub_140b245f0(a2, a1->f0x4_32, &local_c) == 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)a1->f0x8_32 < (int32_t)local_c;
    }
    return v1;
}
