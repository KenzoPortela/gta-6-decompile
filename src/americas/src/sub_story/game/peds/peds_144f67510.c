#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f67510.h"
#include "americas/src/sub_story/game/system/system_1400e9f60.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"

void *sub_144f67510(struct s_144f67510_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2, v4, v5, v6, v7, v8, v9;
    struct s_144f67510_32 *v3;

    v1 = a5;
    v2 = a3 + ((a2 + 7) & 0xfffffffffffffff8) - 1;
    for (;;) {
        v3 = (struct s_144f67510_32 *)a1->f0xb0_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = a1->f0x10_64;
        do {
            v5 = v3->f0x10_64;
            if (v5 < v4 && v3->f0x18_64 - v5 >= v2) goto continue_144f67571;
            v3 = (struct s_144f67510_32 *)v3->f0x0_64;
        } while (v3 != NULL);
        return NULL;
    continue_144f67571:
        v6 = sub_144f67640(a1, v3, a2, a3, a4);
        if (v6 != 0) {
            v7 = a1->f0x20_64 + ((((v6 - a1->f0x8_64) >> 12) & 0xffffffff) << 3);
            v8 = *(uint64_u *)v7;
            if (v8 == 0 || v8 > v6) {
                *(uint64_u *)v7 = v6;
            }
            sub_144f675f0(a1->f0xa8_64, v1);
            v9 = atomic_add64((uint64_t)&a1->f0x98_64, a2);
            break;
        }
    }
    return (void *)v6;
}

void sub_144f675f0(void *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v4;
    uint32_t v3, v5, v7;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + (v1 << 3);
        if (__builtin_expect(!!(*(uint32_u *)v2 != 0), 0)) {
            if (*(uint32_u *)v2 == a2) break;
            goto continue_144f67607;
        }
        v3 = v1;
        for (;;) {
        L_b7:
            v1 = v3;
            v4 = a1 + (v1 << 3);
            v5 = atomic_cas32((uint64_t)v4, 0, a2);
            if (-v5 == 0) {
                v6 = (uint64_t)a1 + (v1 << 3) + 4;
                v7 = atomic_add32(v6, 1);
                return;
            }
            v3 = v3 + 1;
        }
    continue_144f67607:
        if (v1 == 255) {
            v3 = 256;
            goto L_b7;
        }
        v1 = v1 + 1;
    }
    v6 = (uint64_t)a1 + (v1 << 3) + 4;
    v7 = atomic_add32(v6, 1);
    return;
}

uint64_t sub_144f67640(struct s_144f67640_0 *a1, struct s_144f67640_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v8;
    uint8_t v5;
    bool v7, v11;
    struct s_144f67640_1 *v9, *v10;

    v1 = a5;
    v2 = a2->f0x10_64;
    v3 = (-a4 & (a4 + (v2 + v1) - 1)) - v1;
    v4 = ((a3 + 7) & 0xfffffffffffffff8) + v3;
    if (__builtin_expect(!!(v4 > a2->f0x18_64), 1)) {
        v5 = 1;
    } else {
        v5 = v4 > a1->f0x10_64;
    }
    if (v5 != 0) {
        return 0;
    }
    mfence();
    v6 = atomic_cas64((uint64_t)&a2->f0x10_64, v2, v4);
    v7 = v2 == v6;
    if (v2 != (v7 ? v2 : v6)) {
        return 0;
    }
    if (a2->f0x18_64 - v4 >= 64) {
        return v3;
    }
    v8 = sub_1400e9f60(a1, a2);
    if (v8 == 0) {
        return v3;
    }
    do {
        v9 = (struct s_144f67640_1 *)a2->f0x0_64;
        v10 = (struct s_144f67640_1 *)atomic_cas64(v8, (uint64_t)a2, (uint64_t)v9);
        v11 = a2 == v10;
        if ((v11 ? (uint64_t)a2 : (uint64_t)v10) == (uint64_t)a2) {
            return v3;
        }
        v8 = sub_1400e9f60(a1, a2);
    } while (v8 != 0);
    return v3;
}
