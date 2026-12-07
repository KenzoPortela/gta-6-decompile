#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150d80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_140f603f0.h"

int8_t class_14671dcd0__vf1(uint64_t a1, uint64_t a2, struct s_143150d80_2 *a3)
{
    uint128_t v1, v2;
    v256_t v3;

    v1 = *(uint128_t *)&g_14a02cf70;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(v256_u *)&g_14a02cf40;
    a3->f0x20_64 = *(uint64_u *)&g_14a02cf60;
    a3->f0x28_64 = *(uint64_u *)&g_14a02cf68;
    *(v256_u *)a3 = v3;
    *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return 1;
}
