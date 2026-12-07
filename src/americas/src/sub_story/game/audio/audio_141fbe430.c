#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbe430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ec10.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"

void sub_141fbe430(struct s_141fbe430_0 *a1, struct s_141fbe430_1 *a2)
{
    if ((uint8_t)sub_145448030(a1->f0x3374_16, 8) != 0) {
        sub_142a5ec10(a1);
        sub_142a5f4f0(a1, a2->f0xc_32); return;
    }
    sub_1409f63b0(a1->f0x758_64, 8, 0); return;
}
