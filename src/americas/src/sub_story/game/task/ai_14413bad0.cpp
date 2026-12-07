#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"

int8_t class_1465abdf0::vf4(uint64_t a2, void *a3)
{
    struct s_14413bad0_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;

    v1 = (struct s_14413bad0_32 *)this->f0x3d0_64;
    if ((uint8_t)sub_144e23ca0(v1->f0xe80_32, ((void *)(a2))) == 0) {
        v2 = sub_145264da0(((char *)((void *)v1)) + 32, ((void *)(a2)));
        if ((int32_t)v2 >= 0) {
            v3 = ((uint64_t)(sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v2)));
            v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
