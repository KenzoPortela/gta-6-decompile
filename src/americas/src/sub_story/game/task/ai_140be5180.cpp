#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_140302300.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8af10.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"
#include "americas/src/sub_story/game/task/ai_143aa09d0.h"
#include "americas/src/sub_story/game/task/ai_143aa0bb0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/network_145491cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/task/ai_145cee440.h"
#include "americas/src/sub_story/game/task/ai_145cee4f0.h"

int8_t class_146476890::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_140be5180_32 *v2;
    int32_t v3, v7, v10, v22, v24, v31, v34;
    uint64_t v4, v9, v11, v15, v16, v20, v23, v25, v29, v33;
    struct s_140be5180_33 *v5;
    uint128_t v6, v18, v21, v27, v30, v32;
    uint8_t v8, v14;
    struct s_14027f120_0 *v12;
    void *v13;
    struct s_140be5180_35 *v17;
    struct s_140be5180_36 *v19;
    struct s_140be5180_37 *v26;
    struct s_140be5180_38 *v28;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_12c[4];
    uint8_t local_128[8];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140be5180_32 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_1450bd950(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140be5180_33 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        return 0;
    }
    sub_140be57e0(v1, local_108);
    v6 = *(uint128_t *)local_108;
    v7 = movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v8 = ~(uint8_t)v7;
    if ((v8 & 7) != 0) {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        return 1;
    }
    v10 = *(uint32_u *)&local_108[4];
    v11 = sub_144e6ea40(v2->f0x9c_32);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = NULL;
    } else {
        v12 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v11)));
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(v5))), local_128, 1);
    if (v12 != NULL) {
        sub_14027f120(v12, 0x682331a3, local_12c);
    }
    v13 = (void *)(v4 + 672);
    if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0) {
        v14 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d7c660)(v13, 1)   < 3;
    } else {
        v14 = 0;
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v5))), local_68, 1);
    v15 = sub_140be5660(*(uint32_u *)(this->f0x8_64 + 48), v14, v6, v10, *(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
    this->f0x18_32 = v15;
    sub_140be5730(((struct s_140b87830_0 *)(v13)), (uint32_t)v15);
    v16 = sub_140be5660(*(uint32_u *)(this->f0x8_64 + 48), v14, v6, v10, *(uint32_u *)local_128, *(uint32_u *)&local_128[4]);
    this->f0x1c_32 = v16;
    sub_140be56d0(((struct s_140b87830_0 *)(v13)), (uint32_t)v16);
    v17 = (struct s_140be5180_35 *)sub_144e63d10(v2->f0x9c_32);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_140be5180_36 *)v17->f0x860_64;
        if (v19 == NULL) {
            sub_144e40a00(v17, local_148);
            v18 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v17)) + 2096));
        } else if ((v19->f0x1d_8 & 2) != 0) {
            v20 = v17->f0x688_64;
            local_138 = 0xffffffff00000000;
            *(uint64_u *)local_148 = v20;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
            v22 = (uint32_t)(uint16_t)v21 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v17))->vf47(local_148, &local_138, v22) == 0) {
                sub_144e40a00(v17, local_148);
                v18 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v17)) + 2096));
            } else {
                sub_144e40a00(v17, local_148);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, local_118);
                v23 = local_138;
                local_88 = *(uint128_t *)local_118;
                sub_14551dd20(v23, &local_f8, &local_88, v22);
                v18 = v_fsub32x4(*(uint128_t *)local_148, local_f8);
            }
        } else {
            sub_144e40a00(v17, local_148);
            v18 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)((void *)v17)) + 2096));
        }
    }
    v24 = *(uint32_u *)(this->f0x8_64 + 16);
    local_a8 = v18;
    local_98 = v6;
    v25 = sub_140be55f0(v24, &local_98, &local_a8);
    this->f0x20_32 = v25;
    sub_140be55e0(((struct class_1465ea210 *)(v13)), (uint32_t)v25);
    v26 = (struct s_140be5180_37 *)sub_144e63d10(v2->f0x9c_32);
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        v27 = 0;
    } else {
        v28 = (struct s_140be5180_38 *)v26->f0x860_64;
        if (v28 == NULL) {
            v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
        } else if ((v28->f0x1d_8 & 2) != 0) {
            v29 = v26->f0x688_64;
            *(uint64_u *)local_118 = 0xffffffff00000000;
            *(uint64_u *)local_148 = v29;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v30);
            v31 = (uint32_t)(uint16_t)v30 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v26))->vf47(local_148, local_118, v31) != 0) {
                v32 = *(uint128_t *)(((char *)((void *)v26)) + 1568);
                local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_b8, &local_f8);
                v33 = *(uint64_u *)local_118;
                local_c8 = local_f8;
                sub_14551dd20(v33, local_148, &local_c8, v31);
                v27 = v_fsub32x4(v32, *(uint128_u *)local_148);
            } else {
                v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
            }
        } else {
            v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
        }
    }
    v34 = *(uint32_u *)(this->f0x8_64 + 16);
    local_e8 = v27;
    local_d8 = v6;
    v9 = sub_140be55f0(v34, &local_d8, &local_e8);
    this->f0x24_32 = v9;
    sub_140be55d0(((struct s_14000b5b0_32 *)(v13)), (uint32_t)v9);
    return 1;
}

