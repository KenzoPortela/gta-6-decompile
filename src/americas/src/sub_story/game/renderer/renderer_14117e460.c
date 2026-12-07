#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/camera/camera_140f0a2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141180580.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/audio/audio_14339de50.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

void sub_14117e460(struct s_14117e460_0 *a1, struct s_14117e460_1 *a2)
{
    uint32_t v1, v7, v10, v13, v15, v18;
    struct s_14117e460_32 *v2;
    int32_t v3;
    uint64_t v4;
    void *v5, *v8;
    struct s_14117e460_34 *v6;
    struct s_14117e460_35 *v9;
    uint8_t v11, v16;
    struct s_14117e460_36 *v12;
    struct s_14117e460_33 *v14;
    struct s_14117e460_37 *v17;
    uint8_t local_68[56];

    if (__builtin_expect(!!((int32_t)a2->f0xd0_32 > -1), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14117e460_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2efdde96);
        if (__builtin_expect(!!(v2 == NULL || v2->f0x70_32 != 0 || v2->f0x8c_32 <= 1), 1)) {
            v1 = 0;
        } else {
            v3 = v2->f0x2c_32;
            v1 = ~(v3 >> 31) & v3;
        }
    }
    v4 = v1;
    sub_14117e640(a1, a2->f0x50_64, a2->f0xc8_32, v4);
    v5 = (void *)a1 + 4384;
    sub_14117e6c0(a1, a2->f0x50_64, a1->f0x1128_32, v1);
    v6 = *(ptr_u *)&g_14abbe940;
    *(ptr_u *)local_68 = v5;
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_68[8] = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v8 = (void *)a1 + v4 * 80;
    v9 = *(ptr_u *)(v8 + 3120);
    if (v9 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v9->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_68[12] = v10;
    v14 = (struct s_14117e460_33 *)a2->f0x50_64;
    if (v14 == NULL) {
        v15 = 0x1ffff;
    } else {
        v16 = v14->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_68[16] = v15;
    *(uint128_t *)&local_68[32] = *(uint128_t *)(v8 + 3168);
    *(uint32_u *)&local_68[48] = *(uint32_u *)(v8 + 3184);
    *(uint32_u *)&local_68[52] = v1;
    sub_14117e850(local_68);
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1->f0x28_64, 43) != 0 && a2->f0xc8_32 != -1), 0)) {
        sub_1403c14c0(a1, a2->f0x50_64, v5, v4, a2->f0xcc_32);
    }
    return;
}

void sub_14117e640(struct s_14117e640_0 *a1, struct s_142527f90_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_145302dc0_1 *v1;
    uint32_t v2;
    void *v3;

    if (a4 > 1) {
        return;
    }
    if (__builtin_expect(!!(a3 != -1), 0)) {
        v1 = (struct s_145302dc0_1 *)sub_142527f90(a2);
        v2 = a3;
    } else {
        v1 = (struct s_145302dc0_1 *)a1->f0x340_64;
        v2 = (uint32_t)sub_14125b720(a1, a4);
    }
    v3 = (void *)a1 + (uint64_t)a4 * 80;
    sub_145302dc0(v3 + 3120, v1);
    *(uint32_u *)(v3 + 3184) = v2;
    *(uint128_t *)(v3 + 3168) = 0;
    return;
}

void sub_14117e6c0(struct s_14117e6c0_0 *a1, struct s_14117e6c0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14117e6c0_32 *v1;
    float v2, v8, v10, v11;
    uint8_t v3, v5;
    struct s_14117e6c0_33 *v4;
    uint64_t v6, v9;
    uint128_t v7;
    uint8_t local_78[36];
    uint8_t local_50[24];

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_14117e6c0_32 *)sub_14117e830(a3);
    if (((a2 != NULL) & (v1 != NULL)) != 1) {
        return;
    }
    v2 = v1->f0x34_f32;
    if (__builtin_expect(!!(!(v2 > 0.0f)), 1)) {
        return;
    }
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 != 3), 0)) {
        if (v3 == 2) {
            v4 = (struct s_14117e6c0_33 *)sub_144eb3750(a2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (uint8_t)sub_144da28f0(v4->f0x9c_32);
                v6 = 0;
                goto L_b6;
            }
        }
        v6 = 0;
    } else {
        v6 = sub_144da28f0(a2->f0x9c_32);
    }
    v5 = 0;
