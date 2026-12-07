#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142dccf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"

void sub_142dccf10(void)
{
    struct s_142dccf10_32 *v1, *v2;
    bool v3;
    struct s_142dccf10_33 *v4;
    struct s_142dccf10_36 *v5;
    struct s_142dccf10_37 *v6;
    struct s_142dccf10_34 *v7;

    v1 = *(ptr_u *)&g_147c34a50;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dccf10_32 *)atomic_cas64((uint64_t)&g_147c34a50, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142dccf10_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147c34a30 && v4->f0x18_64 != (uint64_t)&g_147c34a30) {
            v4->f0x8_64 = *(uint64_u *)&g_147c34a40;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142dccf10_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147c34a30), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147c34a40;
        *(uint64_u *)&g_147c34a40 = 0;
        v5 = (struct s_142dccf10_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147c34a30) {
        *(uint64_u *)&g_147c34a48 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147c34a48;
        v6 = (struct s_142dccf10_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_147c34a40;
        *(ptr_u *)(*(uint64_u *)&g_147c34a48 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147c34a48;
        *(uint128_u *)&g_147c34a40 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142dcd000(void)
{
    struct s_142dcd000_32 *v1, *v2;
    bool v3;
    struct s_142dcd000_33 *v4;
    struct s_142dcd000_36 *v5;
    struct s_142dcd000_37 *v6;
    struct s_142dcd000_34 *v7;

    v1 = *(ptr_u *)&g_147c34a78;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dcd000_32 *)atomic_cas64((uint64_t)&g_147c34a78, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142dcd000_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147c34a58 && v4->f0x18_64 != (uint64_t)&g_147c34a58) {
            v4->f0x8_64 = *(uint64_u *)&g_147c34a68;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142dcd000_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147c34a58), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147c34a68;
        *(uint64_u *)&g_147c34a68 = 0;
        v5 = (struct s_142dcd000_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147c34a58) {
        *(uint64_u *)&g_147c34a70 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147c34a70;
        v6 = (struct s_142dcd000_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_147c34a68;
        *(ptr_u *)(*(uint64_u *)&g_147c34a70 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147c34a70;
        *(uint128_u *)&g_147c34a68 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}
