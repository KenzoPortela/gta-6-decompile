#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e67f30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144e67fd0.h"

void sub_144e67f30(struct s_144e67f30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v6;

    if (__builtin_expect(!!((a1->f0x28_8 & 1) == 0), 0)) {
        v1 = sub_144e67fd0(a1, a2);
        v2 = *(uint128_t *)(v1 + 32);
        v3 = *(uint128_t *)(v1 + 48);
    } else {
        v4 = (uint64_t)a2 << 2;
        v5 = *(uint32_u *)(a1->f0x88_64 + v4);
        v6 = *(uint32_u *)(a1->f0xa0_64 + v4);
        v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)*(uint32_u *)(a1->f0x90_64 + v4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x98_64 + v4), 0, 1, 4, 3), v5, 0, 1, 2, 4);
        v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(a1->f0xa8_64 + v4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0xb0_64 + v4), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    }
    *(uint128_t *)a3 = v_fsub32x4(v2, v3);
    *(uint128_t *)(a3 + 16) = v_fadd32x4(v3, v2);
    return;
}
