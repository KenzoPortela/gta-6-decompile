#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdbba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1420c7fe0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"

void sub_142bdbba0(struct s_142bdbba0_0 *a1, uint128_t a2)
{
    if ((uint8_t)sub_1420c7fe0(*(uint64_u *)(sub_1452051f0(a1->f0x8_64) + 128)) == 0) {
        return;
    }
    sub_14435d0c0(sub_1452051f0(a1->f0x8_64), a2); return;
}
