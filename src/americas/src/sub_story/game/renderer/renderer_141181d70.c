#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"

void sub_141181d70(struct s_1411822f0_0 *a1)
{
    uint8_t local_1a8[32];

    sub_141181e20(local_1a8);
    sub_1411822f0(a1, local_1a8);
    sub_141181fe0(local_1a8);
    sub_141181db0(*(uint32_u *)&local_1a8[28]);
    return;
}

void sub_141181db0(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    if (__builtin_expect(!!((int32_t)a1 <= -1), 1)) {
        return;
    }
    sub_140004b40(&g_14ab8ffe0);
    if (*(uint32_u *)&g_14ab8ffd4 << 7 > a1) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(a1 >> 7) << 3)) + (uint64_t)(a1 & 0x7f) * 12;
        v2 = (void *)(v1 + 4);
        v3 = *(uint32_u *)v2;
        if (v3 >= 1) {
            *(uint32_u *)v2 = v3 - 1;
            if (__builtin_expect(!!(v3 == 1), 0)) {
                *(uint32_u *)v1 = 0;
            }
        }
    }
    sub_144d9dab0(&g_14ab8ffe0); return;
}

struct s_141181e20_0 *sub_141181e20(struct s_141181e20_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0xb0_32 = 0;
    a1->f0xf0_64 = 0;
    sub_1450e1440((void *)a1 + 248, 0);
    a1->f0x108_32 = 0;
    a1->f0x138_32 = 0xfffcffff;
    *(uint64_u *)((void *)a1 + 336) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 344) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 352) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 360) = 0x3f8000003f800000;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x17c_8 = a1->f0x17c_8 & 0xf8;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 24) = 0x7fc000007fc00000;
    a1->f0x1c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x58_64 = 0x6ffffffff;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    a1->f0x94_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0x10c_32 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc8_32 = 0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    a1->f0x181_8 = a1->f0x181_8 & 0x7f;
    *(uint64_u *)((void *)a1 + 112) = 0x3f80000041200000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
    a1->f0x80_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x114_32 = (uint32_t)v2 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v2;
    ((void (*)(FD_ANYARGS))sub_144e3af40)((void *)a1 + 312, (uint8_t)v2);
    a1->f0x13c_64 = 0xffffffffffffffff;
    v3 = a1->f0x181_8;
    a1->f0x180_8 = 7;
    a1->f0x181_8 = (v3 & 0x80) | 0x10;
    a1->f0x182_8 = a1->f0x182_8 & 0xfe;
    a1->f0x144_64 = 0xbf800000bf800000;
    return a1;
}

