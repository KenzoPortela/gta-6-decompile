#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14542fc20.h"
#include "americas/src/sub_story/game/scene/scene_145430100.h"
#include "americas/src/sub_story/game/physics/physics_1454301e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140968760(struct s_140968760_0 *a1, struct s_140968890_1 *a2)
{
    uint32_t v1, v2;
    struct s_140968760_32 *v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_1477b107c & a1->f0x378_32;
    v2 = a1->f0x320_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144f982f0(v2) != 0) {
            return v1 != 0;
        }
    }
    v3 = (struct s_140968760_32 *)sub_14526e4b0();
    if (__builtin_expect(!!(v3->f0x34_32 == 0), 0)) {
        v4 = *(uint32_u *)&g_14abbef40 + 250;
    } else {
        local_28 = *(uint128_t *)((void *)a2 + 112);
        v4 = sub_14526e410(&local_28, (void *)v3 + 48);
    }
    a1->f0x320_32 = v4;
    if (__builtin_expect(!!(v1 == 0 || (int8_t)a1->f0x378_8 > -1), 0)) {
        return v1 != 0;
    }
    sub_140968800(a1);
    sub_140968890(a1, a2);
    sub_1409691b0(a1, a2);
    return v1 != 0;
}

void sub_140968800(struct s_140968800_0 *a1)
{
    int32_t v1, v6, v7;
    uint32_t v2, v3, v8, v9, v10;
    uint64_t v4, v5;

    v1 = a1->f0x2e0_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_1477af088;
    v4 = 0;
    v5 = a1->f0x2dc_32;
    v6 = v1;
    for (;;) {
        v7 = v4 + v5 + 1;
        v8 = v2 - *(uint32_u *)((void *)a1 + (int64_t)(int32_t)(v7 - (mulhi_s32((uint32_t)v7, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v7 * 715827883) >> 63)) * 6) * 24 + 600);
        if (v8 <= v3) {
            v4 = (uint32_t)v4 + 1;
        } else {
            v9 = v6 - 1;
            a1->f0x2e0_32 = v9;
            v10 = (uint32_t)v5 == 5 ? 0 : (uint32_t)v5 + 1;
            a1->f0x2dc_32 = v10;
            v6 = v9;
            v5 = v10;
        }
        if ((int32_t)v4 >= v6) break;
    }
    return;
}

void sub_140968890(struct s_140968890_0 *a1, struct s_140968890_1 *a2)
{
    void *v1, *v13;
    uint64_t v2, v4, v5, v9, v14, v15;
    uint32_t v3, v8, v10, v12;
    uint32_t v6, v7;
    struct s_14542fc20_0 *v11;
    struct s_140968bf0_1 *v16;
    uint8_t local_f8[48];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_48[16];

    sub_140968fe0(a1, a2);
    v1 = (void *)a2 + 112;
    local_b8 = *(uint128_t *)v1;
    sub_144dc3790(&local_b8, local_98);
    *(uint128_t *)((void *)a1 + 784) = *(uint128_t *)local_98;
    if (sub_144f20050(a2->f0x9c_32) == 0) {
        return;
    }
    *(uint32_u *)local_98 = 9;
    v2 = a1->f0x168_64;
    if (v2 != 0) {
        *(uint64_u *)&local_98[8] = v2;
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x178_64;
    if (v4 != 0) {
        *(uint64_u *)(local_48 + ((uint64_t)v3 << 3) - 72) = v4;
        v3 = v3 + 1;
    }
    v5 = a1->f0x188_64;
    if (v5 != 0) {
        *(uint64_u *)(local_48 + ((uint64_t)v3 << 3) - 72) = v5;
        v3 = v3 + 1;
    }
    v6 = a1->f0x2e0_32;
    if (v6 > 0) {
        v7 = a1->f0x2dc_32 + 1;
        v8 = v6;
        for (;;) {
            v9 = *(uint64_u *)((void *)a1 + (int64_t)(int32_t)(v7 - (mulhi_s32((uint32_t)v7, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v7 * 715827883) >> 63)) * 6) * 24 + 592);
            if (v9 != 0) {
                *(uint64_u *)(local_48 + ((uint64_t)v3 << 3) - 72) = v9;
                v3 = v3 + 1;
            }
            v7 = v7 + 1;
            v10 = v8 - 1;
            if (v8 == 1) break;
            v8 = v10;
        }
    }
    *(uint32_u *)&local_98[4] = v3;
    __chkstk();
    v11 = *(ptr_u *)&g_147c32c28;
    *(ptr_u *)&local_48[8] = local_f8;
    *(ptr_u *)local_c8 = &local_98[8];
    *(uint64_u *)local_48 = 6;
    *(uint32_u *)&local_c8[8] = v3;
    local_a8 = *(uint128_t *)v1;
    sub_14542fc20(v11, local_48, &local_a8, local_c8);
    v12 = *(uint32_u *)&local_48[4];
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    v13 = *(ptr_u *)&local_48[8];
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v13 + v15);
        if (__builtin_expect(!!((uint8_t)sub_140968a80(a1, a2, v16) != 0), 0)) {
            sub_140969160(a1, v16);
        }
        v15 = v15 + 8;
    } while (v14 != v15);
    return;
}

