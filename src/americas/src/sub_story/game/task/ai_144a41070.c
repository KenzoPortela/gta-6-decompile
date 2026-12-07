#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a41070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/task/ai_144a32920.h"
#include "americas/src/sub_story/game/control/control_144a41110.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144a41070(struct class_1466ca070 *a1)
{
    struct s_144a41070_32 *v1;
    struct s_1413b7360_0 *v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_144a41070_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        sub_1413b7360(v2, v1, 0, 0x4600402f);
        v1 = (struct s_144a41070_32 *)a1->f0x100_64;
    }
    v3 = sub_144fa1860(v1->f0x9c_32);
    if (v3 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_144a41110;
        local_38 = v3;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_30);
    }
    return;
}
