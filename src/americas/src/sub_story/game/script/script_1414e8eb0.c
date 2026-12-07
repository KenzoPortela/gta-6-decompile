#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414e8eb0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1414e8eb0(void *a1)
{
    struct s_1414e8eb0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_1414e8ed0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32); return;
}

void sub_1414e8ed0(struct s_1414e8ed0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v13, v16;
    int32_t v5, v11;
    void *v6, *v9, *v12;
    uint32_t v7, v8, v10, v14, v15, v18;
    bool v17;
    uint8_t local_68[8];
    uint8_t local_60[32];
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
    v1 = (uint32_t)a2;
    if ((a1->f0x14_8 & 1) == 0) {
        v2 = a1->f0x10_32;
        v3 = (v2 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_68 - v3;
        v5 = (int32_t)a3 / 2;
        if (v5 > a2) {
            *(uint32_u *)&local_60[28] = v5;
            *(ptr_u *)&local_60[16] = a1;
            *(ptr_u *)&local_60[8] = (void *)a1 + 40;
            v6 = *(ptr_u *)&local_60[8];
            v7 = a3 + v1 - 1;
            do {
                v8 = a1->f0x10_32;
                v9 = v6 + v8 * (uint32_t)v1;
                memcpy(v4, v9, v2);
                memcpy(v9, v6 + v8 * v7, v2);
                memcpy(v6 + *(uint32_u *)(*(uint64_u *)&local_60[16] + 16) * v7, v4, v2);
                v10 = (uint32_t)v1 + 1;
                a1 = *(ptr_u *)&local_60[16];
                v1 = v10;
                v7 = v7 - 1;
            } while (*(uint32_u *)&local_60[28] != v10);
        }
    } else {
        v11 = (int32_t)a3 / 2;
        if (v11 <= a2) {
            return;
        }
        v12 = (void *)a1 + 40;
        v13 = 0;
        v14 = 0xffffffff;
        v15 = a3 + v1 - 1;
        do {
            v16 = *(uint64_u *)((void *)a1 + a1->f0x10_32 * (uint32_t)v1 + 40);
            if (v13 != 0) {
                sub_145171ef0(v14);
            }
            v17 = v16 == 0;
            if (!v17) {
                v14 = (uint32_t)sub_145171ec0(v16);
            }
            sub_1453c7f30(a1, (uint32_t)v1, v12 + a1->f0x10_32 * v15);
            *(uint64_u *)local_60 = v16;
            sub_1453c7f30(a1, v15, local_60);
            v18 = (uint32_t)v1 + 1;
            v13 = v16;
            v1 = v18;
            v15 = v15 - 1;
        } while ((uint32_t)v11 != v18);
        if (!v17) {
            sub_145171ef0(v14);
        }
    }
    return;
}
