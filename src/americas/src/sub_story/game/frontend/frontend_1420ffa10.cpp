#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ffa10.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"

void sub_1420ffa10(struct class_146637080 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)((struct class_146637080 *)(a1))->vf105((a1->f0xb8_32 & 0x600000) == 0x200000);
    if (v1 == -1) {
        a1->f0xba_8 = a1->f0xba_8 | 0x40;
    } else if (v1 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(a1))); return;
    }
    return;
}
