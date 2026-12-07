#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/control/control_14006e910.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2150.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb50.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec2c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"

int8_t sub_140e77600(struct s_140e77600_0 *a1, struct s_140e77600_1 *a2)
{
    void *v1, *v2;
    struct s_141a1fce0_0 *v3;
    uint32_t v4;
    struct s_140e77600_33 *v5;
    struct s_140e77600_34 *v6;
    uint32_t v7;
    uint64_t v8, v11;
    struct s_140e782a0_2 *v9;
    struct s_140e77600_32 *v10;
    struct s_140e782a0_2 *v12;
    uint64_t local_128;
    uint8_t local_120[40];
    uint32_t local_e8;

    if (a1 == NULL) {
        return 1;
    }
    v1 = (void *)a2->f0x8_64;
    if (((v1 != NULL) & (v1 != a1)) != 0) {
        return 1;
    }
    v2 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        local_128 = (uint64_t)v2;
        if ((uint8_t)sub_144f60150(a1) == 0) {
            v2 = (void *)local_128;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_81();
            for (;;) {
                if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_120))) == 0) break;
                sub_1432ebb80(((void *)(*(uint64_u *)&local_120[32])), &local_e8);
                v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1118));
                if (v3 == NULL) continue;
                v4 = local_e8;
                v5 = (struct s_140e77600_33 *)sub_141a1fce0(v3, v4);
                if (v5 == NULL || v5->f0x19_8 != 1) continue;
                v6 = (struct s_140e77600_34 *)sub_1409672d0(v5);
                v7 = v6->f0x4_32 - 1;
                if (v7 < 0) continue;
                v8 = (uint32_t)v7;
                do {
                    v9 = ((struct s_14001cf20_0 *)(*(ptr_u *)(v6->f0x8_64 + (v8 << 3))));
                    sub_140c8c270(((struct class_1461bf888 *)(&local_e8)));
                    sub_140e777a0(((struct s_140006c10_32 *)(&local_e8)), a1, (uint32_t)v8, v4, 0);
                    sub_140e782a0(((struct s_1400016d0_33 *)(a1)), ((struct s_140641df0_0 *)(&local_e8)), v9, ((struct s_140e782a0_3 *)(a2)));
                    v8 = v8 - 1;
                } while (v8 != -1);
            }
            v2 = (void *)local_128;
        }
    }
    v10 = (struct s_140e77600_32 *)sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_149e43fa4);
    if (v10 != NULL) {
        if (v10->f0xc_32 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_14001cf20_0 *)(*(ptr_u *)(v10->f0x10_64 + (v11 << 3))));
                sub_140c8c270(((struct class_1461bf888 *)(&local_e8)));
                sub_140e777a0(((struct s_140006c10_32 *)(&local_e8)), a1, (uint32_t)v11, 0, 0);
                sub_140e782a0(((struct s_1400016d0_33 *)(a1)), ((struct s_140641df0_0 *)(&local_e8)), v12, ((struct s_140e782a0_3 *)(a2)));
                v11 = v11 + 1;
            } while (v11 < v10->f0xc_32);
        }
    }
    return 1;
}

void sub_140e777a0(struct s_140e777a0_0 *a1, struct s_140e778e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140b74770_0 *v1;
    uint128_t local_38;

    v1 = (struct s_140b74770_0 *)a5;
    sub_140e778e0(a1, a2);
    sub_140e77940(((struct s_140e77940_0 *)(a1)), a3, a4);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    a1->f0xc_32 = (uint32_t)sub_140e77840(&local_38);
    sub_140e77800(((struct s_140003c30_33 *)(a1)), v1); return;
}

void sub_140e77800(struct s_140e77800_0 *a1, struct s_140b74770_0 *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        local_c = 0;
        v1 = sub_140e78810(((struct s_140e77940_0 *)(a1)), a2, &local_c);
        a1->f0x10_8 = (a1->f0x10_8 & 0xfd) | ((uint8_t)v1 << 1);
    }
    return;
}

int32_t sub_140e77840(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    local_18 = v3;
    return sub_140e77880(&local_18, v_shuffle64x2(v3, v3, 1, 2));
}

