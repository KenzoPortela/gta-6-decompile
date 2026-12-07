#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b4b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1446b4b80(struct class_14666b350 *a1)
{
    struct s_1446b4b80_32 *v1;
    struct s_1446b4b80_33 *v2;

    sub_144ecf9d0(a1);
    v1 = (struct s_1446b4b80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140329f40(v1, 0x119f1244) != 0) {
        v2 = (struct s_1446b4b80_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xe4e_8 = v2->f0xe4e_8 | 2;
        }
    }
    if (a1->f0x215_8 == 1) {
        sub_14384f8e0(v1, 0);
        a1->f0x215_8 = 0;
    }
    sub_144ecf9b0(); return;
}
