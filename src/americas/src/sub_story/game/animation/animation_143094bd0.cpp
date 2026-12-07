#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143094bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1416beb30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"

int32_t class_1463c8f20::vf6(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint128_t v3;
    struct s_143094bd0_32 *v4;
    float v5, v6;
    uint8_t local_38[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x28_8 != 0) {
        return v1;
    }
    v2 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v2)) + 5264)), a2, local_38, 2, 0);
    if (!(as_f32((uint32_t)v3) > *(float_u *)&g_149a63004)) {
        v4 = (struct s_143094bd0_32 *)sub_1452503a0(a2->f0x9c_32);
        if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 281) {
            return v1;
        }
        v5 = v4->f0x798_f32;
        sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_38);
        v6 = v5 - *(float_u *)&local_38[8];
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 0.5235988f)) {
            return v1;
        }
    }
    return 0;
}
