#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb45b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t class_146520fd0__vf29(uint64_t a1, void *a2, struct s_145cb45b0_2 *a3)
{
    uint16_t v1, v2, v4;
    uint8_t v3;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_78[16];
    uint8_t local_66[14];
    uint128_t local_58;
    uint8_t local_48[37];

    v1 = a3->f0x0_16;
    v2 = a3->f0x2_16;
    v3 = a3->f0x6_8;
    if (v3 == 3) {
        v4 = 1;
    } else {
        v4 = a3->f0x4_16;
    }
    v5 = v4 / (uint16_t)((uint64_t)(v3 == 2) * 5 + 1);
    sub_14501f4a0(local_66, a3->f0x7_8, v1, v2, 1, 0, 255, v5, 1);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_48[29] = 0;
    local_58 = 0;
    *(uint128_u *)local_78 = 0;
    v6 = sub_145204e60(0, local_66, 1, 2, local_48, 264, 0, &local_58, *(uint64_u *)local_78, __unset(stack_50));
    *(uint64_u *)a2 = v6;
    return v6;
}
