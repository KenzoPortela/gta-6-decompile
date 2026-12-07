#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d6b5a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/network/network_144d6b4d0.h"

void class_146740190::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t local_26[1];
    uint8_t local_25[1];
    uint32_t local_24;

    if (a2 != 4) {
        if (a2 != 5 && a2 < 4) {
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        }
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)), local_25, &local_24);
        this->f0x68_64 = local_24;
    }
    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_26, &local_24);
    this->f0x60_64 = local_24;
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
}
