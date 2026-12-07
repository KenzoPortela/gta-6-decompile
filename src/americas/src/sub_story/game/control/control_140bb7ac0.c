#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"

void sub_140bb7ac0(struct s_140bb7ac0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x4f8_32;
    if (((uint8_t)v1 & 8) != 0) {
        if (a1->f0x8_64 == 0) {
            v2 = v1;
        } else {
            sub_140bb7b00();
            v2 = a1->f0x4f8_32;
        }
        a1->f0x4f8_32 = v2 & 0xfffffff7;
    }
    return;
}
