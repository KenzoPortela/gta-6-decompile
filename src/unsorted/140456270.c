#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140456270.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140455620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/1456c0ff0.h"
#include "unsorted/1458a3ac0.h"

struct s_140456270_0 *sub_140456270(struct s_140456270_0 *a1, struct s_140456270_1 *a2)
{
    uint32_t v1, v3, v5, v10;
    void *v2, *v4, *v6, *v11;
    uint64_t v7, v8, v9;

    sub_145288b90(a1, a2);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)((void *)a2 + 120);
    a1->f0x88_32 = a2->f0x88_32;
    sub_145288b90((void *)a1 + 144, (void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)((void *)a2 + 264);
    a1->f0x118_64 = a2->f0x118_64;
    if ((void *)a2 == a1) {
        sub_140456500((void *)a1 + 320, (void *)a2 + 320);
        *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)a2 + 336);
    } else {
        a1->f0x124_32 = 0;
        v1 = a2->f0x124_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x128_64;
            sub_1458a3ac0((void *)a1 + 288, v1);
            memcpy(a1->f0x128_64, v2, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
            a1->f0x124_32 = v1;
        }
        a1->f0x134_32 = 0;
        v3 = a2->f0x134_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x138_64;
            sub_1458a3ac0((void *)a1 + 304, v3);
            memcpy(a1->f0x138_64, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
            a1->f0x134_32 = v3;
        }
        sub_140456500((void *)a1 + 320, (void *)a2 + 320);
        *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)a2 + 336);
        a1->f0x174_32 = 0;
        v5 = a2->f0x174_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x178_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            if (a1->f0x170_32 < v5) {
                v8 = a1->f0x178_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x178_64 = 0;
                a1->f0x170_32 = 0;
                v9 = sub_144d9c140(4, v7);
                a1->f0x178_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                a1->f0x170_32 = v5;
            }
            memcpy(a1->f0x178_64, v6, v7);
            a1->f0x174_32 = v5;
        }
        a1->f0x184_32 = 0;
        v10 = a2->f0x184_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x188_64;
            sub_1456c0ff0((void *)a1 + 384, v10);
            memcpy(a1->f0x188_64, v11, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            a1->f0x184_32 = v10;
        }
    }
    a1->f0x190_32 = a2->f0x190_32;
    return a1;
}

struct s_140456500_0 *sub_140456500(struct s_140456500_0 *a1, struct s_140456500_1 *a2)
{
    uint32_t v1, v7;
    struct s_1404539e0_0 *v2, *v9;
    uint64_t v3, v6, v10;
    void *v4, *v5;
    struct s_145288d70_1 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1404539e0_0 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            *(uint32_u *)(v4 + 108) = 0;
            v5 = v4 + 112;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 104) = 0;
            *(uint64_u *)v5 = 0;
            sub_145224170(*(uint64_u *)(v4 + 88));
            v3 = v3 + 120;
            if ((uint64_t)v1 * 120 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (struct s_145288d70_1 *)a2->f0x8_64;
    v9 = (struct s_1404539e0_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v7) {
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v9 = (struct s_1404539e0_0 *)sub_144d9c140(8, (uint64_t)v7 * 120);
        a1->f0x8_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v7;
    }
    v10 = (uint64_t)v7 * 120;
    do {
        if (v9 != NULL) {
            sub_1404539e0(v9, v8);
        }
        v9 = (void *)v9 + 120;
        v8 = (void *)v8 + 120;
        v10 = v10 - 120;
    } while (v10 != 0);
    a1->f0x4_32 = v7;
    return a1;
}
