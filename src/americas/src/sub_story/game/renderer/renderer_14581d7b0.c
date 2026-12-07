#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d7b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0daf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d850.h"

void sub_14581d7b0(struct class_1463bf710 *a1)
{
    uint16_t v1;

    sub_144ecf9d0(a1);
    if (a1->f0x158_32 != 1) {
        sub_14581d850(a1, 0);
    } else {
        if (sub_141b0de20((void *)a1 + 340) != 0) {
            if ((uint8_t)sub_141a8b8d0(a1, 1) == 0) {
                if (!(a1->f0xd4_f32 > 0.5f)) {
                    sub_141a8bae0(a1);
                    sub_144ecf9b0(); return;
                }
            }
            sub_14581d850(a1, 0);
            v1 = a1->f0x148_16;
            if (((uint8_t)v1 & 4) != 0) {
                sub_140ecd880(a1, 8);
                sub_141a8bae0(a1);
                sub_144ecf9b0(); return;
            }
            a1->f0x148_16 = v1 | 4;
            sub_140ecd880(a1, 8);
            sub_141a8bae0(a1);
            sub_144ecf9b0(); return;
        }
        sub_14581d850(a1, 0);
    }
    sub_140ecd880(a1, 8);
    sub_141a8bae0(a1);
    sub_144ecf9b0(); return;
}
