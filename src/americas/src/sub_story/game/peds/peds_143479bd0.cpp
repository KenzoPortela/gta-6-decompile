#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143479bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/audio/audio_1430a92a0.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5790.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/audio/audio_145e13ab0.h"

void sub_143479bd0(struct class_14640ee90 *a1)
{
    sub_14347c510(a1);
    a1->f0x603_8 = 1;
    return;
}

void sub_143479bf0(struct class_14640ee90 *a1, struct s_14181dd10_1 *a2)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 200) != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 199) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
    }
    sub_14181de60(a1);
    sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_14181dd10(a1, a2); return;
}

void sub_143479c60(struct class_14640ee90 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    sub_14347c510(a1);
    a1->f0x603_8 = 1;
    v1 = a1->f0x560_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (a1->f0x564_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x55c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    return;
}

void sub_143479cd0(struct class_14640ee90 *a1, struct s_144e2d5a0_1 *a2)
{
    float v1, v2, v3;
    uint8_t local_14[4];

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 200) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 199) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
    }
    sub_14181de60(a1);
    if (a1->f0x5f4_8 == 1) {
        if (0.0f >= as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1596)), a2, local_14, 0, 0))) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x55c_f32;
    if (!(v1 > 0.0f)) {
        v2 = v1;
    } else {
        v3 = v1 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x55c_f32 = v3;
        v2 = v3;
    }
    sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(0.0f >= v2)); return;
}

void sub_143479dc0(struct class_14640ee90 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 200) != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 199) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
    }
    sub_14181de60(a1);
    sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_143479e10(struct class_14640ee90 *a1)
{
    struct s_143479e10_32 *v1;
    uint64_t v2, v5;
    float v3, v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_378;
    uint64_t local_368;
    uint64_t local_58;
    uint8_t local_50[24];

    v1 = (struct s_143479e10_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    sub_14188c450(a1, &local_378);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_368))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_378);
    sub_141822a80(a1, ((struct s_141822a80_1 *)(v1)), ((struct class_14641c4c0 *)(&local_368)), &local_378);
    *(uint64_u *)&local_50[12] = 0x3fc000003fc00000;
    *(uint8_t *)&local_50[20] = 1;
    *(uint8_t *)&local_50[23] = (uint8_t)(v1->f0x3d0_32 >> 13) & 1;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = a1->f0x628_f32;
    v4 = (a1->f0x62c_f32 - v3) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x624_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v3);
    a1->f0x603_8 = 1;
    a1->f0x6a4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 960) = local_378;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(&local_368)), 0);
    local_368 = (uint64_t)&g_1466e5460;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_50);
    }
    *(uint64_u *)local_50 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_58;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_58);
    }
    return;
}

void sub_143479f60(struct class_14640ee90 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 199) == 0) {
        ((void (*)(FD_ANYARGS))sub_14181de60)(a1, 199);
        sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_143479fa0(struct class_14640ee90 *a1)
{
    struct s_143479fa0_32 *v1;
    void *v2, *v4, *v7;
    uint16_t v3;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_4c8;
    uint64_t local_4b8;
    uint8_t local_440[649];
    uint64_t local_108;
    uint8_t local_100[36];

    v1 = (struct s_143479fa0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        local_4c8 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    } else {
        sub_144ff9ee0(((struct class_1464029b0 *)(v2)), &local_4c8, 0);
    }
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_4c8);
    *(uint32_u *)&local_440[636] = a1->f0x40c_32;
    if (v1->f0x300_8 == 1) {
        memcpy(local_440, ((char *)((void *)v1)) + 120, 136);
        *(uint32_u *)&local_440[136] = v1->f0x100_32;
        *(uint128_u *)&local_440[140] = *(uint128_u *)(((char *)((void *)v1)) + 260);
        *(uint8_t *)&local_440[156] = v1->f0x114_8;
        *(uint8_t *)&local_440[648] = 1;
    }
    *(uint32_u *)&local_100[32] = (*(uint32_u *)&local_100[32] & 0xff7fffff) | (v1->f0x3d8_32 & 0x800000);
    *(uint16_u *)&local_440[644] = 257;
    *(uint64_u *)&local_100[24] = (*(uint64_u *)&local_100[24] & 0xffffffbf7fffffff) | 0x80000000;
    if ((void *)local_100 != &a1->f0x670_64) {
        sub_145302dc0(local_100, ((struct s_1400016d0_33 *)(a1->f0x670_64)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 960) = local_4c8;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(&local_4b8)), 0);
    local_4b8 = (uint64_t)&g_1466e1680;
    v3 = *(uint16_u *)&local_100[18];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_100[8];
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 8;
            *(uint64_u *)v7 = 0;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_108;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_108);
    }
    return;
}

void sub_14347a190(struct class_14640ee90 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 238) == 0) {
        return;
    }
    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 976) = local_28;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_14347a1f0(struct class_14640ee90 *a1)
{
    struct s_14347a1f0_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint32_t v5, v6;
    struct s_14347a1f0_33 *v7;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x6d0_16 > 2047), 0)) {
        v1 = (struct s_14347a1f0_32 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 1712;
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_58 = v3;
        sub_144dc3790(&local_58, local_78);
        v4 = atan2f(v1->f0x44_32, v1->f0x54_32);
        local_7c = 0;
        local_68 = v3;
        sub_14347a360(a1, &local_68, local_78, &local_7c);
        if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
            v5 = 48;
        } else {
            v6 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
                v5 = 48;
            } else {
                v5 = ((uint64_t)(uint8_t)sub_140b082a0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) << 2) + 48;
                v1 = (struct s_14347a1f0_32 *)a1->f0x10_64;
            }
        }
        sub_145e13ab0(((struct s_14067fcb0_0 *)(v2)), v1, local_78, v4, local_7c, v5);
        a1->f0x6d4_32 = 500;
        v7 = (struct s_14347a1f0_33 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v7 != NULL) {
            sub_140b042a0((uint16_t)v7->f0x10_32, 1); return;
        }
    } else {
        a1->f0x6d4_32 = 500;
    }
    return;
}

void sub_14347a360(struct class_14640ee90 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_58);
    *(uint128_t *)a3 = local_58;
    *(uint32_u *)a4 = 0x3eb33333;
    v1 = ((uint64_t)(sub_144f200a0(a1->f0x368_32)));
    if (v1 != 0) {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_58);
        v2 = local_58;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        if (1.3f > v9) {
            *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(float_u *)a4 = v9 * 0.5f;
        }
    }
    return;
}

