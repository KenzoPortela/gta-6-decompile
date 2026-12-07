#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fdac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

float sub_1438fdac0(struct s_144e25680_0 *a1, int32_t a2)
{
    uint32_t v1;
    float v2;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_28) == 0 || *(uint8_t *)&local_28[32] != 0) {
        v1 = 0;
    } else {
        v2 = *(float_u *)(sub_144e26140(local_28) + 392);
        v1 = as_u32(f32_max_x86(v2, as_f32(as_u32(v2) ^ 0x80000000)));
    }
    return as_f32(v1);
}
