#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"

int8_t sub_1401346f0(struct s_1401346f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6;

    v1 = a1->f0xabc_32;
    v2 = ~v1;
    if ((v2 & 0x3fffff) == 0) {
        v3 = v2;
        return 1;
    }
    if ((uint8_t)sub_144e92980(v1, 1) != 0) {
        v3 = sub_144e92980(v1, 0);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
    }
    if (a1->f0xaa0_64 != 0) {
        v3 = a1->f0xc28_64;
        v4 = *(float_u *)&g_146dc99dc;
        v5 = v_fsub32x4(*(uint128_t *)&g_14a151a60, *(uint128_u *)v3);
        v6 = v_fmul32x4(v5, v5);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v4 * v4)) {
            return 1;
        }
    }
    return 0;
}
