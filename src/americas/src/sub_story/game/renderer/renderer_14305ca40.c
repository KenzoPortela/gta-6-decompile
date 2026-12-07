#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14305ca40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

void sub_14305ca40(struct class_1463bf710 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_1453e5f20(a1, 2) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_141a8b6e0(a1, 20.0f) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 8;
    } else {
        v1 = 0;
    }
    sub_140ecd880(a1, v1);
    sub_144ecf9b0(); return;
}