int32_t sub_140e77880(void *a1, float a2)
{
    uint128_t v1, v2;
    uint8_t local_10[12];

    v1 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a1);
    v2 = v_ftosi_rtz32x4(v1);
    *(uint64_u *)local_10 = v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31));
    *(uint32_u *)&local_10[8] = f32_to_i64_trunc(a2 * 100.0f);
    return sub_1401df760(local_10, 3);
}

void sub_140e778e0(void *a1, struct s_140e778e0_1 *a2)
{
    uint32_t v1, v4;
    int8_t v2;
    struct s_140e778e0_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140e77940(struct s_140e77940_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140e77940_32 *v1;
    struct s_141a1fce0_0 *v2;
    struct s_140e77940_36 *v3;
    struct s_140e77940_35 *v4;
    struct s_140e77940_33 *v5;
    struct s_140e77940_34 *v6;
    void *v7, *v8;
    uint128_t v9, v10, v11, v12, v14;
    float v13;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x4_64 = 0xffffffff;
    v1 = (struct s_140e77940_32 *)sub_140b961d0(a1->f0x0_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (v1->f0x30_8 != 2) {
            return;
        }
        if ((uint8_t)sub_144f60150(v1) == 0) {
            return;
        }
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1118));
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140e77940_36 *)sub_141a1fce0(v2, a3);
        if (v3 == NULL || v3->f0x19_8 != 1) {
            return;
        }
        v4 = (struct s_140e77940_35 *)sub_1432ec2c0(v3->f0x2c_32, ((void *)(v3->f0x30_64)), a2);
    } else {
        v5 = (struct s_140e77940_33 *)v1->f0x20_64;
        if (v5 == NULL) {
            return;
        }
        if ((v5->f0x9a_8 & 0x7f) != 2) {
            return;
        }
        v6 = (struct s_140e77940_34 *)sub_144e8f430(((char *)((void *)v5)) + 16, *(uint32_u *)&g_149e43fa4);
        if (v6 == NULL) {
            return;
        }
        if ((int32_t)a2 < 0 || v6->f0xc_32 <= a2) {
            return;
        }
        v4 = ((struct s_140081150_36 *)(*(ptr_u *)(v6->f0x10_64 + ((uint64_t)a2 << 3))));
    }
    if (v4 != NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v4;
        v7 = ((char *)((void *)v4)) + 16;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v7;
        v8 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v8 = *(uint128_t *)(((char *)((void *)v4)) + 32);
        v9 = *(uint128_t *)v8;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v12) + -1.0f;
        if (0.0001f >= f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
            v14 = *(uint128_t *)v4;
            a1->f0x10_8 = (a1->f0x10_8 & 0xfe) | v4->f0x40_8;
            local_48 = *(uint128_t *)v7;
            local_38 = v14;
            a1->f0x18_32 = (uint32_t)sub_140e77b10(&local_38, &local_48);
            a1->f0x4_32 = a2;
            a1->f0x8_32 = a3;
            a1->f0x14_32 = (uint32_t)sub_140e77af0(v1, ((struct s_14001cf20_0 *)(v4)));
            sub_140e77c50(a1); return;
        }
    }
    return;
}

int32_t sub_140e77af0(struct s_140e77b70_0 *a1, struct s_140e77b70_1 *a2)
{
    uint8_t local_8[8];

    return sub_140e77b70(a1, a2, local_8);
}

uint128_t sub_140e77b10(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

int32_t sub_140e77b70(struct s_140e77b70_0 *a1, struct s_140e77b70_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_140047dc0_0 *v2;
    uint32_t local_24;
    uint8_t local_20[8];

    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0xffffffff;
    }
    v1 = a2->f0x48_32;
    if (v1 == 0 || v1 == 0x1d632ba1) {
        return 0xffffffff;
    }
    local_24 = 0xffffffff;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, a2, a3, v1)   == 0), 0)) {
        v2 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
        *(ptr_u *)a3 = v2;
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            sub_140047dc0(v2, a2->f0x48_32, &local_24);
            v3 = local_24;
        }
    } else {
        v4 = a2->f0x48_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v3 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_20)), v4);
            if (*(uint8_t *)local_20 == 0) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)&local_20[4];
            }
        }
    }
    return v3;
}