int8_t sub_14347a460(struct class_14640ee90 *a1)
{
    struct s_14347a460_32 *v1;
    float v2, v21;
    uint128_t v3, v5, v8, v9, v10, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27;
    struct s_14347a460_33 *v4;
    uint32_t v6, v16;
    struct s_14347a460_34 *v7;
    struct s_14347a460_35 *v11;
    uint64_t v12, v13;
    bool v14;
    struct s_14347a460_37 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14347a460_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_78);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_88, 0);
    v2 = v1->f0x5a8_f32;
    v3 = v_fsub32x4(local_88, local_78);
    v4 = (struct s_14347a460_33 *)sub_144f200a0(a1->f0x368_32);
    if (v4 == NULL) {
        if (!(1.0f > v1->f0x4d4_f32)) goto L_b16;
        v5 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 928) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3a4_32);
    } else {
        v6 = v4->f0x9c_32;
        v7 = (struct s_14347a460_34 *)sub_144fdf400(v6);
        if (v7 != NULL) {
            if ((int32_t)sub_1406d87b0(v7->f0x6080_16) >= 6) {
                sub_141888bc0(a1, &local_b8);
                v8 = local_b8;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_144da28f0(v6) != 0) {
            v11 = (struct s_14347a460_35 *)sub_1430a92a0(v6);
            if (v11 != NULL && (v11->f0x500_8 & 0x40) != 0) {
                return 0;
            }
        }
        if (!(1.0f > v1->f0x4d4_f32)) goto L_b16;
        v12 = ((uint64_t)(sub_144d9f7c0(v6)));
        v13 = sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612));
        v14 = v12 == 0;
        if ((v14 | ((uint8_t)v13 ^ 1)) != 0) {
            if (v14) {
                v5 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 928) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3a4_32);
                goto L_b15;
            }
        } else if (0.4f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v12))))), v4, &local_b8, 2, 0))) {
            return 0;
        }
        v15 = (struct s_14347a460_37 *)sub_144e2c880(((void *)(v12)));
        local_a8 = *(uint128_t *)v15;
        v16 = v15->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v16, 1,   &v5);
    }
L_b15:
    v17 = cosf(v5);
    v18 = v_shuffle32x4(v_fmul32x4(v3, v_shuffle32x4(as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v2 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < -0.5f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), (uint128_t)as_u32(v2)));
L_b16:
    if (a1->f0x608_8 == 1) {
        v21 = v1->f0x584_f32;
        if (v21 > 0.0f) {
            sub_141888bc0(a1, &local_b8);
            v22 = local_b8;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                v25 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
    }
    v27 = sub_141821a80(((struct s_1409f59d0_0 *)(a1)));
    return v2 > as_f32((uint32_t)v27);
}

float sub_14347a760(struct class_14640ee90 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_38);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_48, 0);
    v1 = v_fsub32x4(local_38, local_48);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_141888bc0(a1, &local_58);
    v4 = local_58;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v3));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v3)), 0, 32) & insert128(v3, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v3), 0.5f), v7, v7) * as_f32((uint32_t)v3)), 0, 32))) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8));
}

int32_t sub_14347a850(struct s_14347a850_0 *a1, struct s_14347a850_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1, v8, v11, v12;
    uint32_t v2, v13;
    uint8_t v3, v28;
    uint128_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v18, v21, v23;
    float v9, v19, v20, v22, v24, v25, v31, v32, v33;
    struct s_14347a850_32 *v26;
    uint64_t v27;
    struct s_14347a850_33 *v29;
    struct s_14347a850_34 *v30;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) != 0), 0)) {
        return 0;
    }
    v1 = a3 != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) == 0) {
            return 0;
        }
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a1->f0xa0_32;
        v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    } else {
        v3 = 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_98 = v4;
    sub_144dc3790(&local_98, local_d8);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_a8 = v5;
    sub_144dc3790(&local_a8, &local_78);
    v6 = v_fsub32x4(*(uint128_t *)local_d8, local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v3 != 0;
    if (v8) {
        v9 = 0.5625f;
    } else {
        v9 = 0.64000005f;
    }
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = a3 == 0;
    if (!v11) {
        v9 = 4.0f;
    }
    v12 = a4 == 0;
    if (!v12) {
        v9 = 5.76f;
    }
    if (!(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        return 0;
    }
    local_b8 = v5;
    sub_144dc3790(&local_b8, local_d8);
    local_c8 = v4;
    sub_144dc3790(&local_c8, &local_88);
    v13 = a2->f0x9c_32;
    v14 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
    if ((a3 | a4) != 1) {
        sub_1406d8a30(local_d8, v13);
        v15 = *(uint32_u *)local_d8;
        v16 = *(uint32_u *)&local_d8[4];
    } else {
        v17 = sub_1416b47f0(v13);
        v16 = cosf(v17);
        v15 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v18 = sub_144f7b090(v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)sub_144f7b090(v15, v16));
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
    if (v1) {
        v24 = 0.7853982f;
    } else {
        v24 = 0.34906584f;
    }
    v25 = f32_max_x86(as_f32((uint32_t)v23 ^ 0x80000000), as_f32((uint32_t)v23));
    if (!v12) {
        v24 = 0.61086524f;
    }
    if (__builtin_expect(!!(!(v24 > v25)), 1)) {
        return 0;
    }
    v26 = (struct s_14347a850_32 *)sub_145238d70(v13);
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v27 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
        if (a4 != 0) {
            return v27;
        }
    } else {
        if (v26->f0x58_32 == -1 || v26->f0x5c_32 == 0xffff) {
            v28 = 0;
        } else {
            v28 = v26->f0x77_8 & 1;
        }
        v27 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
        if ((v28 | a4) != 0) {
            return v27;
        }
    }
    v29 = (struct s_14347a850_33 *)sub_144dd79f0(a1->f0x9c_32);
    v27 = (v27 & 0xffffffffffffff00) | 1;
    if (v29 == NULL) {
        return v27;
    }
    v30 = (struct s_14347a850_34 *)v29->f0x11e8_64;
    if (v30 == NULL) {
        return v27;
    }
    v31 = v30->f0x2890_f32;
    if (v8) {
        v32 = 1.55f;
    } else {
        v32 = 1.45f;
    }
    v33 = v31 + v30->f0x2880_f32;
    if (!v11) {
        v32 = 0.6f;
    }
    if (!(v33 > v32)) {
        return v27;
    }
    return 0;
}

int32_t sub_14347ab80(void *a1, struct s_14347ab80_1 *a2)
{
    struct s_14347ab80_32 *v1;
    struct s_14347ab80_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t local_be8[16];
    uint64_t local_bd8;
    uint8_t local_6b8[1688];

    v1 = (struct s_14347ab80_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1406d87b0(v1->f0x6080_16) < 6) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_bd8)), a2);
    if (local_bd8 == 0) {
        return 0;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6b8)), ((struct class_1461bf888 *)(&local_bd8)), 0);
    *(ptr_u *)local_be8 = local_6b8;
    *(uint64_u *)&local_be8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
    v2 = ((struct s_140080650_33 *)(*(ptr_u *)local_be8));
    if (v2 == NULL) {
        v3 = 0;
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6b8)));
        return v3;
    }
    do {
        v4 = v2->f0x664_32;
        if ((uint8_t)sub_140aa8140(v4, 8) == 0) goto continue_14347ac44;
        v5 = ((uint64_t)(sub_1451f53e0(v4)));
        if (__builtin_expect(!!(((v5 != 0) & (v5 == (uint64_t)a1)) != 0), 0)) {
            v3 = ((uint64_t)local_be8 & 0xffffffffffffff00) | 1;
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6b8)));
            return v3;
        }
    continue_14347ac44:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
        v2 = ((struct s_140080650_33 *)(*(ptr_u *)local_be8));
    } while (v2 != NULL);
    v3 = 0;
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6b8)));
    return v3;
}