void sub_140be55d0(struct s_140be55d0_0 *a1, uint32_t a2)
{
    a1->f0x4c_32 = a2;
    return;
}

void sub_140be55e0(struct s_140be55e0_0 *a1, uint32_t a2)
{
    a1->f0x50_32 = a2;
    return;
}

int32_t sub_140be55f0(float a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5;
    float v3, v4;
    uint32_t v6;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (__builtin_expect(!!(!(a1 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3)))), 0)) {
        v5 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 6, 7), *(uint128_u *)a2);
        v6 = (uint32_t)!(as_f32((uint32_t)v5) > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))) + 1;
    } else {
        v6 = 0;
    }
    return v6;
}

uint64_t sub_140be5660(float a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = f32_fma(a3, v1, -(a4 * v2));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1 == 0.0f) {
            return !(f32_fma(a4, v1, a3 * v2) > 0.5f) ? (uint32_t)!(v3 > 0.0f) : 2;
        }
    }
    return !(v3 > 0.0f);
}

void sub_140be56d0(struct s_140be56d0_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint32_t v1, v3;
    uint8_t v2, v4, v5;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == a2 && a1->f0x48_8 == 0), 1)) {
        return;
    }
    if (a2 == 2) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            v3 = a1->f0x3c_32;
            v4 = v3 == 2;
            r8 = (r8 & 0xffffffffffffff00) | v4;
            if (__builtin_expect(!!(((v3 == a2) | v4) == 0), 0)) {
                v5 = a1->f0x40_8;
                goto L_b7;
            }
        }
        v5 = 0;
    L_b7:
        v2 = (a1->f0x13_8 == 2) & v5;
    }
    a1->f0x48_8 = v2;
    a1->f0x44_32 = a2;
    sub_140be57d0(((struct class_1465631b0 *)(((char *)((void *)a1)) + 288))); return;
}

void sub_140be5730(struct s_140be5730_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x3c_32 == a2 && a1->f0x40_8 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        a1->f0x40_8 = 0;
        a1->f0x3c_32 = 2;
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x3d0_64 + 156));
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)&g_146334488;
    } else {
        a1->f0x3c_32 = a2;
        a1->f0x40_8 = 0;
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x3d0_64 + 156));
        if (v1 == 0) {
            return;
        }
        v2 = a2 == 0 ? (uint64_t)&g_14633448c : (uint64_t)&g_146334490;
    }
    sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x579657a, ((void *)(v2)), 0x8000); return;
}

void sub_140be57d0(struct s_140be57d0_0 *a1)
{
    a1->f0x5c_32 = 0;
    sub_140be5bc0(a1); return;
}

