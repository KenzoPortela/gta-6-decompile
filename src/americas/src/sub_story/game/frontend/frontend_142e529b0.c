#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e529b0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142e529b0(struct s_142e529b0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9, v14;
    uint128_t v2, v10, v12;
    uint64_t v3, v5;
    void *v4;
    float v6, v13;
    uint32_t v7, v11, v15, v16;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, &local_38);
    v1 = a1->f0x3e8_32;
    if (v1 < 1) {
        sub_141880b50(a1); return;
    }
    v3 = a1->f0x3e4_32;
    v2 = local_38;
    v4 = (void *)a1 + 32;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = 0xffffffff;
    do {
        v8 = v5 + v3 + 1;
        v9 = v8 / 30;
        v10 = v_fsub32x4(v2, *(uint128_u *)(v4 + ((int64_t)((v9 << 1) - (v9 << 5) + v8) << 5)));
        v11 = v5 + 1;
        v12 = v_fmul32x4(v10, v10);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = v6 > v13 ? (uint32_t)v5 : v7;
        v5 = v11;
        v6 = f32_min_x86(v13, v6);
        v7 = v14;
    } while ((uint32_t)v1 != v11);
    if (v14 >= 1) {
        v15 = v14;
        do {
            v16 = (uint32_t)v3 == 29 ? 0 : (uint32_t)v3 + 1;
            v3 = v16;
            v15 = v15 - 1;
        } while (v15 != 0);
        a1->f0x3e8_32 = v1 - v14;
        a1->f0x3e4_32 = v16;
    }
    sub_141880b50(a1); return;
}
