#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c246e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/script/script_143c21b20.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143c246e0(uint32_t a1, struct s_143c24720_1 *a2, struct s_143c24720_2 *a3, struct s_143c24720_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;

    v1 = sub_143c21b20(a1);
    if (v1 == 0) {
        return;
    }
    sub_143c24720(v1, a2, a3, a4, a5, a6, a7); return;
}

void sub_143c24720(uint64_t a1, struct s_143c24720_1 *a2, struct s_143c24720_2 *a3, struct s_143c24720_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v7, v8, v9, v18;
    uint32_t v4, v5, v6, v10, v11, v12;
    void *v13, *v14, *v15;
    struct s_14260e570_0 *v16;
    struct s_14260e570_1 *v17;
    uint8_t local_68[12];
    uint8_t local_5c[28];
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
    *(uint64_u *)&local_5c[4] = a1;
    v1 = a5;
    v2 = (uint64_t)((int64_t)v1 * 56 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_68 - v2;
    *(uint64_u *)&local_5c[20] = v3;
    *(uint64_u *)&local_5c[12] = v1;
    if (v1 >= 1) {
        v4 = a2->f0x10_32;
        v5 = a3->f0x10_32;
        v6 = a4->f0x10_32;
        v7 = (uint64_t)*(uint32_u *)&local_5c[12] * 56;
        v8 = *(uint64_u *)&local_5c[20] + 46;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(v8 + v9);
            v14 = v13 - 22;
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            *(v256_u *)(v13 - 46) = v256(0, 0, 0, 0);
            v15 = v13 - 6;
            *(uint64_u *)v15 = 0xffff000000000000;
            *(uint8_t *)v15 = a6;
            *(uint32_u *)(v13 - 38) = *(uint32_u *)((void *)a2 + v10 + 40);
            *(uint64_u *)v14 = 0x1d0000001c;
            *(uint32_u *)(v13 - 10) = *(uint32_u *)((void *)a3 + v11 + 40);
            *(uint32_u *)(v13 - 14) = *(uint32_u *)((void *)a4 + v12 + 40);
            *(uint8_t *)(v13 - 3) = a7;
            v9 = v9 + 56;
            v10 = v10 + v4;
            v11 = v11 + v5;
            v12 = v12 + v6;
        } while (v7 != v9);
    }
    sub_144f61e80(local_5c);
    v16 = *(ptr_u *)&local_5c[4];
    v17 = *(ptr_u *)&local_5c[20];
    v18 = *(uint64_u *)&local_5c[12];
    *(uint64_u *)(v3 - 8) = *(int32_u *)local_5c;
    *(uint8_t *)(v3 - 16) = 0;
    sub_14260e570(v16, v17, v18, 43, __unset(stack_28), __unset(stack_30));
    return;
}
