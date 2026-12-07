#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14185fac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/task/ai_14185ff10.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b20.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_14185fac0(uint64_t a1)
{
    void *v1, *v7, *v8;
    struct s_14185fac0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_14185fac0_33 *v4;
    v256_t v9;
    uint128_t v10, v11, v12, v13, v14, v15;
    uint64_t v16;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = (struct s_14185fac0_32 *)sub_14501d0a0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x6a0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    if ((uint8_t)sub_144ff8b20(*(uint32_u *)(v8 + 156)) == 0) {
        return;
    }
    if ((uint32_t)sub_14185fc50(v8, v1, 1, v2->f0x50_32) == 0) {
        if (v2->f0x6a4_8 == 1) {
            if ((uint8_t)sub_14185ff10(v8, v1, local_98, 3.4028235e38f) != 0) {
                v9 = *(v256_u *)(v1 + 96);
                v10 = *(uint128_t *)&local_98[48];
                v11 = *(uint128_t *)&local_98[32];
                *(v256_u *)local_58 = *(v256_u *)(v1 + 64);
                v12 = *(uint128_t *)local_98;
                *(v256_u *)&local_58[32] = v9;
                v13 = *(uint128_t *)&local_98[16];
                *(uint128_t *)local_58 = v12;
                v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v10));
                v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
                *(uint128_t *)&local_58[16] = v_shuffle32x4(v13, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
                *(uint128_t *)&local_58[32] = v_shuffle32x4(v11, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
                VCALL(v1, 46)(v1, local_58, 0, 0, 1);
            }
        }
    }
    return;
}
