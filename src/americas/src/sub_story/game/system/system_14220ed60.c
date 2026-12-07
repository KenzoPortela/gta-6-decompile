#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14220ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"

void sub_14220ed60(struct s_14220ed60_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_14220ed60_32 *v3;
    struct s_14220ed60_33 *v4;
    struct s_14220ed60_34 *v5;
    struct s_14220ed60_38 *v6;
    struct s_14220ed60_35 *v7;
    struct s_14220ed60_39 *v8;
    struct s_14220ed60_36 *v9;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 1)) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_147133f88, 0);
    v2 = v1 == (uint64_t)&g_147133f88;
    if ((v2 ? (uint64_t)&g_147133f88 : v1) != (uint64_t)&g_147133f88) {
        return;
    }
    v3 = *(ptr_u *)&g_147133fa0;
    for (; v3 != NULL; v3 = v3->f0x0_64) {
        v4 = (struct s_14220ed60_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = *(ptr_u *)&g_147133f88;
    if ((void *)v5 == a1) {
        v6 = (struct s_14220ed60_38 *)v5->f0x10_64;
        *(ptr_u *)&g_147133f88 = v6;
        a1->f0x10_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_147133f90 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_147133f90;
        if ((void *)v7 == a1) {
            v8 = (struct s_14220ed60_39 *)v7->f0x18_64;
            *(ptr_u *)&g_147133f90 = v8;
            a1->f0x18_64 = 0;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_14220ed60_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_147133f98 = *(uint64_u *)&g_147133f98 - 1;
    return;
}
