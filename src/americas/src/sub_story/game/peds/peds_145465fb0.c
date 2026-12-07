#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145465fb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145465fb0(struct s_145465fb0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    int64_t v2, v3, v5, v6, v7, v11, v13, v14;
    void *v4, *v12;
    uint128_t v8, v9, v10;
    int64_t v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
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
    v1 = a1->f0x8_16;
    if (v1 < 3) {
        return;
    }
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_88 - v2;
    v4 = (void *)a1->f0x0_64;
    v5 = (uint32_t)((uint64_t)v1 - 2);
    v6 = v3 + 16;
    v7 = (v5 << 4) - 16;
    *(uint64_u *)&local_58[16] = v5 + 1;
    v8 = *(uint128_t *)v4;
    v9 = *(uint128_t *)(v4 + 16);
    v10 = *(uint128_t *)(v4 + 32);
    *(uint128_t *)v3 = v8;
    v11 = 0;
    for (;;) {
        local_78 = v_shuffle32x4(v9, v9, 1, 2, 6, 7);
        local_88 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
        local_68 = v_shuffle32x4(v10, v10, 1, 2, 6, 7);
        *(ptr_u *)(v3 - 32) = &local_78;
        *(ptr_u *)(v3 - 16) = &local_68;
        *(uint32_u *)(v3 - 24) = v10;
        sub_145466100(local_58, v8, &local_88, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        *(uint128_t *)(v6 + v11) = *(uint128_t *)local_58;
        if (v7 == v11) break;
        v12 = v4 + v11;
        v9 = *(uint128_t *)(v12 + 32);
        v8 = *(uint128_t *)local_58;
        v10 = *(uint128_t *)(v12 + 48);
        v11 = v11 + 16;
    }
    v13 = (uint64_t)*(uint32_u *)&local_58[16] << 4;
    *(uint128_t *)(v3 + v13) = *(uint128_t *)(v4 + v13);
    a1->f0x8_16 = 0;
    if (__builtin_expect(!!(v1 > a1->f0xa_16), 0)) {
        sub_141c3c0c0(a1, v1, 0);
    }
    a1->f0x8_16 = v1;
    v14 = 0;
    v15 = v1;
    do {
        *(uint128_t *)(a1->f0x0_64 + v14) = *(uint128_t *)(v3 + v14);
        v14 = v14 + 16;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}

void sub_145466100(void *a1, uint128_t a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a5;
    v3 = *(uint128_t *)a7;
    v4 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(insert128((uint128_t)a6, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v_shuffle32x4(insert128(a2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmul32x4(v_shuffle32x4(insert128(a4, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    *(uint128_t *)a1 = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    return;
}
