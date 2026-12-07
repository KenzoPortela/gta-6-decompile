#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141230a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141230a70(struct s_141230a70_0 *a1, void *a2)
{
    uint32_t v1, v6, v8, v10, v11, v12;
    void *v2, *v4, *v13;
    uint16_t v3;
    uint128_t v5, v14, v15, v16;
    uint64_t v7;
    struct s_141230a70_32 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xa0_32;
    if (v1 == 1) {
        v2 = (void *)a1->f0x88_64;
        if (v2 != NULL) {
            local_68 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_68, a2);
            return;
        }
    } else if (v1 == 2 || v1 == 3) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 144);
        return;
    }
    v3 = a1->f0xb8_16;
    if (v3 == 0) {
        sub_144fa06a0(a1, a2); return;
    }
    v4 = (void *)a1->f0xb0_64;
    if (v4 == NULL) {
        sub_144fa06a0(a1, a2); return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v4;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b11;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b11;
        v12 = v9->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b11;
        v13 = (void *)v9->f0x0_64;
        if (v13 != NULL) {
            local_88 = *(uint128_t *)(v13 + v10 * v9->f0x8_32 + 112);
            sub_144dc3790(&local_88, &local_78);
            v5 = v_fadd32x4(v5, local_78);
            v6 = v6 + 1;
        }
    continue_b11:
        v7 = v7 + 1;
        v4 = v4 + 20;
    } while (v7 < v3);
    if (v6 > 1) {
        v14 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v6);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v15);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v5);
        return;
    }
    sub_144fa06a0(a1, a2); return;
}
