#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t sub_1407b96d0(void *a1, void *a2, uint128_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_148;
    uint8_t local_138[256];

    v1 = a5;
    sub_144f414d0(local_138);
    local_148 = *(uint128_t *)a1;
    return sub_1426220b0(&local_148, a2, a3, 0, a4, v1);
}
