#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c6e70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"

void sub_1425c6e70(uint64_t a1, struct s_1425c6e70_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = (uint64_t)&g_146202400;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
