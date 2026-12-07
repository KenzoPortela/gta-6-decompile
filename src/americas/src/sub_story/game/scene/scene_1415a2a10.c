#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a2a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int8_t sub_1415a2a10(void *a1, struct s_1415a2b00_1 *a2, void *a3)
{
    struct s_1415a2b00_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t v7;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)v1 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, local_88);
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)local_88, v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = sub_1415a2b00(v1, a2);
    if (as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        local_78 = v2;
        sub_144dc3790(&local_78, local_88);
        if (1.5f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_88[8] - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v7 = 1;
            if (a1 == NULL) {
                return v7;
            }
            *(ptr_u *)a1 = v1;
            return v7;
        }
    }
    return 0;
}

float sub_1415a2b00(struct s_1415a2b00_0 *a1, struct s_1415a2b00_1 *a2)
{
    uint128_t v1, v2;
    float v3;

    ((void (*)(FD_ANYARGS))sub_140d0ce50)(a1->f0x9c_32,   &v1);
    ((void (*)(FD_ANYARGS))sub_140d0ce50)(a2->f0x9c_32,   &v2);
    if ((uint8_t)sub_1452e3590(a1, a2) != 0) {
        v3 = 0.0f;
    } else {
        v3 = 0.25f;
    }
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1) + v3;
}