int8_t sub_140968a80(struct s_140968ad0_0 *a1, struct s_14534c1f0_0 *a2, struct s_140968bf0_1 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140968da0(a1, a3) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140968ad0(a1, a3) == 0), 1)) {
            v1 = sub_140968bf0(a2, a3);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_140968ad0(struct s_140968ad0_0 *a1, struct s_1454301e0_0 *a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v9;
    uint32_t v4, v5;
    struct s_1454301e0_0 *v6;
    uint128_t v7, v8;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_1454301e0(a2) == 0), 1)) {
        v1 = 0;
    } else {
        if ((int32_t)a1->f0x2e0_32 <= 0) {
            return 0;
        }
        v2 = (void *)a2 + 16;
        v3 = 0;
        for (;;) {
            v4 = v3 + 1;
            v5 = a1->f0x2dc_32 + v4;
            v6 = *(ptr_u *)((void *)a1 + (int64_t)(int32_t)(v5 - (mulhi_s32((uint32_t)v5, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v5 * 715827883) >> 63)) * 6) * 24 + 592);
            if (v6 != NULL) {
                if ((uint8_t)sub_1454301e0(v6) != 0) {
                    sub_144fa06a0((void *)v6 + 16, &local_78);
                    sub_144fa06a0(v2, &local_68);
                    v8 = local_78;
                    v7 = local_68;
                    v9 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))));
                    if ((~(uint8_t)v9 & 7) == 0) {
                        v1 = 1;
                        break;
                    }
                }
            }
            if (v4 >= (int32_t)a1->f0x2e0_32) {
                v1 = 0;
                break;
            }
            v3 = v4;
        }
    }
    return v1;
}