L_b6:
    if ((uint8_t)v6 == 0 && v5 == 0) {
        return;
    }
    sub_1405fd8f0(local_50, 0x8c8ec9a6);
    *(uint64_u *)&local_78[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_78[16] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_78[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, local_50, local_78) != 0), 0)) {
        v7 = *(uint32_u *)&local_78[32];
    } else {
        v7 = 0x3f800000;
    }
    v8 = as_f32((uint32_t)v7) * v2;
    if (v8 > 0.0f) {
        v9 = (uint64_t)a1 + (uint64_t)a4 * 80 + 3188;
        v10 = v8 + *(float_u *)v9;
        *(float_u *)v9 = v10;
        v11 = v1->f0x30_f32;
        *(uint32_u *)v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v10 < v11), 0, 32), (uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
        a1->f0x11ce_8 = a1->f0x11ce_8 | 8;
    }
    return;
}

uint64_t sub_14117e830(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e49540, *(uint16_u *)&g_149e49548);
}

void sub_14117e850(struct s_14117e850_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12, v15, v16, v18;
    struct s_14117e850_33 *v2;
    struct s_14117e850_32 *v3;
    uint64_t v8;
    struct s_14117e850_34 *v9;
    struct s_14117e850_35 *v13;
    struct s_14117e850_36 *v14;
    struct s_14117e850_37 *v17;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)), 1)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14117e850_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL || v2 == NULL || a1->f0x0_64 == 0) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
        return;
    }
    v12 = a1->f0x30_32;
    sub_14117f020(a1);
    if (v12 == -1) {
        sub_14117f3b0(a1);
        sub_14117e9e0(a1); return;
    }
    v13 = (struct s_14117e850_35 *)v2->f0x28_64;
    if (v13 == NULL) {
        sub_14117f3b0(a1);
        sub_14117e9e0(a1); return;
    }
    v14 = (struct s_14117e850_36 *)v13->f0x28_64;
    if (v14 == NULL) {
        sub_14117f3b0(a1);
        sub_14117e9e0(a1); return;
    }
    v15 = v2->f0x14_32;
    if (v15 == -1) {
        v16 = *(uint32_u *)(v14->f0x10_64 + 40);
    } else if (v15 >= v14->f0x118_16) {
        v16 = *(uint32_u *)(v14->f0x10_64 + 40);
    } else {
        v17 = *(ptr_u *)(v14->f0x110_64 + ((uint64_t)v15 << 3));
        if (v17 == NULL) {
            v16 = *(uint32_u *)(v14->f0x10_64 + 40);
        } else {
            v18 = *(uint32_u *)(v17->f0x10_64 + 224);
            if (v18 != 0) {
                v16 = v18;
            } else {
                v16 = *(uint32_u *)(v14->f0x10_64 + 40);
            }
        }
    }
    if (__builtin_expect(!!((v16 & 0xfffffffe) != 2), 0)) {
        if (v16 == 4) {
            sub_14339de50(a1);
        }
    } else {
        sub_14117f930(a1);
        sub_14117ebb0(a1);
    }
    sub_14117f3b0(a1);
    sub_14117e9e0(a1); return;
}

void sub_14117e9e0(struct s_14117e9e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13;
    uint64_t v2, v8;
    struct s_14117e9e0_32 *v3;
    struct s_145025b00_1 *v9;
    struct s_14117e9e0_33 *v10;
    struct s_14117e9e0_35 *v14;
    float v15, v16;
    uint128_t v17, v18, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x30_32;
    v14 = (struct s_14117e9e0_35 *)sub_14117eb90(*(uint32_u *)(a1->f0x0_64 + 24));
    if (v14 != NULL) {
        if (v14->f0x0_8 == 1) {
            sub_145025b00(local_78, v9, v13, 0, 0, 1);
            v15 = v14->f0x4_f32;
            v16 = v15 * v15;
            local_88 = *(uint128_t *)&local_78[48];
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_88, 0,   &v17);
            if (!(as_f32((uint32_t)v17) >= v16)) {
                v18 = *(uint128_t *)local_78;
                v19 = *(uint128_t *)&local_78[48];
                v20 = v_shuffle32x4(v18, (uint128_t)v14->f0x8_32, -1, -1, 4, -1);
                local_98 = v18;
                local_b8 = v19;
                local_a8 = v_fsub32x4(v19, v20);
                sub_14117f730(v14, &local_b8, &local_a8, v2, &local_98);
            }
        }
    }
    return;
}

uint64_t sub_14117eb90(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e495a0, *(uint16_u *)&g_149e495a8);
}

