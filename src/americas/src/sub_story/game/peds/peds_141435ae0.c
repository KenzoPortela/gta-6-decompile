#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/scene/scene_141841660.h"
#include "americas/src/sub_story/game/streaming/streaming_1419488b0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7d20.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"

int32_t sub_141435ae0(struct s_141435b20_0 *a1, struct s_141435c50_2 *a2)
{
    if ((uint8_t)sub_141435b20(a1) == 0) {
        return 0;
    }
    return sub_141435c50(*(uint64_u *)&g_14a9e88c0, a1, a2);
}

int8_t sub_141435b20(struct s_141435b20_0 *a1)
{
    uint128_t v1, v2, v4, v7;
    bool v3, v8;
    uint32_t v5;
    uint8_t v6;

    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x20_16 == 0xffff), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) == 0) {
            return 0;
        }
    }
    if (a1->f0x24_16 != 0xffff) {
        if ((int32_t)a1->f0x28_32 <= 0) {
            return 0;
        }
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)((void *)a1 + 16))) & 7) == 0 || (int32_t)a1->f0x28_32 < 1) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
        v2 = v_fcmp_ugt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x46a0000046700000);
        v3 = (v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        if (!(4096.0f >= as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2) & 0x7fffffff)) || v3) {
            return 0;
        }
    }
    v4 = *(uint128_t *)((void *)a1 + 16);
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
    } else {
        v7 = v_fcmp_ugt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x46a0000046700000);
        v8 = (v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        if (!(4096.0f >= as_f32((uint32_t)(v_shuffle64x2(v4, v4, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || v8) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141435c50(struct s_141435c50_0 *a1, struct s_141435c50_1 *a2, struct s_141435c50_2 *a3)
{
    struct s_141435c50_33 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    if (a2->f0x30_8 != 0) {
        sub_1435e8490(a2, a3);
        return a3->f0x8_8;
    }
    sub_141478650(a2, a3);
    if ((uint8_t)sub_1419488b0(a2) == 0) {
        sub_1435e7d20(a2);
        return 0;
    }
    if ((uint8_t)sub_1435e81c0(a1->f0xb4f0_64, a2) == 0) {
        sub_1435e7d20(a2);
        return 0;
    }
    v1 = *(ptr_u *)&g_148d7ab88;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0) + 8);
    if (*(uint32_u *)(v2 + (uint64_t)v1->f0x22_16 * 60 + 52) == *(uint32_u *)(v2 + (uint64_t)v1->f0x26_16 * 60 + 52)) {
        a3->f0xc_64 = 0;
        a3->f0x8_16 = 257;
        a2->f0x30_16 = 257;
        sub_1435e7d20(a2);
        return 1;
    }
    sub_14531c4a0();
    if (a2->f0x30_8 != 0) {
        v3 = sub_141841660(a2);
        v4 = 1;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            sub_1435e8490(a2, a3);
            return a3->f0x8_8;
        }
        return v4;
    }
    sub_1435e7d20(a2);
    return 0;
}
