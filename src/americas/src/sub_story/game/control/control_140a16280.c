#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a16280.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/control/control_1406aff40.h"
#include "americas/src/sub_story/game/system/system_141b50740.h"
#include "americas/src/sub_story/game/task/ai_141cccdc0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_140a16280(void)
{
    sub_140a16290();
    return 1;
}

void sub_140a16290(void)
{
    uint8_t v1;
    struct s_140a16290_32 *v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_144f862d0() != 0) {
        v1 = (uint8_t)sub_1406aff40() ^ 1;
        sub_1425f3a20(v1);
        sub_141b50740(); return;
    }
    sub_144ec8b40();
    v2 = (struct s_140a16290_32 *)sub_144ec8b50();
    v3 = sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0x1c46ad2);
    v4 = sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xbaab6434);
    if (*(uint8_t *)&g_147453ebc == 0) {
        if (((uint8_t)v3 | (uint8_t)v4) != 0) {
            sub_141cccdc0();
        } else if (*(uint8_t *)&g_149df78a8 != 0) {
            sub_141cccdc0();
        } else if ((uint8_t)sub_144f862f0() != 0) {
            sub_142257da0();
        } else {
            sub_141cccdc0();
        }
    } else {
        sub_142257da0();
    }
    if ((uint8_t)sub_144f61ce0() != 0) {
        if (*(uint8_t *)&g_147453f19 == 0) {
            sub_14222d390(14);
            *(uint8_t *)&g_147453f19 = 1;
        }
    }
    return;
}
