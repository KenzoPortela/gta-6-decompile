#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1b60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da0b0.h"
#include "americas/src/sub_story/game/network/network_145a529a0.h"

void sub_1449e1b60(struct class_1466a9750 *a1)
{
    struct s_1449e1b60_32 *v1;
    struct s_1449e1b60_33 *v2;
    struct s_1449e1b60_35 *v3;

    v1 = (struct s_1449e1b60_32 *)sub_145a529a0(a1->f0x268_32);
    sub_14012e730(v1);
    v2 = (struct s_1449e1b60_33 *)sub_145309310(v1->f0x10_32, v1->f0x48_64);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(v2->f0x8_64 + 88);
        if ((uint8_t)sub_145309330(v3->f0xc_32, v3->f0x10_64) != 0) {
            sub_1457da0b0(a1); return;
        }
    }
    return;
}
