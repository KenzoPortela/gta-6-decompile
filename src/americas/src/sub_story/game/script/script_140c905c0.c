#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c905c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_140c905c0(struct s_140c905c0_0 *a1)
{
    uint8_t v1, v2, v8, v14, v19, v21;
    uint32_t v3, v4, v24;
    void *v5, *v7, *v9, *v11, *v13, *v16, *v18, *v22;
    uint64_t v6, v10, v12, v15, v17, v20, v23;

    v1 = a1->f0x395_8;
    v2 = v1;
    if (v1 != 0) {
        v3 = 2;
    } else {
        v4 = (uint32_t)sub_140c90880(a1);
        if (v4 == 1) {
            a1->f0x395_8 = 1;
            v2 = 1;
            v3 = 1;
        } else {
            v2 = a1->f0x395_8;
            v3 = v4;
        }
    }
    v5 = (void *)a1 + 264;
    sub_140c907b0(v5, v2 & 1);
    v6 = sub_140c90760(v5);
    v7 = (void *)a1 + 312;
    sub_140c907b0(v7, a1->f0x395_8);
    v8 = (uint8_t)sub_140c90760(v7) & (uint8_t)v6;
    v9 = (void *)a1 + 360;
    sub_140c907b0(v9, a1->f0x395_8);
    v10 = sub_140c90760(v9);
    v11 = (void *)a1 + 408;
    sub_140c907b0(v11, a1->f0x395_8);
    v12 = sub_140c90760(v11);
    v13 = (void *)a1 + 456;
    v14 = (uint8_t)v12 & (uint8_t)v10 & v8;
    sub_140c907b0(v13, a1->f0x395_8);
    v15 = sub_140c90760(v13);
    v16 = (void *)a1 + 504;
    sub_140c907b0(v16, a1->f0x395_8);
    v17 = sub_140c90760(v16);
    v18 = (void *)a1 + 552;
    v19 = (uint8_t)v17 & (uint8_t)v15;
    sub_140c907b0(v18, a1->f0x395_8);
    v20 = sub_140c90760(v18);
    v21 = a1->f0x395_8;
    if (((uint8_t)v20 & v19 & v14 & v21) == 1) {
        v22 = (void *)a1 - 16;
        if (a1->f0x390_32 == 0) {
            a1->f0x390_32 = *(uint32_u *)&g_14aa31afc;
        }
        v23 = sub_140c908d0(v22);
        v24 = *(uint32_u *)&g_14aa31afc > (uint32_t)v23 ? 1 : (a1->f0x390_32 != 0 ? 1 : v3);
    } else {
        v24 = v21 == 0 ? v3 : 0;
    }
    return v24;
}

int8_t sub_140c90760(struct s_140c90760_0 *a1)
{
    struct s_140c90760_32 *v1;
    uint8_t v2, v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5, v6, v7;
    bool v8;

    v1 = (struct s_140c90760_32 *)a1->f0x8_64;
    v2 = 1;
    if (v1 == NULL || a1->f0x1c_32 == 0) {
        return v2;
    }
    v3 = v1->f0x24_8;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_144da31b0_0 *)a1->f0x20_64;
    v5 = (uint64_t)v3 - 1;
    do {
        v6 = sub_144da31b0(v4);
        v7 = v5 - 1;
        v8 = v5 != 0;
        v2 = v6 == 0;
        if (v6 != 0) {
            return v2;
        }
        v4 = (void *)v4 + 8;
        v5 = v7;
    } while (v8);
    return v2;
}

void sub_140c907b0(struct s_140c907b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x20_64 + v1);
        v5 = sub_144da31b0(v4);
        v6 = (void *)a1->f0x8_64;
        if (((v6 == NULL) | (v5 == 0)) != 0) goto continue_b4;
        if ((*(uint8_t *)(sub_144da31b0(v4) + 247) & 4) == 0 && *(uint8_t *)(v6 + v2 + 48) == 2) {
            sub_1404a7a60(sub_144da31b0(v4));
            v6 = (void *)a1->f0x8_64;
        }
        if (*(uint8_t *)(v6 + v2 + 50) != 0) {
            sub_1409519a0(sub_144da31b0(a1->f0x20_64 + v1), 1, 0x7585d45d);
        }
    continue_b4:
        v3 = v3 + 1;
        v1 = v1 + 8;
        v2 = v2 + 12;
    } while (v3 < a1->f0x1c_32);
    return;
}

int32_t sub_140c90880(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = a1 - 16;
    if ((uint8_t)sub_142aa51e0(v1) == 0) {
        v2 = 2;
    } else {
        if ((uint8_t)sub_140127cd0(v1) != 0) {
            return sub_142aa5260(v1);
        }
        v2 = 1;
    }
    return v2;
}

uint32_t sub_140c908d0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = sub_140c90970(a1 + 616);
    v2 = (uint32_t)sub_140c90970(a1 + 656);
    v3 = (uint32_t)v1 > v2 ? (uint32_t)v1 : v2;
    v4 = (uint32_t)sub_140c90970(a1 + 696);
    v5 = v3 > v4 ? v3 : v4;
    v6 = (uint32_t)sub_140c90970(a1 + 736);
    v7 = v5 > v6 ? v5 : v6;
    v8 = (uint32_t)sub_140c90970(a1 + 776);
    v9 = v7 > v8 ? v7 : v8;
    v10 = (uint32_t)sub_140c90970(a1 + 816);
    v11 = v9 > v10 ? v9 : v10;
    v12 = (uint32_t)sub_140c90970(a1 + 856);
    return v11 > v12 ? v11 : v12;
}

int32_t sub_140c90970(struct s_140c90970_0 *a1)
{
    struct s_140c90970_32 *v1;
    uint64_t v2;
    uint32_t v3, v6;
    struct s_144dd3550_0 *v4;
    struct s_140c90970_33 *v5;
    uint8_t v7;
    float v8, v9, v12, v13, v14;
    int64_t v10;
    uint128_t v11;

    v1 = (struct s_140c90970_32 *)a1->f0x10_64;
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
        v5 = (struct s_140c90970_33 *)sub_144dd3550(v4, *(uint32_u *)((void *)v1 + (v2 << 2) + 12), 14);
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
        v1 = (struct s_140c90970_32 *)a1->f0x10_64;
        v3 = v3 <= v6 ? v6 : v3;
        v2 = v2 + 1;
    } while (v2 < v1->f0x8_8);
    return v3;
}
