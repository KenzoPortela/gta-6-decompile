#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void class_1463ce850__vf5(uint64_t a1, struct s_14026ae90_1 *a2, float a3, uint8_t a4)
{
    struct s_14026ae90_32 *v1;
    struct s_14026ae90_33 *v2;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_14026ae90_32 *)sub_144fdeec0(a2->f0x30_64);
    if (((a4 != 1) | (v1 == NULL)) == 0 && v1->f0x30_8 == 3) {
        v2 = (struct s_14026ae90_33 *)sub_14501d140(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x10_8 != 0) {
            return;
        }
    }
    *(ptr_u *)&local_48[8] = (void *)a2 + 32;
    *(float_u *)&local_48[16] = a3;
    *(uint8_t *)&local_48[20] = a4;
    *(ptr_u *)local_48 = (void *)&g_146300e48;
    *(ptr_u *)&local_48[24] = v1;
    local_70 = (uint64_t)local_48;
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = (void *)sub_142fddad0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_144efb860(a2->f0x28_64, local_68);
    return;
}
