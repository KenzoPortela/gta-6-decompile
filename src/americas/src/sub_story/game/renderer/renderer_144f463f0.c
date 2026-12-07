#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f463f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"

void sub_144f463f0(void *a1, struct s_144f463f0_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6;
    uint8_t v2, v7;
    void *v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v2 = a2->f0x34_8 + 1;
        v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 16);
        v4 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v_fmul32x4(v4, *(uint128_u *)((void *)a2 + 16));
        v6 = v_fmul32x4(v4, *(uint128_u *)a2);
        if (*(uint8_t *)(v3 + 472) != v2) {
            v7 = *(uint8_t *)(v3 + 473);
            local_68 = v6;
            local_58 = v5;
            sub_144f464c0(a1, v7, &local_58, &local_68);
        }
        local_88 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_78 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_144f464c0(a1, v2, &local_78, &local_88);
    }
    return;
}
