#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c93030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

uint64_t sub_141c93030(struct s_141c93030_0 *a1, struct s_141c93030_1 *a2)
{
    struct s_144f02e30_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_144f02e30_0 *)sub_144e238f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x9c_32;
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = sub_144ef6280(v2);
    v1 = (struct s_144f02e30_0 *)sub_144f02e30(v1, 0);
    if (v3 != 0 && v1 != NULL) {
        if ((*(uint8_t *)(v3 + 27) & 8) != 0 || (*(uint8_t *)(v3 + 167) & 8) != 0) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_1430c2e90;
            *(ptr_u *)local_50 = a1;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[8] = a2;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v1 = (struct s_144f02e30_0 *)sub_1402e5b80(4, local_40);
        }
    }
    return (uint64_t)v1;
}