void sub_14347ac80(struct class_14640ee90 *a1, struct s_14347ac80_1 *a2, struct s_14347ac80_2 *a3)
{
    uint32_t v1, v4, v13, v15, v16, v17, v18, v22, v24, v25, v31, v35, v39, v40, v45, v48, v53, v58, v67,
        v69, v71, v75, v79, v80, v91, v93;
    uint64_t v2, v20, v23, v36, v37, v47, v68, v76, v83, v84, v86, v103;
    struct s_14347ac80_32 *v3;
    struct s_14347ac80_33 *v5, *v77;
    bool v6;
    uint128_t v7, v8, v9, v10, v11, v26, v27, v28, v30, v49, v51, v65, v66, v74;
    float v12, v50, v57, v60, v61, v62;
    uint8_t v14, v32, v33, v34, v43, v44, v46, v52, v54, v59, v70, v72, v73, v85, v89, v90, v94, v95,
        v96, v97, v98, v99, v100, v101, v102;
    struct s_140079270_0 *v19;
    struct s_14347ac80_34 *v21;
    struct s_14347ac80_35 *v29;
    struct s_14347ac80_36 *v38;
    void *v41, *v42, *v81, *v82;
    struct s_14347ac80_37 *v55;
    struct s_1450b0320_0 *v56;
    struct s_14347ac80_38 *v63;
    struct s_14347ac80_39 *v64;
    struct s_14347ac80_40 *v78;
    v256_t v87, v88, v92;
    uint8_t local_228;
    uint8_t local_227;
    uint8_t local_226;
    uint8_t local_225;
    uint8_t local_224;
    uint8_t local_223;
    uint8_t local_222;
    uint8_t local_221;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint8_t local_214[24];
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[96];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[168];

    v1 = a3->f0x9c_32;
    v2 = sub_1453c37c0(v1);
    if (((uint8_t)sub_1451f7a90(v1) | (uint8_t)v2) == 0) {
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(a2))); return;
    }
    v3 = (struct s_14347ac80_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_144f14c70(v3->f0x14_32, 1);
    }
    v5 = (struct s_14347ac80_33 *)sub_144f200a0(a1->f0x368_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = sub_14188e000(((struct s_1409f59d0_0 *)(a1)), 0);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 928);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(v12 * v12 * as_f32((uint32_t)v11), -0.5f, 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
        *(uint32_u *)local_1f8 = v13;
        *(uint64_u *)&local_1f8[4] = 0x23f000000;
        *(uint32_u *)&local_1f8[12] = 5;
        v14 = (uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v15 = 0x3f000000;
        v16 = 2;
        v17 = 5;
    } else {
        v18 = v5->f0x9c_32;
        v19 = (struct s_140079270_0 *)sub_144d9f7c0(v18);
        if (v19 == NULL) {
            v20 = *(uint64_u *)&g_14a954e48;
            a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
            a2->f0x8_64 = v20;
            return;
        }
        if ((((uint8_t)sub_1411254a0(v18) ^ 1) | (uint8_t)v4) == 0) {
            v21 = (struct s_14347ac80_34 *)sub_144ecfea0(v19);
        } else {
            v21 = (struct s_14347ac80_34 *)sub_144edcb10(v19);
        }
        local_188 = *(uint128_t *)v21;
        v22 = v21->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v22, 1,   &v7);
        v14 = (uint8_t)sub_144eea730(v19, 1, 0);
        sub_14347b6f0(a1, ((struct s_140efc750_1 *)(local_1e8)), v5);
        v23 = *(uint64_u *)local_1e8;
        v24 = *(uint32_u *)&local_1e8[12];
        *(uint64_u *)local_1f8 = v23;
        v25 = *(uint32_u *)&local_1e8[8];
        *(uint32_u *)&local_1f8[12] = v24;
        *(uint32_u *)&local_1f8[8] = v25;
        v13 = v23;
        v15 = v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 1, 1, 3, 3);
        v16 = v25;
        v17 = v24;
    }
    v26 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    v27 = cosf(v7);
    v28 = sinf(v7);
    *(uint32_u *)local_168 = v13;
    *(uint32_u *)&local_168[4] = v15;
    *(uint32_u *)&local_168[8] = v16;
    *(uint32_u *)&local_168[12] = v17;
    sub_14347ba40(a1, ((struct s_140934a30_1 *)(local_1e8)), ((struct s_140341340_1 *)(local_168)));
    v29 = (struct s_14347ac80_35 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v30 = *(uint64_u *)&g_14a954e48;
    v31 = a3->f0x9c_32;
    v32 = v29->f0x538_8;
    *(v256_u *)&local_1e8[64] = zext256_64(*(uint64_u *)&g_14a954e40);
    local_221 = v32;
    local_228 = (uint8_t)sub_144ed25d0(v31);
    v33 = (uint8_t)sub_144ead8e0(a3, 0);
    local_227 = v33;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = 1;
    } else {
        local_178 = v26;
        v34 = (uint8_t)sub_14347bd80(a1, &local_178);
    }
    v35 = a1->f0x368_32;
    local_222 = v34;
    v36 = (uint64_t)v35 & 0x1ffff;
    if (v36 == 0x1ffff) {
        v37 = 0;
    } else {
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
        if (v38 == NULL) {
            v37 = 0;
        } else {
            v39 = *(uint32_u *)(v38->f0x28_64 + (v36 << 2));
            if (((v39 >> 17) & 0x3ff) != v35 >> 22) {
                v37 = 0;
            } else {
                v40 = v38->f0x30_32;
                if ((v39 & v40) != v40) {
                    v37 = 0;
                } else {
                    v41 = (void *)v38->f0x0_64;
                    if (v41 == NULL) {
                        v37 = 0;
                    } else {
                        v42 = ((char *)(v41)) + (uint32_t)v36 * v38->f0x8_32;
                        v37 = *(uint8_t *)(((char *)(v42)) + 48) == 2 ? (uint64_t)v42 : 0;
                    }
                }
            }
        }
    }
    v43 = v29->f0x52f_8;
    *(uint64_u *)&local_1e8[24] = v37;
    v44 = v29->f0x5d6_8;
    sub_14347c0d0(a1, ((struct s_140003340_36 *)(local_1f8)), ((struct s_140341340_1 *)(local_1e8)), v43, v44, ((uint64_t)(local_214)), ((uint64_t)(&local_1fc)), ((uint64_t)(&local_218)));
    v45 = a1->f0x6ec_32;
    if (v45 == 0) {
        *(uint64_u *)&local_214[4] = *(uint32_u *)local_214;
        v46 = 0;
    } else {
        v47 = sub_144dc06c0(v45);
        v48 = *(uint32_u *)local_214;
        *(uint64_u *)&local_214[4] = v48;
        if (((v48 > 1) | ((uint32_t)v47 > 999) | v6) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v5,   &v49);
            v50 = as_f32((uint32_t)v49) + 0.5f;
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a3, &g_14a954e60,   &v51);
            a2->f0x0_f32 = f32_max_x86(v50, as_f32((uint32_t)v51));
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
            return;
        }
        v46 = (uint32_t)v47 < 1000;
    }
    *(ptr_u *)&local_1e8[16] = a2;
    v52 = a1->f0x60f_8;
    v53 = v46 != 0 ? 0 : (v29->f0x539_8 != 0 ? 0 : (uint32_t)(v52 ^ 1));
    if (__builtin_expect(!!(v29->f0x5cb_8 != 1), 0)) {
        v54 = v53;
    } else {
        v55 = (struct s_14347ac80_37 *)sub_144dd79f0(a3->f0x9c_32);
        if (v55 == NULL) {
            v54 = v53;
        } else {
            v56 = (struct s_1450b0320_0 *)v55->f0x11e8_64;
            if (v56 == NULL) {
                v54 = v53;
            } else {
                v54 = (uint8_t)sub_1450b0320(v56, 0) != 0 ? 0 : v53;
            }
        }
    }
    v57 = v29->f0x510_f32;
    *(uint32_u *)&local_214[20] = v4;
    if (v6 || v29->f0x5c1_8 == 0) {
        if (v6) {
            v58 = as_u32(v57);
            v59 = 0;
            goto L_b37;
        }
        v58 = as_u32(v57);
    } else if ((uint8_t)sub_144e238f0(v5->f0x9c_32) == 0) {
        v58 = as_u32(v57);
    } else {
        v60 = a1->f0x6e4_f32;
        v61 = f32_fma(v57 - v60, 0.01f, v60);
        a1->f0x6e4_f32 = v61;
        v62 = f32_max_x86(v61, v29->f0x510_f32);
        a1->f0x6e4_f32 = v62;
        v58 = as_u32(v62);
    }
    v63 = (struct s_14347ac80_38 *)sub_144dd79f0(v5->f0x9c_32);
    if (v63 == NULL) {
        v59 = 0;
    } else {
        v59 = (v63->f0x10_8 >> 3) & 1;
    }
