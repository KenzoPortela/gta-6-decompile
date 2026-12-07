#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/physics/physics_141b9a8e0.h"

void sub_14588f7e0(struct s_14588f7e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_38[37];

    v1 = a1->f0x14_32;
    v2 = a1->f0x18_64;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = v2;
    *(uint64_u *)&local_38[24] = (uint64_t)v1 << 2;
    *(uint32_u *)&local_38[32] = 0;
    *(uint8_t *)&local_38[36] = 0;
    a1->f0x70_64 = sub_140ad0ad0(v1 & 0x3fffffff, 4, 0, local_38, 8, 0, 39, 0, 0);
    return;
}
