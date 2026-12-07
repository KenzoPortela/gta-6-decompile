#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409606f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_1409606f0(struct s_1409606f0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x30_8 != 4) {
        return;
    }
    v1 = a1->f0xb4_32;
    if ((v1 & 0x3e) == 46) {
        if ((uint8_t)sub_144fbbe40(v1, a1->f0xcc_32) == 0) {
            sub_1450df6c0(a1, 0); return;
        }
    }
    sub_141363ea0(a1, 0); return;
}
