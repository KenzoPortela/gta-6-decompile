#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_142025420(struct class_146404350 *a1)
{
    struct s_1419dce80_0 *v1;
    struct s_1452dfc40_1 *v2;

    v1 = (struct s_1419dce80_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v2 = (struct s_1452dfc40_1 *)sub_1419dce80(v1, sub_144f3a220(a1->f0x418_32), 0, 1, 0);
        if (v2 != NULL) {
            sub_14020d670(a1, v2, 1); return;
        }
    }
    return;
}
