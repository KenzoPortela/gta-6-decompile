#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141475380.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_142101500.h"

void sub_141475380(struct s_141475380_0 *a1)
{
    struct s_141475380_32 *v1;
    struct s_141475380_33 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_141475380_32 *)a1->f0x58_64;
    v2 = (struct s_141475380_33 *)v1->f0xc8_64;
    v3 = v2->f0x18_32;
    if (v3 != 0) {
        sub_1414753f0(a1, v3, v1->f0xf0_64);
    }
    if ((a1->f0x14_8 & 4) != 0) {
        return;
    }
    v4 = v2->f0x1c_32;
    if (v4 != 0) {
        sub_141475550(a1, v4, v1->f0xf8_64);
    }
    v5 = v2->f0x20_32;
    if (v5 != 0) {
        sub_1414754a0(a1, v5, v1->f0x100_64); return;
    }
    return;
}

void sub_1414753f0(struct s_1414753f0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6, v7, v8;
    struct s_1414753f0_33 *v5;
    uint8_t local_51[17];

    v1 = (void *)a1->f0x58_64;
    v2 = v1 + 80;
    *(ptr_u *)&local_51[1] = v1;
    *(uint64_u *)&local_51[9] = a2;
    v3 = 0;
    do {
        v4 = a3 + (v3 << 5);
        if (*(uint64_u *)(v4 + 24) == (uint64_t)v4 + 16) goto continue_b7;
        v5 = *(ptr_u *)(*(uint64_u *)&local_51[1] + 200);
        if (v5 == v2) goto continue_b7;
        v6 = *(uint64_u *)(v4 + 8);
        v7 = (uint64_t)(uint32_t)v3 << 5;
        do {
            v8 = *(uint64_u *)(v5->f0x38_64 + v7 + 24);
            if (v8 != 0) {
                sub_142101500(a1, local_51, v8, v6, (uint32_t)v3, 0);
            }
            v5 = (struct s_1414753f0_33 *)v5->f0x78_64;
        } while (v5 != v2);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != *(uint64_u *)&local_51[9]);
    return;
}

void sub_1414754a0(struct s_1414754a0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6, v7, v8;
    struct s_1414754a0_33 *v5;
    uint8_t local_51[17];

    v1 = (void *)a1->f0x58_64;
    v2 = v1 + 80;
    *(ptr_u *)&local_51[1] = v1;
    *(uint64_u *)&local_51[9] = a2;
    v3 = 0;
    do {
        v4 = a3 + (v3 << 5);
        if (*(uint64_u *)(v4 + 24) == (uint64_t)v4 + 16) goto continue_b7;
        v5 = *(ptr_u *)(*(uint64_u *)&local_51[1] + 200);
        if (v5 == v2) goto continue_b7;
        v6 = *(uint64_u *)(v4 + 8);
        v7 = (uint64_t)(uint32_t)v3 << 5;
        do {
            v8 = *(uint64_u *)(v5->f0x48_64 + v7 + 24);
            if (v8 != 0) {
                sub_142101500(a1, local_51, v8, v6, (uint32_t)v3, 0);
            }
            v5 = (struct s_1414754a0_33 *)v5->f0x78_64;
        } while (v5 != v2);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != *(uint64_u *)&local_51[9]);
    return;
}

void sub_141475550(struct s_141475550_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6, v7, v8;
    struct s_141475550_33 *v5;
    uint8_t local_51[17];

    v1 = (void *)a1->f0x58_64;
    v2 = v1 + 80;
    *(ptr_u *)&local_51[1] = v1;
    *(uint64_u *)&local_51[9] = a2;
    v3 = 0;
    do {
        v4 = a3 + (v3 << 5);
        if (*(uint64_u *)(v4 + 24) == (uint64_t)v4 + 16) goto continue_b7;
        v5 = *(ptr_u *)(*(uint64_u *)&local_51[1] + 200);
        if (v5 == v2) goto continue_b7;
        v6 = *(uint64_u *)(v4 + 8);
        v7 = (uint64_t)(uint32_t)v3 << 5;
        do {
            v8 = *(uint64_u *)(v5->f0x40_64 + v7 + 24);
            if (v8 != 0) {
                sub_142101500(a1, local_51, v8, v6, (uint32_t)v3, 1);
            }
            v5 = (struct s_141475550_33 *)v5->f0x78_64;
        } while (v5 != v2);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != *(uint64_u *)&local_51[9]);
    return;
}
