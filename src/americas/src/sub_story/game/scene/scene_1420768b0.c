#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420768b0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

int32_t sub_1420768b0(struct s_1420768b0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_145353a50(a1->f0x18_64, a1->f0x28_64);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x179_8;
        v3 = a1->f0x8_64;
        a1->f0x179_8 = v2 | 1;
        a1->f0x178_8 = a1->f0x178_8 | 0x80;
        if ((v2 & 1) == 0) {
            return sub_14509ce30(sub_145310cd0(v3), 0, 0, 0);
        }
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}
