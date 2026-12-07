#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a77640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_142a77640(struct s_142a77640_0 *a1)
{
    uint64_t v1, v4;
    bool v2;
    struct s_142a77640_32 *v3;
    struct s_142a77640_36 *v5;
    struct s_142a77640_35 *v6;
    struct s_142a77640_33 *v7;

    v1 = atomic_cas64((uint64_t)&g_149e25038, (uint64_t)&a1->f0x158_64, 0);
    v2 = (uint64_t)&a1->f0x158_64 == v1;
    if ((uint64_t)&a1->f0x158_64 != (v2 ? (uint64_t)&a1->f0x158_64 : v1)) {
        return;
    }
    v3 = (struct s_142a77640_32 *)a1->f0x170_64;
    while (v3 != NULL) {
        v4 = v3->f0x8_64;
        if (v4 == (uint64_t)&g_149e25018 && v4 != v3->f0x18_64) {
            v3->f0x8_64 = *(uint64_u *)&g_149e25028;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
        v3 = (struct s_142a77640_32 *)v3->f0x0_64;
    }
    if (__builtin_expect(!!(a1->f0x158_64 == (uint64_t)&g_149e25018), 0)) {
        v5 = *(ptr_u *)&g_149e25028;
        a1->f0x158_64 = (uint64_t)v5;
        *(uint64_u *)&g_149e25028 = 0;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x160_64 = 0;
        }
    } else if (a1->f0x160_64 == (uint64_t)&g_149e25018) {
        v6 = *(ptr_u *)&g_149e25030;
        a1->f0x160_64 = (uint64_t)v6;
        *(uint64_u *)&g_149e25030 = 0;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_149e25028;
        *(ptr_u *)(*(uint64_u *)&g_149e25030 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_149e25030;
        *(uint128_u *)&g_149e25028 = 0;
    }
    a1->f0x168_64 = a1->f0x168_64 - 1;
    return;
}
