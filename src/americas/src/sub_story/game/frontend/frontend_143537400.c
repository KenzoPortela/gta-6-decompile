#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143537400.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_1435349b0.h"

void sub_143537400(struct s_143537400_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v7;
    uint128_t v3, v6, v9;
    struct s_143537400_0 *v4;
    uint64_t v5, v8;

    v1 = a5;
    *(uint32_u *)a2 = 0xffffffff;
    *(uint128_t *)a3 = 0;
    if (a1->f0xb24_32 <= v1) {
        return;
    }
    v2 = a1->f0x3c0_32;
    v3 = *(uint128_t *)((void *)a1 + ((uint64_t)v1 << 6) + 2864);
    if (__builtin_expect(!!(v2 >= 1), 1)) {
        v4 = a1;
        v5 = 0;
        do {
            v6 = *(uint128_t *)v4;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb4000000b4000000, 0xb4000000b4000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v6, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) goto L_b12;
            v5 = v5 + 1;
            v4 = (void *)v4 + 32;
        } while ((uint64_t)v2 != v5);
    }
    if ((uint8_t)sub_143535380(a1) == 0) {
        return;
    }
    v4 = (struct s_143537400_0 *)sub_1435353b0(a1);
    v7 = v4->f0x140_32;
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    while ((v9 = *(uint128_t *)v4, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb4000000b4000000, 0xb4000000b4000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v9, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0)) {
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return;
        }
        v4 = (void *)v4 + 32;
    }
    v5 = (uint32_t)v8 + v2;
L_b12:
    *(uint32_u *)a4 = v5;
    *(uint32_u *)a2 = v4->f0x10_32;
    *(uint128_t *)a3 = *(uint128_t *)v4;
    return;
}