void sub_140e77c50(struct s_140e77c50_0 *a1)
{
    struct s_140e77b70_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v38;
    void *v39, *v40;
    uint8_t local_98[64];

    v1 = (struct s_140e77b70_0 *)sub_140b961d0(a1->f0x0_32);
    if (v1 != NULL) {
        sub_140e77ef0(local_98, v1, ((struct s_14001cf20_0 *)(sub_140e77fd0(a1))));
        v2 = a1->f0x30_32;
        v3 = *(uint128_t *)local_98;
        v4 = *(uint128_t *)&local_98[48];
        v5 = a1->f0x34_32;
        v6 = *(uint128_t *)&local_98[16];
        v7 = a1->f0x38_32;
        v8 = *(uint128_t *)&local_98[32];
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v4)));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v9;
        v10 = a1->f0x20_32;
        v11 = a1->f0x24_32;
        v12 = a1->f0x28_32;
        v13 = a1->f0x44_32;
        v14 = a1->f0x40_32;
        v15 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4)));
        v16 = a1->f0x48_32;
        v17 = v_fsub32x4(v9, v15);
        v18 = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
        v24 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0001f >= f32_max_x86(as_f32((uint32_t)v26 ^ 0x80000000), as_f32((uint32_t)v26))), 0)) {
            v27 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v17 = v8;
        }
        v29 = rsqrtps(v26);
        v30 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v17), u128(0x3f800000, 0x0));
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0x3f80000000000000);
        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v15));
        v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
        v39 = ((char *)((void *)a1)) + 112;
        *(uint128_t *)v39 = v_shuffle32x4(v23, *(uint128_u *)v39, 0, 1, 2, 7);
        v40 = ((char *)((void *)a1)) + 128;
        *(uint128_t *)v40 = v_shuffle32x4(v30, *(uint128_u *)v40, 0, 1, 2, 7);
    }
    return;
}

void sub_140e77ef0(void *a1, struct s_140e77b70_0 *a2, struct s_140e77b70_1 *a3)
{
    uint128_t v1, v3;
    v256_t v2;
    uint8_t local_58[64];

    sub_140e77f50(local_58, a2, a3);
    v1 = *(uint128_t *)&local_58[48];
    v2 = *(v256_u *)local_58;
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)&local_58[16];
    *(v256_u *)a1 = v2;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    return;
}

void sub_140e77f50(void *a1, struct s_140e77b70_0 *a2, struct s_140e77b70_1 *a3)
{
    uint64_t v1;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a1)) + 24) = 0;
        *(uint64_u *)(((char *)(a1)) + 32) = 0;
        *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a1)) + 48) = 0;
    } else {
        local_20 = 0;
        v1 = sub_140e77b70(a2, a3, &local_20);
        sub_140e78080(a1, a2, (uint32_t)v1, ((struct s_1402969b0_46 *)(local_20)));
    }
    return;
}

void *sub_140e77fd0(struct s_140e77fd0_0 *a1)
{
    struct s_140e77fd0_32 *v1;
    uint32_t v2, v3;
    struct s_141a1fce0_0 *v4;
    struct s_140e77fd0_34 *v5;
    void *v6;
    struct s_140e77fd0_33 *v7;

    v1 = (struct s_140e77fd0_32 *)sub_140b961d0(a1->f0x0_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v1->f0x30_8 != 2) {
            return NULL;
        }
        if ((uint8_t)sub_144f60150(v1) == 0) {
            return NULL;
        }
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1118));
        if (v4 != NULL) {
            v5 = (struct s_140e77fd0_34 *)sub_141a1fce0(v4, v3);
            if (v5 != NULL && v5->f0x19_8 == 1) {
                return sub_1432ec2c0(v5->f0x2c_32, ((void *)(v5->f0x30_64)), v2);
            }
        }
    } else {
        v6 = (void *)v1->f0x20_64;
        if (v6 == NULL) {
            return NULL;
        }
        v7 = (struct s_140e77fd0_33 *)sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_149e43fa4);
        if ((int32_t)v2 < 0 || v7 == NULL) {
            return NULL;
        }
        if (v2 < v7->f0xc_32) {
            return *(ptr_u *)(v7->f0x10_64 + ((uint64_t)v2 << 3));
        }
    }
    return NULL;
}

