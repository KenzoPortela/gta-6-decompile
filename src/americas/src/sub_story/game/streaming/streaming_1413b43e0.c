#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"

int32_t sub_1413b43e0(uint32_t a1, struct s_1413b4470_0 *a2)
{
    return sub_1413b43f0(a1, a2);
}

int32_t sub_1413b43f0(uint32_t a1, struct s_1413b4470_0 *a2)
{
    uint64_t rax;
    struct s_1413b43f0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f90a8;
    if (v1->f0x28_32 != a1) {
        v2 = 19;
    } else {
        v3 = atomic_cas8((uint64_t)&v1->f0xed_8, 5, 6);
        v4 = v3 == 5;
        if ((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1) {
            v2 = 21;
        } else {
            v2 = v1->f0x38_32;
            sub_1413b4470(a2, (void *)v1 + 0x10290);
            v1->f0x28_32 = 0;
            v1->f0xed_8 = 0;
            v1->f0xee_8 = 0;
            v1->f0xd8_64 = 0x1ffff0001ffff;
        }
    }
    return v2;
}

void sub_1413b4470(struct s_1413b4470_0 *a1, struct s_1413b4470_1 *a2)
{
    void *v1, *v4, *v8, *v11;
    uint32_t v2, v5, v9, v12;
    uint64_t v3, v6, v7, v10, v13, v14;
    v256_t v15;

    v1 = (void *)a2 + 16;
    v2 = a2->f0x4_32;
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    if (a1->f0x0_32 < v2) {
        a1->f0x4_32 = 0;
        v4 = (void *)a1 + 16;
    } else {
        v5 = a1->f0x4_32;
        v4 = (void *)a1 + 16;
        if (v5 < v2) {
            v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            if (v5 != 0) {
                memcpy(v4, v1, v6);
            }
            v7 = v2 - (uint64_t)v5;
            v4 = v4 + (uint64_t)v5 * 80;
            v1 = v1 + v6;
            v3 = (v7 << 4) + (v7 << 6);
        }
    }
    memcpy(v4, v1, v3);
    a1->f0x4_32 = v2;
    v8 = (void *)a2 + 0xa018;
    v9 = a2->f0xa014_32;
    v10 = (uint64_t)v9 << 4;
    if (a1->f0xa010_32 < v9) {
        a1->f0xa014_32 = 0;
        v11 = (void *)a1 + 0xa018;
    } else {
        v12 = a1->f0xa014_32;
        v11 = (void *)a1 + 0xa018;
        if (v12 < v9) {
            v13 = (uint64_t)v12 << 4;
            if (v12 != 0) {
                memcpy(v11, v8, v13);
            }
            v11 = v11 + v13;
            v8 = v8 + v13;
            v14 = v9 - (uint64_t)v12;
            if (v14 == 4) {
                v15 = *(v256_u *)v8;
                *(v256_u *)(v11 + 32) = *(v256_u *)(v8 + 32);
                *(v256_u *)v11 = v15;
                goto L_1413b4559;
            }
            v10 = v14 << 4;
        }
    }
    memcpy(v11, v8, v10);
L_1413b4559:
    a1->f0xa014_32 = v9;
    memcpy((void *)a1 + 0xa098, (void *)a2 + 0xa098, 192);
    a1->f0xa168_32 = a2->f0xa168_32;
    *(uint128_u *)((void *)a1 + 0xa158) = *(uint128_u *)((void *)a2 + 0xa158);
    return;
}
