#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/network/network_142e91b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b947a0(uint64_t a1, uint128_t a2)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140b94ae0(__noarg, a2);
            sub_140b94bf0();
            sub_140b94810();
            sub_140b94800();
            sub_140b94830();
            sub_140b94d90();
            sub_140b94f70(__noarg, __noarg, __noarg);
            sub_140b948e0();
            *(uint64_u *)&g_14a4a7d0c = 0x3f8000003f800000;
        }
    }
    return;
}

void sub_140b94800(void)
{
    *(uint32_u *)&g_14a4a7d28 = 0x3f800000;
    return;
}

void sub_140b94810(void)
{
    *(uint32_u *)&g_14a4a7d08 = (uint32_t)sub_140b949d0(*(uint64_u *)&g_14ab56e38);
    return;
}

void sub_140b94830(void)
{
    struct s_140b94830_32 *v1;
    uint32_t v2;
    uint32_t v3;
    uint64_t v4;
    float v5, v6;

    *(uint32_u *)&g_14a4a7d38 = 0x3f800000;
    v1 = (struct s_140b94830_32 *)sub_145288d30();
    if (v1 != NULL) {
        if (v1->f0x38_32 == 12) {
            v2 = *(uint32_u *)&g_14a1e8a10;
            v3 = v2 + 1;
            v4 = (int64_t)v3 * 715827883;
            v5 = (float)(int64_t)(uint64_t)*(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 8) * 0.01f;
            v6 = f32_fma(-0.01f, (float)(int64_t)(uint64_t)*(uint32_u *)((void *)v1 + ((uint64_t)(v3 - ((uint32_t)(v4 >> 33) + (uint32_t)(v4 >> 63)) * 12) << 2) + 8), v5);
            *(float_u *)&g_14a4a7d38 = f32_fma((float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4), v6 * -0.008333334f, v5);
        }
        *(uint64_u *)&g_14a4a7d00 = v1->f0x5c_64;
    }
    return;
}

void sub_140b948e0(void)
{
    struct s_140b948e0_32 *v1;
    bool v2;
    float v3, v5, v6, v7;
    struct s_140b948e0_33 *v4;
    struct s_140b948e0_34 *v8;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_14a4a7d50 == 1) {
        *(uint32_u *)&g_14a4a7d4c = 0x3f800000;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0.01f;
    } else {
        v4 = (struct s_140b948e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0.01f;
        } else if ((v4->f0x10_8 & 0x20) != 0) {
            v3 = 0.033333335f;
        } else {
            v3 = 0.01f;
        }
    }
    v5 = f32_fma(v3, *(float_u *)&g_14abbef4c, *(float_u *)&g_14a4a7d4c);
    v6 = *(float_u *)&g_14a4a7d54;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
    *(float_u *)&g_14a4a7d4c = v7;
    v8 = *(ptr_u *)&g_14a4a7ce0;
    if (__builtin_expect(!!(v2 || v7 >= 1.0f), 1)) {
        v8->f0x30_8 = 0;
    } else {
        v8->f0x30_8 = 1;
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)v8 = local_28;
        *(uint32_u *)(*(uint64_u *)&g_14a4a7ce0 + 24) = *(uint32_u *)&g_14a4a7d4c;
    }
    return;
}

float sub_140b949d0(struct s_140b949d0_0 *a1)
{
    struct s_140b949d0_32 *v1;
    struct s_140b949d0_33 *v2;
    uint128_t v3, v4, v5, v6;
    struct s_140b949d0_34 *v7;
    uint32_t v8;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_140b949d0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1.0f;
    }
    v2 = (struct s_140b949d0_33 *)sub_1452fb8a0(v1->f0x56f0_32, 0);
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        return 1.0f;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_58);
    v3 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x2ad0), local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v2,   &v6);
    if (!(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        return 1.0f;
    }
    v7 = (struct s_140b949d0_34 *)sub_140f4bce0(v1->f0xcc84_32);
    if (v7 == NULL) {
        v8 = 0x3f800000;
    } else if (sub_144dd7510(a1->f0x9c_32) != 0) {
        v8 = v7->f0x1a8_32;
    } else {
        v8 = v7->f0x1ac_32;
    }
    return as_f32(v8);
}

void sub_140b94ae0(uint64_t a1, uint128_t a2)
{
    uint64_t v1, v3, v4;
    float v2, v5, v6, v7, v8, v10;
    uint32_t v9;

    v1 = sub_144dc06c0(*(uint32_u *)&g_14a4a7d58);
    v2 = *(float_u *)&g_14a4a7cf4;
    if (__builtin_expect(!!((uint32_t)v1 > 0x4e20), 0)) {
        v3 = *(uint64_u *)&g_146df5b88;
        *(float_u *)&g_14a4a7cf8 = v2;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff);
        v6 = v5 * 6.103702e-5f;
        if (__builtin_expect(!!(0.5f >= v5 * 3.051851e-5f), 0)) {
            v7 = f32_fma(f32_min_x86(1.0f, v6), -0.049999952f, 1.05f);
        } else {
            v8 = v6 + -1.0f;
            v7 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v8), -0.100000024f, 1.0f)), 0, 32)));
        }
        v9 = *(uint32_u *)&g_14abbef40;
        *(float_u *)&g_14a4a7cf4 = v7;
        *(uint32_u *)&g_14a4a7d58 = v9;
    } else {
        v10 = *(float_u *)&g_14a4a7cf8;
        *(float_u *)&g_14a4a7cf0 = f32_fma(f32_min_x86(1.0f, (float)(int32_t)v1 * 5e-5f), v2 - v10, v10);
    }
    return;
}

