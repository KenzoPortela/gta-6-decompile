#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/audio/audio_1417a11f0.h"
#include "americas/src/sub_story/game/network/network_141a4bf60.h"
#include "americas/src/sub_story/game/task/ai_141abd5a0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/task/ai_141abd6a0.h"
#include "americas/src/sub_story/game/task/ai_141abd740.h"
#include "americas/src/sub_story/game/camera/camera_141abd7e0.h"
#include "americas/src/sub_story/game/network/network_141abda30.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/scene/scene_14244f260.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/script/script_1457f95e0.h"

void sub_145827d90(struct class_1463c9590 *a1)
{
    sub_145827ee0(a1);
    sub_145827db0(a1->f0x10_64); return;
}

void sub_145827db0(struct s_141667d80_0 *a1)
{
    struct s_145827db0_32 *v1;

    v1 = (struct s_145827db0_32 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 & 0x7f;
    }
    return;
}

void sub_145827dd0(struct class_1463c9590 *a1)
{
    a1->f0x341_8 = a1->f0x341_8 | 0x20;
    return;
}

int32_t sub_145827de0(struct class_1463c9590 *a1)
{
    struct s_145827de0_32 *v1;
    uint32_t v2;

    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    sub_1458283c0(a1);
    v1 = (struct s_145827de0_32 *)a1->f0x230_64;
    if (v1 == NULL || v1->f0x50_64 == 0 || v1->f0x48_64 == 0) {
        v2 = 1;
    } else {
        sub_140210500(v1);
        v2 = 0;
    }
    return v2;
}

int32_t sub_145827e20(struct class_1463c9590 *a1)
{
    if (__builtin_expect(!!(a1->f0xd4_f32 > 5.0f), 0)) {
        sub_14546c910(a1, 4);
    } else {
        if (__builtin_expect(!!(sub_1417a11f0(a1) == 0), 0)) {
            return 1;
        }
        sub_145827e70(a1);
    }
    return 0;
}

void sub_145827e70(struct class_1463c9590 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145827e70_33 *v3;

    v1 = a1->f0x340_32;
    if (__builtin_expect(!!((v1 >> 9) & 1), 1)) {
        v2 = 3;
        sub_14546c910(a1, v2); return;
    }
    v3 = (struct s_145827e70_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x10_64 + 156), 3);
    if (v3 == NULL) {
        v2 = 1;
    } else if (v3->f0x1e4a_8 != 1) {
        v2 = 1;
    } else {
        a1->f0x340_32 = v1 | 0x1000;
        v2 = 2;
    }
    sub_14546c910(a1, v2); return;
}

void sub_145827ee0(struct class_1463c9590 *a1)
{
    struct s_145827ee0_32 *v1;
    struct s_145827ee0_33 *v2;
    struct s_145827ee0_34 *v3;

    v1 = (struct s_145827ee0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_145827ee0_33 *)a1->f0x260_64;
        if (v2 != NULL && (v2->f0x54_8 & 1) != 0) {
            sub_1430ab850(v2); return;
        }
        return;
    }
    if ((uint8_t)sub_141abd5a0(a1->f0x2f0_32) != 0) {
        if ((uint8_t)sub_1430be5a0(v1) != 0) {
            v3 = (struct s_145827ee0_34 *)sub_144ef6280(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x3b_8 = v3->f0x3b_8 & 0xfb;
            }
        }
    }
    v2 = (struct s_145827ee0_33 *)a1->f0x260_64;
    if (v2 != NULL && (v2->f0x54_8 & 1) != 0) {
        sub_1430ab850(v2); return;
    }
    return;
}

int32_t sub_145827f50(struct class_1463c9590 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145827f50_32 *v2;
    struct s_145827f50_33 *v4;
    struct s_141abda30_1 *v6;

    v1 = a1->f0x2e0_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v4 = (struct s_145827f50_33 *)a1->f0x10_64;
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v6 = (struct s_141abda30_1 *)a1->f0x230_64;
        if (v6 == NULL) {
            v5 = 1;
        } else if ((uint8_t)sub_145828050(a1, v4->f0x9c_32, v6) == 0) {
            v5 = 1;
        } else {
            sub_141abda30(a1, v6);
            v5 = 0;
        }
    }
    return v5;
}

void sub_145827ff0(struct class_1463c9590 *a1, uint32_t a2)
{
    struct s_145827ff0_32 *v1;
    struct s_145827ff0_33 *v2;

    v1 = (struct s_145827ff0_32 *)sub_1457f95e0(a1->f0x2f8_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_145827ff0_33 *)sub_141a4bf60(a1);
        if (v2 != NULL && (v2->f0x53_8 & 0x20) == 0) {
            sub_1430be9b0(a1, a2, v1->f0x44_32, v1->f0x48_32, 0);
        }
    }
    return;
}