L_b37:
    v64 = (struct s_14347ac80_39 *)sub_144e59150(a3->f0x9c_32);
    if (v64 == NULL) {
        local_21c = 0;
    } else {
        local_21c = ((uint64_t)v64 & 0xffffffffffffff00) | (uint8_t)(v64->f0x148_32 == 1);
    }
    if (local_228 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v65);
        if (as_f32((uint32_t)v65) > 2.0f) {
            local_218 = 5;
        }
    }
    v66 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (local_227 != 0) {
        v67 = 5;
    } else {
        v67 = local_218;
    }
    v68 = *(uint64_u *)local_1e8;
    v69 = local_1fc;
    *(uint32_u *)&local_214[16] = v67;
    v70 = v29->f0x52f_8;
    v72 = v29->f0x5e0_8;
    v71 = v29->f0x5dc_32;
    v73 = v29->f0x5e1_8;
    v74 = *(uint64_u *)&local_1e8[8];
    *(v256_u *)&local_1e8[32] = zext256_64(v68);
    local_226 = v70;
    *(uint32_u *)&local_214[12] = v71;
    local_224 = v72;
    local_225 = v73;
    local_223 = v69 > 2;
    if ((uint32_t)*(uint64_u *)&local_214[4] - 1 > 1) {
        local_220 = 0;
    } else {
        local_220 = (uint32_t)sub_1451a5790(a3);
    }
    if (__builtin_expect(!!(v6), 0)) {
        v75 = a1->f0x368_32;
        v76 = (uint64_t)v75 & 0x1ffff;
        if (__builtin_expect(!!(v76 == 0x1ffff), 0)) {
            v77 = NULL;
        } else {
            v78 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
            if (v78 == NULL) {
                v77 = NULL;
            } else {
                v79 = *(uint32_u *)(v78->f0x28_64 + (v76 << 2));
                if (((v79 >> 17) & 0x3ff) != v75 >> 22) {
                    v77 = NULL;
                } else {
                    v80 = v78->f0x30_32;
                    if ((v79 & v80) != v80) {
                        v77 = NULL;
                    } else {
                        v81 = (void *)v78->f0x0_64;
                        if (v81 == NULL) {
                            v77 = NULL;
                        } else {
                            v82 = ((char *)(v81)) + (uint32_t)v76 * v78->f0x8_32;
                            if (*(uint8_t *)(((char *)(v82)) + 48) != 2) {
                                v77 = NULL;
                            } else {
                                v77 = (struct s_14347ac80_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v82)) + 156));
                            }
                        }
                    }
                }
            }
        }
    } else {
        v77 = v5;
    }
    if ((uint8_t)sub_140e8d610(a3) != 0) {
        v83 = sub_140e8d610(v77);
        if ((uint8_t)v83 != 0) {
            v84 = (v83 & 0xffffffffffffff00) | 1;
            v85 = 1;
            goto L_b55;
        }
    }
    v86 = sub_144e725b0(a3->f0x9c_32);
    if (v77 == NULL) {
        v84 = 0;
        v85 = 0;
    } else if ((uint8_t)v86 == 0) {
        v84 = 0;
        v85 = 0;
    } else {
        v84 = ((int8_t (*)(FD_ANYARGS))sub_144e52860)(v77->f0x9c_32, 0);
        v85 = 0;
    }
