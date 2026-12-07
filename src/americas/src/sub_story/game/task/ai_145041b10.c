#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145041b10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_1404a5780.h"
#include "americas/src/sub_story/game/task/ai_145041cc0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a360.h"

void sub_145041b10(struct s_145041b10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2 + v4) + 8) + 8) = 0;
            v4 = v5;
        } while (v3 != v4);
    }
    sub_145041b60((void *)a1 + 24); return;
}

void sub_145041b60(struct s_145041b60_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145041bb0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x290_64 = 0;
    a1->f0x2a8_8 = 0;
    return;
}

void sub_145041bb0(struct s_145041bb0_0 *a1)
{
    void *v1, *v4, *v7, *v9;
    struct s_1400f2f00_0 *v2;
    uint32_t v3, v8;
    uint64_t v5, v6, v10, v11, v13;
    struct s_145041bb0_32 *v12;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)(v1 + 16) = 0x3f800000;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0x3f80000000000000;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0x3f800000;
        *(uint128_t *)(v1 + 64) = 0;
    }
    v2 = (struct s_1400f2f00_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1400f2f00(v2);
    }
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    sub_145041cc0(a1, 2);
    a1->f0x10c_8 = 0;
    if (a1->f0x10d_8 != 1) {
        return;
    }
    v3 = a1->f0x94_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x98_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v4 + v6);
            VCALL(v7, 9)(v7);
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    v8 = a1->f0xa4_32;
    if (v8 == 0) {
        a1->f0x10d_8 = 0;
        return;
    }
    v9 = (void *)a1->f0xa8_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v9 + v11);
        v13 = *(uint64_u *)(v12->f0x0_64 + 72);
        if (__builtin_expect(!!(v13 != (uint64_t)sub_145f0a360), 0)) {
            ((fn_t)v13)(v12);
        } else {
            v12->f0x114_8 = v12->f0x114_8 & 0xfe;
        }
        v11 = v11 + 8;
    } while (v10 != v11);
    a1->f0x10d_8 = 0;
    return;
}