void sub_140be57e0(struct s_144db7a60_0 *a1, void *a2)
{
    struct s_140be57e0_32 *v1;
    struct s_140be57e0_33 *v2;
    void *v3;
    uint128_t v4, v5;
    uint8_t v6, v8;
    struct s_140be57e0_34 *v7;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[32];

    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    v1 = (struct s_140be57e0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140be57e0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 672;
    sub_140be5a10(v3, a2);
    v4 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            return;
        }
    }
    sub_140be59a0(v3, local_68);
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    v5 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            return;
        }
    }
    if ((v2->f0x1d85_8 & 1) == 0 && v2->f0x76c_32 == 0) {
        return;
    }
    v6 = v2->f0x1d80_8;
    if (__builtin_expect(!!(v6 != 255), 0)) {
        v7 = (struct s_140be57e0_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v6 * 24 + 1904)));
        if (v7 != NULL) goto L_b10;
    }
    v8 = v2->f0x1d81_8;
    if (v8 == 255) {
        return;
    }
    v7 = (struct s_140be57e0_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v8 * 24 + 1904)));
    if (v7 == NULL) {
        return;
    }
L_b10:
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    sub_145491cd0(v7->f0x1204_32, ((void *)(v7->f0x1208_64)), local_68, local_78);
    *(uint128_t *)a2 = *(uint128_u *)&local_68[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_140be59a0(void *a1, void *a2)
{
    uint128_t local_28;

    sub_140be5a70(((struct s_140be5a70_0 *)(((char *)(a1)) + 288)), &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a2 = local_28;
        return;
    }
    sub_140be5a10(a1, a2); return;
}

void sub_140be5a10(void *a1, void *a2)
{
    uint128_t local_28;

    sub_140be5a70(((struct s_140be5a70_0 *)(((char *)(a1)) + 96)), &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a2 = local_28;
    } else {
        *(uint128_t *)a2 = 0;
    }
    return;
}

void sub_140be5a70(struct s_140be5a70_0 *a1, void *a2)
{
    uint64_t v1, v3, v8, v13, v16;
    uint32_t v2, v6, v7;
    struct s_140be5a70_32 *v4;
    struct s_1410a5a80_0 *v5;
    v256_t v9, v10, v17, v18;
    uint128_t v11, v12, v14, v15, v19, v20, v21;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[72];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v1 = sub_145491cc0(a1->f0x30_32, a1->f0x34_8);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (struct s_1410a5a80_0 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        } else {
            v5 = NULL;
        }
        v8 = ((uint64_t)(sub_1410a5a80(v5)));
        if (v8 == 0) {
            return;
        }
        v9 = *(v256_u *)(v8 + 64);
        v10 = *(v256_u *)(v8 + 80);
        v11 = trunc128_256(v10);
        v12 = extract128_256(v10, 128);
        v13 = (uint64_t)local_58;
        v14 = trunc128_256(v9);
        v15 = extract128_256(v9, 128);
        v16 = (uint64_t)local_68;
    } else {
        v8 = a1->f0x38_64;
        if (v8 == 0) {
            return;
        }
        v17 = *(v256_u *)(v8 + 64);
        v18 = *(v256_u *)(v8 + 80);
        v11 = trunc128_256(v18);
        v12 = extract128_256(v18, 128);
        v13 = (uint64_t)local_58;
        v14 = trunc128_256(v17);
        v15 = extract128_256(v17, 128);
        v16 = (uint64_t)local_78;
    }
    *(v256_u *)(v13 + 16) = concat256_128(v12, v11);
    *(v256_u *)v13 = concat256_128(v15, v14);
    v19 = *(uint128_t *)(v8 + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = *(uint128_t *)a2;
    *(uint128_t *)(v13 + 48) = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    *(uint128_t *)v16 = v21;
    sub_140302370(a2, ((struct s_140005a50_0 *)(v16)), ((struct s_140302370_2 *)(v13)));
    return;
}

void *sub_140be5ba0(void *a1)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x7f8000007f800000;
    return a1;
}

