#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141925560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089d00.h"
#include "americas/src/sub_story/game/peds/peds_1419256c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141925560(void *a1, struct s_141925570_1 *a2)
{
    sub_141925570(a1 + 32, a2); return;
}

void sub_141925570(struct s_141925570_0 *a1, struct s_141925570_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    void *v3;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)a1 + 64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a2 + v4 + 8);
        sub_141925630(a1, v5);
        if ((uint32_t)sub_141925600(a1->f0x70_64, a1->f0x78_32, v5) == 0 && a1->f0x89_8 == 1) {
            sub_1419256c0(v3, v5);
        }
        v4 = v4 + 4;
    } while (v2 != v4);
    if (a1->f0x48_16 == 0) {
        sub_141089d00(a1); return;
    }
    return;
}

int32_t sub_141925600(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141925600_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_141925600_32 *)v1->f0x8_64;
    }
    return v2;
}

void sub_141925630(struct s_141925630_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6;
    struct s_141925630_32 *v3;
    struct s_141925630_33 *v7, *v8;

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = *(ptr_u *)(v2 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_14192569c;
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 - 1;
        if (v4 != 1) break;
        v5 = a1->f0x78_32;
        if (v5 == 0) break;
        v6 = v2 + ((uint64_t)(a2 % v5) << 3);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if (__builtin_expect(!!(v7->f0x0_32 != a2), 0)) {
            for (;;) {
                v8 = (struct s_141925630_33 *)v7->f0x8_64;
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    return;
                }
                if (v8->f0x0_32 != a2) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v6 = (void *)v7 + 8;
            v7 = v8;
        }
        *(uint64_u *)v6 = v7->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
        a1->f0x80_32 = a1->f0x80_32 - 1;
        break;
    continue_14192569c:
        v3 = (struct s_141925630_32 *)v3->f0x8_64;
    }
    return;
}