int32_t sub_145828050(struct class_1463c9590 *a1, uint32_t a2, struct s_145828050_2 *a3)
{
    uint64_t r15;
    struct s_145828050_32 *v1;
    struct s_145828050_33 *v2;
    struct s_145828050_34 *v3, *v5, *v7;
    uint64_t v4;
    bool v6;
    struct s_140c05810_0 *v8;
    struct s_1409e83a0_3 *v9;
    uint32_t v10, v13, v14, v17, v18, v19, v22, v25;
    struct s_145828050_35 *v11;
    void *v12, *v16, *v21;
    struct s_144e4e3b0_3 *v15;
    struct s_145828050_36 *v20;
    struct s_144e4e3b0_3 *v23;
    struct s_1453de340_3 *v24;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145828050_32 *)sub_144d9f7c0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_145828050_33 *)sub_1416689b0(a1->f0x2f0_32);
    if (__builtin_expect(!!(v1->f0x1e4b_8 != 1), 1)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 0;
        }
        v3 = (struct s_145828050_34 *)v2->f0x90_64;
        v4 = VCALL(v3, 1)(v3);
        v5 = (struct s_145828050_34 *)v2->f0x90_64;
        v6 = (uint32_t)v4 != 1;
        if (__builtin_expect(!!(v6), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 2) {
                return 0;
            }
            v7 = (struct s_145828050_34 *)v2->f0x90_64;
            v8 = (struct s_140c05810_0 *)sub_140c05930(v7->f0x38_32);
            if (v8 == NULL) {
                return 0;
            }
            v9 = (struct s_1409e83a0_3 *)sub_140c05810(v8, v7->f0x3c_32, 0);
            if (v9 == NULL) {
                return 0;
            }
            sub_1411af230(a3->f0x50_64, 0xcf5665ac, v9);
            v5 = NULL;
        } else {
            v10 = v5->f0x38_32;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                return 0;
            }
            v11 = *(ptr_u *)&g_14ab73ae8;
            v12 = (void *)v11->f0x28_64;
            v13 = (uint32_t)sub_141abd610(v11->f0x20_32, v12, v10);
            if (v13 == -1) {
                return 0;
            }
            v14 = v5->f0x3c_32;
            local_4c = v14;
            v15 = (struct s_144e4e3b0_3 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(v12 + (uint64_t)(v13 >> 4) * 272 + ((v13 & 0xf) << 4) + 20, &local_4c, (uint8_t)v14);
            if (v15 == NULL) {
                return 0;
            }
            sub_140b9df60(a3->f0x50_64, 0xd60c89c4, v15);
        }
        v16 = (void *)v1 + 7696;
        sub_14025cea0(a3->f0x50_64, 0x821b1c33, v6);
        sub_14042fa70(a3->f0x50_64, 0x7e68c088, 1.0f);
        sub_14042fa70(a3->f0x50_64, 0xa27f482b, v1->f0x1e3c_32);
        sub_14042fa70(a3->f0x50_64, 0x9c0e774c, v1->f0x1e40_32);
        sub_140210930(a3->f0x50_64, 0x204169a7, (uint8_t)((v2->f0x50_32 >> 22) & 1));
        sub_141abd6a0(a1, &local_4c);
        v17 = local_4c;
        v18 = v17 != 0 ? v17 : 0xe0c02e41;
        sub_140210950(a3->f0x50_64, 0x160030d7, v17 == 0 ? (uint32_t)0x1aecde4d : 0xbee46552);
        sub_140210950(a3->f0x50_64, 0xef512ec8, v18);
        v19 = (uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0 ? (uint32_t)0x6b39fc1 : 0xd723c1b3;
        v20 = *(ptr_u *)&g_14ab73ae8;
        v21 = (void *)v20->f0x28_64;
        v22 = (uint32_t)sub_141abd610(v20->f0x20_32, v21, v19);
        if (v22 != -1) {
            local_44 = 0x71c21326;
            v23 = (struct s_144e4e3b0_3 *)sub_1403854c0(v21 + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 20, &local_44);
            if (v23 != NULL) {
                sub_140b9df60(a3->f0x50_64, 0x5326e167, v23);
            }
        }
        sub_141abd740(a1, &local_48);
        sub_140210950(a3->f0x50_64, 0xdc1fae3b, local_48);
        v24 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
        sub_140a0d870(a3->f0x50_64, 0x5b925284, v24);
        sub_145828380(v16);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1430be9b0(a1, a2, v1->f0x1e30_32, v1->f0x1e34_32, v1->f0x1e3c_32) != 0) {
        v25 = (r15 & 0xffffffffffffff00) | 1;
        sub_14025cea0(a3->f0x50_64, 0xa0396060, 1);
        a1->f0x341_8 = a1->f0x341_8 | 0x80;
        return v25;
    }
    return 0;
}

