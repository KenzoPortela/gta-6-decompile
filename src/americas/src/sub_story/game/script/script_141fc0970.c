#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc0970.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_141280680.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"

void sub_141fc0970(struct s_141fc0970_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_141fc0970_0 *v2;

    v1 = sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_14546af90(a1) == 0) {
        return;
    }
    v2 = a1;
    v3 = 0;
    for (;;) {
        if ((uint64_t)v2 == v1) goto continue_b4;
        if ((uint8_t)sub_140ad7620(v2->f0x18_64) == 0) {
            sub_141280680(v2);
        }
    continue_b4:
        v3 = v3 + 1;
        if (v3 < (uint32_t)sub_14546af90(a1)) {
            v2 = (void *)v2 + 72;
        } else {
            break;
        }
    }
    return;
}
