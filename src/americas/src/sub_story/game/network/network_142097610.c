#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142097610.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_142097610(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_142097610_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aae10;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