void sub_140e78080(void *a1, struct s_140e78080_1 *a2, int32_t a3, struct s_140e78080_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22;
    v256_t v14, v23;
    uint64_t v20;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (__builtin_expect(!!(a3 > 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
            sub_14012c540(((struct s_14007c4d0_32 *)(local_c8)), a2, (uint32_t)a3, 0);
            v1 = *(uint128_t *)local_c8;
            v2 = *(uint32_u *)&local_c8[12];
            v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
            v4 = v_fadd32x4(v1, v1);
            v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
            v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
            v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
            v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a1 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
            v12 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_c8[32]);
            *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v12, 0, 1, 2, 4);
            v13 = *(uint128_t *)&local_c8[16];
            *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3), v12, 0, 1, 2, 6);
            *(uint128_t *)(((char *)(a1)) + 48) = v13;
            return;
        }
        if (a4 != NULL) {
            v14 = *(v256_u *)(((char *)((void *)a2)) + 64);
            *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
            *(v256_u *)local_88 = v14;
            v15 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            sub_1401016a0(((void *)(a4->f0x28_64)), ((void *)(a4->f0x38_64)), (uint32_t)a3, local_88, ((uint64_t)(local_c8)));
            v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v18 = *(uint128_t *)&local_c8[48];
            *(uint128_t *)a1 = *(uint128_t *)local_c8;
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v18));
            v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(0, *(uint128_u *)&local_c8[16], 4, 5, 6, 3);
            v22 = v_shuffle32x4(0, *(uint128_u *)&local_c8[32], 4, 5, 6, 3);
            *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
            *(uint128_t *)(((char *)(a1)) + 16) = v21;
            *(uint128_t *)(((char *)(a1)) + 32) = v22;
            return;
        }
    }
    v23 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)a1 = v23;
    return;
}

void sub_140e782a0(struct s_140e782a0_0 *a1, struct s_140e782a0_1 *a2, struct s_140e782a0_2 *a3, struct s_140e782a0_3 *a4)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    int32_t v3, v4;
    int32_t v5;
    struct s_140e782a0_32 *v6;
    uint64_t v7;
    struct s_144e3f970_0 *v8;
    float v20, v23;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (sub_140b961d0(a2->f0x0_32) == 0) {
        return;
    }
    if ((int32_t)a2->f0x4_32 < 0 || a1->f0x28_64 == 0) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v3 = a4->f0xb8_32;
    local_88 = v2;
    local_78 = v1;
    sub_140e78780(&local_78, &local_88, &local_b8, v3);
    if (__builtin_expect(!!((int32_t)a2->f0x14_32 > 0), 0)) {
        v4 = a3->f0x48_32;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, &local_88, &local_b8)   != 0), 1)) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_c0)), v4);
            if (*(uint8_t *)local_c0 != 0) {
                v5 = *(uint32_u *)&local_c0[4];
                if (v5 >= 1) {
                    v6 = (struct s_140e782a0_32 *)sub_144e258f0(a1);
                    if (v6 != NULL) {
                        v7 = sub_144e25cf0(v6, (uint32_t)v5);
                        v8 = (struct s_144e3f970_0 *)v6->f0x170_64;
                        if ((uint8_t)sub_144e3f970(v8, (uint16_t)v7) != 0) {
                            return;
                        }
                        if ((uint8_t)sub_14006e910(v8, (uint32_t)v5, 255) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v9 = sub_140e78660(&local_98);
    if (*(float_u *)&g_1491ad5ec > as_f32((uint32_t)v9)) {
        return;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v10 = sub_140e78690(&local_a8);
    if (as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1491ad5f0) {
        return;
    }
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v2);
    v13 = v_fsub32x4(v1, v12);
    v14 = v_shuffle64x2(v13, v13, 1, 2);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14))) {
        return;
    }
    v15 = *(uint128_t *)(((char *)((void *)a4)) + 176);
    v16 = v_fsub32x4(local_b8, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = a4->f0xd0_f32;
    if (as_f32((uint32_t)v19) > v20 * v20) {
        return;
    }
    if (__builtin_expect(!!(a4->f0xdd_8 == 1), 0)) {
        v21 = v_fdiv32x4(v_fsub32x4(v15, v12), v13);
        v22 = v_shuffle64x2(v21, v21, 1, 2);
        v23 = as_f32((uint32_t)(~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))), 0, 32)));
        if (!(v23 > 0.99f)) {
            if (0.01f > v23) {
                if ((a4->f0xd8_8 & 0x20) == 0) {
                    return;
                }
            }
        } else if ((a4->f0xd8_8 & 0x40) == 0) {
            return;
        }
    }
    if (a4->f0xdc_8 == 1) {
        v24 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000), *(uint128_u *)(((char *)((void *)a4)) + 192)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = acosf(v31);
        if (as_f32((uint32_t)v32) > a4->f0xe0_f32) {
            return;
        }
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * (2.0f - as_f32((uint32_t)v31))), 0, 32);
    }
    if (a4->f0xd4_f32 > as_f32((uint32_t)v19)) {
        local_68 = v1;
        ((int32_t (*)(FD_ANYARGS))sub_140b74770)(0, &local_68, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0,   &v33);
        if (!(as_f32((uint32_t)v33) > as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) + 0.1f)) {
            a4->f0xd4_32 = v19;
            a4->f0x0_64 = (uint64_t)a1;
            memcpy(((char *)((void *)a4)) + 16, a2, 160);
        }
    }
    return;
}

