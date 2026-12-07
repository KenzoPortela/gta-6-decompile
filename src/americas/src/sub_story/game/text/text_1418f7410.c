#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418f7410.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1418a1700.h"

void sub_1418f7410(struct class_146636ac0 *a1, struct s_140ebbaa0_0 *a2)
{
    void *v1;

    if (a1->f0x58_64 != 0) {
        v1 = (void *)a1->f0x50_64;
        sub_140ebba60(a2, VCALL(v1, 12)(v1));
        if ((uint8_t)sub_1418a1700(a2) != 0) {
            return;
        }
    }
    sub_14087f1a0(a2); return;
}
