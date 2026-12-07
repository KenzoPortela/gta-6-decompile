#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434823b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143482320.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1434823b0(struct class_14640fce0 *a1)
{
    struct s_1455ba040_0 *v1;
    uint8_t local_9;

    if ((a1->f0x1d4_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_1455ba040_0 *)sub_1452c44c0(a1->f0x10_64);
    if (v1 != NULL) {
        local_9 = 255;
        sub_140ac7480(v1, a1->f0x1cc_32, sub_143482320, a1, &local_9);
    }
    sub_14546c910(a1, 3); return;
}
