#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428783b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

void sub_1428783b0(void)
{
    struct s_1428783b0_32 *v1, *v2;
    bool v3;
    struct s_1428783b0_33 *v4;
    uint64_t v5;
    struct s_1428783b0_36 *v6;
    struct s_1428783b0_37 *v7;
    struct s_1428783b0_34 *v8;

    v1 = *(ptr_u *)&g_1478ccb38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1428783b0_32 *)atomic_cas64((uint64_t)&g_1478ccb38, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1428783b0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        v5 = v4->f0x8_64;
        if (v5 == (uint64_t)&g_1478ccb18 && v5 != v4->f0x18_64) {
            v4->f0x8_64 = *(uint64_u *)&g_1478ccb28;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1428783b0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1478ccb18), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1478ccb28;
        *(uint64_u *)&g_1478ccb28 = 0;
        v6 = (struct s_1428783b0_36 *)v1->f0x0_64;
        if (v6 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1478ccb18) {
        *(uint64_u *)&g_1478ccb30 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1478ccb30;
        v7 = (struct s_1428783b0_37 *)v1->f0x8_64;
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
        }
    } else {
        v8 = *(ptr_u *)&g_1478ccb28;
        *(ptr_u *)(*(uint64_u *)&g_1478ccb30 + 16) = v8;
        v8->f0x18_64 = *(uint64_u *)&g_1478ccb30;
        *(uint128_u *)&g_1478ccb28 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_1428784a0(void)
{
    struct s_1428784a0_32 *v1, *v2;
    bool v3;
    struct s_1428784a0_33 *v4;
    uint64_t v5;
    struct s_1428784a0_36 *v6;
    struct s_1428784a0_37 *v7;
    struct s_1428784a0_34 *v8;

    v1 = *(ptr_u *)&g_1478ccb70;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1428784a0_32 *)atomic_cas64((uint64_t)&g_1478ccb70, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1428784a0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        v5 = v4->f0x8_64;
        if (v5 == (uint64_t)&g_1478ccb50 && v5 != v4->f0x18_64) {
            v4->f0x8_64 = *(uint64_u *)&g_1478ccb60;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1428784a0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1478ccb50), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1478ccb60;
        *(uint64_u *)&g_1478ccb60 = 0;
        v6 = (struct s_1428784a0_36 *)v1->f0x0_64;
        if (v6 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1478ccb50) {
        *(uint64_u *)&g_1478ccb68 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1478ccb68;
        v7 = (struct s_1428784a0_37 *)v1->f0x8_64;
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
        }
    } else {
        v8 = *(ptr_u *)&g_1478ccb60;
        *(ptr_u *)(*(uint64_u *)&g_1478ccb68 + 16) = v8;
        v8->f0x18_64 = *(uint64_u *)&g_1478ccb68;
        *(uint128_u *)&g_1478ccb60 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}
