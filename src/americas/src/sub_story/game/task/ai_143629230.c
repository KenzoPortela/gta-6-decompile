#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143629230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_143629230(struct s_143629230_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint128_t local_298;
    uint8_t local_110[216];

    v1 = *(uint128_t *)(sub_145073c10() + 48);
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    sub_145225c60(sub_144fa1020(a1->f0x9c_32), &local_298, 0);
    local_448 = v_fmuladd32x4(v1, u128(0x4120000041200000, 0x4120000041200000), local_298);
    ((int32_t (*)(FD_ANYARGS))sub_145338810)(local_438, &local_448, 0);
    sub_140908a10(&local_298, 0, 67, 5000, local_438, 1, 1);
    sub_1452a2530(a1, a2, &local_298, 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}
