#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_142368af0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

void sub_142368a60(struct s_142368a60_0 *a1)
{
    struct s_142368a60_32 *v1;
    uint32_t v2;
    uint8_t local_30[8];
    uint8_t local_28[32];

    if ((uint8_t)sub_144fd55e0(a1->f0x9c_32) != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_30 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(uint32_u *)&local_30[4] = 2;
        *(ptr_u *)local_28 = local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142368af0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
