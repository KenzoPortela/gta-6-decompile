#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b0020.h"
#include "unsorted/140229980.h"
#include "unsorted/140548a60.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f924c0.h"

uint128_t sub_1406b0020(void)
{
    uint128_t v1;
    uint128_t local_18;

    sub_1406b0060(&local_18);
    *(uint128_t *)&g_14ab56f80 = local_18;
    sub_1406b0090(&local_18);
    v1 = local_18;
    *(uint128_t *)&g_14ab56f90 = v1;
    return v1;
}

uint128_t sub_1406b0060(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab56f74;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return sub_144f2b0e0(a1);
    }
    if (v1 == 2) {
        return sub_144f93c60(a1);
    }
    if (v1 != 0) {
        return sub_144f2b0e0(a1);
    }
    return sub_144f8c5c0(a1);
}

void sub_1406b0090(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab56f74;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)&g_149e58200;
        return;
    }
    if (v1 == 2) {
        sub_140e24580(a1); return;
    }
    if (v1 == 0) {
        sub_140548a60(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)&g_149e58200;
    return;
}
