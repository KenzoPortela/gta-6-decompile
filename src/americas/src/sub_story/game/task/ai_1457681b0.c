#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457681b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/task/ai_1428c0fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145769070.h"

void sub_1457681b0(void)
{
    struct s_1457681b0_35 *v1;
    uint64_t v2;
    struct class_146540c90 *v3;
    uint8_t local_28[8];
    uint8_t local_20[32];

    if (*(uint64_u *)&g_1492e0478 == 0) {
        *(uint64_u *)&g_1492e0478 = sub_145768260();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x8_64 + 624);
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1492e0478;
            v3->vt->vf0(v3, local_20, sub_140004380, sub_1401167b0, v2, local_28, sub_145769070, sub_1401167b0, sub_140004380);
        }
    }
    return;
}

struct class_146540c90 *sub_145768260(void)
{
    struct class_146540c90 *v1;

    v1 = (struct class_146540c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->vt = (void *)&g_146540c90;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_64 = sub_141529660();
        v1->vt = (void *)&g_146540c90;
    }
    return v1;
}