void sub_140b94bf0(void)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v7, v11, v12, v13;
    float v6, v8, v9;
    uint32_t v10, v14;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (uint32_t)sub_144dc06c0(*(uint32_u *)&g_147f56670) < 5001;
    if (__builtin_expect(!!((v1 & ((uint8_t)sub_1405d65d0() ^ 1)) != 0), 1)) {
        return;
    }
    v2 = v_shuffle32x4(*(uint128_u *)&g_14ab46208, (uint128_t)*(uint32_u *)&g_14ab46354, 0, 4, 2, 3);
    v3 = v_fcmp_olt32x4(0, v2) & v_fmin_x86_32x4(v_fadd32x4(v2, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = v_fadd32x4(v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&g_14ab46214, 4, 1, 2, 3), v_shuffle32x4(u128(0xbeb33333beb33333, 0xbeb33333beb33333), (uint128_t)as_u32(*(float_u *)&g_149aacaf0 * 0.5f), 0, 4, 2, 3));
    v5 = v_fmax_x86_32x4(v3, v_fcmp_olt32x4(0, v_shuffle32x4(v4, v3, 0, 5, 2, 3)) & v4);
    v6 = f32_fma(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 2.0f, -1.0f);
    v7 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v6), -0.7f, 1.0f)), 0, 32));
    sub_140b95180(&local_2c, &local_30);
    v8 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v7), as_f32(local_2c)), as_f32(local_30));
    v9 = v8;
    if (__builtin_expect(!!(*(uint32_u *)&g_147f56670 == 0), 0)) {
        *(uint128_t *)g_147f56680 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        *(float_u *)&g_147f56690 = v8;
    } else {
        v10 = *(uint32_u *)&g_147f56674;
        *(float_u *)(g_147f56680 + ((uint64_t)v10 << 2)) = v8;
        v11 = *(uint128_t *)g_147f56680;
        *(uint32_u *)&g_147f56674 = (v10 + 1) % 5;
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v9 = (as_f32((uint32_t)v13) + *(float_u *)&g_147f56690) * 0.2f;
    }
    v14 = *(uint32_u *)&g_14abbef40;
    *(float_u *)&g_14a4a7cfc = v9;
    *(uint32_u *)&g_147f56670 = v14;
    return;
}

