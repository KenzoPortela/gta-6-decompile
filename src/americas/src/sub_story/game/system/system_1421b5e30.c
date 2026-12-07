#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1421b5e30(void)
{
    struct s_1421b5e30_32 *v1, *v2;
    bool v3;
    struct s_1421b5e30_33 *v4;
    struct s_1421b5e30_36 *v5;
    struct s_1421b5e30_37 *v6;
    struct s_1421b5e30_34 *v7;

    v1 = *(ptr_u *)&g_1471275e0;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1421b5e30_32 *)atomic_cas64((uint64_t)&g_1471275e0, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1421b5e30_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1471275c0 && v4->f0x18_64 != (uint64_t)&g_1471275c0) {
            v4->f0x8_64 = *(uint64_u *)&g_1471275d0;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1421b5e30_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1471275c0), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1471275d0;
        *(uint64_u *)&g_1471275d0 = 0;
        v5 = (struct s_1421b5e30_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1471275c0) {
        *(uint64_u *)&g_1471275d8 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1471275d8;
        v6 = (struct s_1421b5e30_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_1471275d0;
        *(ptr_u *)(*(uint64_u *)&g_1471275d8 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1471275d8;
        *(uint128_u *)&g_1471275d0 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}
