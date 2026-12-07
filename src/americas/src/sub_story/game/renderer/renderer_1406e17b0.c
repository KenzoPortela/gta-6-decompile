#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280c50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406e17b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v14;
    void *v4;
    uint32_t v7;
    struct s_1406e18e0_0 *v8;
    uint8_t v12;
    struct s_1406e17b0_32 *v13;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9f3ca0 <= 1000), 1)) {
        return;
    }
    v1 = *(uint16_u *)&g_14a9f3c98;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_38 - v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        qsort(v3, 0, 8, sub_140280c50);
    } else {
        v4 = *(ptr_u *)&g_14a9f3c90;
        v5 = (uint32_t)v1 << 3;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v4 + v6);
            if (__builtin_expect(!!((uint8_t)sub_1406e18e0(v8) != 0), 0)) {
                *(ptr_u *)(v3 + ((uint64_t)v7 << 3)) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v9 = v7;
        qsort(v3, v9, 8, sub_140280c50);
        if (v7 != 0) {
            v10 = v9 << 3;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v3 + v11);
                v13->f0x8ec_8 = v12 & 1;
                v14 = VCALL(v13, 9)(v13);
                v11 = v11 + 8;
                v12 = v12 | ((uint8_t)v14 ^ 1);
            } while (v10 != v11);
        }
    }
    *(uint32_u *)&g_14a9f3ca0 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1406e18e0(struct s_1406e18e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint8_t v6;

    v1 = a1->f0x2c4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(a1->f0x2c8_64 + 260) & 0x10) != 0) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        v4 = (void *)a1 + 736;
        for (;;) {
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v3 = v1;
                break;
            }
            v5 = v4 + 24;
            v3 = v3 + 1;
            if ((*(uint8_t *)(*(uint64_u *)v4 + 260) & 0x10) != 0) break;
            v4 = v5;
        }
        v6 = v3 < v1;
    } else {
        v6 = 0;
    }
    return v6;
}
