#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145467830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70a60.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfa0.h"

struct s_145467830_0 *sub_145467830(struct s_145467830_0 *a1, struct s_145467830_1 *a2, uint32_t a3, struct s_145467830_3 *a4)
{
    uint8_t v1;
    struct s_145467830_32 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    struct s_145467830_33 *v5;
    void *v8;

    a1->f0x4_32 = 0x1ffff;
    a1->f0x0_32 = a3;
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = v2->f0x8_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v3) & 0x1ffff;
    a1->f0x4_32 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = (struct s_145467830_33 *)a4->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = a4->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            *(uint128_u *)&a1->f0x98_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0) = v6;
            a1->f0x98_64 = (uint64_t)sub_1406b9e30;
            a1->f0xa0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xa8_64 = 0;
    } else {
        v7 = a4->f0x10_64;
        v8 = (void *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v7 != (uint64_t)sub_14580bfa0), 0)) {
            ((fn_t)v7)(v8, v5, sub_14580bfa0, v3);
        } else if (v8 != NULL) {
            *(uint64_u *)(v8 + 16) = v5->f0x10_64;
            *(uint128_u *)v8 = *(uint128_u *)v5;
        }
        a1->f0x98_64 = a4->f0x8_64;
        a1->f0xa8_64 = a4->f0x18_64;
        a1->f0xa0_64 = a4->f0x10_64;
    }
    return a1;
}
