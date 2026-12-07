#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141037450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14660f290__vf4(uint64_t a1, struct s_141037450_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = sub_144e6ea00(a2, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x50_64;
    if (v2 != NULL) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_28);
        v1 = sub_1410374b0(local_28, v2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)v1);
}

int32_t sub_1410374b0(struct s_1410374b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v8, v11, v12, v15;
    float v3, v4, v5;
    uint32_t v7, v10, v13, v14, v16;
    uint8_t v9;

    v1 = VCALL(a2, 104)(a2);
    v2 = VCALL(a2, 105)(a2);
    v3 = a1->f0x0_f32;
    v4 = a1->f0x4_f32;
    if (*(int32_u *)&g_148764f00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148764f00);
        if (*(uint32_u *)&g_148764f00 == -1) {
            *(float_u *)&g_148764efc = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)v1;
            sub_1455db934(&g_148764f00);
        }
    }
    v5 = *(float_u *)&g_148764efc;
    v6 = (int32_t)f32_to_i32_trunc(v5 * v4) + ((uint64_t)f32_to_i32_trunc(v5 * v3) << 32);
    sub_140004b40(&g_148764e48);
    v7 = *(uint32_u *)&g_14abbef40;
    if (v7 == 0) {
        v8 = 12;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = 12;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v12 = v11 + (uint64_t)g_148763440;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                if (v13 == -1 || v13 > v7) {
                    v10 = v10 + (*(uint64_u *)(g_148763434 + v11) == v6);
                    goto continue_b4;
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)(g_148763434 + v11) = 0;
            }
            v9 = (v9 & 1) == 0 ? 1 : (uint32_t)v9;
        continue_b4:
            if (v11 == 1524) {
                v14 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v10 < (uint32_t)v2) & v9);
                sub_144d9dab0(&g_148764e48);
                return v14;
            }
            v11 = v11 + 24;
        }
    }
    do {
        v15 = v8 + (uint64_t)g_148763440;
        v16 = *(uint32_u *)v15;
        if (v16 != 0) {
            if (v16 == -1 || v16 > v7) {
                v10 = v10 + (*(uint64_u *)(g_148763434 + v8) == v6);
                goto continue_b14;
            }
            *(uint32_u *)v15 = 0;
            *(uint64_u *)(g_148763434 + v8) = 0;
        }
        v9 = (v9 & 1) == 0 ? 1 : (uint32_t)v9;
    continue_b14:
        v8 = v8 + 24;
    } while (v8 != 1548);
    v14 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v10 < (uint32_t)v2) & v9);
    sub_144d9dab0(&g_148764e48);
    return v14;
}
