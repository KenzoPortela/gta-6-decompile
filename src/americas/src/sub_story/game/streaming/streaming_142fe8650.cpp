#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e86f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/renderer/renderer_143205920.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142fe8650(struct s_142fe8650_0 *a1)
{
    struct s_142fe8650_32 *v1;
    struct s_140bc1710_0 *v2;
    struct s_142fe8650_33 *v3;
    v256_t v4;
    uint64_t v5;
    uint8_t local_930[56];
    uint8_t local_8f8[172];
    uint8_t local_840[898];
    uint8_t local_4b8[1176];

    if ((a1->f0x863_8 & 2) != 0 && (a1->f0x860_8 & 2) == 0) {
        v1 = (struct s_142fe8650_32 *)a1->f0x10_64;
        v2 = (struct s_140bc1710_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142fe8650_33 *)sub_140bc1710(v2);
            if (v3 != NULL) {
                v4 = *(v256_t *)&g_1461618e0;
                *(uint64_u *)local_8f8 = 0xffffffff;
                *(v256_u *)&local_8f8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8f8[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8f8[68] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8f8[100] = v4;
                *(uint64_u *)&local_8f8[132] = 0xbf80000000000000;
                *(uint64_u *)&local_8f8[140] = 0;
                *(uint64_u *)&local_8f8[148] = 0xbf800000ff7fffff;
                *(uint32_u *)&local_8f8[156] = 0xbf800000;
                *(uint64_u *)&local_8f8[160] = 0;
                *(uint8_t *)&local_8f8[168] = 0;
                *(uint16_u *)&local_8f8[169] = 6272;
                *(uint8_t *)&local_8f8[171] = 0;
                sub_141a2e150(v1, ((struct s_141a2d5d0_2 *)(local_8f8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
                *(uint8_t *)&local_8f8[4] = *(uint8_t *)&local_8f8[4] | 0x10;
                *(uint8_t *)&local_8f8[169] = *(uint8_t *)&local_8f8[169] | 8;
                *(uint16_u *)local_930 = 1;
                *(uint64_u *)&local_930[48] = 0;
                *(v256_u *)&local_930[8] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_930[40] = 0;
                *(ptr_u *)&local_930[16] = local_8f8;
                sub_140bc17a0(v3, 1, 0, 0, 0);
                sub_1415c3660(v3, ((struct s_1415c3660_1 *)(local_930)));
                ((struct class_14666da28 *)((struct class_14666da28 *)local_4b8))->ctor();
                ((struct class_1465ce930 *)((struct class_1465ce930 *)local_840))->ctor();
                *(uint16_u *)&local_840[896] = 0;
                v5 = sub_141a2d700(((struct s_141a2d710_0 *)(v3->f0x18_64)), ((struct s_141a2db80_1 *)(local_4b8)), ((struct s_1403ddab0_33 *)(local_840)));
                return (*(uint16_u *)&local_840[896] != 0) & (uint8_t)v5;
            }
        }
    }
    return 0;
}

void sub_142fe87e0(struct s_142fe8830_0 *a1, void *a2)
{
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_14 = *(uint32_u *)a2;
    sub_142fe8830(a1, &local_14, 0, 0);
    return;
}

void sub_142fe8830(struct s_142fe8830_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1440d9ec0_0 *v1;
    uint32_t v2;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint32_t local_1d8;
    uint8_t local_1d4[64];
    uint8_t local_188[116];
    uint32_t local_108;
    uint8_t local_104[213];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)&local_1d4[52] = 0;
    *(uint8_t *)&local_1d4[4] = 0;
    *(uint32_u *)&local_1d4[8] = 0;
    *(uint8_t *)&local_1d4[44] = 0;
    *(uint32_u *)local_1d4 = 0x1ffff;
    *(uint32_u *)&local_1d4[60] = 0;
    *(v256_u *)&local_1d4[12] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[50] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[96] = 0x4cbebc2000000000;
    *(uint32_u *)&local_188[104] = 0;
    *(uint32_u *)&local_188[112] = 0xbf800000;
    local_1d8 = *(uint32_u *)a2;
    if (a3 == NULL) {
        sub_1440e3740(((struct s_1440debb0_2 *)(local_188)), a1, (uint16_t)a4);
    } else {
        local_1e8 = *(uint128_t *)a3;
        sub_1440e38a0(((struct s_1440debb0_2 *)(local_188)), a1, &local_1e8, a4);
        local_1f8 = *(uint128_t *)a3;
        sub_1440df760(((struct s_1440df760_0 *)(&local_1d8)), &local_1f8, 0);
    }
    v1 = (struct s_1440d9ec0_0 *)sub_1405295a0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = local_1d8;
        *(uint64_u *)&local_104[204] = 0;
        *(uint8_t *)&local_104[212] = 1;
        local_108 = v2;
        memcpy(local_104, local_1d4, 192);
        sub_1440d9ec0(v1, ((struct s_1440d9ec0_1 *)(&local_108)));
    }
    return;
}

void sub_142fe8990(void *a1, void *a2, struct s_142fde700_1 *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, &local_38);
    ((void (*)(FD_ANYARGS))sub_1440e2fb0)(((char *)(a1)) + 800,   &v1);
    local_58 = local_38;
    sub_142fde700(a2, a3, v1, &local_58);
    return;
}

int8_t sub_142fe8a00(struct s_142fe8a00_0 *a1, struct s_142fe8a00_1 *a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;
    uint16_t local_2a;
    uint128_t local_28;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    a2->f0xc_32 = a1->f0x43c_32;
    if ((int8_t)a1->f0x861_8 < 0) {
        a2->f0x50_8 = a2->f0x50_8 | 0x10;
        a2->f0x8_32 = a1->f0x438_32;
        local_28 = *(uint128_t *)(a1->f0x10_64 + 112);
        v1 = sub_143205920(&local_28, __noarg, a3, a4);
        v2 = 1;
        if ((uint8_t)v1 == 0) {
            return v2;
        }
        a2->f0x51_8 = a2->f0x51_8 | 0x20;
        return v2;
    }
    local_2a = 0;
    if ((uint8_t)sub_142fe8ac0(a1, &local_2a) == 0) {
        v3 = sub_142fe8650(a1);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        a2->f0x4_32 = 64;
        a2->f0x50_8 = a2->f0x50_8 | 4;
    } else {
        a2->f0x50_8 = a2->f0x50_8 | 1;
        a2->f0x0_16 = local_2a;
        v4 = a1->f0x438_32;
        a2->f0x8_32 = v4;
        v3 = v4;
    }
    return 1;
}

int8_t sub_142fe8ac0(struct s_142fe8ac0_0 *a1, void *a2)
{
    uint8_t v1, v5;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0x860_8;
    if ((v1 & 2) == 0) {
        return 0;
    }
    v2 = a1->f0x820_32;
    if (((uint8_t)v2 & 0x10) != 0) {
        return 0;
    }
    v3 = a1->f0x660_32;
    if (((v1 | (v3 == 1)) & 1) != 0 || (a1->f0x863_8 & 0x10) != 0) {
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x7d4_32 < 50) {
        return 0;
    }
    if (v3 == 3 || a1->f0x25c_32 == 11) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    }
    v4 = sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v5 = 1;
    if ((!((v2 >> 25) & 1) | (uint8_t)v4) != 0) {
        return v5;
    }
    *(uint8_t *)a2 = *(uint8_t *)a2 | 3;
    return v5;
}
