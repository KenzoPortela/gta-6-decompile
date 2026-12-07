#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_1453ef3a0.h"

uint64_t sub_1453ef260(struct s_1453ef260_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t local_28;

    v1 = a1->f0x70_32;
    if ((~v1 & 0x1ffff) != 0) {
        if (sub_144de7c70(v1) == 0) {
            return 0;
        }
    }
    sub_1453ef2d0(a1, &local_28, a2);
    v2 = movemask32x4(v_fcmp_ole32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 96)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

void sub_1453ef2d0(struct s_1453ef2d0_0 *a1, void *a2, void *a3)
{
    uint128_t local_28;

    sub_1453ef310(a1->f0x70_32, a1->f0xc5_8, &local_28, a3);
    *(uint128_t *)a2 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 80));
    return;
}

void sub_1453ef310(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_68[64];

    if ((~(uint32_t)a1 & 0x1ffff) != 0) {
        if (sub_144de7c70((uint32_t)a1) == 0) {
            v1 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            *(uint128_t *)a3 = v1;
            return;
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    sub_1453ef3a0(a1, a2, local_68);
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)&local_68[48]);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_68[16]), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    v1 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    *(uint128_t *)a3 = v1;
    return;
}
