#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1452ff160(struct class_1465e2ae0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v7, v8, v11;
    uint128_t v6, v9, v10;
    uint8_t local_88[24];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a3;
    *(ptr_u *)&local_88[16] = a1;
    v2 = a2;
    v3 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_88 - v3;
    __chkstk();
    v5 = v4 - v3;
    if (a3 == 0) {
        sub_1452ff2d0(v5, v4, &local_6c, 0);
        v6 = 0;
    } else {
        v7 = 0;
        do {
            *(uint32_u *)(v5 + (v7 << 2)) = *(uint32_u *)(*(uint64_u *)(a4 + (v7 << 3)) + v2 * 20 + 72);
            v7 = v7 + 1;
        } while (v1 != v7);
        sub_1452ff2d0(v5, v4, &local_6c, a3);
        v8 = 0;
        v6 = 0;
        do {
            v9 = *(uint32_u *)(v4 + (v8 << 2));
            sub_1452ff2b0(*(uint64_u *)(a4 + (v8 << 3)), local_88, (uint32_t)a2);
            v6 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_88, v6);
            v8 = v8 + 1;
        } while (v1 != v8);
    }
    v10 = v_shuffle32x4(v6, insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), 0.0f)), 0, 32), 4, 1, 2, 3);
    v11 = *(uint64_u *)&local_88[16] + v2 * 20;
    *(uint128_u *)(v11 + 56) = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v10), v_fcmp_olt32x4(v10, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v10, u128(0x3a83126f, 0x3f800000));
    *(uint32_u *)(v11 + 72) = local_6c;
    return v2 * 5;
}

void sub_1452ff2b0(void *a1, void *a2, int32_t a3)
{
    *(uint128_t *)a2 = *(uint128_u *)(a1 + (int64_t)a3 * 20 + 56);
    return;
}