void sub_14117ebb0(struct s_14117ebb0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v15;
    uint64_t v2, v8;
    struct s_14117ebb0_32 *v3;
    struct s_145025b00_1 *v9;
    struct s_14117ebb0_33 *v10;
    struct s_14117ebb0_35 *v14;
    uint128_t v16, v17, v18, v19, v20;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x30_32;
    v14 = (struct s_14117ebb0_35 *)sub_14117ed70(*(uint32_u *)(a1->f0x0_64 + 28));
    if (v14 == NULL) {
        v15 = 0x3dcccccd;
    } else {
        v15 = v14->f0xc_32;
    }
    sub_145025b00(local_78, v9, v13, 0, 0, 1);
    v16 = *(uint128_t *)local_78;
    local_a8 = *(uint128_t *)&local_78[48];
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    local_88 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
    local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    sub_14117ed90(v14, &local_a8, &local_98, &local_88, v2);
    return;
}

uint64_t sub_14117ed70(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e495b8, *(uint16_u *)&g_149e495c0);
}

void sub_14117ed90(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v7, v9, v18;
    uint32_t v2, v5, v12, v14;
    bool v8, v20;
    uint16_t v10, v19;
    uint8_t v11;
    struct s_14117ed90_32 *v13;
    void *v15, *v17;
    v256_t v16;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = a5;
    v2 = *(uint32_u *)&g_14a95e394;
    v3 = *(uint64_u *)&g_14a95e388;
    v4 = *(uint64_u *)&g_14a95e380;
    if (__builtin_expect(!!((~v4 & 0xffff00000000) == 0), 0)) {
        return;
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32);
        v7 = atomic_cas64((uint64_t)&g_14a95e380, v4, v6);
        v8 = v4 == v7;
        v9 = v8 ? v4 : v7;
        if (v4 == v7) break;
        if ((~v9 & 0xffff00000000) == 0) {
            return;
        }
        v4 = v9;
    }
    v10 = ((uint32_t)v3 + v5 - *(uint32_u *)&g_14a95e388) / *(uint32_u *)&g_14a95e394;
    if (v10 == 0xffff) {
        return;
    }
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a2;
    v11 = (uint8_t)sub_14117ef80(&local_58, &local_48, 4, 0);
    if (__builtin_expect(!!(v11 == 255), 0)) {
        sub_1454b5490(&g_14a95e380, v10); return;
    }
    *(uint128_t *)local_88 = *(uint128_t *)a2;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a3;
    *(uint128_t *)&local_88[32] = *(uint128_t *)a4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe940;
        v14 = (uint32_t)((v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v15 = *(ptr_u *)&g_14a95e388;
    if (v15 != NULL) {
        v16 = *(v256_u *)local_88;
        v17 = v15 + *(uint32_u *)&g_14a95e394 * v10;
        *(v256_u *)(v17 + 16) = *(v256_u *)&local_88[16];
        *(v256_u *)v17 = v16;
        *(uint32_u *)(v17 + 48) = v12;
        *(ptr_u *)(v17 + 56) = a1;
        *(uint8_t *)(v17 + 64) = v11;
    }
    v18 = *(uint16_u *)&g_14a95e398;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a95e3a0 + ((uint64_t)v10 << 1)) = v18;
        v19 = atomic_cas16((uint64_t)&g_14a95e398, (uint16_t)v18, v10);
        v20 = (uint16_t)v18 == v19;
        if ((uint16_t)v18 != v19) {
            v18 = v20 ? v18 : (v18 & 0xffffffffffff0000) | v19;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_14117ef80(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint64_t v1, v2, v4;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    for (;;) {
        v1 = *(uint64_u *)&g_146b15f80;
        if (v1 == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 255;
            break;
        }
        rsi = ctz64(v1);
        v2 = atomic_cas64((uint64_t)&g_146b15f80, v1, v1 & ~((uint64_t)1 << (rsi & 0x3f)));
        if (v1 == v2) {
            v3 = (void *)g_14856e550 + ((uint32_t)(rsi * 3) << 4);
            local_38 = *(uint128_t *)a2;
            local_48 = *(uint128_t *)a1;
            sub_140f0a2f0(v3, &local_48, &local_38, a3, a4);
            if (*(uint8_t *)v3 != 0) break;
            v4 = atomic_or64((uint64_t)&g_146b15f80, (uint64_t)1 << ((uint8_t)rsi & 0x3f));
            rsi = 255;
            break;
        }
    }
    return rsi;
}

void sub_14117f020(struct s_14117f020_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v17, v18, v36, v37, v38;
    struct s_14117f020_33 *v2;
    struct s_14117f020_32 *v3;
    uint64_t v8, v14, v20, v23, v28, v33;
    struct s_145025b00_1 *v9;
    struct s_14117f020_34 *v10;
    struct s_14117f020_36 *v15;
    struct s_14117f020_35 *v16;
    void *v19;
    bool v21;
    struct s_14117f020_37 *v22;
    float v24, v26;
    uint128_t v25, v27, v29, v30, v31, v32;
    uint8_t v34, v35;
    uint8_t local_c8[25];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_14117f020_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x10_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_14117f020_36 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    v19 = (void *)a1->f0x0_64;
    v20 = sub_14117f370();
    v21 = v15 == NULL;
    if (__builtin_expect(!!((v21 | ((uint8_t)v20 ^ 1)) == 0 && v15->f0x30_8 == 3), 1)) {
        if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
            return;
        }
    }
    v22 = (struct s_14117f020_37 *)sub_14117f390(*(uint32_u *)v19);
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        return;
    }
    v23 = sub_1405fb4b0(v2->f0x340_64, v22->f0x8_32);
    if ((uint32_t)v23 == -1) {
        return;
    }
    sub_145025b00(local_98, v9, (uint32_t)v23, 0, 0, 1);
    v24 = v22->f0xc_f32;
    v25 = *(uint128_t *)&local_98[48];
    v26 = v24 * v24;
    local_a8 = v25;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v27);
    if (as_f32((uint32_t)v27) >= v26) {
        return;
    }
    v28 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v29 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v31 = (uint32_t)v25;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    if (((v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v32, *(uint128_u *)(v28 + 1536), v_fmuladd32x4(v30, *(uint128_u *)(v28 + 1552), v_fmuladd32x4(v29, *(uint128_t *)(v28 + 1568), *(uint128_u *)(v28 + 1584))))) | v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v32, *(uint128_u *)(v28 + 1472), v_fmuladd32x4(v30, *(uint128_u *)(v28 + 1488), v_fmuladd32x4(v29, *(uint128_t *)(v28 + 1504), *(uint128_u *)(v28 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v33 = sub_145073ad0(1, 1, 0);
    if (v21 || (uint8_t)v33 == 0) {
        v34 = 0;
    } else {
        v35 = v15->f0x30_8;
        if (v35 == 2) {
            v34 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v15;
        } else if (v35 != 3) {
            v34 = 0;
        } else {
            v34 = (uint8_t)sub_144da28f0(v15->f0x9c_32);
        }
    }
    v36 = v22->f0x0_32;
    *(uint32_u *)local_c8 = v36;
    *(ptr_u *)&local_c8[8] = v9;
    *(uint32_u *)&local_c8[16] = v23;
    *(uint32_u *)&local_c8[20] = v22->f0x10_32;
    *(uint8_t *)&local_c8[24] = v34;
    if (v36 != 0) {
        sub_14339e470(local_c8, 0);
    }
    v37 = v22->f0x4_32;
    if (v37 == 0) {
        v38 = v36;
    } else {
        *(uint32_u *)local_c8 = v37;
        v38 = 1;
    }
    if (v38 == 0 || v34 == 0) {
        return;
    }
    sub_14339e470(local_c8, 1);
    return;
}

int8_t sub_14117f370(void)
{
    return sub_144f92d40(sub_145073c10(), 0, 0);
}

uint64_t sub_14117f390(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e49510, *(uint16_u *)&g_149e49518);
}

void sub_14117f3b0(struct s_14117f3b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v17, v18, v36, v37, v38;
    struct s_14117f3b0_33 *v2;
    struct s_14117f3b0_32 *v3;
    uint64_t v8, v14, v20, v23, v28, v33;
    struct s_145025b00_1 *v9;
    struct s_14117f3b0_34 *v10;
    struct s_14117f3b0_36 *v15;
    struct s_14117f3b0_35 *v16;
    struct s_14117f3b0_37 *v19;
    bool v21;
    struct s_14117f3b0_38 *v22;
    float v24, v26;
    uint128_t v25, v27, v29, v30, v31, v32;
    uint8_t v34, v35;
    uint8_t local_c8[25];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_14117f3b0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x10_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_14117f3b0_36 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    v19 = (struct s_14117f3b0_37 *)a1->f0x0_64;
    v20 = sub_14117f370();
    v21 = v15 == NULL;
    if (__builtin_expect(!!((v21 | ((uint8_t)v20 ^ 1)) == 0 && v15->f0x30_8 == 3), 1)) {
        if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
            return;
        }
    }
    v22 = (struct s_14117f3b0_38 *)sub_14117f710(v19->f0xc_32);
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        return;
    }
    v23 = sub_1405fb4b0(v2->f0x340_64, v22->f0x8_32);
    if ((uint32_t)v23 == -1) {
        return;
    }
    sub_145025b00(local_98, v9, (uint32_t)v23, 0, 0, 1);
    v24 = v22->f0xc_f32;
    v25 = *(uint128_t *)&local_98[48];
    v26 = v24 * v24;
    local_a8 = v25;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v27);
    if (as_f32((uint32_t)v27) >= v26) {
        return;
    }
    v28 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v29 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v31 = (uint32_t)v25;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    if (((v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v32, *(uint128_u *)(v28 + 1536), v_fmuladd32x4(v30, *(uint128_u *)(v28 + 1552), v_fmuladd32x4(v29, *(uint128_t *)(v28 + 1568), *(uint128_u *)(v28 + 1584))))) | v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v32, *(uint128_u *)(v28 + 1472), v_fmuladd32x4(v30, *(uint128_u *)(v28 + 1488), v_fmuladd32x4(v29, *(uint128_t *)(v28 + 1504), *(uint128_u *)(v28 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v33 = sub_145073ad0(1, 1, 0);
    if (v21 || (uint8_t)v33 == 0) {
        v34 = 0;
    } else {
        v35 = v15->f0x30_8;
        if (v35 == 2) {
            v34 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v15;
        } else if (v35 != 3) {
            v34 = 0;
        } else {
            v34 = (uint8_t)sub_144da28f0(v15->f0x9c_32);
        }
    }
    v36 = v22->f0x0_32;
    *(uint32_u *)local_c8 = v36;
    *(ptr_u *)&local_c8[8] = v9;
    *(uint32_u *)&local_c8[16] = v23;
    *(uint32_u *)&local_c8[20] = v22->f0x10_32;
    *(uint8_t *)&local_c8[24] = v34;
    if (v36 != 0) {
        sub_14339e470(local_c8, 0);
    }
    v37 = v22->f0x4_32;
    if (v37 == 0) {
        v38 = v36;
    } else {
        *(uint32_u *)local_c8 = v37;
        v38 = 1;
    }
    if (v38 == 0 || v34 == 0) {
        return;
    }
    sub_14339e470(local_c8, 1);
    return;
}

uint64_t sub_14117f710(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e49558, *(uint16_u *)&g_149e49560);
}

void sub_14117f730(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v15, *v17;
    uint32_t v2, v5, v12, v14;
    uint64_t v3, v4, v6, v7, v9, v18;
    bool v8, v20;
    uint16_t v10, v19;
    uint8_t v11;
    struct s_14117f730_32 *v13;
    v256_t v16;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_14a95e0d4;
    v3 = *(uint64_u *)&g_14a95e0c8;
    v4 = *(uint64_u *)&g_14a95e0c0;
    if ((~v4 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32);
        v7 = atomic_cas64((uint64_t)&g_14a95e0c0, v4, v6);
        v8 = v4 == v7;
        v9 = v8 ? v4 : v7;
        if (v4 == v7) break;
        if ((~v9 & 0xffff00000000) == 0) {
            return;
        }
        v4 = v9;
    }
    v10 = ((uint32_t)v3 + v5 - *(uint32_u *)&g_14a95e0c8) / *(uint32_u *)&g_14a95e0d4;
    if (v10 == 0xffff) {
        return;
    }
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    v11 = (uint8_t)sub_1407713a0(&local_58, &local_48, 4, 14, 0);
    if (__builtin_expect(!!(v11 == 255), 0)) {
        sub_1454b5490(&g_14a95e0c0, v10); return;
    }
    *(uint128_t *)local_88 = *(uint128_t *)a2;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a3;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe940;
        v14 = (uint32_t)((a4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v15 = *(ptr_u *)&g_14a95e0c8;
    *(uint128_t *)&local_88[32] = *(uint128_t *)v1;
    if (v15 != NULL) {
        v16 = *(v256_u *)local_88;
        v17 = v15 + *(uint32_u *)&g_14a95e0d4 * v10;
        *(v256_u *)(v17 + 16) = *(v256_u *)&local_88[16];
        *(v256_u *)v17 = v16;
        *(uint32_u *)(v17 + 48) = v12;
        *(ptr_u *)(v17 + 56) = a1;
        *(uint8_t *)(v17 + 64) = v11;
    }
    v18 = *(uint16_u *)&g_14a95e0d8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a95e0e0 + ((uint64_t)v10 << 1)) = v18;
        v19 = atomic_cas16((uint64_t)&g_14a95e0d8, (uint16_t)v18, v10);
        v20 = (uint16_t)v18 == v19;
        if ((uint16_t)v18 != v19) {
            v18 = v20 ? v18 : (v18 & 0xffffffffffff0000) | v19;
        } else {
            break;
        }
    }
    return;
}

void sub_14117f930(struct s_14117f930_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v18, v19, v21, v22, v40, v42, v45, v52, v55, v71, v76,
        v77;
    struct s_145334830_0 *v2;
    struct s_14117f930_32 *v3;
    uint64_t v8, v15, v24, v25, v27, v35, v66, v68;
    struct s_145025b00_1 *v9;
    struct s_14117f930_33 *v10;
    struct s_14117f930_34 *v14;
    struct s_14117f930_36 *v16;
    struct s_14117f930_35 *v17;
    uint128_t v20, v32, v34, v36, v37, v38, v39, v44, v46, v47, v48, v51, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v63, v65, v72;
    struct s_14117f930_37 *v23;
    float v26, v31, v33, v49, v50, v64, v67, v70, v73;
    bool v28, v69;
    uint8_t v29, v30, v41;
    struct s_144e40a00_0 *v43;
    struct s_141180190_16 *v74;
    v256_t v75, v79;
    struct s_141180190_16 *v78;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[95];
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145334830_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v14 = (struct s_14117f930_34 *)a1->f0x0_64;
    v13 = a1->f0x10_32;
    v15 = (uint64_t)v13 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_14117f930_36 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    v20 = *(uint128_t *)((void *)a1 + 32);
    v21 = a1->f0x30_32;
    v22 = a1->f0x34_32;
    v23 = (struct s_14117f930_37 *)sub_141180160(v14->f0x4_32);
    if (v23 == NULL) {
        return;
    }
    v24 = *(uint64_u *)&g_14ab4e7c0;
    v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v25;
    v26 = v23->f0x28_f32;
    if ((float)(int32_t)((uint32_t)v25 & 0x7fffff) * 1.1920929e-7f > v26) {
        return;
    }
    v27 = sub_145073ad0(1, 1, 0);
    v28 = v16 == NULL;
    if (__builtin_expect(!!(v28 || (uint8_t)v27 == 0), 1)) {
        v29 = 0;
    } else {
        v30 = v16->f0x30_8;
        if (__builtin_expect(!!(v30 == 2), 1)) {
            v29 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v16;
        } else if (v30 != 3) {
            v29 = 0;
        } else {
            v29 = (uint8_t)sub_144da28f0(v16->f0x9c_32);
        }
    }
    sub_145025b00(local_128, v9, v21, 0, 0, 1);
    v31 = v23->f0x24_f32;
    v32 = *(uint128_t *)&local_128[48];
    v33 = v31 * v31;
    local_138 = v32;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_138, 0,   &v34);
    if (__builtin_expect(!!(as_f32((uint32_t)v34) >= v33), 1)) {
        return;
    }
    v35 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v36 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v37 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
    v38 = (uint32_t)v32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    if (((v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v39, *(uint128_u *)(v35 + 1536), v_fmuladd32x4(v37, *(uint128_u *)(v35 + 1552), v_fmuladd32x4(v36, *(uint128_t *)(v35 + 1568), *(uint128_u *)(v35 + 1584))))) | v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v39, *(uint128_u *)(v35 + 1472), v_fmuladd32x4(v37, *(uint128_u *)(v35 + 1488), v_fmuladd32x4(v36, *(uint128_t *)(v35 + 1504), *(uint128_u *)(v35 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (__builtin_expect(!!(v28 || v16->f0x30_8 != 3), 0)) {
        v40 = 0;
        v41 = 0;
    } else {
        v42 = v16->f0x9c_32;
        v43 = (struct s_144e40a00_0 *)sub_144e63d10(v42);
        if (v43 == NULL) {
            v44 = 0;
            v45 = v42;
        } else {
            sub_144e40a00(v43, &local_148);
            v46 = local_148;
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            v50 = as_f32(rsqrtss(as_u32(v49)));
            v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v49), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49), 0, 32);
            v45 = v16->f0x9c_32;
        }
        v51 = sub_144e8f130(v44, v23->f0x38_32, v23->f0x3c_32);
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v45) != 0), 0)) {
            v41 = 1;
            if ((uint8_t)sub_14117f370() != 0) {
                return;
            }
            v40 = v51;
        } else {
            v40 = v51;
            v41 = 0;
        }
    }
    if (v22 > 1) {
        v52 = 0;
    } else {
        v52 = *(uint32_u *)((void *)v2 + (uint64_t)v22 * 80 + 3188);
    }
    local_224 = v40;
    sub_1405fd8f0(local_1b8, 0x8c8ec9a6);
    *(uint64_u *)&local_218[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_218[16] = 0;
    *(ptr_u *)local_218 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_218[32] = 0;
    if ((uint8_t)sub_145334830(v2, local_1b8, local_218) != 0) {
        v53 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)&local_218[32]), 0, 32);
    } else {
        v53 = 0;
    }
    v54 = *(uint128_t *)&local_128[48];
    v55 = ~insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v53))), 0, 32);
    sub_144f2b0e0(&local_158);
    v56 = v_fsub32x4(v54, local_158);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fmul32x4(v56, *(uint128_u *)local_128)), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = f32_max_x86(as_f32((uint32_t)(v63 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v63));
    ((void (*)(FD_ANYARGS))sub_141180150)(*(uint64_u *)&g_14ab56e38,   &v65);
    v66 = *(uint64_u *)&g_14ab4e7c0;
    v67 = v23->f0x20_f32;
    v68 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v68;
    v69 = v67 > (float)(int32_t)((uint32_t)v68 & 0x7fffff) * 1.1920929e-7f;
    sub_141180180(v23->f0x0_32, v23->f0x10_32, &local_220, v69);
    local_168 = v32;
    sub_145362640(&local_168, &local_21c);
    v70 = as_f32(local_21c);
    if (__builtin_expect(!!(v70 > 0.0f), 0)) {
        sub_141180180(v23->f0x8_32, v23->f0x18_32, local_218, v69);
        v71 = *(uint32_u *)local_218;
    } else {
        v71 = local_220;
    }
    *(uint32_u *)local_218 = v71;
    *(ptr_u *)&local_218[8] = v9;
    *(uint32_u *)&local_218[16] = v21;
    *(uint128_t *)&local_218[32] = v20;
    v72 = (uint128_t)as_u32(v23->f0x30_f32 * 0.017453292f);
    *(uint128_t *)&local_218[48] = v_shuffle32x4(v72, v72, 0, -1, -1, 4);
    *(uint32_u *)&local_218[64] = v23->f0x34_32;
    *(uint32_u *)&local_218[68] = v65;
    *(uint32_u *)&local_218[72] = v52;
    *(uint32_u *)&local_218[76] = v55;
    *(uint32_u *)&local_218[80] = v23->f0x40_32;
    *(uint32_u *)&local_218[84] = local_224;
    v73 = *(float_u *)&g_14a95e6a4;
    *(float_u *)&local_218[88] = v64;
    *(uint8_t *)&local_218[92] = v29;
    *(uint8_t *)&local_218[93] = v41;
    *(uint8_t *)&local_218[94] = as_f32((uint32_t)v34) > v73 * v73;
    if (v71 != 0) {
        v74 = (struct s_141180190_16 *)sub_141180190(local_218, 0);
        if (v74 != NULL) {
            *(ptr_u *)local_1b8 = v23;
            *(ptr_u *)&local_1b8[8] = v9;
            v75 = *(v256_u *)((void *)v74 + 560);
            *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)v74 + 528);
            *(v256_u *)&local_1b8[48] = v75;
            sub_141180340(local_1b8);
        }
    }
    if (__builtin_expect(!!(v29 == 0), 1)) {
        return;
    }
    v77 = v23->f0x14_32;
    v76 = v23->f0x4_32;
    sub_141180180(v76, v77, local_1b8, v69);
    if (*(uint32_u *)local_1b8 != 0) {
        if (!(v70 > 0.0f)) {
            sub_141180180(v76, v77, local_1b8, v69);
            v71 = *(uint32_u *)local_1b8;
        } else {
            sub_141180180(v23->f0xc_32, v23->f0x1c_32, local_1b8, v69);
            v71 = *(uint32_u *)local_1b8;
        }
        *(uint32_u *)local_218 = v71;
    }
    if (v71 != 0) {
        v78 = (struct s_141180190_16 *)sub_141180190(local_218, 1);
        if (v78 != NULL) {
            *(ptr_u *)local_1b8 = v23;
            *(ptr_u *)&local_1b8[8] = v9;
            v79 = *(v256_u *)((void *)v78 + 560);
            *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)v78 + 528);
            *(v256_u *)&local_1b8[48] = v79;
            sub_141180340(local_1b8);
        }
    }
    return;
}