void sub_140be5bc0(struct s_140be5bc0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    uint128_t v4, v5;
    uint128_t local_48;

    v1 = sub_145491cc0(a1->f0x30_32, a1->f0x34_8);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140be6310(((struct s_140005a50_0 *)(&local_48)), ((struct s_140302130_0 *)(v1)), a1->f0x40_32);
        v2 = ((char *)((void *)a1)) + 112;
        sub_14027f110(v2, &local_48);
        sub_140be5cc0(&local_48, v1);
        v3 = ((char *)((void *)a1)) + 176;
        v4 = *(uint128_t *)v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, local_48)) & 7) != 0) {
            v4 = *(uint128_t *)v3;
            *(uint128_t *)v3 = local_48;
        }
        v5 = a1->f0x5c_32;
        local_48 = v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 128));
        sub_14027f110(v2, &local_48);
    } else {
        local_48 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_14027f110(((char *)((void *)a1)) + 112, &local_48);
        v6 = ((char *)((void *)a1)) + 176;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f8000007f800000, 0x7f8000007f800000), *(uint128_u *)v6)) & 7) != 0), 0)) {
            *(uint64_u *)v6 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v6)) + 8) = 0x7f8000007f800000;
        }
    }
    return;
}

void sub_140be5cc0(void *a1, uint64_t a2)
{
    uint128_t xmm2;
    uint128_t v1, v2, v3, v4, v5;

    sub_140be5d20(a1, ((struct s_140302130_0 *)(a2)), xmm2);
    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}

void sub_140be5d20(void *a1, struct s_140be5d20_1 *a2, float a3)
{
    void *v1;
    uint16_t v2;
    float v3, v28, v38, v39, v40, v41, v51;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56;
    struct s_140be5d20_33 *v27;
    struct s_140be5d20_32 *v42;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2->f0x130_16 == 0xffff) {
        *(uint64_u *)a1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
        return;
    }
    v1 = ((char *)((void *)a2)) + 32;
    if (sub_144eae720(((struct s_1400854e0_0 *)(v1))) == 0) {
        *(uint64_u *)a1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
        return;
    }
    v2 = a2->f0x130_16;
    if (v2 == 0xffff) {
        *(uint64_u *)a1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
        return;
    }
    if (sub_14523d920(v2) != 0) {
        *(uint64_u *)a1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
        return;
    }
    if ((uint8_t)sub_1405788f0(0, 10) != 0) {
        if ((uint8_t)sub_143bd9d80(0) == 0) {
            v3 = a3 + 3.1415927f;
            v4 = (uint128_t)as_u32(v3 * 0.63661975f);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
            v8 = v_sitof32x4(v7);
            v9 = v7 & u128(0x100000001, 0x100000001);
            v10 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
            v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_select32x4(v_eq32x4(v9, 0), v12, v13);
            v15 = v_select32x4(v_sub32x4(0, v9), v12, v13);
            v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), 0x3f800000);
            v19 = v_fadd32x4(v17, v18);
            v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v17), 5, 1, -1, 3);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
            *(uint128_t *)a1 = v25;
            return;
        }
    }
    sub_140302130(a2, &local_88);
    v26 = local_88;
    if (!(0.0f > a3)) {
        if (!(a3 > 0.0f) || a2->f0x130_16 == 0xffff) goto L_140be60c3;
        if (sub_144eae720(((struct s_1400854e0_0 *)(v1))) == 0 || a2->f0x130_16 == 0xffff) goto L_140be60c3;
        v27 = (struct s_140be5d20_33 *)sub_145cee4f0(a2);
        if (v27 == NULL) goto L_140be60c3;
        if (v27->f0x130_16 == 0xffff) goto L_140be60c3;
        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v27)) + 32))) == 0) goto L_140be60c3;
        if (__builtin_expect(!!(v27->f0x130_16 == 0xffff), 1)) {
            v28 = 0.0f;
            v29 = v26;
            goto L_b30;
        }
        sub_144f7ac60(&local_d8);
        v30 = local_d8;
        local_b8 = 0;
        sub_14057b8e0(v27, ((struct s_140005a50_0 *)(&local_b8)));
        local_c8 = 0;
        sub_14057b8e0(a2, ((struct s_140005a50_0 *)(&local_c8)));
        v31 = v_fsub32x4(local_b8, local_c8);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        v29 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7))));
        if (a3 > *(float_u *)&g_14a954c14) {
            v28 = 1.0f;
            goto L_b30;
        }
        v37 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_143aa0bb0)(a2)));
        v38 = *(float_u *)&g_14a954c14;
        if (as_f32((uint32_t)v37) > v38 + v38) {
            v39 = a3;
            v28 = v39 / v38;
            goto L_b30;
        }
        sub_140302130(v27, &local_d8);
        v29 = local_d8;
        v40 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_143aa0bb0)(a2));
        v41 = a3;
    } else {
        if (a2->f0x130_16 == 0xffff) goto L_140be60c3;
        if (sub_144eae720(((struct s_1400854e0_0 *)(v1))) == 0 || a2->f0x130_16 == 0xffff) goto L_140be60c3;
        v42 = (struct s_140be5d20_32 *)sub_145cee440(a2);
        if (v42 == NULL) goto L_140be60c3;
        if (v42->f0x130_16 == 0xffff) goto L_140be60c3;
        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v42)) + 32))) == 0) goto L_140be60c3;
        if (v42->f0x130_16 == 0xffff) {
            v28 = 0.0f;
            v29 = v26;
            goto L_b30;
        }
        sub_144f7ac60(&local_98);
        local_d8 = 0;
        sub_14057b8e0(v42, ((struct s_140005a50_0 *)(&local_d8)));
        local_a8 = 0;
        sub_14057b8e0(a2, ((struct s_140005a50_0 *)(&local_a8)));
        v43 = v_fsub32x4(local_d8, local_a8);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = local_98;
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
        v41 = as_f32(as_u32(a3) ^ 0x80000000);
        if (v41 > *(float_u *)&g_14a954c14) {
            v28 = 1.0f;
            goto L_b30;
        }
        v50 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_143aa09d0)(a2)));
        v51 = *(float_u *)&g_14a954c14;
        if (as_f32((uint32_t)v50) > v51 + v51) {
            v28 = v41 / v51;
            goto L_b30;
        }
        sub_140302130(v42, &local_d8);
        v29 = local_d8;
        v40 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_143aa09d0)(a2));
    }
    v28 = v41 / v40;
    goto L_b30;