L_b55:
    v87 = *(v256_u *)&local_1e8[64];
    v88 = *(v256_u *)&local_1e8[32];
    v89 = local_227;
    v90 = local_225;
    *(uint32_u *)local_158 = *(uint32_u *)&local_214[12];
    v91 = *(uint64_u *)&local_214[4];
    v92 = v_shuffle64x4(concat256_128(v74, trunc128_256(v88)), concat256_128(v30, trunc128_256(v87)), 0, 4, 2, 6);
    *(v256_u *)&local_158[4] = v_shuffle64x4(v92, v92, 0, 2, 1, 3);
    *(uint32_u *)&local_158[40] = v89 == 0 ? v69 : (v69 > 3 ? v69 : 3);
    *(uint32_u *)&local_158[36] = v91;
    v93 = *(uint32_u *)&local_214[16];
    v94 = local_228;
    *(uint32_u *)&local_158[44] = 4;
    *(uint32_u *)&local_158[48] = v93;
    *(uint128_t *)&local_158[64] = v26;
    *(uint128_t *)&local_158[80] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v27, 0, 4, -1, -1), v66, 0, 1, -1, 4), u128(0x40a0000040a00000, 0x40a0000040a00000), v26);
    *(uint32_u *)&local_158[96] = v58;
    *(uint64_u *)&local_158[100] = 0xbf80000000000000;
    *(uint8_t *)&local_158[108] = 0;
    *(uint16_u *)&local_158[109] = 0;
    *(uint8_t *)&local_158[111] = v94;
    v95 = local_221;
    *(uint8_t *)&local_158[112] = 0;
    *(uint8_t *)&local_158[113] = v95;
    v96 = local_226;
    *(uint8_t *)&local_158[114] = v54;
    *(uint8_t *)&local_158[115] = 0;
    *(uint8_t *)&local_158[116] = v96;
    v97 = local_222;
    *(uint8_t *)&local_158[117] = 0;
    *(uint8_t *)&local_158[118] = v97;
    *(uint8_t *)&local_158[119] = v14;
    v98 = local_21c;
    v99 = local_224;
    *(uint8_t *)&local_158[120] = 0;
    *(uint8_t *)&local_158[121] = v98;
    *(uint8_t *)&local_158[122] = 0;
    *(uint8_t *)&local_158[123] = v59;
    *(uint16_u *)&local_158[124] = 0;
    *(uint8_t *)&local_158[126] = v99;
    *(uint8_t *)&local_158[127] = v90;
    *(uint8_t *)&local_158[128] = v84;
    v100 = local_220;
    *(uint8_t *)&local_158[129] = v85;
    *(uint8_t *)&local_158[130] = v100;
    v101 = local_223;
    *(uint16_u *)&local_158[131] = 0;
    *(uint8_t *)&local_158[133] = v101;
    *(uint8_t *)&local_158[134] = 0;
    v102 = *(uint32_u *)&local_214[20];
    v103 = *(uint64_u *)&local_1e8[24];
    *(uint8_t *)&local_158[135] = v89;
    *(uint8_t *)&local_158[136] = v102;
    *(ptr_u *)&local_158[144] = v5;
    *(uint64_u *)&local_158[152] = 0;
    *(uint64_u *)&local_158[160] = v103;
    sub_14091a020(((struct s_14091a020_0 *)(*(uint64_u *)&local_1e8[16])), a3, ((struct s_14091a020_2 *)(local_158)), 0);
    return;
}

void sub_14347b590(struct class_14640ee90 *a1, void *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_14347b590_35 *v4;
    uint8_t local_68[71];

    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[56] = 0xbf800000;
    *(uint16_u *)&local_68[68] = 0;
    *(uint8_t *)&local_68[70] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_68[52] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    *(ptr_u *)&local_68[16] = a2;
    v1 = a1->f0x368_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    *(uint64_u *)&local_68[32] = v3;
    *(uint32_u *)&local_68[48] = (uint32_t)sub_1457c90a0(a1);
    *(uint32_u *)&local_68[64] = a1->f0x620_32;
    if (a1->f0x3f0_f32 > 0.0f) {
        if (a1->f0x3f4_f32 > 0.0f) {
            sub_141888bc0(a1, local_68);
        }
    }
    sub_1446ac330(((struct s_1446ac330_0 *)(local_68)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 592)));
    return;
}