void sub_145828380(struct s_145828380_0 *a1)
{
    struct s_145828380_32 *v1;
    uint32_t v2;

    sub_141abd7e0(a1, 0);
    v1 = (struct s_145828380_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 2)(v1);
        }
    }
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return;
}

void sub_1458283c0(struct class_1463c9590 *a1)
{
    uint32_t v1, v4, v5, v26;
    struct s_1458283c0_33 *v2;
    struct s_1458283c0_32 *v3;
    struct s_141667d80_0 *v6;
    uint64_t v7, v22, v23, v30, v35, v37, v38, v39;
    uint128_t v8, v18, v19, v28, v29, v33, v34, v36;
    void *v9, *v10, *v11, *v14, *v15;
    v256_t v12, v13, v16, v17, v27, v32;
    struct s_1458283c0_34 *v20;
    struct s_1458283c0_35 *v21;
    struct s_1458283c0_36 *v24;
    struct s_1458283c0_37 *v25;
    struct s_144fbdf60_0 *v31;
    uint8_t local_238[64];
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0x2e0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1458283c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141667d80_0 *)a1->f0x10_64;
    v7 = sub_141667d80(v6);
    if (v7 != 0) {
        v8 = *(uint128_u *)v7;
        *(uint128_u *)((void *)a1 + 756) = *(uint128_u *)(v7 + 12);
        *(uint128_u *)((void *)a1 + 744) = v8;
    }
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_178 = 0x3f800000;
    *(uint32_u *)&local_178[20] = 0x3f800000;
    *(uint32_u *)&local_178[40] = 0x3f800000;
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_238 = 0x3f800000;
    *(uint32_u *)&local_238[20] = 0x3f800000;
    *(uint32_u *)&local_238[40] = 0x3f800000;
    v9 = (void *)a1->f0x2d0_64;
    if (v9 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 19))(v9)   == 0) {
            return;
        }
        a1->f0x340_8 = a1->f0x340_8 | 0x10;
        if (a1->f0x3a0_8 == 0) {
            a1->f0x3a0_8 = 1;
        }
        v10 = (void *)a1->f0x2d0_64;
        VCALL(v10, 18)(v10, local_98, 1);
        sub_14027f110((void *)a1 + 864, local_98);
        v11 = (void *)a1->f0x2d0_64;
        VCALL(v11, 3)(v11, local_1b8);
        v12 = *(v256_u *)local_1b8;
        v13 = *(v256_u *)&local_1b8[32];
        *(v256_u *)local_1f8 = v12;
        *(v256_u *)&local_1f8[32] = v13;
        v14 = (void *)a1->f0x2d0_64;
        sub_14106b6a0((void *)a1 + 728, VCALL(v14, 31)(v14, trunc128_256(v13)));
        v15 = (void *)a1->f0x2d8_64;
        if (v15 != NULL) {
            VCALL(v15, 3)(v15, local_178);
            v16 = *(v256_u *)local_178;
            *(v256_u *)&local_238[32] = *(v256_u *)&local_178[32];
            *(v256_u *)local_238 = v16;
            if (a1->f0x3b8_8 == 0) {
                a1->f0x3b8_8 = 1;
            }
        }
    } else {
        v17 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)&local_1f8[16] = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)local_1f8 = v17;
        v18 = *(uint128_t *)((void *)v2 + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        v20 = (struct s_1458283c0_34 *)sub_144fbbe70(v2->f0x9c_32);
        if (v20 != NULL) {
            sub_144fbdf60(v20, local_1f8);
            v21 = (struct s_1458283c0_35 *)v20->f0x40_64;
            sub_145310bd0(v20, local_98);
            local_a8 = *(uint128_t *)&local_98[48];
            sub_14027f110((void *)a1 + 864, &local_a8);
            sub_1411244c0(v2, local_1b8);
            v22 = sub_140e7c4f0(v6, a1->f0x2d0_64);
            a1->f0x340_32 = ((uint32_t)((uint8_t)v22 ^ 1) << 4) | (a1->f0x340_32 & 0xffffffef);
            if (*(uint16_u *)(v20->f0x40_64 + 32) == 1) {
                local_d8 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_d8, local_c8);
                sub_140e7c2b0(v20, local_b8, local_c8);
                v23 = sub_140e7c2f0(v20, local_b8, 0.1f);
                a1->f0x340_32 = ((uint32_t)(uint8_t)v23 << 11) | (a1->f0x340_32 & 0xfffff7ff);
            }
            v24 = (struct s_1458283c0_36 *)sub_140c82270(v21->f0x18_64);
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                a1->f0x2e4_32 = 0x1ffff;
            } else {
                v25 = *(ptr_u *)&g_14abbe2e8;
                v26 = (uint32_t)(((uint64_t)v24 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                a1->f0x2e4_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                v27 = *(v256_u *)((void *)v24 + 64);
                *(v256_u *)&local_238[16] = *(v256_u *)((void *)v24 + 80);
                *(v256_u *)local_238 = v27;
                v28 = *(uint128_t *)((void *)v24 + 112);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                v30 = ((void * (*)(FD_ANYARGS))sub_14106b3a0)(v24->f0x9c_32, __noarg);
                if (v30 != 0) {
                    if (a1->f0x3b8_8 == 0) {
                        a1->f0x3b8_8 = 1;
                    }
                    sub_14106b6a0((void *)a1 + 728, v30 + 16);
                    sub_1411244c0(v24, local_178);
                    v31 = (struct s_144fbdf60_0 *)sub_144fbbe70(v24->f0x9c_32);
                    if (v31 != NULL) {
                        sub_144fbdf60(v31, local_238);
                    }
                }
            }
        }
    }
    sub_145828a70(a1->f0x2d0_64, a1->f0x2e0_32, local_98, local_1b8);
    v32 = *(v256_u *)local_98;
    *(v256_u *)((void *)a1 + 672) = *(v256_u *)&local_98[32];
    *(v256_u *)((void *)a1 + 640) = v32;
    v33 = *(uint128_t *)((void *)v6 + 112);
    v34 = *(uint128_t *)&local_1f8[48];
    local_f8 = *(uint128_t *)&local_1f8[16];
    local_e8 = v33;
    local_108 = v34;
    v35 = sub_14106c890(&local_e8, &local_f8, &local_108);
    v36 = *(uint128_t *)&local_238[48];
    local_128 = *(uint128_t *)&local_238[16];
    local_118 = v33;
    local_138 = v36;
    v37 = sub_14106c890(&local_118, &local_128, &local_138);
    a1->f0x340_32 = (uint32_t)((uint8_t)v35 + ((uint64_t)(uint8_t)v37 << 1)) | (a1->f0x340_32 & 0xfffffffc);
    v38 = sub_141baa290(v6);
    a1->f0x340_32 = ((uint32_t)(uint8_t)v38 << 16) | (a1->f0x340_32 & 0xfffeffff);
    v39 = sub_145828940(a1);
    sub_1458289a0(v2, (uint8_t)v39);
    return;
}