L_140be60c3:
    v28 = 0.0f;
    v29 = v26;
L_b30:
    if ((int32_t)(as_u32(v28) & 0x7fffffff) >= 2139095040) {
        v28 = 0.0f;
    }
    v52 = v_fmuladd32x4(v_fsub32x4(v29, v26), v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v26);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v25 = v_fcmp_olt32x4(0, v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
    *(uint128_t *)a1 = v25;
    return;
}

void sub_140be6310(struct s_142571130_0 *a1, struct s_140be6310_1 *a2, float a3)
{
    uint16_t v1;
    struct s_140be6310_32 *v2;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    void *v4, *v5;
    struct s_140be6310_34 *v6;
    float v7;
    struct s_140be6310_36 *v8;
    struct s_140be6310_37 *v29;
    uint32_t v36, v40, v41;
    uint64_t v37, v42;
    struct s_140be6310_33 *v38;
    struct s_1410a5a80_0 *v39;
    uint128_t local_98;

    v1 = a2->f0x130_16;
    v2 = (struct s_140be6310_32 *)sub_14523d920(v1);
    if (v2 == NULL) {
        v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    if (v1 == 0xffff) {
        v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = ((char *)((void *)a2)) + 32;
    if (sub_144eae720(((struct s_1400854e0_0 *)(v4))) == 0 || a2->f0x130_16 == 0xffff) {
        v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405788f0(v2, 10) != 0), 0)) {
        if ((uint8_t)sub_143bd9d80(v2) == 0) {
            if (__builtin_expect(!!(v2->f0x1fc_32 == 0), 0)) {
                v5 = (void *)&g_14ab56e38;
            } else {
                v5 = v2->f0x178_64 != 0 ? ((char *)((void *)v2)) + 376 : (void *)&g_14ab56e38;
            }
            v6 = ((struct s_140001440_32 *)(*(ptr_u *)v5));
            if (v6 == NULL) {
                v7 = 0.25f;
            } else {
                v8 = ((struct s_1408b3b60_34 *)(*(ptr_u *)(sub_144e63d10(v6->f0x9c_32) + 2344)));
                if (v8 == NULL || (uint8_t)(v8->f0xc_8 - 3) < 254) {
                    v7 = 0.25f;
                } else {
                    v7 = v8->f0x70_f32;
                }
            }
            local_98 = 0;
            sub_14057b8e0(a2, ((struct s_140005a50_0 *)(&local_98)));
            v9 = (uint128_t)as_u32(a3);
            v10 = (uint128_t)as_u32(a3 * 0.63661975f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (uint128_t)as_u32(v7 + a2->f0xc0_f32);
            v13 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v11, v13));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v19 = v14 & u128(0x100000001, 0x100000001);
            v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
            v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
            v23 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v25 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 7), 0x3f800000);
            v26 = v_fadd32x4(v24, v25);
            v3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 6, 5), v_fsub32x4(v25, v24), 5, 1, -1, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_98);
            *(uint128_t *)a1 = v3;
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    sub_14057b8e0(a2, a1);
    v27 = *(uint128_t *)a1;
    if (__builtin_expect(!!(0.0f > a3), 0)) {
        if (a2->f0x130_16 == 0xffff) {
            v28 = v27;
            goto L_b7;
        }
        if (sub_144eae720(((struct s_1400854e0_0 *)(v4))) == 0 || a2->f0x130_16 == 0xffff) {
            v28 = v27;
            goto L_b7;
        }
        v29 = (struct s_140be6310_37 *)sub_145cee440(a2);
    } else {
        if (__builtin_expect(!!(!(a3 > 0.0f) || a2->f0x130_16 == 0xffff), 1)) {
            v28 = v27;
            goto L_b7;
        }
        if (sub_144eae720(((struct s_1400854e0_0 *)(v4))) == 0 || a2->f0x130_16 == 0xffff) {
            v28 = v27;
            goto L_b7;
        }
        v29 = (struct s_140be6310_37 *)sub_145cee4f0(a2);
    }
    if (v29 == NULL) {
        v28 = v27;
    } else if (v29->f0x130_16 == 0xffff) {
        v28 = v27;
    } else if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v29)) + 32))) == 0 || v29->f0x130_16 == 0xffff) {
        v28 = v27;
    } else {
        local_98 = 0;
        sub_14057b8e0(v29, ((struct s_140005a50_0 *)(&local_98)));
        v28 = local_98;
    }