void sub_14347b6f0(struct class_14640ee90 *a1, struct s_14347b6f0_1 *a2, struct s_14347b6f0_2 *a3)
{
    struct s_14347b6f0_32 *v1;
    uint32_t v2, v4, v17, v21;
    float v3, v12, v13;
    struct s_14347b6f0_33 *v5;
    uint64_t v6, v7;
    struct s_14347b6f0_34 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v16;
    struct s_14347b6f0_35 *v14;
    struct s_14347b6f0_36 *v15;
    uint8_t v18;
    struct s_14347b6f0_38 *v19;
    struct s_1450b0320_0 *v20;
    struct s_14347b6f0_39 *v22;
    struct s_14347b6f0_40 *v23;
    struct s_14347b6f0_41 *v24;
    uint8_t local_d8[92];

    v1 = (struct s_14347b6f0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v2 = v1->f0x520_32;
    if (v2 != 0) {
        if (v2 != 5) {
            v3 = v1->f0x514_f32;
        } else {
            v3 = v1->f0x514_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) goto L_14347b74f;
        }
        a2->f0x0_f32 = v3;
        a2->f0x4_32 = v1->f0x518_32;
        a2->f0xc_32 = v2;
        a2->f0x8_32 = v1->f0x51c_32;
        return;
    }
L_14347b74f:
    v4 = a3->f0x9c_32;
    v5 = (struct s_14347b6f0_33 *)sub_144d9f7c0(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
        v6 = *(uint64_u *)&g_14a954e48;
    } else {
        if ((uint8_t)sub_144da28f0(v4) != 0) {
            v7 = sub_144fa1860(v4);
            if (v7 != 0) {
                if ((*(uint8_t *)(v7 + 3691) & 0x20) != 0) {
                    v6 = v5->f0x1498_64;
                    a2->f0x0_64 = v5->f0x1490_64;
                    a2->f0x8_64 = v6;
                    return;
                }
                if ((*(uint8_t *)(v7 + 3648) & 4) != 0) {
                    a2->f0x0_64 = v5->f0x1490_64;
                    v6 = v5->f0x1498_64;
                    a2->f0x8_64 = v6;
                    return;
                }
            }
            v8 = (struct s_14347b6f0_34 *)sub_145238d70(v4);
            if (v8 != NULL && v8->f0x58_32 != -1 && v8->f0x5c_32 != 0xffff && (int8_t)v8->f0x74_8 <= -1) {
                if ((uint8_t)sub_144f874e0(v4) == 0) {
                    a2->f0x0_64 = v5->f0x1490_64;
                    v6 = v5->f0x1498_64;
                    a2->f0x8_64 = v6;
                    return;
                }
            }
            if ((uint8_t)sub_141820700(a3, 3) != 0) {
                if ((uint8_t)sub_144eea730(v5, 1, 0) != 0) {
                    a2->f0x0_64 = v5->f0x1490_64;
                    v6 = v5->f0x1498_64;
                    a2->f0x8_64 = v6;
                    return;
                }
                v9 = (struct s_144e40a00_0 *)sub_144e63d10(a3->f0x9c_32);
                if (v9 != NULL) {
                    sub_144e40a00(v9, local_d8);
                    v10 = *(uint128_t *)local_d8;
                    v11 = v_fmul32x4(v10, v10);
                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                    v13 = as_f32(rsqrtss(as_u32(v12)));
                    a2->f0x0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                    a2->f0xc_32 = 5;
                    a2->f0x4_64 = 0x23f000000;
                    return;
                }
            }
            if ((uint8_t)sub_1451a5790(a3) != 0 && v5->f0x14a0_f32 > 1.501f) {
                a2->f0x0_64 = v5->f0x1490_64;
                v6 = v5->f0x1498_64;
                a2->f0x8_64 = v6;
                return;
            }
            v14 = (struct s_14347b6f0_35 *)sub_144dd79f0(a3->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_14347b6f0_36 *)v14->f0x11e8_64;
                if (v15 != NULL) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
                    if ((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) goto L_b38;
                }
            }
            ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v16);
            v17 = v_fcmp_olt32x4(v16, 0) & v_fcmp_olt32x4(v16, 0xbe4ccccd);
            v18 = v17;
            v19 = (struct s_14347b6f0_38 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v19 != NULL) {
                v20 = (struct s_1450b0320_0 *)v19->f0x11e8_64;
                if (v20 != NULL) {
                    v18 = (uint8_t)v17 | (uint8_t)sub_1450b0320(v20, 0);
                }
            }
            if ((v18 & 1) == 0) {
                v21 = a1->f0x6e8_32;
                if (v21 == 0) goto L_b38;
                if ((uint32_t)sub_144dc06c0(v21) < 1001) goto L_b38;
            }
            v22 = (struct s_14347b6f0_39 *)sub_144da6540(a3->f0x9c_32);
            if (v22 != NULL) {
                v23 = (struct s_14347b6f0_40 *)v22->f0x10c0_64;
                if (v23 != NULL && v23->f0x2c_8 == 0 && v23->f0x181_8 == 1 && v23->f0x182_8 == 1) {
                    a2->f0x0_64 = v23->f0x16c_64;
                    v6 = v23->f0x174_64;
                    a2->f0x8_64 = v6;
                    return;
                }
            }
        }
    L_b38:
        if (v1->f0x53f_8 != 1) {
            v24 = ((struct s_140007b80_0 *)(((char *)((void *)v5)) + 5264));
        } else {
            v24 = (struct s_14347b6f0_41 *)sub_144edcaf0(v5);
        }
        a2->f0x0_64 = v24->f0x0_64;
        v6 = v24->f0x8_64;
    }
    a2->f0x8_64 = v6;
    return;
}

uint64_t sub_14347ba40(struct class_14640ee90 *a1, struct s_14347ba40_1 *a2, struct s_145315b90_1 *a3)
{
    struct s_14347ba40_32 *v1;
    uint128_t v2, v3, v4, v5, v16, v23, v24, v25;
    float v6, v7, v15, v26, v28, v29, v30, v34, v35, v37, v38;
    struct s_145315b90_0 *v8;
    uint32_t v9, v19, v20, v21, v22, v27, v33;
    uint64_t v10;
    struct s_14347ba40_33 *v11;
    uint8_t v12, v13, v14;
    struct s_14347ba40_34 *v17;
    struct s_14347ba40_35 *v18;
    struct s_14347ba40_36 *v31;
    struct s_14347ba40_37 *v32;
    struct s_14347ba40_38 *v36;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14347ba40_32 *)a1->f0x10_64;
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v2 = v_fsub32x4(local_98, *(uint128_u *)(((char *)((void *)a1)) + 1152));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = f32_fma(v6 * v6 * as_f32((uint32_t)v5), -0.5f, 0.5f);
    v8 = (struct s_145315b90_0 *)sub_14347c370(a1, v1);
    v9 = v1->f0x9c_32;
    v10 = sub_1453c37c0(v9);
    v11 = (struct s_14347ba40_33 *)sub_144fa1860(v9);
    if (v11 == NULL) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (v11->f0xe48_8 & 0x40) >> 6;
        v12 = v14;
        v13 = (uint8_t)v10 & v14;
    }
    v15 = f32_fma(v7, v6, v6);
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v8, a3,   &v16);
    v17 = (struct s_14347ba40_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_b8)));
    if (v13 != 0) {
        v18 = (struct s_14347ba40_35 *)&g_14a954e50;
    } else {
        v19 = v17->f0x5dc_32;
        if (v19 == 6) {
            v18 = (struct s_14347ba40_35 *)&g_14a954e50;
        } else {
            if (v19 != 5) goto L_b8;
            v18 = (struct s_14347ba40_35 *)&g_14a954e60;
        }
    }
    v20 = v18->f0x4_32;
    v21 = v18->f0xc_32;
    v22 = v18->f0x8_32;
    *(uint32_u *)local_b8 = v18->f0x0_32;
    *(uint32_u *)&local_b8[4] = v20;
    *(uint32_u *)&local_b8[12] = v21;
    *(uint32_u *)&local_b8[8] = v22;