int8_t sub_145828940(struct class_1463c9590 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x2d8_64 != 0), 1)) {
        v1 = sub_145828970(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_145828970(struct class_1463c9590 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x2d8_64 != 0) {
        v1 = (void *)sub_141a4bf60(a1);
        if (v1 != NULL) {
            v2 = VCALL(v1, 2)(v1);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1458289a0(struct s_1458289a0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1458289a0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_44[12];
    uint8_t local_38[32];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            *(ptr_u *)local_38 = local_44;
            *(uint8_t *)local_44 = a2;
            *(ptr_u *)&local_38[8] = (void *)sub_14244f260;
            *(uint32_u *)&local_44[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_44[8] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0xbef83f1b, local_38);
        }
    }
    return;
}

void sub_145828a70(void *a1, uint32_t a2, struct s_145828a70_2 *a3, struct s_145828a70_3 *a4)
{
    v256_t v1, v7, v10;
    struct s_145828a70_32 *v2;
    uint32_t v3, v4, v8, v9;
    void *v5;
    uint64_t v6, v11;
    uint8_t local_58[64];

    v1 = *(v256_u *)a4;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a4 + 16);
    *(v256_u *)&local_58[16] = v1;
    if (a2 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    class_1462e68f0__vf65((struct class_1462e68f0 *)((uint64_t)v5 + v3 * v2->f0x8_32), local_58);
                    v6 = (uint64_t)local_58;
                    goto L_b5;
                }
            }
        }
    }
    if (a1 == NULL) {
        v7 = *(v256_u *)a4;
        *(v256_u *)((void *)a3 + 32) = *(v256_u *)((void *)a4 + 32);
        *(v256_u *)a3 = v7;
        return;
    }
    VCALL(a1, 18)(a1, local_58, 1);
    v6 = (uint64_t)local_58;
L_b5:
    v8 = *(uint32_u *)(v6 + 12);
    v9 = a4->f0x38_32;
    v10 = *(v256_u *)&local_58[16];
    v11 = *(uint64_u *)v6;
    *(v256_u *)((void *)a3 + 16) = *(v256_u *)&local_58[32];
    *(v256_u *)a3 = v10;
    a3->f0x30_64 = v11;
    a3->f0x38_32 = v9;
    a3->f0x3c_32 = v8;
    return;
}
