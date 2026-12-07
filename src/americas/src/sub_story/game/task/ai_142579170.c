#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142579170.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"

void sub_142579170(struct s_142579170_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v2;
    uint64_t v3, v7;
    uint128_t v4, v5;
    uint32_t v6, v8;
    void *v9;

    v1 = a1->f0xe4_32;
    if (v1 > 63) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL || v1 < 1), 0)) {
        if (a2 != NULL) {
            *(uint128_t *)((void *)a1 + ((int64_t)v1 << 4) + 608) = *(uint128_t *)a2;
            v2 = a1->f0xe4_32;
        } else {
            v2 = v1;
        }
    } else {
        v3 = (uint32_t)(v1 - 1);
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)((void *)a1 + (v3 << 4) + 608);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            if (a4 == NULL) {
                return;
            }
            v6 = *(uint32_u *)a4;
            v7 = (uint64_t)a1 + (v3 << 3) + 1648;
            v8 = *(uint32_u *)v7;
            if (((v6 | v8) & 0x1007f) == 0) {
                *(uint32_u *)v7 = (v6 & 0x2ef00) | v8;
                return;
            }
            *(uint128_t *)((void *)a1 + ((int64_t)v1 << 4) + 608) = *(uint128_t *)a2;
            v2 = a1->f0xe4_32;
        } else {
            *(uint128_t *)((void *)a1 + ((int64_t)v1 << 4) + 608) = *(uint128_t *)a2;
            v2 = a1->f0xe4_32;
        }
    }
    v9 = (void *)a1 + ((int64_t)v2 << 3);
    *(ptr_u *)(v9 + 2168) = a3;
    if (a4 != NULL) {
        *(uint64_u *)(v9 + 1648) = *(uint64_u *)a4;
        v2 = a1->f0xe4_32;
    }
    a1->f0xe4_32 = v2 + 1;
    return;
}
