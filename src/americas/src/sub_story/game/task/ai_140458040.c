#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_14594aa20.h"

float sub_140458040(struct s_140458040_0 *a1, uint8_t a2, uint64_t a3)
{
    bool v1;
    uint128_t v2, v5;
    struct s_1405e2e60_1 *v3;
    struct s_140458040_32 *v4;
    struct s_140458040_33 *v6;
    float v7;

    v1 = a2 != 0;
    if (v1) {
        v2 = a1->f0x5c_32;
    } else {
        v2 = (uint128_t)as_u32(f32_max_x86(a1->f0x58_f32, a1->f0x5c_f32));
    }
    if (a1->f0x9e_8 == 1) {
        v3 = (struct s_1405e2e60_1 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14ab56e38;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = (struct s_140458040_33 *)sub_144da6540(v4->f0x9c_32);
                if (v6 == NULL || v6->f0x10e8_64 == 0) {
                    v5 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1405e2e60)(v4, v3, (a3 & 0xffffffffffffff00) | 1, 0,   &v5);
                }
            }
            if (v1) {
                v7 = a1->f0x60_f32;
                if (v7 > as_f32((uint32_t)v5)) {
                    v2 = (uint128_t)as_u32(v7);
                }
            } else {
                v2 = (uint128_t)as_u32(f32_max_x86(a1->f0x60_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), v5, v2))));
            }
        }
    }
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_140458130(a1) != 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.0f), 0, 32);
        }
    }
    return as_f32((uint32_t)v2);
}

int32_t sub_140458130(struct s_140458130_0 *a1)
{
    struct s_140458130_32 *v1;
    struct s_140458130_33 *v2;
    struct s_140458130_34 *v3;
    struct s_140458130_35 *v4;
    struct s_140458130_36 *v5;
    uint32_t v6;
    void *v7;
    uint64_t v8;
    uint8_t v9;
    uint128_t v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140458130_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140458130_34 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140458130_35 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14594aa20(v4) == 0) {
        return 0;
    }
    if (v4->f0x70_32 != a1->f0x70_32 && v4->f0x6c_32 != a1->f0x6c_32) {
        return 0;
    }
    v5 = (struct s_140458130_36 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_144f9fed0(v5) == 0 && v5->f0x70_32 - 2 > 4) {
        return v6;
    }
    v7 = (void *)v5 + 48;
    if ((uint8_t)sub_145311e80(v7) == 0) {
        return v6;
    }
    v8 = a1->f0x10_64;
    if (v8 == 0) {
        v9 = a1->f0xd8_8;
        local_58 = *(uint128_t *)((void *)a1 + 192);
        if ((uint8_t)sub_140c48d00(&local_58, v9) == 0) {
            return v6;
        }
        sub_144fa06a0(v7, &local_38);
        sub_140ef1a90(a1, &local_48);
        v10 = local_38;
        v11 = local_48;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            return v6;
        }
    } else if (sub_144dd0bd0(v5->f0x58_32) == v8) {
        return v6;
    }
    return 0;
}
