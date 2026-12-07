#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145793090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/audio/audio_142e46670.h"

int32_t sub_145793090(struct s_145793090_0 *a1, struct s_145793090_1 *a2)
{
    int32_t v1, v2, v4, v7, v8, v26;
    uint64_t v3, v9, v16, v49, v50;
    struct s_140b30850_1 *v5;
    struct s_145793090_32 *v6;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v17;
    float v18, v19, v20, v21, v22, v23, v24, v25, v38, v42, v43, v44, v45, v46, v47, v48, v51;
    uint8_t v27, v29, v31, v33, v35, v37;
    uint128_t v28, v30, v32, v34, v36, v39, v40, v41;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_140aef980(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400c0fb0(a1->f0x4_32) == 0) {
        return 0;
    }
    v2 = a2->f0x0_32;
    if ((uint8_t)sub_140aef980(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400c0fb0(a2->f0x4_32) == 0) {
        return 0;
    }
    v3 = sub_14163bce0(v1, v2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x4_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_140b30850_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        v9 = sub_140b30850(v3, v5);
        v10 = (void *)(v9 + 24);
        v11 = (void *)(v9 + 28);
        v12 = (void *)(v9 + 32);
        v13 = (void *)(v9 + 36);
        v14 = (void *)(v9 + 40);
        v15 = (void *)(v9 + 44);
        v16 = v9 + 48;
        v17 = (void *)(v9 + 52);
    } else {
        v10 = (void *)&g_147c73e48;
        v11 = (void *)&g_147c73ea0;
        v12 = (void *)&g_147c73ef0;
        v13 = (void *)&g_147c73f48;
        v14 = (void *)&g_147c73f88;
        v15 = (void *)&g_147c73fe8;
        v16 = (uint64_t)&g_147c74058;
        v17 = (void *)&g_147c74090;
    }
    v18 = *(float_u *)v10;
    v19 = *(float_u *)v11;
    v20 = *(float_u *)v12;
    v21 = *(float_u *)v13;
    v22 = *(float_u *)v14;
    v23 = *(float_u *)v15;
    v24 = *(float_u *)v16;
    v25 = *(float_u *)v17;
    v26 = a1->f0x148_32;
    v27 = (uint8_t)v26 & 2;
    if (__builtin_expect(!!(v27 != 0 && v18 > 0.0f), 1)) {
        v16 = (v16 & 0xffffffffffff0000) | 1;
        if ((uint8_t)sub_145793640(1, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(1, a1->f0x4_32, a2,   &v28);
        v18 = as_f32((uint32_t)v28) * v18;
    }
    v29 = (uint8_t)v26 & 4;
    if (v29 != 0 && v19 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 2;
        if ((uint8_t)sub_145793640(2, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(2, a1->f0x4_32, a2,   &v30);
        v19 = v19 * as_f32((uint32_t)v30);
    }
    v31 = (uint8_t)v26 & 8;
    if (v31 != 0 && v20 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 3;
        if ((uint8_t)sub_145793640(3, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(3, a1->f0x4_32, a2,   &v32);
        v20 = v20 * as_f32((uint32_t)v32);
    }
    v33 = (uint8_t)v26 & 0x10;
    if (v33 != 0 && v21 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 4;
        if ((uint8_t)sub_145793640(4, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(4, a1->f0x4_32, a2,   &v34);
        v21 = v21 * as_f32((uint32_t)v34);
    }
    v35 = (uint8_t)v26 & 0x20;
    if (v35 != 0 && v22 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 5;
        if ((uint8_t)sub_145793640(5, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(5, a1->f0x4_32, a2,   &v36);
        v22 = v22 * as_f32((uint32_t)v36);
    }
    v37 = (uint8_t)v26 & 0x40;
    if (v37 == 0 || !(v23 > 0.0f)) {
        v38 = v23;
    } else {
        v16 = (v16 & 0xffffffffffff0000) | 6;
        if ((uint8_t)sub_145793640(6, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(6, a1->f0x4_32, a2,   &v39);
        v38 = v23 * as_f32((uint32_t)v39);
    }
    if ((int8_t)v26 <= -1 && v24 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 7;
        if ((uint8_t)sub_145793640(7, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(7, a1->f0x4_32, a2,   &v40);
        v24 = v24 * as_f32((uint32_t)v40);
    }
    if ((v26 >> 8) & 1 && v25 > 0.0f) {
        v16 = (v16 & 0xffffffffffff0000) | 8;
        if ((uint8_t)sub_145793640(8, a1->f0x11c_32, a1->f0x164_16) != 0) {
            return v16;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145793680)(8, a1->f0x4_32, a2,   &v41);
        v25 = as_f32((uint32_t)v41) * v25;
    }
    if (__builtin_expect(!!(v27 == 0), 0)) {
        v18 = 0.0f;
    }
    if (v29 == 0) {
        v19 = 0.0f;
    }
    if (v31 == 0) {
        v20 = 0.0f;
    }
    if (v33 == 0) {
        v21 = 0.0f;
    }
    if (v35 == 0) {
        v22 = 0.0f;
    }
    if (v37 == 0) {
        v38 = 0.0f;
    }
    v42 = v19 + v18;
    v43 = v20 + v42;
    v44 = v21 + v43;
    v45 = v22 + v44;
    v46 = v38 + v45;
    if ((int8_t)v26 >= 0) {
        v24 = 0.0f;
    }
    v47 = v24 + v46;
    if ((v26 & 0x100) == 0) {
        v25 = 0.0f;
    }
    v48 = v25 + v47;
    if (1.1920929e-7f > v48) {
        return 0;
    }
    v49 = *(uint64_u *)&g_146df5b88;
    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
    *(uint64_u *)&g_146df5b88 = v50;
    v51 = v48 * 3.051851e-5f * (float)(int32_t)((uint32_t)v50 & 0x7fff);
    if (0.0f > v51) {
        return 0;
    }
    if (v18 > v51) {
        return (v16 & 0xffffffffffff0000) | 1;
    }
    if (v42 > v51) {
        return (v16 & 0xffffffffffff0000) | 2;
    }
    if (v43 > v51) {
        return (v16 & 0xffffffffffff0000) | 3;
    }
    if (v44 > v51) {
        return (v16 & 0xffffffffffff0000) | 4;
    }
    if (v45 > v51) {
        return (v16 & 0xffffffffffff0000) | 5;
    }
    if (v46 > v51) {
        return (v16 & 0xffffffffffff0000) | 6;
    }
    if (v47 > v51) {
        return (v16 & 0xffffffffffff0000) | 7;
    }
    if (v48 > v51) {
        return (v16 & 0xffffffffffff0000) | 8;
    }
    return 0;
}

int32_t sub_145793640(uint16_t a1, uint128_t a2, uint16_t a3)
{
    if (a1 != 5) {
        return 0;
    }
    return sub_145793660(a2, a3);
}

int8_t sub_145793660(float a1, uint16_t a2)
{
    return (a1 > -10.0f) & (a2 == 2);
}

uint64_t sub_145793680(uint16_t a1, uint32_t a2, struct s_142e46670_1 *a3)
{
    if (__builtin_expect(!!(a1 == 5), 1)) {
        return sub_1457936c0(a2, a3);
    }
    if (a1 == 3) {
        return sub_145793810(a2, a3);
    }
    if (a1 == 1) {
        return sub_142e46670(a2, a3);
    }
    return a1;
}

float sub_1457936c0(uint32_t a1, struct s_1457936c0_1 *a2)
{
    uint32_t v1;
    float v2, v3, v5, v6;
    uint128_t v4, v7;

    if ((uint8_t)sub_1400c0fb0(a1) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_1400c0fb0(a2->f0x4_32) == 0) {
        return 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418806e0(a2) == 0), 0)) {
        v1 = 0x3f800000;
    } else {
        if (__builtin_expect(!!(a2->f0x8c_8 == 5), 1)) {
            v1 = 0x3f800000;
        } else {
            v1 = *(uint32_u *)&g_147c73fd4;
        }
        if (__builtin_expect(!!(a2->f0xd8_8 != 0), 0)) {
            v1 = 0x3f800000;
        }
    }
    v2 = a2->f0xfc_f32;
    if (__builtin_expect(!!(v2 > 0.01f), 0)) {
        v3 = f32_fma(v2, 1.3333334f, -0.33333334f);
        v4 = v_select32x4(insert128(0x3faaaaab, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x41000000, as_u32(f32_fma(f32_min_x86(1.0f, v3), 8.0f, 2.0f)), 0, 32));
        v1 = as_u32(as_f32((uint32_t)v4) * as_f32(v1));
    }
    v5 = a2->f0x50_f32;
    if (20.0f > v5) {
        v6 = f32_fma(v5, 0.06666667f, -0.33333334f);
        v7 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0xc0600000, as_u32(f32_fma(f32_min_x86(1.0f, v6), -3.5f, 5.0f)), 0, 32));
        v1 = as_u32(as_f32((uint32_t)v7) * as_f32(v1));
    }
    return as_f32(v1);
}

float sub_145793810(uint32_t a1, struct s_145793810_1 *a2)
{
    uint32_t v1, v2, v9, v10;
    float v3, v4, v5, v6, v7, v12;
    struct s_145793810_32 *v8;
    void *v11;
    uint128_t v13;

    if ((uint8_t)sub_1400c0fb0(a1) == 0) {
        return 0.0f;
    }
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_1400c0fb0(v1) == 0), 1)) {
        return 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418806e0(a2) == 0), 1)) {
        v2 = 0x3f800000;
    } else {
        if (a2->f0x8c_8 == 5) {
            v2 = 0x3f800000;
        } else {
            v2 = *(uint32_u *)&g_147c73f28;
        }
        if (a2->f0xd8_8 != 0) {
            v2 = 0x3f800000;
        }
    }
    v3 = a2->f0xfc_f32;
    if (__builtin_expect(!!(!(v3 > 0.01f)), 0)) {
        v4 = a2->f0x50_f32;
        if (10.0f > v4) {
            v5 = f32_fma(v4, 0.2f, -1.0f);
            v6 = as_f32((uint32_t)(~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
            v2 = as_u32(v6 * as_f32(v2));
        }
        return as_f32(v2);
    }
    if (v1 == 0x1ffff) {
        v7 = 0.24000001f;
    } else {
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = v1 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v7 = 0.24000001f;
        } else {
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) {
                v7 = 0.24000001f;
            } else {
                v7 = *(float_u *)(g_146168690 + ((uint64_t)((uint8_t)(*(uint8_t *)(v11 + v9 * v8->f0x8_32 + 250) - 7) < 2) << 2));
            }
        }
    }
    v12 = (v3 + -0.25f) / v7;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(-f32_min_x86(1.0f, v12), 0.5f, 0.5f)), 0, 32));
    v2 = as_u32(as_f32((uint32_t)v13) * as_f32(v2));
    v4 = a2->f0x50_f32;
    if (10.0f > v4) {
        v5 = f32_fma(v4, 0.2f, -1.0f);
        v6 = as_f32((uint32_t)(~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
        v2 = as_u32(v6 * as_f32(v2));
    }
    return as_f32(v2);
}