L_b8:
    v23 = insert128(v5, as_u32(v15 * as_f32((uint32_t)v5)), 0, 32);
    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32);
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v8, local_b8,   &v25);
    if (v12 != 0) {
        v26 = 1.5f;
    } else {
        v26 = 0.9f;
    }
    v27 = v1->f0x9c_32;
    v28 = as_f32((uint32_t)(v23 & v24));
    v29 = f32_max_x86(as_f32((uint32_t)v25), v26);
    v30 = v29;
    v31 = (struct s_14347ba40_36 *)sub_144fa1860(v27);
    if (v31 != NULL && (v31->f0xe40_8 & 0x20) != 0) {
        v30 = f32_max_x86(7.0f, v29);
    }
    if ((uint8_t)v10 == 0) {
        v32 = (struct s_14347ba40_37 *)sub_144d9f7c0(v27);
        if (v32 == NULL) {
            v33 = v27;
            v34 = 0.0f;
        } else {
            if (__builtin_expect(!!(v32->f0x148c_8 != 0 || v32->f0x1476_8 == 1), 0)) {
                sub_14002fc40(v32);
                v33 = v1->f0x9c_32;
            } else {
                v33 = v27;
            }
            if (v32->f0x1474_8 != 0) {
                v35 = v32->f0x1424_f32;
            } else {
                v35 = 0.0f;
            }
            v34 = f32_max_x86(0.5f, v35);
        }
        v36 = (struct s_14347ba40_38 *)sub_144d9f7c0(v33);
        if (v36 != NULL) {
            if ((uint8_t)sub_144f14c70(v36->f0x14_32, 1) != 0) {
                v34 = f32_max_x86(0.9f, v34);
            }
        }
        if (a1->f0x60f_8 != 0) {
            v34 = f32_max_x86(v34, 1.1f);
        }
        if (v12 == 0) {
            v37 = 8.0f;
        } else {
            v37 = 6.0f;
        }
        if (v37 > v28) {
            v30 = v34;
        }
    } else if (!(8.0f > v28)) {
        if (35.5f > v28) {
            v30 = 1.0f;
        }
    } else {
        v30 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) <= 0.2f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    }
    if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
        v38 = v30;
    } else {
        v38 = f32_max_x86(1.0f, v30);
    }
    a2->f0x0_f32 = f32_max_x86(as_f32((uint32_t)v16), v38);
    a2->f0xc_32 = 5;
    a2->f0x4_64 = 0x23f000000;
    return 0x23f000000;
}

int32_t sub_14347bd80(struct class_14640ee90 *a1, void *a2)
{
    struct s_14347bd80_32 *v1;
    int32_t v2, v5, v6, v7, v8, v12, v14, v30;
    uint64_t v3, v17, v22;
    struct s_14347bd80_33 *v4;
    void *v9;
    uint128_t v10, v13, v15, v16, v19, v20, v21, v25, v26, v28, v29, v31;
    struct s_14347bd80_34 *v11;
    float v18, v24, v27;
    bool v23;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14347bd80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return 0;
    }
    v2 = a1->f0x368_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144f200a0(v2) != 0), 0)) {
        v7 = v2;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0), 0)) {
            return 1;
        }
        v8 = a1->f0x368_32;
        v3 = v8 & 0x1ffff;
        v7 = v8;
    }
    v9 = ((char *)((void *)v1)) + 112;
    local_98 = *(uint128_t *)v9;
    sub_144dc3790(&local_98, &local_88);
    v10 = local_88;
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v12 = v11->f0x30_32;
    v13 = v_fsub32x4(*(uint128_t *)a2, v10);
    v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
    v15 = v_fmul32x4(v13, v13);
    local_a8 = *(uint128_t *)(((((v7 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v12) ^ v12)) != 0 ? 0 : (uint32_t)v3 * v11->f0x8_32 + v11->f0x0_64) + 112);
    sub_144dc3790(&local_a8, local_c8);
    v16 = *(uint128_t *)local_c8;
    v17 = sub_1453c37c0(v1->f0x9c_32);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (25.0f > v18 && (uint8_t)v17 != 0) {
        return 0;
    }
    v19 = v_fsub32x4(v16, v10);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((*(uint8_t *)(((char *)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1))))) + 984) & 8) != 0) {
        v22 = 0;
        v23 = !(as_f32((uint32_t)v21) > 56.25f);
    } else {
        local_b8 = *(uint128_t *)v9;
        sub_144dc3790(&local_b8, local_c8);
        v22 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
        v24 = *(float_u *)&local_c8[8] - a1->f0x488_f32;
        if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) > 1.5f), 0)) {
            return v22;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v25);
        if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) == 0) {
            v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25));
            v28 = insert128(v26, as_u32(v27), 0, 32);
            if ((9.0f > v18 || 9.0f > as_f32((uint32_t)v21)) && (1.5f > v27 || 7.5625f > as_f32((uint32_t)v21))) {
                v22 = 0;
            }
            if (20.25f > as_f32((uint32_t)v21)) {
                ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v29);
                v30 = (uint32_t)v_fcmp_uge32x4(v28, 0x40200000) | (uint32_t)v_fcmp_uge32x4(0x3f400000, v29);
                v22 = ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 & (uint8_t)v22);
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v31);
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0 && 1.501f >= as_f32((uint32_t)v31)) {
            if ((uint8_t)sub_14188dbc0(a1->f0x368_32) == 0) {
                return v22;
            }
        }
        v23 = !(as_f32((uint32_t)sub_14347a760(a1)) > 6.0f);
    }
    return (v22 & 0xffffffffffffff00) | (uint8_t)!v23;
}

