#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141baecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141baecd0(struct s_141baecd0_0 *a1, struct s_141baecd0_1 *a2)
{
    uint32_t v1, v8, v10, v11, v14, v16, v17, v20;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v21, v22;
    struct s_141baecd0_32 *v7;
    struct s_141baecd0_33 *v9;
    void *v12, *v18, *v19;
    struct s_141baecd0_34 *v13;
    struct s_141baecd0_35 *v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = sub_144fa1860(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 3656) & 0x40) != 0 || (*(uint8_t *)(v2 + 3673) & 0x10) != 0) {
        L_b3:
            v3 = 0;
        L_b4:
            return v3;
        }
    }
    if (__builtin_expect(!!(a1->f0x107_8 != 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141baef10(a1, a2) == 0), 1)) {
        return 0;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_78);
    v4 = *(uint128_t *)((void *)a1 + 32);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v4), *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > -0.25f) {
        return 0;
    }
    v7 = (struct s_141baecd0_32 *)sub_144dd79f0(v1);
    if (v7 != NULL && (v7->f0x10_8 & 2) == 0) {
        return 0;
    }
    v8 = a1->f0x90_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 0;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL || a1->f0xe8_8 != 0) {
        return 0;
    }
    v13 = (struct s_141baecd0_34 *)sub_14106b3a0(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
    if (v13 == NULL || v13->f0x8c_32 + 100 <= *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    v14 = v13->f0x88_32;
    if (v14 == 0x1ffff) {
        return 0;
    }
    v16 = v14 & 0x1ffff;
    v15 = *(ptr_u *)&g_14abb6918;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0) {
        return 0;
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return 0;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18 + v16 * v15->f0x8_32;
    if (v19 == a2) {
        v3 = 0;
        goto L_b4;
    }
    v20 = *(uint32_u *)(v19 + 156);
    if ((uint8_t)sub_144e52860(v20) == 0) goto L_b3;
    local_68 = v4;
    if ((uint8_t)sub_1405a4650(&local_68, a2, v19) == 0) goto L_b3;
    sub_1406d8a30(&local_78, v20);
    sub_1406d8a30(&local_48, v1);
    v21 = v_shuffle32x4(v_fmul32x4(local_78, local_48), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v3 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f);
    goto L_b4;
}

int32_t sub_141baef10(struct s_141baef10_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    float v2, v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x107_8 == 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0xe8_8 != 0) {
            return v1;
        }
        v2 = a1->f0x40_f32;
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v2 + 1.8f;
        v4 = v_fsub32x4(local_38, *(uint128_u *)((void *)a1 + 32));
        v5 = v_fmul32x4(v4, v4);
        if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return v1;
        }
    }
    return 0;
}
