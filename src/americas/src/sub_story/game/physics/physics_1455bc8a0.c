#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc8a0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"

int8_t sub_1455bc8a0(void)
{
    uint64_t v1;

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + (uint64_t)g_1484e2b70;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    return 1;
}
