#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d1750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/peds/peds_1446cf9a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1446d1750(struct class_146669e00 *a1, struct s_1446d1750_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_144ecf9d0(a1);
    sub_1451ba480(a1, 4);
    if ((uint8_t)sub_141790090(a1, a2) != 0) {
        if ((uint8_t)sub_1446cf9a0(a1, a2) != 0) {
            v1 = sub_144dd7540(a2->f0x9c_32) + 60;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
            sub_144ecf9b0(); return;
        }
    }
    v2 = sub_144dd7540(a2->f0x9c_32) + 60;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    if ((uint8_t)sub_14178fff0(a1->f0x13c_32, a1->f0x1d0_32, a2) == 0) {
        v3 = 1;
    } else {
        v3 = 2;
    }
    sub_14546c910(a1, v3);
    sub_144ecf9b0(); return;
}
