#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516ded0.h"
#include "americas/src/sub_story/game/peds/peds_1456ad7b0.h"

void sub_14516dbd0(struct s_14516dbd0_0 *a1)
{
    float v1;
    uint32_t v2, v4, v5, v9, v11, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    uint128_t v3;
    int32_t v6;
    uint64_t v7, v8, v10, v13, v14, v17;

    v1 = a1->f0xdc_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 76);
    if (*(uint32_u *)&g_14927fafc >= v2) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 208);
    v4 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v3))) >> 5;
    v5 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)))) >> 5;
    if ((uint8_t)sub_14516ddd0(a1, v4 + ((uint64_t)v5 << 32)) != 0 && *(uint32_u *)&g_14927fafc >= v2) {
        return;
    }
    v6 = f32_to_i32_trunc(f32_round_ceil(a1->f0xdc_f32 * 0.03125f));
    if (v6 < 1) {
        return;
    }
    v7 = (uint32_t)(v6 + 1);
    v8 = 1;
    v9 = 3;
    v10 = v5 - 1;
    v11 = v4;
    v12 = 1;
    do {
        v13 = v4 - (uint32_t)v8;
        v14 = (uint32_t)v10;
        v15 = v9;
        do {
            if ((uint8_t)sub_14516ddd0(a1, (v14 << 32) | v13) != 0 && *(uint32_u *)&g_14927fafc >= v2) {
                return;
            }
            v14 = (uint32_t)v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
        v16 = v4 + v8;
        v17 = 0;
        do {
            if ((uint8_t)sub_14516ddd0(a1, ((uint64_t)(uint32_t)(v10 + v17) << 32) | v16) != 0 && *(uint32_u *)&g_14927fafc >= v2) {
                return;
            }
            v18 = (uint32_t)v17 + 1;
            v17 = v18;
        } while (v9 != v18);
        v19 = v5 - (uint32_t)v8;
        v20 = v11;
        v21 = v12;
        for (;;) {
            if ((uint8_t)sub_14516ddd0(a1, ((uint64_t)v19 << 32) | v20) != 0 && *(uint32_u *)&g_14927fafc >= v2) {
                return;
            }
            if (v8 != v21) {
                v20 = v20 + 1;
                v21 = v21 + 1;
            } else {
                break;
            }
        }
        v22 = v5 + v8;
        v23 = v11;
        v24 = v12;
        for (;;) {
            if ((uint8_t)sub_14516ddd0(a1, ((uint64_t)v22 << 32) | v23) != 0 && *(uint32_u *)&g_14927fafc >= v2) {
                return;
            }
            if (v8 != v24) {
                v23 = v23 + 1;
                v24 = v24 + 1;
            } else {
                break;
            }
        }
        v8 = v8 + 1;
        v9 = v9 + 2;
        v10 = (uint32_t)v10 - 1;
        v11 = v11 - 1;
        v12 = v12 - 1;
    } while (v8 != v7);
    return;
}

int8_t sub_14516ddd0(void *a1, uint64_t a2)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v6, *v11;
    uint64_t v3, v4, v5, v10, v12;
    uint64_t local_20;

    local_20 = a2;
    if ((uint8_t)sub_14516ded0((uint32_t)a2, (uint16_t)(uint32_t)(a2 >> 32)) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14927fafc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fb00;
        v3 = (uint64_t)v1 << 3;
        if ((uint32_t)a2 == 0x7fffffff) {
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(v2 + v4) == 0x7fffffff) {
                    return 0;
                }
                v4 = v4 + 8;
                if (v3 == v4) break;
            }
        } else {
            v5 = 0;
            for (;;) {
                v6 = v2 + v5;
                v7 = *(uint32_u *)v6;
                if (((v7 != (uint32_t)a2) | (v7 == 0x7fffffff)) == 0 && *(uint32_u *)(v6 + 4) == (uint32_t)(a2 >> 32)) {
                    return 0;
                }
                v5 = v5 + 8;
                if (v3 == v5) break;
            }
        }
    }
    if ((uint8_t)sub_144f85f50(a1 + 208, &local_20) != 0) {
        v8 = *(uint32_u *)&g_14927fafc;
        if (v8 == *(uint32_u *)&g_14927faf8) {
            v9 = v8 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456ad7b0)((v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
            v10 = *(uint32_u *)&g_14927fafc;
        } else {
            v10 = v8;
        }
        v11 = *(ptr_u *)&g_14927fb00;
        v12 = (uint32_t)v10;
        *(uint32_u *)&g_14927fafc = v10 + 1;
        *(uint64_u *)(v11 + (v12 << 3)) = a2;
        return 1;
    }
    return 0;
}
