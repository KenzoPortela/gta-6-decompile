#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a95560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/task/ai_141d12d90.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a95560(void *a1)
{
    struct s_144079490_0 *v1;

    if (*(uint16_u *)&g_149e498e8 != 0) {
        return;
    }
    sub_141d12d90(*(uint64_u *)&g_149e498e0, *(uint16_u *)&g_149e498ea);
    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&g_149e498e0 = 0;
    *(uint32_u *)&g_149e498e8 = 0;
    *(uint8_t *)&g_149e498d8 = 1;
    sub_145a955c0(v1, a1); return;
}

void sub_145a955c0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_145a95600(), &g_149e498d8);
    return;
}

struct class_14659e650 *sub_145a95600(void)
{
    return *(ptr_u *)&g_146bd0648;
}
