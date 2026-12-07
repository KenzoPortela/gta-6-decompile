#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143549ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d910.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_143549ea0(struct s_143549ea0_0 *a1, struct s_143549ea0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v8;
    void *v2;
    struct s_143549ea0_32 *v3;
    float v4, v9;
    uint128_t v5, v6, v10;
    uint64_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xa2_8 != 1) {
        return v1;
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_143549ea0_32 *)a1->f0x0_64;
    if ((*(uint8_t *)(sub_144fa1860(v3->f0x9c_32) + 3657) & 1) != 0) {
        return 0;
    }
    if ((a2->f0x10_8 & 6) == 0) {
        return v1;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) == 0) {
        return v1;
    }
    local_68 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, &local_58);
    v4 = *(float_u *)&g_148767304;
    v5 = v_fsub32x4(local_48, local_58);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v4 * v4) {
        return 0;
    }
    v7 = sub_144dc06c0(a2->f0x161c_32);
    v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    if ((int32_t)v7 < 5000) {
        return v1;
    }
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v8 = v3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) != 0) {
            return v1;
        }
    }
    v9 = a1->f0x17c_f32;
    if (v9 >= 0.0f) {
        if (*(float_u *)&g_1487672fc > v9) {
            v10 = sub_141d1d910(v3, a2);
            if (*(float_u *)&g_148767300 > as_f32((uint32_t)v10)) {
                return v1;
            }
        }
        if (v9 >= *(float_u *)&g_1487672f8) {
            return 0;
        }
    }
    return v1;
}