void sub_14347c0d0(struct class_14640ee90 *a1, struct s_14347c0d0_1 *a2, struct s_14347c0d0_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14347c0d0_32 *v1;
    int32_t v2, v6, v11, v15, v17, v18, v20, v24;
    uint32_t v3, v5, v13, v29;
    uint8_t v4, v9, v10, v12, v23, v28;
    struct s_14347c0d0_33 *v7;
    uint64_t v8, v14, v19;
    void *v16, *v21, *v22;
    uint128_t v25, v26, v27;
    float v30;
    bool v31;
    struct s_14347c0d0_35 *v32;
    uint8_t local_8d;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14347c0d0_32 *)a1->f0x10_64;
    v2 = a2->f0xc_32;
    v3 = a3->f0xc_32;
    local_8d = a4;
    if (v3 < 5) {
        v4 = v3;
    } else {
        v4 = (uint8_t)sub_140a422f0(sub_144e2d5a0(a3, v1, &local_88, 0, 0));
    }
    v5 = a1->f0x368_32;
    v6 = v2 > 1 ? v2 : 1;
    v7 = (struct s_14347c0d0_33 *)sub_144f200a0(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_144e238f0(v7->f0x9c_32);
    }
    v9 = local_8d;
    local_8c = v8;
    if (v9 == 0) {
        v10 = a1->f0x606_8;
        v11 = v2 < 2 ? v6 : (v10 != 0 ? 1 : v6);
        v12 = v10;
        v13 = v2 != 2 ? v11 : ((uint8_t)v8 == 0 ? v11 : 1);
    } else {
        v12 = a1->f0x606_8;
        v13 = v6;
    }
    v14 = ((uint64_t)(sub_144f200a0(v5)));
    v15 = v14 != 0 ? v13 : (!(2.2f > a2->f0x0_f32) ? v13 : ((int8_t)v4 > 1 ? 2 - ((uint32_t)v12 & 1) : 1));
    v16 = (void *)a7;
    v17 = v4;
    *(uint32_u *)v16 = v15 == 5 ? v17 : v15;
    if (*(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1409f59d0)(a1, __noarg)))   + 1500) - 5 > 1) {
        v18 = *(uint32_u *)v16;
    } else {
        v19 = sub_1453c37c0(v1->f0x9c_32);
        v20 = *(uint32_u *)v16;
        if ((uint8_t)v19 != 0 || v20 >= v17) {
            v18 = v20;
        } else {
            *(uint32_u *)v16 = v17;
            v18 = v4;
        }
    }
    v21 = (void *)a8;
    v22 = (void *)a6;
    v23 = a5;
    if (a1->f0x606_8 == 1) {
        v24 = v18 > 0 ? 1 : v18;
        *(uint32_u *)v16 = v24;
        v18 = v24;
    }
    *(uint32_u *)v22 = v18;
    *(uint32_u *)v21 = v15;
    if (((v23 ^ 1) | (*(uint32_u *)v16 != 1)) == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_88);
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_68, 0);
        v25 = v_fsub32x4(local_88, local_68);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
            v28 = 0;
        } else {
            v29 = v1->f0xa0_32;
            v28 = (uint8_t)sub_144d9d7a0((uint16_t)v29, v29 >> 16);
        }
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v22 = (void *)a6;
        v31 = v30 > 16.0f;
        if (((uint8_t)local_8c | (local_8d ^ 1)) == 1 && (v31 | v28) != 0) {
            *(uint32_u *)v16 = 2;
            *(uint32_u *)v21 = (uint64_t)!(v30 > 16.0f) * 3 + 2;
        }
    }
    v32 = (struct s_14347c0d0_35 *)sub_144fa1860(v1->f0x9c_32);
    if (v32 != NULL && (v32->f0xe40_8 & 0x20) != 0) {
        *(uint32_u *)v16 = v17;
        *(uint32_u *)v22 = v17;
        *(uint32_u *)v21 = v17;
    }
    return;
}

void *sub_14347c370(struct class_14640ee90 *a1, struct s_14347c370_1 *a2)
{
    struct s_14347c370_32 *v1;
    struct s_14347c370_33 *v2;
    uint128_t v3;
    uint8_t local_4c[4];
    uint128_t local_48;

    v1 = (struct s_14347c370_32 *)sub_144f200a0(a1->f0x368_32);
    if (v1 == NULL) {
        return (void *)a2;
    }
    if ((uint8_t)sub_1453c37c0(a2->f0x9c_32) != 0) {
        a2 = (struct s_14347c370_1 *)v1;
        return (void *)a2;
    }
    if (sub_145418fa0(v1->f0x9c_32, 1) == 0) {
        v2 = (struct s_14347c370_33 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 && v2->f0x536_8 == 1) {
            local_48 = *(uint128_t *)&g_14a954e40;
            v3 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), a2, local_4c, 2, 0);
            a2 = !(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), v1, local_4c, 2, 0)) > as_f32((uint32_t)v3)) ? (struct s_14347c370_1 *)v1 : a2;
            return (void *)a2;
        }
    }
    a2 = (struct s_14347c370_1 *)v1;
    return (void *)a2;
}

int8_t sub_14347c460(uint32_t a1)
{
    struct s_14347c460_32 *v1;
    uint8_t v2, v4;
    uint32_t v3, v6;
    struct s_14347c460_33 *v5;
    uint64_t v7;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = (struct s_14347c460_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x149c_32;
        if (!(v3 < 5)) {
            v4 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_18, 0, 0));
        } else {
            v4 = v3;
        }
        v5 = (struct s_14347c460_33 *)sub_144edcaf0(v1);
        v6 = v5->f0xc_32;
        if (!(v6 < 5)) {
            v7 = sub_140a422f0(sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0));
        } else {
            v7 = v6;
        }
        v2 = (v4 != (uint8_t)v7) & (((uint8_t)v7 != 0) & (v4 != 0));
    }
    return v2;
}

void sub_14347c510(struct class_14640ee90 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[760];
    uint64_t local_58;
    uint64_t local_50;

    sub_14188c450(a1, local_388);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_378)));
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), local_388);
    *(uint32_u *)&local_368[756] = a1->f0x40c_32;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 0);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v1 = (struct s_1450cb0e0_0 *)local_50;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_50);
    }
    local_50 = 0;
    v2 = (struct s_1450cb0e0_0 *)local_58;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_58);
    }
    return;
}
