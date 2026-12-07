#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142095dc0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_142095dc0(struct s_142095dc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v12;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    float v9, v10;
    struct s_142095dc0_32 *v11;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x240_32 - 3 < 2) {
        return v1;
    }
    if ((a1->f0x298_8 & 4) != 0) {
        return v1;
    }
    local_68 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v2;
    sub_144dc3790(&local_78, &local_58);
    v4 = local_58;
    v3 = local_48;
    v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 900.0f), 1)) {
        return v1;
    }
    v8 = v_fsub32x4(v4, v3);
    v9 = as_f32((uint32_t)(v_shuffle64x2(v8, v8, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (a1->f0x2c4_8 != 0) {
        v10 = 4.0f;
    } else {
        v10 = 2.0f;
    }
    if (v9 > v10) {
        return v1;
    }
    v11 = (struct s_142095dc0_32 *)sub_144dd7540(a3);
    if (v11 != NULL) {
        v12 = v11->f0x10_32;
        v13 = v11->f0x898_64 != 0;
        if ((v12 >> 21) & 1 || (((uint8_t)v12 >> 5) & v13) != 0) {
            return v1;
        }
    }
    return 0;
}
