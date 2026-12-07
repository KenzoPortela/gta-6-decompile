#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ceaac0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"

void sub_143ceaac0(uint32_t a1, uint128_t a2)
{
    sub_143ceaad0(a1, a2); return;
}

void sub_143ceaad0(uint32_t a1, float a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1401807d0(local_24, a1, 0, 0);
    v1 = *(ptr_u *)&g_1492e0470;
    v2 = *(uint32_u *)&local_24[8];
    *(uint64_u *)local_30 = *(uint64_u *)local_24;
    *(uint32_u *)&local_30[8] = v2;
    sub_145458010(v1 + 80, local_30, 2, (uint64_t)as_u32(a2) | 0x200000000);
    return;
}
