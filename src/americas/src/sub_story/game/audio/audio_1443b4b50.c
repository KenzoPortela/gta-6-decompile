#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1443b4b50(struct s_1443b4b50_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v10;
    struct s_1443b4b50_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x0_32 = v2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_32 = as_u32(a4);
    a1->f0x24_32 = v1;
    a1->f0x2a_8 = 0;
    a1->f0x28_16 = 0;
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    v6 = local_28;
    v5 = *(uint128_t *)a3;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = 0;
    } else {
        v11 = v_fsub32x4(v5, v6);
        v10 = (uint32_t)as_u128(atan2f(v7, v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
    }
    a1->f0x2c_32 = v10;
    return;
}
