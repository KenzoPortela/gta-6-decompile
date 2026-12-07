#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_14002d2d0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];
    uint8_t local_58[64];

    if ((~a3 & 0x7ffe) != 0) {
        if ((uint8_t)sub_144d9d7a0((uint16_t)a2, a2 >> 16) != 0) {
            *(uint64_u *)&local_70[8] = 0x10001;
            *(uint64_u *)local_70 = 0x3f8000003f800000;
            *(uint64_u *)&local_70[16] = 0;
            local_88 = *(uint128_t *)a4;
            sub_14514eb50(a1, &local_88, local_70);
            return;
        }
    }
    *(v256_u *)local_58 = *(v256_t *)&g_14615aee0;
    *(uint32_u *)&local_58[32] = 0x3f800000;
    *(uint128_t *)&local_58[48] = 0;
    local_98 = *(uint128_t *)a4;
    sub_144e8f840(a1, &local_98, 7, local_58);
    return;
}
