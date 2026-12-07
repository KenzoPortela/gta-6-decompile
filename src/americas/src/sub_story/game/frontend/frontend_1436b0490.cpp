#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436b0490.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ad40.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

int32_t class_1464b9910::vf165(void *a2, struct s_1406d2d80_0 *a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_1419d4c90(((struct s_1406d3150_0 *)(a3->f0x0_64)));
    if ((uint8_t)sub_1437b57c0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), 10, v1, 309, 0, 1) != 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_1436a6900(a3, ((void *)(&g_1465058e8)), ((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2736))) != 0 ? (uint32_t)1 : 284;
    }
    return v2;
}
