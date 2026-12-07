#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145365950.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/script/script_1453c72f0.h"

void sub_145365950(struct s_145365950_0 *a1, struct s_145365950_1 *a2, struct s_145365950_2 *a3, struct s_145365950_3 *a4)
{
    struct s_145365950_32 *v1, *v5;
    uint64_t v2, v13, v14, v17, v18, v19, v21, v26;
    uint32_t v3, v22, v25;
    struct s_145365950_0 *v4;
    struct s_145365950_33 *v6;
    uint16_t v7, v8, v10, v11;
    struct s_145365950_34 *v9;
    void *v12, *v15;
    struct s_145365950_35 *v16;
    bool v20;
    uint8_t v23, v24;
    uint8_t local_f8[4];
    uint8_t local_f4[4];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[64];
    uint8_t local_88[72];

    v1 = (struct s_145365950_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a2->f0x8_64;
    local_d0 = (uint64_t)a2;
    *(uint32_u *)local_f8 = 0;
    *(uint32_u *)local_f4 = 0;
    local_e0 = (uint64_t)a1 + 32;
    local_d8 = v2;
    v3 = (uint32_t)(uint64_t)a1;
    v4 = a1;
    do {
        if (__builtin_expect(!!(v1->f0x8b_8 == 0), 0)) {
            v5 = (struct s_145365950_32 *)v1->f0x20_64;
        } else {
            v6 = (struct s_145365950_33 *)a3->f0x40_64;
            v7 = 1;
            if (v6->f0x10_8 != 6) {
                v8 = 1;
            } else {
                v8 = v6->f0x9a_16;
            }
            v9 = (struct s_145365950_34 *)a4->f0x40_64;
            if (v9->f0x10_8 == 6) {
                v7 = v9->f0x9a_16;
            }
            v10 = v1->f0x28_16;
            v11 = v1->f0x2a_16;
            if (__builtin_expect(!!((v10 == 0xfffe || v10 < v8) && (v11 == 0xfffe || v11 < v7)), 1)) {
                sub_145365b70(a3, v10, local_88);
                sub_145365b70(a4, v11, local_c8);
                ((void (*)(FD_ANYARGS))sub_1406894d0)(v1, local_88, local_c8, a3->f0x88_64, a4->f0x88_64,   &v2);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1453c71d0)(v1,   &v2);
            }
            v5 = (struct s_145365950_32 *)v1->f0x20_64;
            if (v1->f0x8b_8 != 0) {
                v3 = __clobbered_rcx;
                v4 = (void *)v1 + 32;
                v1 = v5;
                continue;
            }
        }
        v4->f0x0_64 = (uint64_t)v5;
        v12 = (void *)local_e0;
        v13 = a1->f0x8_64;
        v14 = v1->f0x28_64;
        local_f0 = a1->f0x10_64;
        v15 = (void *)local_d8;
        local_e8 = v13;
        sub_1453c72f0(v15, v12, v14);
        sub_1453c7180(v1);
        v16 = (struct s_145365950_35 *)local_d0;
        v17 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v16->f0x8_32) / v16->f0x14_32) << 32;
        v18 = v16->f0x0_64;
        for (;;) {
            v1->f0x0_16 = (uint16_t)(v18 >> 32);
            v19 = atomic_cas64((uint64_t)v16, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
            v20 = v18 == v19;
            v21 = v20 ? v18 : v19;
            if (v18 != v19) {
                v18 = v21;
            } else {
                break;
            }
        }
        v22 = *(uint32_u *)local_f4;
        v23 = (uint64_t)v1 == local_f0;
        v24 = (uint64_t)v1 == local_e8;
        a1->f0x22_8 = a1->f0x22_8 - 1;
        v25 = *(uint32_u *)local_f8;
        *(uint32_u *)local_f4 = ((uint64_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 | v24);
        v3 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | v23);
        *(uint32_u *)local_f8 = v3;
        v1 = v5;
        v2 = (v21 & 0xffffffffffffff00) | v23;
    } while (v1 != NULL);
    v26 = a1->f0x0_64;
    if ((*(uint8_t *)local_f4 & 1) != 0) {
        a1->f0x8_64 = v26;
    }
    if ((*(uint8_t *)local_f8 & 1) != 0) {
        a1->f0x10_64 = v26;
    }
    return;
}

void sub_145365b70(struct s_145365b70_0 *a1, uint16_t a2, void *a3)
{
    struct s_145365b70_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v5;
    v256_t v19;

    if (a2 != 0xfffe) {
        v1 = (struct s_145365b70_32 *)a1->f0x40_64;
        if (v1->f0x10_8 == 6) {
            v2 = *(uint128_t *)a1;
            v3 = *(uint128_t *)((void *)a1 + 16);
            v4 = *(uint128_t *)((void *)a1 + 32);
            v5 = v1->f0x78_64 + ((uint32_t)a2 << 6);
            v6 = *(uint32_u *)v5;
            v7 = *(uint32_u *)(v5 + 4);
            v8 = *(uint32_u *)(v5 + 8);
            v9 = *(uint32_u *)(v5 + 24);
            v10 = *(uint32_u *)(v5 + 40);
            v11 = *(uint32_u *)(v5 + 56);
            v12 = *(uint32_u *)(v5 + 16);
            v13 = *(uint32_u *)(v5 + 20);
            v14 = *(uint32_u *)(v5 + 32);
            v15 = *(uint32_u *)(v5 + 36);
            v16 = *(uint32_u *)(v5 + 48);
            v17 = v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48));
            v18 = *(uint32_u *)(v5 + 52);
            *(uint128_t *)a3 = v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
            *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
            return;
        }
    }
    v19 = *(v256_u *)a1;
    *(v256_u *)(a3 + 32) = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)a3 = v19;
    return;
}