void sub_140b94d90(void)
{
    int32_t v1, v2, v7, v17;
    int32_t v3;
    void *v4, *v10, *v13;
    uint64_t v5, v8, v11, v14, v15, v18;
    int64_t v6;
    v256_t v9;
    uint16_t v12;
    struct s_140b94d90_34 *v16;
    uint8_t local_270[20];
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 - *(uint32_u *)&g_14a4a7d60 <= 999), 1)) {
        return;
    }
    *(uint32_u *)&g_14a4a7d60 = v1;
    v2 = *(uint32_u *)&g_14a4a7a54;
    v3 = v2 - 1;
    if (v3 >= 0) {
        v4 = (void *)&g_14a4a7a84 + ((uint64_t)(uint32_t)v3 << 6);
        v5 = v2;
        v6 = (uint64_t)(uint32_t)v3 + 1;
        for (;;) {
            if (*(uint32_u *)v4 != 2) goto continue_b5;
            v7 = v5 - 1;
            if ((uint32_t)v6 != (uint32_t)v5) {
                v8 = (uint64_t)v7 << 6;
                v9 = *(v256_u *)(g_14a4a7a60 + v8);
                *(v256_u *)(v4 - 4) = *(v256_u *)(g_14a4a7a80 + v8);
                *(v256_u *)(v4 - 36) = v9;
            }
            *(uint32_u *)&g_14a4a7a54 = v7;
            v5 = v7;
        continue_b5:
            if (v6 > 1) {
                v4 = v4 - 64;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 == NULL) {
        return;
    }
    local_258 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_258, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0x143fa0000;
    *(uint8_t *)&local_228[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)&g_14ab76fb0;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 0x100000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_270[8] = 0;
    *(uint32_u *)&local_270[16] = 0;
    *(ptr_u *)local_270 = (void *)&g_1466630b0;
    *(uint64_u *)&local_228[64] = v11;
    sub_145024b40(local_248, local_270);
    v12 = *(uint16_u *)&local_270[16];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_270[8];
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(v13 + v15);
            v17 = *(uint32_u *)(sub_144f93d60(v16->f0x24_32, v16->f0x28_64, 52) + 8);
            sub_140b95230(v16, v17);
            v15 = v15 + 8;
            if (v14 == v15) break;
        }
    }
    if (*(uint16_u *)&local_270[18] != 0) {
        v18 = *(uint64_u *)&local_270[8];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

void sub_140b94f70(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140b94f70_32 *v1;
    void *v2, *v3;
    struct s_140b94f70_34 *v4;
    uint64_t v5, v6;
    uint32_t v7, v8, v9, v11;
    float v10, v12, v13, v16;
    struct s_140b94f70_35 *v14;
    struct s_140b94f70_36 *v15;
    uint128_t local_68;
    uint32_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(ptr_u *)&g_149e40e48;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = NULL;
    } else if ((v1->f0x8_8 & 2) == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        v3 = (void *)v4->f0x0_64;
        if (v3 != NULL) {
            v5 = sub_142e91b70(v4, v2, a3);
            local_68 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_68, local_38);
            v6 = VCALL(v3, 22)(v3, local_38);
            if ((uint8_t)v5 != 0 || (uint8_t)v6 != 0) {
                v7 = v4->f0x8_32;
                v8 = v7 < 64 ? v7 : 64;
                v9 = *(uint32_u *)&g_14875f824 + *(uint32_u *)&g_14875f828;
                v10 = f32_fma((float)(int64_t)(uint64_t)(v9 <= v8 ? v8 : v9), 0.14285715f, -0.42857146f);
                v11 = *(uint32_u *)&g_14abbef40;
                v12 = f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3e124925, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10) + 1.0f), 0, 32))), *(float_u *)&g_14abbef4c * -0.033333335f, *(float_u *)&g_14a4a7d48), 0.0f);
                *(float_u *)&g_14a4a7d48 = v12;
                *(uint32_u *)&g_14a4a7d5c = v11;
                v13 = v12;
                goto L_b9;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141043270(0x2710) != 0), 0)) {
        v13 = f32_max_x86(f32_fma(*(float_u *)&g_14abbef4c, -0.010000001f, *(float_u *)&g_14a4a7d48), 0.0f);
        *(float_u *)&g_14a4a7d48 = v13;
    } else if ((v1->f0x8_8 & 0x40) != 0 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a4a7d5c < 0x7531) {
        v13 = *(float_u *)&g_14a4a7d48;
    } else {
        v13 = f32_min_x86(f32_fma(*(float_u *)&g_14abbef4c, 0.033333335f, *(float_u *)&g_14a4a7d48), 1.0f);
        *(float_u *)&g_14a4a7d48 = v13;
    }
L_b9:
    v14 = *(ptr_u *)&g_14a4a7ce8;
    if (!(v13 >= 1.0f)) {
        v14->f0x30_8 = 1;
        v14->f0x18_f32 = v13;
        if (v3 != NULL) {
            VCALL(v3, 13)(v3, local_48, &local_58);
            v15 = *(ptr_u *)&g_14a4a7ce8;
            v16 = f32_max_x86(150.0f, as_f32(local_58));
            v15->f0x10_f32 = v16;
            v15->f0x14_f32 = v16 * 0.5f;
        }
    } else {
        v14->f0x30_8 = 0;
    }
    return;
}

void sub_140b95180(void *a1, void *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = *(float_u *)&g_14a4a7d00;
    if (!(1.0f > v1)) {
        v2 = 1.0f;
    } else {
        v3 = *(float_u *)&g_14ab46204;
        v2 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), v1 + -1.0f, 1.0f);
    }
    *(float_u *)a1 = v2;
    v4 = *(float_u *)&g_14a4a7d04;
    if (!(1.0f > v4)) {
        v5 = 1.0f;
    } else {
        v6 = as_f32((uint32_t)sub_14515d880());
        v5 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v4 + -1.0f, 1.0f);
    }
    *(float_u *)a2 = v5;
    return;
}

void sub_140b95230(struct s_140b95230_0 *a1, float a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    void *v4;
    struct s_140b95230_32 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14a4a7a54;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 6;
        v2 = a1->f0x14_32;
        v4 = NULL;
        do {
            if (*(uint32_u *)(g_14a4a7a8c + (uint64_t)v4) == v2) {
                v5 = (void *)&g_14a4a7a60 + (uint64_t)v4;
                goto L_b7;
            }
            v4 = v4 + 64;
        } while (v3 != (uint64_t)v4);
    }
    if (v1 == *(uint32_u *)&g_14a4a7a50) {
        return;
    }
    *(uint32_u *)&g_14a4a7a54 = v1 + 1;
    v6 = (uint64_t)v1 << 6;
    *(uint32_u *)(g_14a4a7a8c + v6) = a1->f0x14_32;
    v5 = (void *)&g_14a4a7a60 + v6;
L_b7:
    v5->f0x28_32 = as_u32(a2);
    v5->f0x24_32 = 2;
    v5->f0x30_8 = 1;
    return;
}
