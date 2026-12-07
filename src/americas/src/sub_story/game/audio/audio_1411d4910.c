#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"

void sub_1411d4910(void *a1, uint32_t a2, struct s_1411d4910_2 *a3)
{
    void *v1;
    struct s_1405339b0_0 *v2;
    uint32_t v3, v5, v6;
    struct s_1411d4910_32 *v4;
    uint64_t v7;

    v1 = a1 + 5136;
    v2 = (struct s_1405339b0_0 *)sub_140087ad0(v1, a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_1405339b0_0 *)sub_140533bf0(v1, a2);
        sub_1405339b0(v2, a3, a3->f0x28_32, 0xffffffff, 0x7f13eb4a);
    }
    sub_1411d49f0(v2, a3, a3->f0x20_64, 0xffffffff);
    v3 = a3->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            sub_1411d4a00((void *)v2 + 128, a3, v7); return;
        }
    }
    v7 = 0;
    sub_1411d4a00((void *)v2 + 128, a3, v7); return;
}

void sub_1411d49f0(void *a1, struct s_140d89860_1 *a2, struct s_140d89860_2 *a3, uint32_t a4)
{
    sub_140d89860(a1 + 8, a2, a3, a4); return;
}

void sub_1411d4a00(struct s_1411d4a00_0 *a1, struct s_1411d4a00_1 *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_1411d4a00_32 *v2;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x18_32 = v1;
    return;
}
