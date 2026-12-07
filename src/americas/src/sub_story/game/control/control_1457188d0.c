#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457188d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

void sub_1457188d0(struct s_1457188d0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v7;
    bool v5;
    uint8_t local_58[17];
    uint8_t local_40[20];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x518_32;
    v2 = (void *)a1->f0x520_64;
    v3 = sub_145718a70(v1, v2, a2);
    if (v3 != 0) {
        v4 = (uint32_t)((v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
        for (;;) {
            v5 = v1 == v4;
            if (v5) break;
            v6 = v2 + (uint64_t)v4 * 24;
            if (*(uint64_u *)v6 == 0) goto continue_14571898f;
            if (v5) break;
            *(uint8_t *)(v6 + 16) = a3;
            return;
        continue_14571898f:
            v4 = v4 + 1;
        }
    }
    *(ptr_u *)local_40 = a2;
    *(uint64_u *)&local_40[8] = 0;
    *(uint8_t *)&local_40[16] = a3;
    sub_1414f3040((void *)a1 + 1304, local_58, local_40);
    if (*(uint8_t *)&local_58[16] == 1) {
        v7 = *(uint64_u *)local_58 + (uint64_t)*(uint32_u *)&local_58[12] * 24;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)&local_40[16];
        *(uint64_u *)(v7 + 8) = *(uint64_u *)&local_40[8];
    }
    return;
}

void sub_1457189a0(struct s_1457189a0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v7;
    bool v5;
    uint8_t local_58[17];
    uint8_t local_40[20];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x518_32;
    v2 = (void *)a1->f0x520_64;
    v3 = sub_145718a70(v1, v2, a2);
    if (v3 != 0) {
        v4 = (uint32_t)((v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
        for (;;) {
            v5 = v1 == v4;
            if (v5) break;
            v6 = v2 + (uint64_t)v4 * 24;
            if (*(uint64_u *)v6 == 0) goto continue_145718a64;
            if (v5) break;
            *(uint32_u *)(v6 + 8) = a3;
            return;
        continue_145718a64:
            v4 = v4 + 1;
        }
    }
    *(ptr_u *)local_40 = a2;
    *(uint32_u *)&local_40[8] = a3;
    *(uint32_u *)&local_40[12] = 0;
    *(uint8_t *)&local_40[16] = 0;
    sub_1414f3040((void *)a1 + 1304, local_58, local_40);
    if (*(uint8_t *)&local_58[16] == 1) {
        v7 = *(uint64_u *)local_58 + (uint64_t)*(uint32_u *)&local_58[12] * 24;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)&local_40[16];
        *(uint64_u *)(v7 + 8) = *(uint64_u *)&local_40[8];
    }
    return;
}

uint64_t sub_145718a70(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v9;
    void *v5, *v8;
    uint8_t v7, v10;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = ((uint32_t)(v3 >> 33) ^ (uint32_t)v3) & v1;
    v5 = a2 + v4 * 24;
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = a2 + 24;
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v1;
            v5 = a2 + v4 * 24;
            v9 = *(uint64_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
            if (__builtin_expect(!!((v10 & (v9 != a3)) == 0), 1)) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v5 = NULL;
                }
                return (uint64_t)v5;
            }
        }
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return (uint64_t)v5;
    }
    return 0;
}
