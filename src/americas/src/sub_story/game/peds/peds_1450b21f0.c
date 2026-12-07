#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b21f0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"

int32_t sub_1450b21f0(struct s_1450b21f0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t rdi;
    uint128_t xmm8;
    uint16_t v1, v2, v5, v8, v12;
    uint64_t v3, v7, v11;
    uint128_t v4, v9;
    uint32_t v6, v10, v13, v14;
    uint128_t local_78;

    a1->f0x0_8 = 1;
    v1 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 8);
    if (v1 != 0) {
        memset((void *)a1 + 88, 0, (uint32_t)v1 << 2);
        a3 = __clobbered_xmm2;
    }
    v2 = a1->f0x50_16;
    if (v2 == 0) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 32));
        v5 = a1->f0x52_16;
        v6 = 0;
        v7 = 0;
        v8 = v2;
        do {
            if (v5 != 0) {
                v9 = insert128(a3, as_u32((float)(int32_t)v6 + 0.5f), 0, 32);
                v10 = 0;
                do {
                    xmm8 = v_shuffle32x4(v_shuffle32x4(xmm8, insert128(a3, as_u32((float)(int32_t)v10 + 0.5f), 0, 32), 4, 5, 2, 3), v9, 0, 4, 2, 3);
                    local_78 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), xmm8, v4);
                    v11 = sub_1401efa40(a1, &local_78, 0);
                    v12 = a1->f0x52_16;
                    v13 = v10 + 1;
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | ((uint8_t)v11 ^ 1));
                    a3 = __clobbered_xmm2;
                    v10 = v13;
                } while (v10 < v12);
                v8 = a1->f0x50_16;
                v5 = v12;
                a3 = __clobbered_xmm2;
            }
            v14 = v6 + 1;
            v6 = v14;
        } while (v6 < v8);
        v3 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