void *sub_141181fe0(struct s_141181fe0_0 *a1)
{
    struct s_141181fe0_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v5, *v6;
    int32_t v16, v17, v18, v19, v20, v21;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_141181fe0_32 *)sub_141182240(a1->f0xd8_32 + a1->f0xd0_64);
    if (v1 != NULL) {
        v2 = sub_144de7c70(v1->f0x90_32);
        if (v2 == a1->f0x40_64) {
            v3 = v1->f0x28_f32;
            *(uint128_t *)local_58 = *(uint128_t *)((void *)v1 + 32);
            ((void (*)(FD_ANYARGS))sub_1410cc4e0)(local_58,   &v4);
            if (f32_max_x86(0.0f, as_f32((uint32_t)v4) - v3) > 0.0f) {
                return NULL;
            }
            v1->f0x124_8 = v1->f0x124_8 | 0x80;
            *(uint128_t *)((void *)v1 + 16) = *(uint128_t *)a1;
            sub_1410cc750(v1, 0.0, __noarg);
            v5 = (void *)a1 + 160;
            *(uint128_t *)((void *)v1 + 128) = *(uint128_t *)((void *)a1 + 48);
            v6 = (void *)a1->f0x40_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                *(uint128_t *)((void *)v1 + 48) = *(uint128_t *)v5;
            } else if (a1->f0x60_32 != -1) {
                v7 = *(uint128_t *)(v6 + 64);
                v8 = *(uint128_t *)(v6 + 112);
                v9 = *(uint128_t *)(v6 + 80);
                v10 = *(uint128_t *)(v6 + 96);
                v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), *(uint128_u *)v5);
                v14 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
                v15 = (uint32_t)v13;
                *(uint128_t *)((void *)v1 + 64) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v11, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v11, 0, 4, 1, 5))));
            } else {
                *(uint128_t *)((void *)v1 + 48) = *(uint128_t *)v5;
            }
            v16 = a1->f0x74_32;
            v1->f0xd0_32 = v16;
            v1->f0x1dc_32 = v16;
            v17 = (((uint32_t)a1->f0x180_8 & 8) << 7) | (v1->f0x124_32 & 0xfffffbff);
            v1->f0x124_32 = v17;
            if (__builtin_expect(!!((a1->f0x180_8 & 1) == 0 && (a1->f0x181_8 & 2) == 0), 0)) {
                v18 = v17 & 0xffbfffff;
            } else {
                v18 = v17 | 0x400000;
            }
            v1->f0x124_32 = v18;
            v19 = (((uint32_t)a1->f0x181_8 & 2) << 11) | (v18 & 0xffffefff);
            v1->f0x124_32 = v19;
            v20 = (((uint32_t)a1->f0x180_8 & 2) << 22) | (v19 & 0xff7fffff);
            v1->f0x124_32 = v20;
            if (__builtin_expect(!!((a1->f0x180_8 & 4) == 0), 0)) {
                v21 = v20 & 0xfeffffff;
            } else {
                v21 = v20 | 0x1000000;
            }
            v1->f0x124_32 = v21;
            sub_141182640(a1, v1, 0);
            return (void *)v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411829b0(a1) == 0), 1)) {
        return NULL;
    }
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_143a110e0;
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_141181fe0_32 *)sub_141182b20(local_48);
    if (v1 != NULL) {
        sub_141182640(a1, v1, 0);
        return (void *)v1;
    }
    return NULL;
}

void *sub_141182240(uint64_t a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v7, *v12;
    uint32_t v8, v9, v10, v11, v13, v14;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab83ed0;
        v3 = *(ptr_u *)&g_14ab83ed8;
        v5 = (v1 >> 5) & 0xffffffff;
        v6 = 0;
        v2 = 0;
        do {
            v7 = v3 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v4 + (uint64_t)(v10 | v9) * 592;
                if (__builtin_expect(!!((*(uint8_t *)(v12 + 292) & 0x40) != 0), 0)) {
                    v2 = *(uint64_u *)(v12 + 496) + *(uint64_u *)(v12 + 504) == a1 ? (uint64_t)v12 : v2;
                }
                v13 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v14 = ctz32(*(uint32_u *)v7 & v13);
                if (v14 > 31) break;
                v10 = v14;
                v11 = v13;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    return (void *)v2;
}

void sub_1411822f0(struct s_1411822f0_0 *a1, struct s_1411822f0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v31, v32, v33;
    v256_t v34;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    a2->f0x40_64 = a1->f0x30_64;
    v1 = (void *)a1 + 32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)a1)) & 7) != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)((void *)a1 + 16);
        v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
        local_a8 = 0;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_140684530(local_98, &local_a8, &local_b8);
        v7 = *(uint128_t *)local_98;
        v8 = *(uint128_t *)&local_98[16];
        v9 = *(uint128_t *)&local_98[32];
        v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v13 = (uint32_t)v_fcmp_olt32x4(0, v12);
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v19 = v_fadd32x4(v16, v18);
        v20 = v_fsub32x4(v16, v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = *(uint32_u *)&local_98[40];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v26 = (uint32_t)v21;
        v27 = *(uint32_u *)local_98;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = *(uint32_u *)&local_98[20];
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 48) = v_select32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v23) & v_fcmp_olt32x4(v30, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a1;
    }
    a2->f0x5c_32 = 5;
    a2->f0x68_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    a2->f0x74_32 = a1->f0x54_32;
    a2->f0x78_32 = 0;
    a2->f0xd0_64 = a1->f0x40_64;
    a2->f0xd8_32 = a1->f0x48_32;
    v31 = (a2->f0x180_8 & 0xf7) | ((a1->f0x90_8 << 3) & 8);
    a2->f0x94_32 = (a1->f0x90_8 & 0x10) != 0 ? (uint32_t)0 : 25;
    a2->f0x180_8 = v31;
    a2->f0xe0_64 = a1->f0x38_64;
    v32 = (v31 & 0xfe) | ((a1->f0x90_8 >> 1) & 1);
    v33 = (v32 & 0xfd) | ((a1->f0x90_8 >> 1) & 2);
    a2->f0x180_8 = v32;
    a2->f0x180_8 = (v33 & 0xfb) | ((a1->f0x90_8 >> 1) & 4);
    a2->f0x180_8 = v33;
    a2->f0x181_8 = (a2->f0x181_8 & 0xfd) | ((a1->f0x90_8 >> 3) & 2);
    a2->f0x10c_64 = a1->f0x4c_64;
    v34 = *(v256_u *)((void *)a1 + 112);
    *(v256_u *)((void *)a2 + 336) = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)((void *)a2 + 352) = v34;
    return;
}

