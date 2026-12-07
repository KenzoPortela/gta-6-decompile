#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8b20.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

void sub_1456b8b20(struct class_146404bd0 *a1)
{
    sub_144ecf9d0(a1);
    if ((a1->f0xa2e_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(a1, 520) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1403e9ba0(a1, 1);
    sub_144ecf9b0(); return;
}
