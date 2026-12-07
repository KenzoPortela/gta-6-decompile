#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ff2620.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33e0.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/control/control_1423ae9e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

uint64_t sub_141ff2620(struct s_141ff2620_0 *a1)
{
    uint64_t v1;
    struct s_141ff2620_33 *v2;

    v1 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 != 0) {
        sub_144ec8b40();
        v2 = (struct s_141ff2620_33 *)sub_141883db0();
        v1 = sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc2da7498);
        if ((uint8_t)v1 != 0 || a1->f0x60c_8 == 1) {
            sub_144ec8b40();
            sub_1423ae9e0(sub_1422d33e0());
            v1 = sub_1423555d0(0xc2da7498, 1);
            a1->f0x60c_8 = 0;
        }
    }
    return v1;
}
