#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

void sub_1425e0ac0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147651188;
    *(v256_u *)&g_147651190 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476511ae = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147651188 = ~v1 & 1;
    return;
}
