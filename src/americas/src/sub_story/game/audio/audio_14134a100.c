#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_14134a100(struct s_14134a100_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    local_60 = 0;
    local_64 = 0xbf800000;
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_58);
    if (a1->f0x8_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_14134a1a0(a1, a1->f0x0_64 + v2, local_58, &local_64, &local_60);
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a1->f0x8_16);
        v1 = (void *)local_60;
    }
    return v1;
}

void sub_14134a1a0(struct s_14134a1a0_0 *a1, struct s_14134a1a0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    uint128_t v3, v4, v6, v8;
    float v5;
    bool v7, v13;
    uint8_t v10, v12;
    struct s_14134a1a0_1 *v11;
    uint128_t local_38;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fa06b0(*(uint64_u *)v1 + 16, &local_38) == 0) {
        return;
    }
    v2 = (void *)a5;
    v3 = v_fsub32x4(*(uint128_t *)a3, local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)a4;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = f32_unordered(v5, -1.0f);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (f32_lessgreater(v5, -1.0f) || v7) {
        v9 = (void *)a1->f0x18_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)v9 == 0xd592283e;
        }
        v11 = *(ptr_u *)v2;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x0_32 == 0xd592283e;
        }
        if (v10 != 0) {
            v13 = a2->f0x0_32 != 0xd592283e;
            if (!(v5 > as_f32((uint32_t)v8)) && (v12 & v13) == 0) {
                return;
            }
        } else if (!(v5 > as_f32((uint32_t)v8))) {
            return;
        }
    }
    *(uint32_u *)a4 = v8;
    *(ptr_u *)v2 = a2;
    return;
}