int32_t sub_140968bf0(struct s_14534c1f0_0 *a1, struct s_140968bf0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v19;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24;
    void *v3;
    uint64_t v18;
    float v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_145430100(a2) == 0), 1)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_144fa06a0((void *)a2 + 16, &local_58);
        v2 = *(uint128_t *)((void *)a1 + 80);
        v3 = (void *)a1 + 112;
        v4 = *(uint128_t *)v3;
        v5 = local_58;
        v1 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return v1;
        }
        v18 = sub_14534c1f0(a1);
        if (v18 != 0) {
            v19 = (uint32_t)sub_140968f40(a2->f0x58_32);
            if ((*(uint32_u *)(v18 + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1) {
                return v1;
            }
            v20 = *(float_u *)(v18 + 208);
            if (v20 > 0.0f) {
                v21 = (uint128_t)as_u32(v20 * v20);
                local_78 = *(uint128_t *)v3;
                sub_144dc3790(&local_78, &local_68);
                v22 = v_fsub32x4(local_68, v5);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140968da0(struct s_140968da0_0 *a1, void *a2)
{
    struct s_1454301e0_0 *v1;
    void *v2;
    uint128_t v3, v4, v8, v9, v13, v14;
    uint32_t v5, v10, v15;
    uint8_t v6, v11, v16;
    struct s_1454301e0_0 *v7;
    struct s_1454301e0_0 *v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1454301e0_0 *)a1->f0x168_64;
    v2 = a2 + 16;
    if (v1 != NULL) {
        if ((uint8_t)sub_1454301e0(v1) != 0) {
            sub_144fa06a0(v2, &local_48);
            sub_144fa06a0((void *)v1 + 16, &local_38);
            v4 = local_48;
            v3 = local_38;
            v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v6 = ~(uint8_t)v5;
            if (__builtin_expect(!!((v6 & 7) == 0), 0)) {
                return 1;
            }
        }
    }
    v7 = (struct s_1454301e0_0 *)a1->f0x178_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_1454301e0(v7) != 0) {
            sub_144fa06a0(v2, &local_48);
            sub_144fa06a0((void *)v7 + 16, &local_38);
            v9 = local_48;
            v8 = local_38;
            v10 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v11 = ~(uint8_t)v10;
            if (__builtin_expect(!!((v11 & 7) == 0), 0)) {
                return 1;
            }
        }
    }
    v12 = (struct s_1454301e0_0 *)a1->f0x188_64;
    if (v12 != NULL) {
        if ((uint8_t)sub_1454301e0(v12) != 0) {
            sub_144fa06a0(v2, &local_48);
            sub_144fa06a0((void *)v12 + 16, &local_38);
            v14 = local_48;
            v13 = local_38;
            v15 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v16 = ~(uint8_t)v15;
            if (__builtin_expect(!!((v16 & 7) == 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140968f40(uint32_t a1)
{
    struct s_140968f40_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;
    uint64_t v7;
    struct s_140968f40_33 *v8;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 39;
    }
    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 39;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            return 39;
        }
        v7 = sub_144f1fce0(*(uint16_u *)(v6 + v2 * v1->f0x8_32 + 76), 0);
        v8 = (struct s_140968f40_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v7, 0);
        if (v8 == NULL) {
            v5 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x15671697)   == 0) {
            v5 = 0;
        } else {
            v5 = v8->f0xd4_32;
        }
    }
    return v5;
}

void sub_140968fe0(struct s_140968fe0_0 *a1, struct s_14534c1f0_0 *a2)
{
    float v1, v2;
    struct s_140968bf0_1 *v3;
    void *v4;
    uint128_t v5, v6, v7;
    struct s_140968bf0_1 *v8, *v11;
    struct s_140968bf0_1 *v9, *v12;
    uint64_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(float_u *)&g_1477af078;
    v2 = v1 * v1;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_48);
    v3 = (struct s_140968bf0_1 *)a1->f0x168_64;
    v4 = (void *)a1 + 352;
    v5 = v_fsub32x4(local_48, *(uint128_u *)((void *)a1 + 784));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v2), 0)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((uint8_t)sub_1454301e0(v3) != 0) {
                sub_140969710(v4);
            }
        }
        v8 = (struct s_140968bf0_1 *)a1->f0x178_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if ((uint8_t)sub_1454301e0(v8) != 0) {
                sub_140969710((void *)a1 + 368);
            }
        }
        v9 = (struct s_140968bf0_1 *)a1->f0x188_64;
        if (v9 == NULL) {
            return;
        }
        v10 = sub_1454301e0(v9);
    } else {
        if (v3 != NULL) {
            if ((uint8_t)sub_1454301e0(v3) != 0) {
                if ((uint8_t)sub_140968bf0(a2, v3) != 0) {
                    sub_140969710(v4);
                }
            }
        }
        v11 = (struct s_140968bf0_1 *)a1->f0x178_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_1454301e0(v11) != 0) {
                if ((uint8_t)sub_140968bf0(a2, v11) != 0) {
                    sub_140969710((void *)a1 + 368);
                }
            }
        }
        v12 = (struct s_140968bf0_1 *)a1->f0x188_64;
        if (v12 == NULL) {
            return;
        }
        if ((uint8_t)sub_1454301e0(v12) == 0) {
            return;
        }
        v10 = sub_140968bf0(a2, v12);
    }
    if ((uint8_t)v10 == 0) {
        return;
    }
    sub_140969710((void *)a1 + 384); return;
}

void sub_140969160(struct s_140969160_0 *a1, struct s_140969720_1 *a2)
{
    if (a1->f0x168_64 == 0) {
        sub_1409696b0((void *)a1 + 352, a2); return;
    }
    if (a1->f0x178_64 == 0) {
        sub_1409696b0((void *)a1 + 368, a2); return;
    }
    if (a1->f0x188_64 == 0) {
        sub_1409696b0((void *)a1 + 384, a2); return;
    }
    return;
}

