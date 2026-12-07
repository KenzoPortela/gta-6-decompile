#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465a1960 *sub_141737990(struct s_141737990_0 *a1, uint64_t a2)
{
    struct class_1465a1960 *v1;

    v1 = (struct class_1465a1960 *)sub_144f97130(128);
    ((struct class_14659e650 *)((struct class_14659e650 *)v1))->ctor();
    v1->vt = ((struct class_1465a1960_vtbl *)((void *)&g_1465a1960));
    v1->f0x70_32 = a1->f0x14_32;
    v1->f0x7c_8 = 1 << ((uint8_t)(a1->f0x18_16 >> 7) & 7);
    v1->f0x40_64 = a2;
    ((struct class_14659e650 *)(v1))->sub_140c88700(a1);
    a1->f0x0_64 = (uint64_t)v1;
    sub_140c885d0(((struct s_1400910d0_0 *)(*(uint64_u *)&g_14abcd240)), v1->f0x68_32, ((struct class_14659e650 *)(v1)));
    return v1;
}
