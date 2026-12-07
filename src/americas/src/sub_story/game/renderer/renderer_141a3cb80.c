#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418d3870.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d1f0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/audio/audio_14580e3e0.h"

void sub_141a3cb80(struct s_141a3cb80_0 *a1, uint128_t a2)
{
    void *v1, *v14, *v22;
    uint8_t v2, v3, v23;
    uint32_t v4, v5, v6, v7, v11, v13, v15, v16, v17, v25;
    uint64_t v8, v9, v10, v18, v19, v20, v21;
    struct s_141a3cb80_32 *v12;
    struct s_141a3cb80_33 *v24;
    bool v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_141a3cf60(a1, v1);
    sub_1453085b0((void *)a1 + 24, a2);
    sub_1453085b0((void *)a1 + 280, a2);
    if (__builtin_expect(!!((uint8_t)sub_1418b9140(a1) != 0), 0)) {
        if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) == 0) {
            sub_143d5b8e0(a1);
            a1->f0x29a_8 = a1->f0x29a_8 | 0x40;
            return;
        }
    }
    v2 = a1->f0x2c4_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = a1->f0x25c_32;
        if (v4 != 0) {
            if ((uint8_t)sub_144db7770(v4) != 0) {
                if ((uint8_t)sub_14580e3e0(v1) != 0) {
                    v5 = *(uint32_u *)&g_14abbef40 + 3000;
                } else {
                    v5 = 0;
                }
                a1->f0x25c_32 = v5;
                v3 = a1->f0x2c4_8;
            }
        }
    }
    v6 = a1->f0x298_32;
    if (((uint8_t)v6 & 0x40) != 0) {
        v7 = v6;
    } else if ((uint8_t)sub_141a3d030(a1->f0x8_64, v3) != 0) {
        v7 = v6;
    } else {
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_141a3d0d0(a1, v1) == 0) {
            return;
        }
        v7 = a1->f0x298_32;
        v3 = a1->f0x2c4_8;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    a1->f0x250_32 = v9 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.030517578f) + 1000;
    a1->f0x270_32 = 0;
    a1->f0x298_32 = v7 & 0xffffffab;
    if ((v3 & 1) != 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(uint8_t)sub_140f6c860(a1, 0, 0, 0) << 7;
    }
    a1->f0x29c_32 = (a1->f0x29c_32 & 0xffffff7f) | v11;
    if ((uint8_t)sub_141a3d1f0(a1) != 0) {
        local_b8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_b8, local_68);
        sub_1418d3870(((uint64_t)&local_b8 & 0xffffffffffffff00) | a1->f0x2c4_8, local_68, 0x73ab16d8);
        sub_1418d38e0(a1->f0x8_64, 0x73ab16d8);
        a1->f0x298_8 = a1->f0x298_8 | 0x10;
    }
    sub_14172f240(a1, 4);
    if (a1->f0x2c4_8 != 0 || (a1->f0x29e_8 & 1) == 0) {
        return;
    }
    v12 = (struct s_141a3cb80_32 *)a1->f0x228_64;
    v13 = v12->f0x20_32;
    v15 = v13 << 4;
    v14 = (void *)v12->f0x30_64;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 6160 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 6160;
    v19 = (uint64_t)(v16 >> 4) * 6160 + (v16 & 0xf) * 384;
    if (v19 == v18) {
        return;
    }
    v20 = v18 + 16;
    v21 = v19 + 16;
    do {
        local_c8 = 0;
        v22 = v14 + v21;
        v23 = *(uint8_t *)v22;
        v24 = (struct s_141a3cb80_33 *)sub_14096f9f0(v1, v23);
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
            sub_14096d100(v1, 0, &local_c8, local_a8, v23, 2);
        } else {
            VCALL(v1, 29)(v1, *(uint32_u *)(v24->f0x8_64 + 48), local_a8);
            local_c8 = *(uint128_t *)&local_a8[48];
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) != 0) {
            *(uint128_t *)(v22 + 304) = local_c8;
        }
        if (v16 == v15) {
            v25 = v15;
            goto continue_b35;
        }
        v25 = v16 + 1;
        for (;;) {
            v26 = v25 == v15;
            if (__builtin_expect(!!(v25 >= v15), 0)) {
                if (v26) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v25 >> 4) * 6160 + (v25 & 0xf)))) goto continue_b35;
            v25 = v25 + 1;
        }
        v25 = v15;
    continue_b35:
        v21 = (uint64_t)(v25 >> 4) * 6160 + (v25 & 0xf) * 384 + 16;
        v16 = v25;
    } while (v21 != v20);
    return;
}

