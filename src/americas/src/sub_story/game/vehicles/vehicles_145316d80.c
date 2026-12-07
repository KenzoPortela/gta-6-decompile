#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145316d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_1403db4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b6ff70.h"
#include "americas/src/sub_story/game/audio/audio_144f86cb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_145316d80(struct s_1405d0b60_1 *a1, struct s_145316d80_1 *a2, void *a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v9;
    void *v5, *v10;
    uint32_t v7;
    struct s_1405d0b60_0 *v8;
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
    *(uint8_t *)a3 = 0;
    v1 = a2->f0x1c_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (int64_t)v1 << 3;
    *(ptr_u *)&local_58[16] = a3;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v1);
    v4 = (uint64_t)local_58 - v3;
    *(uint64_u *)&local_58[8] = v4;
    *(uint32_u *)local_58 = v1;
    v5 = (void *)a2->f0x20_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v6);
        if (v8 == NULL) goto continue_b4;
        v9 = sub_1405d0b60(v8, a1);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            *(uint64_u *)(v4 + ((uint64_t)v7 << 3)) = v9;
            a4 = __clobbered_xmm3;
            v7 = v7 + 1;
        } else {
            a4 = __clobbered_xmm3;
        }
    continue_b4:
        v6 = v6 + 8;
    } while (v2 != v6);
    *(uint32_u *)&local_58[4] = v7;
    if (v7 != 0) {
        if ((uint8_t)sub_145316e70(a2->f0x0_64, v7, v4, a4) != 0) {
            v10 = (void *)sub_1405d0e80(a1, a2, local_58);
            return v10;
        }
        *(uint8_t *)*(uint64_u *)&local_58[16] = 1;
    }
    return NULL;
}

int8_t sub_145316e70(uint64_t a1, uint32_t a2, int64_t a3, uint128_t a4)
{
    uint128_t v1, v8, v9, v11, v12;
    uint64_t v2, v16, v17, v19;
    int64_t v3;
    struct s_145316e70_32 *v4;
    uint32_t v5, v14, v21;
    void *v6, *v7, *v10, *v15;
    struct s_145316e70_33 *v13;
    struct s_145316e70_34 *v18;
    struct s_145316e70_35 *v20;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = a1;
    sub_144f86cb0(&local_a8, &local_b8);
    v1 = local_b8;
    if (a2 == 0) {
        v2 = (uint64_t)&local_b8;
    } else {
        local_e0 = a3 + ((uint64_t)a2 << 3);
        v3 = a3;
        v2 = (uint64_t)&local_b8;
        do {
            v4 = *(ptr_u *)a3;
            if (v4 == NULL) goto continue_b16;
            v5 = v4->f0x24_32;
            if (v5 == 0) goto continue_b16;
            v6 = (void *)v4->f0x28_64;
            v7 = (void *)v4->f0x10_64;
            v8 = *(uint128_t *)(v7 + 32);
            v9 = *(uint128_t *)(v7 + 48);
            v10 = v6 + ((uint64_t)v5 << 3);
            v11 = insert128(v8 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v8, 64, 64);
            v12 = insert128(v9 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v9, 64, 64);
            do {
                v13 = *(ptr_u *)v6;
                v14 = v13->f0x7c_32;
                if (v14 == 0) goto continue_b15;
                v15 = (void *)v13->f0x80_64;
                v16 = (uint64_t)v14 << 3;
                v17 = 0;
                for (;;) {
                    v18 = *(ptr_u *)(v15 + v17);
                    v19 = *(uint64_u *)(v18->f0x0_64 + 80);
                    if (__builtin_expect(!!(v19 == (uint64_t)sub_1403db4a0), 1)) {
                        v20 = (struct s_145316e70_35 *)v18->f0x60_64;
                    } else if (v19 != (uint64_t)sub_1403db4a0) {
                        v20 = (struct s_145316e70_35 *)((fn_t)v19)(v18, sub_1403db4a0);
                        v3 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                        v2 = __clobbered_rdx;
                    } else {
                        v2 = (uint64_t)sub_1403db4a0;
                        v20 = (struct s_145316e70_35 *)v18->f0x60_64;
                    }
                    if (__builtin_expect(!!(v20 == NULL), 0)) {
                        v1 = v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v11), v12);
                    } else {
                        v21 = v20->f0x4_32;
                        local_d8 = a1;
                        sub_145317020(&local_d8, &local_c8, v21);
                        v3 = v21;
                        v1 = v_fmax_x86_32x4(v1, local_c8);
                        v2 = (uint64_t)&local_c8;
                    }
                    v17 = v17 + 8;
                    if (v16 == v17) break;
                }
            continue_b15:
                v6 = v6 + 8;
            } while (v6 != v10);
        continue_b16:
            a3 = a3 + 8;
        } while ((uint64_t)a3 != local_e0);
        a3 = v3;
    }
    local_b8 = v1;
    return sub_1405d0f30(&local_b8, v2, a3, a4);
}

void sub_145317020(void *a1, void *a2, int32_t a3)
{
    uint128_t v1, v2, v3;

    v1 = -(uint32_t)(uint16_t)a3;
    v2 = v_sitof32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) & v_ftosi_rtz32x4(v_sitof32x4(v_shl32x4(*(uint128_t *)a1, 5))));
    v3 = (uint128_t)as_u32((float)a3);
    *(uint128_t *)a2 = insert128(v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2), 64, 64);
    return;
}
