#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bb770.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/script/script_140c905c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_14631efb0::vf4()
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7;
    uint8_t v8;

    v1 = this->vt->vf6(this);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    if (this->f0xfa0_32 == 0) {
        this->f0xfa0_32 = *(uint32_u *)&g_14aa31afc;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this, 3)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this, 5)   == 0) goto L_b5;
        }
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        this->f0xfa0_32 = this->f0xfa0_32 + (uint64_t)(v4 - (uint32_t)(((uint64_t)v4 * 0x28db9c69) >> 38) * 401) + 200;
    }
L_b5:
    v5 = (uint32_t)sub_1411bb850(this);
    if (v5 != 0) {
        v6 = this->f0xfa0_32;
        v7 = v5 + v6;
        v8 = (*(uint32_u *)&g_14aa31afc < v7) | (v6 == 0);
    } else {
        v8 = 0;
    }
    return v8;
}

uint32_t sub_1411bb850(struct class_14631efb0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3664)));
    v2 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3704)));
    v3 = (uint32_t)v1 > v2 ? (uint32_t)v1 : v2;
    v4 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3744)));
    v5 = v3 > v4 ? v3 : v4;
    v6 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3784)));
    v7 = v5 > v6 ? v5 : v6;
    v8 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3824)));
    v9 = v7 > v8 ? v7 : v8;
    v10 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3864)));
    v11 = v9 > v10 ? v9 : v10;
    v12 = (uint32_t)sub_1411bb8f0(((struct s_1405ce620_0 *)(((char *)((void *)a1)) + 3904)));
    return v11 > v12 ? v11 : v12;
}

int32_t sub_1411bb8f0(struct s_1411bb8f0_0 *a1)
{
    struct s_1411bb8f0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_144dd3550_0 *v4;
    struct s_1411bb8f0_33 *v5;
    uint8_t v7;
    float v8, v9, v12, v13, v14;
    int64_t v10;
    uint128_t v11;

    v1 = (struct s_1411bb8f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_8 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(5);
        v5 = (struct s_1411bb8f0_33 *)sub_144dd3550(v4, *(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 12), 14);
        if (v5 == NULL) {
            v6 = 0;
            goto continue_b7;
        }
        v7 = v5->f0x0_8;
        if (v7 == 25) {
            v8 = v5->f0x2c_f32;
            v9 = f32_max_x86(1000.0f * v5->f0xc_f32, 1000.0f * v5->f0x14_f32);
            v10 = f32_to_i64_trunc(v9);
            v11 = exp2f(v8 * 0.1660964f);
            v12 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 99.0f) & insert128(v11, as_u32(as_f32((uint32_t)v11) * 4.0f), 0, 32)));
            v13 = v12 * f32_round_trunc(v9);
        } else {
            if (v7 != 15) {
                v6 = 0;
                goto continue_b7;
            }
            v14 = v5->f0x24_f32;
            v10 = v5->f0xc_32;
            v13 = (float)v10 * 4.0f * as_f32(-(int32_t)(0.0f <= v14 + 99.0f) & (uint32_t)as_u128(exp2f(v14 * 0.1660964f)));
        }
        v6 = (uint32_t)f32_to_i64_trunc(v13) + (uint32_t)v10;
    continue_b7:
        v1 = (struct s_1411bb8f0_32 *)a1->f0x10_64;
        v2 = v2 <= v6 ? v6 : v2;
        v3 = v3 + 1;
    } while (v3 < v1->f0x8_8);
    return v2;
}