void sub_141a3cf60(struct s_141a3cf60_0 *a1, struct s_140e9aa80_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x29e_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x27c_32;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(v1) < 1000) {
        return;
    }
    v2 = (void *)sub_145718ea0(a1);
    if (v2 == NULL) {
        a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
    } else {
        sub_140e05ef0(a2, VCALL(v2, 40)(v2));
        a1->f0x27c_32 = 0;
        a1->f0x38_64 = VCALL(v2, 40)(v2);
        if ((uint8_t)sub_143d5b4e0((uint8_t)a1->f0x20_32) == 0) {
            local_28 = *(uint128_u *)&a1->f0x38_64;
            sub_143d5b2e0((void *)a1 + 24, &local_28);
        }
        a1->f0x138_64 = VCALL(v2, 40)(v2);
    }
    return;
}

int32_t sub_141a3d030(uint64_t a1, uint8_t a2)
{
    uint64_t rbx;
    struct s_141a3d030_32 *v1;
    uint32_t v2;
    struct s_141a3d0b0_0 *v3;
    struct s_141a3d030_33 *v4;

    v1 = (struct s_141a3d030_32 *)sub_144fe39f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v3 = (struct s_141a3d0b0_0 *)sub_145403690(v1->f0x8_64, v1->f0x78_64);
        if (v3 != NULL) {
            return sub_141a3d0b0(v3);
        }
    } else {
        v4 = (struct s_141a3d030_33 *)sub_144eb7510(v1->f0x78_64, 462);
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 462) {
            v2 = (rbx & 0xffffffffffffff00) | v4->f0x2ae_8;
        }
    }
    return v2;
}

int32_t sub_141a3d0b0(struct s_141a3d0b0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x140000), 0)) {
        return sub_1453e5f20(a1, 519);
    }
    return 0;
}

int32_t sub_141a3d0d0(struct s_141a3d0d0_0 *a1, struct s_141a3d0d0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    struct s_144e40a00_0 *v4;
    uint32_t v7, v9;
    struct s_141a3d0d0_32 *v8;
    struct s_141a3d0d0_33 *v10;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x25c_32 == 0), 1)) {
        VCALL(a2, 138)(a2, &local_28, 0);
        v1 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 560));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 306.25f) {
            a1->f0x274_32 = 0;
            return 0;
        }
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v4 == NULL) {
            a1->f0x274_32 = 0;
            return 0;
        }
        sub_144e40a00(v4, &local_28);
        v5 = local_28;
        v6 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.010000001f) {
            a1->f0x274_32 = 0;
            return 0;
        }
        v7 = a1->f0x274_32;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            a1->f0x274_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        if ((uint32_t)sub_144dc06c0(v7) < 0x2711) {
            return 0;
        }
        v8 = (struct s_141a3d0d0_32 *)sub_144fe39f0(a2->f0x9c_32);
        v9 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v8 == NULL) {
            return v9;
        }
        v10 = (struct s_141a3d0d0_33 *)sub_1408a3b20(v8->f0x78_64, 462);
        if (v10 == NULL || (v10->f0xd0_32 & 0x7ff) != 462) {
            return v9;
        }
        sub_140481d80(v10, 0, 0);
        return v9;
    }
    return 0;
}
