#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"

void sub_1454060d0(struct s_1454060d0_0 *a1, void *a2)
{
    struct s_1454060d0_32 *v1;
    struct s_140898b40_0 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) == 0) {
        return;
    }
    v1 = (struct s_1454060d0_32 *)sub_144e7b570(a1);
    v2 = (struct s_140898b40_0 *)v1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_38 = *(uint128_t *)a2;
        v3 = (void *)a1->f0x18_64;
        sub_140898b40(v2, local_28, &local_38, v3);
        v4 = (uint64_t)local_28;
    } else {
        local_48 = *(uint128_t *)a2;
        v4 = (uint64_t)&local_48;
    }
    sub_145406150(v1, v4);
    return;
}

void sub_145406150(struct s_145406150_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1450aae20(a1->f0x40_32);
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_14065a5d0(a1, &local_38);
    } else {
        local_28 = v2;
        sub_1454061c0(a1, &local_28);
    }
    return;
}
