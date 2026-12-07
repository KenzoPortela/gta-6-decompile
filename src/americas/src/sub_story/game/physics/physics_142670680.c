#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142670680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/task/ai_1426709e0.h"
#include "americas/src/sub_story/game/task/ai_142670c40.h"

void sub_142670680(struct s_1426709e0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_20[32];

    local_50 = (uint64_t)a2;
    v1 = *(v256_u *)a3;
    *(ptr_u *)local_20 = &local_50;
    *(ptr_u *)&local_20[8] = (void *)sub_142670c40;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(v256_u *)local_48 = v1;
    sub_1426709e0(a1, local_20, local_48, a4);
    return;
}
