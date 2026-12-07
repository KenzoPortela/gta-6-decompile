#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_141633eb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455247a0.h"

void sub_145791c60(struct class_1463cd5f0 *a1, struct s_145791c60_1 *a2, struct s_145791c60_2 *a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    v256_t v4, v5;
    uint8_t local_108[172];
    uint8_t local_58[32];

    sub_141634080(local_108);
    *(uint128_t *)local_108 = *(uint128_t *)a2;
    v1 = a2->f0x38_64;
    *(uint128_t *)&local_108[16] = *(uint128_t *)((void *)a2 + 16);
    *(uint32_u *)&local_108[76] = a2->f0x34_32;
    *(uint8_t *)&local_108[80] = 0;
    *(uint8_t *)&local_108[81] = (v1 >> 2) & 1;
    *(uint8_t *)&local_108[82] = a2->f0x30_8;
    v2 = a2->f0x40_32;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_108[72] = v2;
    *(uint16_u *)&local_108[83] = 257;
    *(uint8_t *)&local_108[85] = 1;
    *(uint16_u *)&local_108[87] = 257;
    *(uint32_u *)&local_108[92] = 0x42960000;
    *(ptr_u *)&local_108[32] = (void *)sub_1455247a0;
    *(ptr_u *)&local_108[160] = a2;
    *(uint32_u *)&local_108[108] = 0x43480000;
    *(uint8_t *)&local_108[96] = 1;
    *(uint64_u *)&local_108[100] = 0x3f060a923e860a92;
    ((void * (*)(FD_ANYARGS))sub_144eb41a0)(a1->f0x408_64, local_58, 1, 1);
    *(float_u *)&local_108[112] = f32_fma(*(float_u *)&local_58[24] - *(float_u *)&local_58[8], 0.5f, 1.0f);
    v3 = (void *)a2 + 32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0), 0)) {
        *(uint128_t *)&local_108[128] = *(uint128_t *)v3;
        *(uint32_u *)&local_108[144] = 0x40a00000;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_108[73] & 8) != 0), 0)) {
        *(uint64_u *)&local_108[40] = 0x7ffffffffffff;
    }
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        *(uint64_u *)&local_108[40] = 8;
    } else {
        *(uint8_t *)&local_108[48] = *(uint8_t *)&local_108[48] | 8;
    }
    if ((a2->f0x38_8 & 0x10) == 0) {
        *(uint8_t *)&local_108[60] = *(uint8_t *)&local_108[60] | 4;
    }
    if ((uint8_t)sub_145791e50(local_108) != 0) {
        a3->f0x20_64 = *(uint64_u *)&local_108[32];
        *(v256_u *)a3 = *(v256_u *)local_108;
        *(uint128_u *)((void *)a3 + 40) = *(uint128_u *)&local_108[40];
        *(uint128_u *)((void *)a3 + 56) = *(uint128_u *)&local_108[56];
        a3->f0x48_32 = *(uint32_u *)&local_108[72];
        v4 = *(v256_u *)&local_108[108];
        v5 = *(v256_u *)&local_108[140];
        *(v256_u *)((void *)a3 + 76) = *(v256_u *)&local_108[76];
        *(v256_u *)((void *)a3 + 108) = v4;
        *(v256_u *)((void *)a3 + 140) = v5;
    }
    return;
}

int32_t sub_145791e50(struct s_141633eb0_1 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)((void *)a1 + 16);
    local_28 = v1;
    v2 = sub_145791ea0(&local_28, &local_38);
    if ((uint8_t)v2 != 0) {
        sub_141633eb0(*(uint64_u *)&g_14a9e88c0, a1);
    }
    return v2;
}

uint64_t sub_145791ea0(void *a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) != 0) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0));
}
