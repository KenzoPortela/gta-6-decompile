#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e06a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"

void sub_1452e06a0(struct s_1452e06a0_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3;
    uint64_t local_68;
    uint64_t local_60;

    sub_144e93a10(&local_68);
    v1 = v_fsub32x4((uint128_t)a4, (uint128_t)a3);
    local_68 = v1;
    sub_144e93a10(&local_60);
    v2 = (uint128_t)as_u32(a2);
    v3 = v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    local_60 = v3;
    sub_144e93a10(a1);
    a1->f0x0_64 = v_fadd32x4(v3, (uint128_t)a3);
    return;
}