void sub_1409691b0(struct s_1409691b0_0 *a1, struct s_1409691b0_1 *a2)
{
    uint32_t v1, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v28, v30, v33, v34,
        v36, v37, v38, v40, v43, v44, v53, v56, v60;
    struct s_1409691b0_33 *v2;
    void *v3, *v5, *v21, *v39, *v45, *v55, *v57, *v59;
    uint8_t v4;
    uint64_t v10, v18, v19, v20, v26, v29, v31, v41, v48, v49, v50, v51, v54, v61;
    struct s_14048ab40_0 *v22;
    struct s_1409691b0_35 *v23;
    bool v32, v52;
    struct s_1409691b0_36 *v35;
    struct s_1409691b0_37 *v42;
    struct s_1409691b0_38 *v46;
    struct s_1408b0940_1 *v47;
    struct s_1409691b0_40 *v58;
    uint8_t local_88[16];
    uint8_t local_78[56];

    if ((uint8_t)sub_144f987b0(a2->f0x9c_32) == 0) {
        sub_1409967f0(a1); return;
    }
    __chkstk();
    *(ptr_u *)&local_78[8] = local_88;
    *(uint32_u *)local_78 = 4;
    *(uint128_t *)local_78 = 0;
    sub_142d712f0(local_78, a2);
    v1 = *(uint32_u *)&local_78[4];
    if (v1 == 0) {
        sub_1409967f0(a1);
    } else {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)&local_78[24] = a2;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_78[32] = *(uint64_u *)v3 + 5192;
            if (v4 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_78[32] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        v5 = *(ptr_u *)&local_78[8];
        v6 = a1->f0x120_32;
        v7 = a1->f0x130_32;
        v8 = a1->f0x140_32;
        v9 = a1->f0x150_32;
        v10 = 0;
        v11 = 0;
        v12 = 15;
        do {
            v13 = *(uint32_u *)(v5 + (v10 << 2));
            if (v13 == 0x1ffff) goto continue_b19;
            if (v13 == v6) {
                v14 = 0;
                v12 = v12 & ~((uint32_t)1 << (v14 & 0x1f));
            } else {
                if (v7 != 0x1ffff) {
                    if (v13 == v7) {
                        v15 = 1;
                        v12 = v12 & ~((uint32_t)1 << (v15 & 0x1f));
                        goto continue_b19;
                    }
                }
                if (v8 != 0x1ffff) {
                    if (v13 == v8) {
                        v16 = 2;
                        v12 = v12 & ~((uint32_t)1 << (v16 & 0x1f));
                        goto continue_b19;
                    }
                }
                if (v9 != 0x1ffff) {
                    if (v13 == v9) {
                        v17 = 3;
                        v12 = v12 & ~((uint32_t)1 << (v17 & 0x1f));
                        goto continue_b19;
                    }
                }
                v11 = v11 | ((uint32_t)1 << ((uint32_t)v10 & 0x1f));
            }
        continue_b19:
            v10 = v10 + 1;
        } while (v1 != v10);
        *(uint32_u *)&local_78[52] = popcnt32(v11);
        v18 = 0;
        v19 = -(int32_t)(v11 == 0) | (31 - clz32(-v11 & v11));
        do {
            if (!((v12 >> ((uint32_t)v18 & 0x1f)) & 1)) goto continue_b36;
            v20 = (uint64_t)&a1->f0x120_32 + (v18 << 4);
            *(uint32_u *)v20 = 0x1ffff;
            v21 = (void *)(v20 + 8);
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                sub_14048aae0(v22);
                v23 = *(ptr_u *)&g_14a02df88;
                v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
                v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v23->f0x20_64;
                v27 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v28 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                v30 = v27 & 0xfffe0000;
                v29 = v27 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v23->f0x28_64 + (v29 << 2)) = ((uint32_t)v26 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v23->f0x20_64, v26, (v26 & 0xffffffff00000000) + v29 + 0x100000000);
                    v32 = v26 == v31;
                    if (v26 != v31) {
                        v26 = v32 ? v26 : v31;
                    } else {
                        break;
                    }
                }
                if (v23->f0x18_64 != 0) {
                    sub_140189080(v23, v22);
                }
            }
            v33 = *(uint32_u *)&local_78[52];
            *(uint64_u *)v21 = 0;
            if (v33 == 0) goto continue_b36;
            if ((uint32_t)v19 == -1) goto continue_b36;
            v34 = *(uint32_u *)(*(uint64_u *)&local_78[8] + ((uint64_t)(uint32_t)v19 << 2));
            *(uint32_u *)v20 = v34;
            if (__builtin_expect(!!(v34 != 0x1ffff), 0)) {
                v35 = *(ptr_u *)&g_147c327a8;
                v36 = v34 & 0x1ffff;
                v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                if ((v34 ^ v37) <= 0x1ffff) {
                    v38 = v35->f0x30_32;
                    if ((v37 & v38) == v38) {
                        v39 = (void *)v35->f0x0_64;
                        if (v39 != NULL) {
                            v40 = *(uint32_u *)(v39 + v36 * v35->f0x8_32 + 40);
                            v41 = (uint64_t)v40 & 0x1ffff;
                            if (v41 != 0x1ffff) {
                                v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                                if (v42 != NULL) {
                                    v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                                    if (((v43 >> 17) & 0x3ff) == v40 >> 22) {
                                        v44 = v42->f0x30_32;
                                        if ((v43 & v44) == v44) {
                                            v45 = (void *)v42->f0x0_64;
                                            if (v45 != NULL) {
                                                v47 = v45 + (uint32_t)v41 * v42->f0x8_32;
                                                v46 = *(ptr_u *)&g_14a02df88;
                                                v48 = v46->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v48 != 0x1fffe) goto continue_1409695af;
                                                    __trap("bp");
                                                continue_1409695af:
                                                    v49 = (uint64_t)(uint32_t)v48 << 2;
                                                    v50 = (*(uint32_u *)(v46->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
                                                    v51 = atomic_cas64((uint64_t)&v46->f0x20_64, v48, v50);
                                                    v52 = v48 == v51;
                                                    if (v48 != v51) {
                                                        v48 = v52 ? v48 : v51;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v53 = atomic_add32((uint64_t)&v46->f0x10_32, 1);
                                                v54 = v46->f0x28_64 + v49;
                                                *(uint32_u *)v54 = *(uint32_u *)v54 | v46->f0x30_32;
                                                v55 = (void *)v46->f0x0_64;
                                                if (v55 == NULL) {
                                                    __trap("bp");
                                                }
                                                v56 = v46->f0x8_32;
                                                *(ptr_u *)&local_78[40] = v47;
                                                v57 = v55 + v56 * (uint32_t)v48;
                                                if (v46->f0x18_64 != 0) {
                                                    sub_14004c030(v46, v57);
                                                    v47 = *(ptr_u *)&local_78[40];
                                                }
                                                *(uint64_u *)v57 = 0xffffffffffffffff;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v47 = *(ptr_u *)&local_78[40];
                                                }
                                                if (*(uint64_u *)*(uint64_u *)&local_78[32] == 0) {
                                                    *(uint32_u *)(v57 + 8) = 0;
                                                }
                                                v58 = *(ptr_u *)&local_78[24];
                                                *(uint64_u *)(v57 + 12) = 0x1ffff0001ffff;
                                                *(uint32_u *)(v57 + 20) = 0x1ffff;
                                                v59 = v57 + 24;
                                                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfc;
                                                *(ptr_u *)v21 = v57;
                                                sub_14048b180(v57, v47, v58->f0x9c_32, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(uint32_u *)&local_78[52] = *(uint32_u *)&local_78[52] - 1;
            v60 = (uint32_t)v19 > 3 ? (uint32_t)v19 : 3;
            while (v60 != (uint32_t)v19) {
                v61 = (uint32_t)(v19 + 1);
                if (((uint8_t)(v11 >> ((uint8_t)v19 & 0x1f)) & 2) != 0) {
                    v19 = v61;
                    goto continue_b36;
                }
                v19 = v61;
            }
            v19 = 0xffffffff;
        continue_b36:
            v18 = v18 + 1;
        } while (v18 != 4);
    }
    return;
}

void sub_1409696b0(struct s_1409696b0_0 *a1, struct s_140969720_1 *a2)
{
    struct s_1409696b0_32 *v1, *v3;
    uint16_t v2;

    v1 = (struct s_1409696b0_32 *)a1->f0x8_64;
    if ((void *)v1 == a2) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x50_16;
        if (v2 != 0) {
            v1->f0x50_16 = v2 - 1;
        }
        sub_140969720(a1, 0);
    }
    sub_140969720(a1, a2);
    v3 = (struct s_1409696b0_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        v3->f0x50_16 = v3->f0x50_16 + 1;
    }
    return;
}

void sub_140969710(struct s_1409696b0_0 *a1)
{
    sub_1409696b0(a1, 0); return;
}

void sub_140969720(struct s_140969720_0 *a1, struct s_140969720_1 *a2)
{
    struct s_140969720_1 *v1;
    struct s_140969720_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_140969720_32 *v20;
    struct s_140969720_33 *v30;

    if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (struct s_140969720_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v5 + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(v7 + 8);
        if (__builtin_expect(!!(v8 == 0xffff), 0)) {
            v9 = *(uint16_u *)(v7 + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = v5 + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v20 = *(ptr_u *)&g_14abbf370;
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(v29, (void *)a1 + 8, a2->f0x8_16);
            v30 = *(ptr_u *)&g_14abbf370;
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}
