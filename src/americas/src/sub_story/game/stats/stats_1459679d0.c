#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459679d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"

void sub_1459679d0(struct s_1459679d0_0 *a1, struct s_1459679d0_1 *a2)
{
    struct s_1459679d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v14;
    uint64_t v3, v8, v11;
    int32_t v10;
    int64_t v12, v13;
    struct s_1459679d0_33 *v15;
    uint16_t v16;

    v1 = (struct s_1459679d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x314_32;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        v3 = 760;
    } else {
        v4 = v2 - 2;
        if (v4 > 2) {
            v3 = 776;
        } else {
            v3 = (uint32_t)(((uint64_t)v4 << 2) + 764);
        }
    }
    v5 = *(uint32_u *)((void *)v1 + v3);
    if (v5 != 0) {
        v6 = v5;
        v7 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v6 * a2->f0x8_f32);
        sub_145967ad0(a1, a2->f0x4_32, v7 > 1 ? v7 : 1); return;
    }
    v8 = v1->f0x440_64;
    v9 = v1->f0x2f0_32;
    v10 = v1->f0x2f4_32 - v9 + 1;
    v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v1->f0x440_64 = v11;
    v12 = (uint32_t)v11 & 0x7fffffff;
    v13 = v12 / v10;
    if ((int32_t)v13 != v13) __trap("de");
    v14 = (uint32_t)(v12 % v10) + v9;
    if (v14 != 0) {
        v6 = v14;
    } else {
        v15 = (struct s_1459679d0_33 *)a1->f0x18_64;
        if (v15 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, 2, v9, (uint32_t)v10)   == 0) {
            return;
        }
        v16 = v15->f0xd8_16;
        if (v16 == 0) {
            return;
        }
        v6 = v16;
    }
    v7 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v6 * a2->f0x8_f32);
    sub_145967ad0(a1, a2->f0x4_32, v7 > 1 ? v7 : 1); return;
}

void sub_145967ad0(struct s_145967ad0_0 *a1, float a2, uint64_t a3)
{
    sub_141a2a690(a1, f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x240_32 * a2), a3); return;
}
