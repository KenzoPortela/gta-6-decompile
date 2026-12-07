#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124c580.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/scene/scene_140a827b0.h"
#include "americas/src/sub_story/game/physics/physics_141091050.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14124c580(struct class_14667b360 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1, v2, v4, v5, v6;
    struct s_14124c690_0 *v3, *v11;
    uint64_t v7, v8, v9, v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if ((uint8_t)sub_140a828e0(a2) != 0) {
        v1 = *(uint128_t *)((void *)a1 + 32);
        v2 = *(uint128_t *)((void *)a1 + 48);
        v3 = (struct s_14124c690_0 *)a1->f0xa0_64;
        *(uint128_t *)v3 = v2;
        *(uint128_t *)((void *)v3 + 16) = v1;
        v4 = v_fsub32x4(v1, v2);
        v5 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
        v6 = rcpps(v4);
        *(uint128_t *)((void *)v3 + 32) = v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)((void *)v3 + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
        *(uint128_t *)((void *)v3 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4);
        v7 = (uint32_t)((uint64_t)a2 * 22 + 15) & 0x3ffff0;
        __chkstk();
        v8 = (uint64_t)&local_28 - v7;
        v9 = v8 - 32;
        v10 = sub_145035d70(a1, v8, 0);
        v11 = (struct s_14124c690_0 *)a1->f0xa0_64;
        *(uint8_t *)(v8 - 16) = a3;
        *(uint8_t *)(v8 - 24) = 0;
        *(uint32_u *)v9 = 1;
        sub_14124c690(v11, v8, (uint16_t)v10, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    }
    return;
}

void sub_14124c690(struct s_14124c690_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    if (a7 != 0) {
        sub_1410910b0(a1, (uint32_t)a3, a4, v2);
        a3 = (uint32_t)a3;
    }
    if (a1->f0x5c_32 != 0) {
        sub_145035ff0(a1, a2, a3, v2, v1);
    }
    return;
}
