#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531910.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

void sub_144531910(struct class_146627820 *a1)
{
    struct s_144531910_32 *v1;
    uint32_t v2;

    v1 = (struct s_144531910_32 *)sub_140dcd1d0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_32;
    if (v2 != 5) {
        if (v2 != 4) {
            return;
        }
        if ((uint8_t)sub_1451cca70(v1->f0x50_16) == 0) {
            return;
        }
    }
    VCALL(v1, 38)(v1); return;
}
