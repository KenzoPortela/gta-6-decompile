#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451b990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_14451b990(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0xfecd3795, 1);
    sub_1436d9000(*(uint64_u *)&g_14a9b3e18, v1, 0x8a06bd20); return;
}
