#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

void sub_1400c7c90(struct s_1400c7c90_0 *a1, struct s_1400c7c90_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    void *v3, *v6, *v8;

    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        a2->f0x8_64 = 0x100000000;
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 144) > 0.0f), 0)) {
            a2->f0x10_64 = 0x500000003;
            v1 = 4;
        } else {
            v1 = 2;
        }
        v2 = v1 | 1;
        v3 = (void *)a2 + ((uint64_t)v1 << 2);
        *(uint32_u *)(v3 + 8) = 2;
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f), 0)) {
            *(uint32_u *)((void *)a2 + (v2 << 2) + 8) = 4;
            *(uint32_u *)(v3 + 16) = 6;
            v2 = v1 + 3;
        }
        a2->f0x4_32 = v2;
        return;
    }
    if (a3 != 1) {
        if (a3 == 2) {
            *(v256_u *)&a2->f0x4_32 = *(v256_t *)&g_146170780;
            return;
        }
    } else {
        a2->f0x4_64 = 1;
        if ((*(uint8_t *)(a1->f0x188_64 + 420) & 0x20) != 0) {
            v4 = 1;
        } else {
            a2->f0x4_32 = 2;
            a2->f0xc_32 = 1;
            v4 = 2;
        }
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 144) > 0.0f), 0)) {
            v5 = v4 + 2;
            v6 = (void *)a2 + ((uint64_t)v4 << 2);
            *(uint32_u *)(v6 + 8) = 3;
            a2->f0x4_32 = v5;
            *(uint32_u *)(v6 + 12) = 5;
            v4 = v5;
        }
        if ((*(uint8_t *)(a1->f0x188_64 + 852) & 0x20) == 0) {
            v7 = v4 + 1;
            a2->f0x4_32 = v7;
            *(uint32_u *)((void *)a2 + ((uint64_t)v4 << 2) + 8) = 2;
            v4 = v7;
        }
        if (*(float_u *)(a1->f0x198_64 + 320) > 0.0f) {
            v8 = (void *)a2 + ((uint64_t)v4 << 2);
            *(uint32_u *)(v8 + 8) = 4;
            a2->f0x4_32 = v4 + 2;
            *(uint32_u *)(v8 + 12) = 6;
        }
    }
    return;
}
