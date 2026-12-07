#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ff400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"

void sub_1440ff400(struct class_1465fb960 *a1)
{
    struct s_1440ff400_32 *v1;

    v1 = (struct s_1440ff400_32 *)class_1465fb960__vf45(a1);
    v1->f0x38_64 = (uint64_t)sub_140004380;
    v1->f0x78_32 = 0x59a7d723;
    return;
}
