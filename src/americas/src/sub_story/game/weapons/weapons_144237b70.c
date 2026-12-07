#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144237b70.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"

void sub_144237b70(struct class_1465be1f0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    v1 = a1->f0xd0_32;
    v2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(a2, a3, 0, 4, 2, 3)), (uint128_t)a1->f0xc0_64);
    *(uint128_t *)((void *)a1 + 128) = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    return;
}
