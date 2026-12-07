#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414b37c0(struct s_1414b37c0_0 *a1)
{
    struct s_1414b37c0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1414b38a0(a1->f0x0_64);
    sub_1414b3910(a1);
    v1 = *(ptr_u *)&g_149ab13a0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1414b38a0(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1414b38a0_32 *v3, *v4;

    v1 = *(uint32_u *)&g_149ab13d0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_149ab13c8 + ((a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_64 != a1), 0)) {
        for (;;) {
            v4 = (struct s_1414b38a0_32 *)v3->f0x10_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_64 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    *(uint32_u *)&g_149ab13d8 = *(uint32_u *)&g_149ab13d8 - 1;
    return;
}

void sub_1414b3910(struct s_1414b3910_0 *a1)
{
    uint32_t v1, v4, v6, v8;
    uint64_t v2, v3, v5, v9, v10, v11, v12;
    struct s_1414b3910_32 *v7;

    v1 = a1->f0x54_32;
    (void)(atomic_xchg32((uint64_t)&a1->f0x54_32, 0));
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 2) + 64;
            if (*(uint32_u *)v3 == -1) goto continue_b7;
            v4 = atomic_xchg32(v3, 0xffffffff);
            v6 = v4 & 0x7fff;
            v5 = (v4 >> 12) & 0x3f8;
            v7 = *(ptr_u *)(g_14ab7f690 + v5);
            v8 = ~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2)) & v7->f0x30_32;
            if (v8 == 0) {
                v9 = v6 * v7->f0x8_32 + v7->f0x0_64;
            } else {
                v9 = 0;
            }
            ((fn_t)*(uint64_u *)(g_14ab7f810 + v5))(v9, v7, v8);
        continue_b7:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0x34_32 = 0;
    v10 = a1->f0x38_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v11 = a1->f0x28_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v12 = a1->f0x18_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
