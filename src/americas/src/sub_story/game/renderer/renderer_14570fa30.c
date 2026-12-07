#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14570fa30(struct class_14665f830 *a1, struct s_14570fa30_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_140d14080(a2->f0x9c_32) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_140d12e40(a2, 0) != 0) {
        v2 = sub_144f3aef0(a2->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_1450e52e0(v2 + 16, 25) != 0;
        }
    } else {
        v1 = 0;
    }
    v3 = sub_140d15f50(a1, a2);
    if ((uint8_t)sub_140d16280(a1, v1, (uint32_t)v3) != 0) {
        sub_140d12a20(a1, 22);
        sub_14546c910(a1, 3);
    }
    sub_144ecf9b0(); return;
}