void sub_141182640(struct s_141182640_0 *a1, struct s_141182640_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v33;
    uint8_t v3, v4, v9, v16, v32, v36;
    uint64_t v5, v27, v28, v29, v30, v31, v34, v35, v37;
    uint128_t v6, v13, v21, v22, v23;
    struct s_141182640_34 *v7;
    int32_t v8, v11, v15, v18, v19, v24, v26;
    struct s_141182640_33 *v10, *v17;
    float v12, v20;
    struct s_141182640_32 *v14;
    struct s_14157a6d0_0 *v25;
    uint8_t local_d8[9];
    uint8_t local_c8[128];
    uint128_t local_48;

    v1 = (void *)a1 + 336;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        return;
    }
    v2 = (void *)a1 + 352;
    v3 = a1->f0x17c_8;
    v4 = (uint8_t)movemask32x4(v_fcmp_olt32x4(0, *(uint128_u *)v2)) & 7;
    if ((v3 & 2) != 0) {
        if (v4 != 7) {
            return;
        }
    } else if (((v4 == 7) & v3) == 0) {
        return;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_1411829b0(a1) == 0) {
            return;
        }
    }
    v5 = a1->f0xd8_32 + a1->f0xd0_64;
    sub_14552f250(local_c8);
    *(ptr_u *)local_c8 = a2;
    if (a2 == NULL) {
        sub_143a094f0(a1, &local_48);
        v6 = local_48;
        *(uint64_u *)&local_c8[32] = v6;
        *(uint32_u *)&local_c8[40] = (uint32_t)(v6 >> 64);
        v7 = (struct s_141182640_34 *)a1->f0x40_64;
        if (v7 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v7->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_c8[68] = v8;
        v12 = a1->f0x74_f32;
    } else {
        v13 = *(uint128_t *)((void *)a2 + 32);
        *(uint64_u *)&local_c8[32] = v13;
        *(uint32_u *)&local_c8[40] = (uint32_t)(v13 >> 64);
        v14 = (struct s_141182640_32 *)sub_144de7c70(a2->f0x90_32);
        if (v14 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v14->f0x30_8;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_c8[68] = v15;
        v19 = a2->f0xc4_32;
        if (v19 - 6 > 4) {
            v20 = a2->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v19, a2->f0xd4_32,   &v21);
            v12 = as_f32((uint32_t)v21) * v20;
        } else {
            v12 = a2->f0xd8_f32;
        }
    }
    *(float_u *)&local_c8[72] = v12;
    *(float_u *)&local_c8[76] = v12;
    *(uint64_u *)&local_c8[8] = v5;
    v22 = *(uint128_t *)v2;
    *(uint128_u *)&local_c8[44] = v_shuffle32x4(*(uint128_t *)v1, v22, 0, 1, 2, 4);
    *(uint64_u *)&local_c8[60] = v_shuffle32x4(v22, v22, 1, 2, 6, 7);
    *(float_u *)&local_c8[100] = f32_max_x86(a1->f0x170_f32, 0.0f);
    v23 = a1->f0x174_64;
    *(uint64_u *)&local_c8[104] = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
    *(uint32_u *)&local_c8[80] = 0x3dcccccd;
    *(uint32_u *)&local_c8[124] = ((uint32_t)((a1->f0x17c_8 & 4) >> 2) << 4) | 6;
    sub_141a9b770(local_d8, &g_14ab54e58, 1);
    v24 = *(uint32_u *)&g_14ab54e80;
    if (__builtin_expect(!!(v24 == 0 || v5 == 0), 0)) {
        v25 = NULL;
    } else {
        v26 = v24 - 1;
        v27 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
        v29 = *(uint64_u *)&g_14ab54e88;
        v30 = ((uint32_t)(v28 >> 33) ^ (uint32_t)v28) & v26;
        v31 = *(uint64_u *)(v29 + (v30 << 4));
        if (((v31 == v5) | (v31 == 0)) != 0) {
            v32 = v31 != 0;
        } else {
            v33 = (void *)(v29 + 16);
            do {
                v30 = (uint32_t)(((v30 << 4) + (uint64_t)v33 - v29) >> 4) & v26;
                v34 = v30 << 4;
                v35 = *(uint64_u *)(v29 + v34);
                v36 = v35 != 0;
            } while ((v36 & (v35 != v5)) != 0);
            v32 = v36;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v25 = NULL;
        } else {
            v25 = *(ptr_u *)(v29 + (v30 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_d8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_d8);
    }
    if (v25 == NULL) {
        sub_1417637e0(local_c8);
    } else {
        sub_14157a6d0(v25, local_c8);
    }
    v37 = *(uint64_u *)&local_c8[16];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}

int8_t sub_1411829b0(struct s_1411829b0_0 *a1)
{
    struct s_1411829b0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    struct s_1411829b0_33 *v8;
    uint64_t v9, v11, v12;
    int8_t v10, v13;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = (struct s_1411829b0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)((void *)v1 + 112);
        v3 = a1->f0x0_32;
        v4 = a1->f0x8_32;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = a1->f0x4_32;
        v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2))));
        v8 = (struct s_1411829b0_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v8 != NULL) {
            *(uint128_t *)local_88 = v7;
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000002;
            *(uint128_u *)&local_88[24] = 0;
            *(ptr_u *)local_58 = &local_ac;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_58[40] = 0;
            v9 = sub_1453325c0((void *)v8 + 16, local_88, local_58);
            v10 = (a1->f0x181_8 & 0x7f) | ((((uint32_t)v9 != 0) | v8->f0x10_8) << 7);
            a1->f0x181_8 = v10;
            local_ac = as_u32(as_f32(local_ac) - as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)));
            return !(as_f32(local_ac) > 0.0f) | (v10 > -1);
        }
        local_a8 = v7;
        v11 = (uint64_t)&local_a8;
    } else {
        local_98 = *(uint128_t *)a1;
        v11 = (uint64_t)&local_98;
    }
    v12 = sub_145362640(v11, &local_ac);
    v13 = (a1->f0x181_8 & 0x7f) | ((uint8_t)v12 << 7);
    a1->f0x181_8 = v13;
    return !(as_f32(local_ac) > 0.0f) | (v13 > -1);
}
