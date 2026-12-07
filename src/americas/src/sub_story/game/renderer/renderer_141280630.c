#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141280630.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_141280680.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"

void sub_141280630(struct s_141280630_0 *a1)
{
    struct s_141280630_0 *v1;
    uint64_t v2;

    if ((uint32_t)sub_14546af90(a1) == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_140ad7620(v1->f0x18_64) == 0) {
            sub_141280680(v1);
        }
        v2 = v2 + 1;
        if (v2 < (uint32_t)sub_14546af90(a1)) {
            v1 = (void *)v1 + 72;
        } else {
            break;
        }
    }
    return;
}