void sub_141180150(struct s_14504fc60_0 *a1)
{
    sub_14504fc60(a1); return;
}

uint64_t sub_141180160(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e49528, *(uint16_u *)&g_149e49530);
}

void sub_141180180(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    *(uint32_u *)a3 = a4 == 0 ? a1 : (a2 == 0 ? a1 : a2);
    return;
}

struct s_141180190_16 *sub_141180190(struct s_141180190_0 *a1, uint8_t a2)
{
    struct s_141180190_16 *v1;
    uint32_t v2, v3, v5, v6, v7;
    uint8_t v4;
    float v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141180190_16 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
        v2 = v1->f0x3bc_32;
        v1->f0x3bc_32 = v2 | 0x2000;
        if (a1->f0x5c_8 == 1) {
            v3 = v2 | 0x10002000;
            v1->f0x3bc_32 = v3;
        }
    } else {
        v4 = a1->f0x5c_8;
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
        v5 = v1->f0x3bc_32;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v6 = v5 | 0x4000;
            v1->f0x3bc_32 = v6;
        } else {
            v7 = v5 & 0xffffbfff;
            v1->f0x3bc_32 = (a1->f0x5e_8 == 0 ? v7 : v7 | 0x400000) | 0x800000;
        }
    }
    local_38 = *(uint128_t *)((void *)a1 + 32);
    sub_140d507d0(v1, &local_38);
    local_28 = *(uint128_t *)((void *)a1 + 48);
    sub_141180580(v1, &local_28);
    if (a1->f0x5d_8 == 1) {
        v1->f0x3bc_8 = v1->f0x3bc_8 | 0x10;
    }
    v8 = a1->f0x40_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(50.0f, v8));
    v1->f0x364_32 = a1->f0x44_32;
    sub_144e90390(v1, 0xb19506b0, a1->f0x48_32);
    sub_144e90390(v1, 0x2bf64982, a1->f0x4c_32);
    sub_144e90390(v1, 0xfdafb23b, a1->f0x50_32);
    sub_144e90390(v1, 0xf997622b, a1->f0x54_32);
    sub_144e90390(v1, 0xf3805b5, a1->f0x58_32);
    sub_140b6c9d0(v1);
    return v1;
}

