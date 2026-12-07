#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422193b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1422193b0(struct s_1422193b0_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_1422193b0_32 *v3;
    struct s_1422193b0_33 *v4;
    struct s_1422193b0_34 *v5;
    struct s_1422193b0_38 *v6;
    struct s_1422193b0_35 *v7;
    struct s_1422193b0_39 *v8;
    struct s_1422193b0_36 *v9;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149ab3028, 0);
    v2 = v1 == (uint64_t)&g_149ab3028;
    if ((v2 ? (uint64_t)&g_149ab3028 : v1) != (uint64_t)&g_149ab3028) {
        return;
    }
    v3 = *(ptr_u *)&g_149ab3040;
    for (; v3 != NULL; v3 = v3->f0x0_64) {
        v4 = (struct s_1422193b0_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = *(ptr_u *)&g_149ab3028;
    if ((void *)v5 == a1) {
        v6 = (struct s_1422193b0_38 *)v5->f0x10_64;
        *(ptr_u *)&g_149ab3028 = v6;
        a1->f0x10_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_149ab3030 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_149ab3030;
        if ((void *)v7 == a1) {
            v8 = (struct s_1422193b0_39 *)v7->f0x18_64;
            *(ptr_u *)&g_149ab3030 = v8;
            a1->f0x18_64 = 0;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_1422193b0_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_149ab3038 = *(uint64_u *)&g_149ab3038 - 1;
    return;
}