L_b7:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, v28)) & 7) != 0) {
        v30 = v_fsub32x4(v28, v27);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3));
        v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fmul32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v27);
        *(uint128_t *)a1 = v27;
    }
    v36 = a2->f0x0_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 != 0x1ffff) {
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v38 == NULL) {
            v39 = NULL;
        } else {
            v40 = v38->f0x30_32;
            v41 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
            v39 = (struct s_1410a5a80_0 *)((((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0);
        }
    } else {
        v39 = NULL;
    }
    v42 = ((uint64_t)(sub_1410a5a80(v39)));
    if (v42 != 0) {
        v43 = *(uint128_t *)(v42 + 64);
        v44 = *(uint128_t *)(v42 + 112);
        v45 = *(uint128_t *)(v42 + 80);
        v46 = *(uint128_t *)(v42 + 96);
        v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = v_shuffle32x4(v43, v43, 1, 2, 0, 3);
        v52 = v_shuffle32x4(v43, v43, 2, 0, 1, 3);
        v53 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v54 = v_fmuladd32x4(v_fneg32x4(v48), v52, v_fmul32x4(v47, v51));
        v55 = v_fmuladd32x4(v_fneg32x4(v51), v53, v_fmul32x4(v49, v52));
        v56 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fmul32x4(v53, v48));
        v57 = v_shuffle32x4(v_fmul32x4(v54, v46), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rcpps(v59);
        v61 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
        v62 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v44), v27), v_fmuladd32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)));
        v63 = v_shuffle32x4(v56, v54, 0, 4, 1, 5);
        v64 = (uint32_t)v62;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v56, v54, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v63, v61, 2, 6, 3, 7), v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v61, 0, 4, 1, 5))));
    }
    return;
}
