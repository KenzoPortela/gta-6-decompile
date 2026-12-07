#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5b00.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143dd5b00(struct s_143dd5b00_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_143dd5b00_32 *v3;
    struct s_143dd5b00_33 *v4;
    struct s_143dd5b00_34 *v5;
    struct s_143dd5b00_38 *v6;
    struct s_143dd5b00_35 *v7;
    struct s_143dd5b00_39 *v8;
    struct s_143dd5b00_36 *v9;

    sub_140004b40(&g_1498911e0);
    if (a1 == NULL) {
        sub_144d9dab0(&g_1498911e0); return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_1498911c0, 0);
    v2 = v1 == (uint64_t)&g_1498911c0;
    if ((v2 ? (uint64_t)&g_1498911c0 : v1) != (uint64_t)&g_1498911c0) {
        sub_144d9dab0(&g_1498911e0); return;
    }
    v3 = *(ptr_u *)&g_1498911d8;
    for (; v3 != NULL; v3 = v3->f0x0_64) {
        v4 = (struct s_143dd5b00_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = *(ptr_u *)&g_1498911c0;
    if ((void *)v5 == a1) {
        v6 = (struct s_143dd5b00_38 *)v5->f0x10_64;
        *(ptr_u *)&g_1498911c0 = v6;
        a1->f0x10_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_1498911c8 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_1498911c8;
        if ((void *)v7 == a1) {
            v8 = (struct s_143dd5b00_39 *)v7->f0x18_64;
            *(ptr_u *)&g_1498911c8 = v8;
            a1->f0x18_64 = 0;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_143dd5b00_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_1498911d0 = *(uint64_u *)&g_1498911d0 - 1;
    sub_144d9dab0(&g_1498911e0); return;
}