void sub_141180340(struct s_141180340_0 *a1)
{
    struct s_141180340_32 *v1;
    uint64_t v2, v4, v7, v8, v9, v10, v11;
    uint128_t v3, v5, v6, v12;
    float v13, v14, v15, v16, v18;
    uint8_t v17;
    struct s_141180340_33 *v19;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[704];
    uint8_t local_148[272];

    v1 = (struct s_141180340_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x48_8 == 1), 0)) {
        v2 = *(uint64_u *)&g_14ab4e7c0;
        v3 = v_shuffle32x4((uint128_t)v1->f0x50_64, (uint128_t)v1->f0x58_32, 0, 1, 4, 3);
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v5 = (uint128_t)as_u32(v1->f0x4c_f32 + 0.0001f);
        v6 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64));
        v7 = v1->f0x64_64;
        v8 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = v_fmuladd32x4(v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v9, (uint32_t)v8, 32, 32), (uint32_t)v4, 64, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v_shuffle32x4(insert128((uint128_t)v1->f0x60_32, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v3), u128(0x3400000034000000, 0x3400000034000000)), v3);
        v13 = v1->f0x70_f32;
        v14 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fffff), (v1->f0x74_f32 - v13) * 1.1920929e-7f, v13);
        v15 = v1->f0x7c_f32;
        v16 = v1->f0x78_f32;
        *(uint64_u *)&g_14ab4e7c0 = v11;
        v17 = v1->f0x49_8;
        local_418 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 1, 6, 4), u128(0x3b8080813b808081, 0x3b8080813b808081));
        local_428 = v6;
        v18 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), (v15 - v16) * 1.1920929e-7f, v16);
        sub_1435cab70(local_408, v17 != 0 ? (uint32_t)464 : 16, &local_428, &local_418, v14);
        local_438 = 0x3f80000000000000;
        local_448 = u128(0x3f800000, 0x0);
        sub_144e50cc0(local_408, &local_448, &local_438);
        sub_144db6270(local_408, v18);
        v19 = (struct s_141180340_33 *)a1->f0x8_64;
        if (v17 == 1) {
            sub_1451d1eb0(local_408, v19);
        }
        sub_144ff5cf0(local_408, v19->f0xa0_32);
        sub_1402264d0(local_408, 0, 0, 0);
        sub_144e3af50(local_148);
    }
    return;
}
