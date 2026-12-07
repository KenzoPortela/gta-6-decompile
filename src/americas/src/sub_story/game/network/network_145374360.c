#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145374360.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"

void sub_145374360(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_145374360_33 *v1;
    uint16_t v2;
    uint32_t v3, v8, v12;
    void *v4, *v5, *v10;
    uint64_t v6, v7, v9;
    struct s_145374360_35 *v11;
    uint8_t local_c8[12];
    uint8_t local_b8[158];

    *(uint64_u *)local_b8 = a1;
    *(uint64_u *)&local_b8[16] = 8;
    *(uint32_u *)&local_b8[112] = 0;
    *(uint16_u *)&local_b8[116] = 0;
    *(uint64_u *)&local_b8[120] = 0;
    *(uint128_u *)&local_b8[88] = 0;
    *(uint32_u *)&local_b8[104] = 0;
    *(uint32_u *)&local_b8[128] = 0xffffffff;
    *(uint64_u *)&local_b8[136] = 0;
    sub_144f03b10(local_b8, 0, 0xffffffff, 26, a2);
    if (__builtin_expect(!!(*(uint8_t *)&local_b8[157] != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        for (;;) {
            sub_1453744c0(*(uint64_u *)(*(uint64_u *)&local_b8[88] + 16), local_c8);
            v1 = *(ptr_u *)local_c8;
            if (v1 == NULL) goto L_b7;
            v2 = v1->f0x10_16;
            v3 = *(uint32_u *)&local_c8[8];
            if (v3 >= v2) goto L_b7;
            v4 = (void *)v1->f0x0_64;
            v5 = v4 + 56;
            v6 = v3;
            do {
                v7 = (uint32_t)v6;
                v8 = (uint32_t)v6 + 1;
                v9 = v7 << 5;
                *(uint64_u *)(v4 + v9 + 24) = 0;
                if (v8 >= v2) {
                    v6 = v8;
                    continue;
                }
                v10 = v5 + v9;
                v6 = v7 + 1;
                while (*(uint64_u *)v10 == 0) {
                    v6 = v6 + 1;
                    if (v2 == v6) goto L_b7;
                    v10 = v10 + 32;
                }
            } while ((uint32_t)v6 < v2);
        L_b7:
            sub_144f034f0(local_b8);
            if (*(uint8_t *)&local_b8[157] == 1) {
                return;
            }
        }
    }
    do {
        sub_1453744c0(*(uint64_u *)(*(uint64_u *)&local_b8[88] + 16), local_c8);
        v11 = *(ptr_u *)local_c8;
        if (v11 == NULL) goto continue_b13;
        v12 = *(uint32_u *)&local_c8[8];
        if (__builtin_expect(!!(v12 < v11->f0x10_16), 1)) {
            *(uint64_u *)(v11->f0x0_64 + ((uint64_t)v12 << 5) + 24) = 0;
            break;
        }
    continue_b13:
        sub_144f034f0(local_b8);
    } while (*(uint8_t *)&local_b8[157] == 0);
    return;
}

void sub_1453744c0(struct s_1453744c0_0 *a1, struct s_1453744c0_1 *a2)
{
    void *v1;
    uint64_t v2;

    a2->f0x0_64 = (uint64_t)a1;
    v1 = (void *)(a1->f0x0_64 + 24);
    v2 = 0;
    while (*(uint64_u *)v1 == 0) {
        v2 = v2 + 1;
        if (v2 >= a1->f0x10_16) break;
        v1 = v1 + 32;
    }
    a2->f0x8_32 = v2;
    return;
}
