#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee550.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/system/system_144dee5c0.h"

void sub_144dee550(void *a1, struct s_144dee550_1 *a2)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(a2->f0x30_8 == 1), 0)) {
        __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0xbf800000bf800000),   u128(0x3f8000003f800000, 0xbf800000bf800000),   &v1);
        __unknown("unlifted vcvtps2ph",   u128(0xc3800000c3800000, 0x4380000043800000),   u128(0xc3800000c3800000, 0x4380000043800000),   &v2);
        *(uint128_t *)a1 = insert128(v1, (uint64_t)v2, 64, 64);
        return;
    }
    sub_144dee590(a1, a2->f0x32_16); return;
}

void sub_144dee590(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_147528f80 + ((uint32_t)(uint16_t)sub_144dee5c0(a2) << 4));
    return;
}
