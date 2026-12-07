#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e95eb0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/network/network_143e45fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_143e95eb0(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v3;
    struct s_143e95eb0_32 *v2;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_143e95eb0_32 *)sub_14526e340(local_38);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 > 7 || a3 > 11) {
        return 0;
    }
    v3 = sub_143e45fe0((uint32_t)(a3 + ((uint64_t)(a2 * 3) << 2)), (*(uint8_t *)(v2->f0x20_64 + 660) & 4) >> 2);
    if (f32_lessgreater(as_f32((uint32_t)v3), -1.0f) || f32_unordered(as_f32((uint32_t)v3), -1.0f)) {
        sub_1429688f0(sub_144e726b0(v2->f0x9c_32), v3);
        return 1;
    }
    return 0;
}
