#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a8e70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/camera/camera_14180ccd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121490.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

void sub_1449a8e70(struct class_1466bf8f0 *a1)
{
    struct s_143121490_1 *v1;
    void *v2, *v7;
    uint32_t v3, v4, v5, v9;
    uint64_t v6, v8;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = (struct s_143121490_1 *)((struct class_1466bf8f0 *)(a1))->vf132();
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_143121490(((struct s_14000e2a0_36 *)(v2)), v1) != 0) {
        return;
    }
    v3 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    v4 = v3 - 2;
    if (v4 > 31) {
        return;
    }
    v5 = v3 - 1;
    local_48 = sub_144eb7050(v2, v4);
    v6 = sub_144eb7050(v2, v5);
    v7 = *(ptr_u *)&g_14a9e88c0;
    local_58 = v6;
    v8 = v3;
    do {
        if ((uint8_t)sub_1454432a0(v7, &local_58, &local_48, local_50, 0) == 0) break;
        v9 = v8 + 1;
        sub_14509a710(((struct s_14000e2a0_36 *)(v2)), (uint32_t)v8, ((void *)(local_58 + 20)));
        v8 = v9;
    } while (v9 != 35);
    sub_140589610(((struct s_14000e2a0_36 *)(v2)), v5);
    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v2)), v5, 0);
    return;
}
