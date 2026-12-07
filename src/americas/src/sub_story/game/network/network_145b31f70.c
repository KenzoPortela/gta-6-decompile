#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b31f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/network/network_141d609e0.h"
#include "americas/src/sub_story/game/network/network_141d60e80.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"

int32_t sub_145b31f70(struct s_145b31f70_0 *a1, uint128_t a2, void *a3, struct s_145b31f70_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_58[24];

    v1 = sub_145b32020(a1->f0x40_64, a4->f0x4_32);
    if ((uint8_t)v1 != 0) {
        v2 = a5;
        *(uint64_u *)&local_58[16] = a4->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_u *)a4;
        sub_145b320b0(a1, a2, a3, local_58, v2);
        sub_141d60e80(a1, a2, a3, a4->f0x0_32, a4->f0x4_32, v2);
        sub_1409aec40(a1, 0);
    }
    return v1;
}

int32_t sub_145b32020(struct s_145b32020_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint128_t v3;
    uint32_t local_24;

    v1 = a1->f0x34_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x280000) == 0x80000) {
        return v2;
    }
    if ((v1 & 0x200000) != 0) {
        return v2;
    }
    sub_140019da0(a2, &local_24);
    if (__builtin_expect(!!(local_24 == 0), 0)) {
        return 0;
    }
    if (((uint8_t)v1 & 1) == 0) {
        return v2;
    }
    __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v3)) {
        return v2;
    }
    return 0;
}

void sub_145b320b0(struct s_141d609e0_0 *a1, uint128_t a2, void *a3, struct s_145b320b0_3 *a4, uint64_t a5)
{
    struct s_141d609e0_3 *v1;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_141d609e0_3 *)a5;
    *(uint64_u *)&local_48[16] = a4->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)a4;
    if (__builtin_expect(!!((uint8_t)sub_141d609e0(a1, a3, local_48, v1) == 0), 1)) {
        return;
    }
    local_58 = *(uint128_t *)a3;
    if (__builtin_expect(!!((uint8_t)sub_143ae7d70(a1, &local_58) != 0), 0)) {
        a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_143ae8080(a1, a2); return;
}
