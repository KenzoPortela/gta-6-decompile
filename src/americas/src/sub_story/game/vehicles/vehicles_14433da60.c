#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433da60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t sub_14433da60(void *a1, uint32_t a2)
{
    uint128_t v1, v3;
    struct s_14433da60_32 *v2;
    uint64_t v4, v5;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_14433da60_32 *)sub_144dd1230(a2);
    if (v2 != NULL) {
        local_a8 = v1;
        sub_144dc3790(&local_a8, &local_98);
        v3 = local_98;
        *(uint128_t *)local_88 = v3;
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        v4 = v2->f0x8_64;
        *(ptr_u *)local_58 = &local_ac;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_88[24] = v4 & 0xfffffffffffffff0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_58[40] = 0;
        v5 = sub_1453325c0((void *)v2 + 16, local_88, local_58);
        if ((uint32_t)v5 != 0) {
            if (as_f32(local_ac) + -1.0f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) {
                return 1;
            }
        }
    }
    return 0;
}