float sub_140e78660(void *a1)
{
    float v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = as_f32((uint32_t)sub_140e786c0(&local_18)) * 57.295776f;
    return v1;
}

float sub_140e78690(void *a1)
{
    float v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = as_f32((uint32_t)sub_140e78720(&local_18)) * 57.295776f;
    return v1;
}

float sub_140e786c0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return sub_140e78710(v_shuffle64x2(v6, v6, 1, 2));
}

float sub_140e78710(uint128_t a1)
{
    return acosf(a1);
}

float sub_140e78720(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v6, v6, 1, 2)))) + -1.5707964f;
    return v7;
}

void sub_140e78780(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v7;
    float v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = v_fsub32x4(*(uint128_t *)a1, v3);
    v5 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        v6 = (a4 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) / v5;
        v7 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4, v3);
    }
    *(uint128_t *)a3 = v3;
    return;
}

uint64_t sub_140e78810(struct s_140e78810_0 *a1, struct s_140b74770_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v15;
    uint64_t v9, v11;
    uint8_t v10, v14;
    struct s_140e78810_32 *v12;
    float v16;
    uint32_t v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[72];
    uint8_t local_58[32];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2));
    v9 = sub_140e789a0(a1->f0x1c_32);
    v10 = (uint8_t)v9 ^ 1;
    v11 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | v10;
    v12 = (struct s_140e78810_32 *)sub_140b961d0(a1->f0x0_32);
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1)), 0)) {
        v12 = NULL;
    }
    local_b8 = v8;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a2, &local_b8, 0, v11, v12, 1,   &v13);
    *(uint32_u *)a3 = v13;
    if (__builtin_expect(!!((!(as_f32((uint32_t)v13) > 0.0f) | v10) != 0), 1)) {
        v14 = 0;
        v15 = sub_140f0b590(a2, 0, v14);
        v16 = *(float_u *)a3;
        v17 = v_fcmp_olt32x4(0, v15) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v16));
        return ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (v16 > as_f32((uint32_t)v15)));
    }
    sub_14547fd00(((struct s_14547fd00_0 *)(local_a8)));
    local_c8 = 0;
    local_e8 = v8;
    local_d8 = 0xffffffffffffffff;
    if ((uint8_t)sub_142bf2150(&local_e8, &local_d8, &local_c8, ((uint64_t)(local_a8))) == 0) {
        v14 = 0;
    } else {
        v14 = (uint8_t)sub_1426197b0(*(uint64_u *)&local_a8[64]);
    }
    sub_144e3af50(local_58);
    v15 = sub_140f0b590(a2, 0, v14);
    v16 = *(float_u *)a3;
    v17 = v_fcmp_olt32x4(0, v15) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v16));
    return ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (v16 > as_f32((uint32_t)v15)));
}
