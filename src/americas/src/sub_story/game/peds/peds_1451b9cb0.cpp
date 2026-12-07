#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/scene/scene_144a0b140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c04d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1080.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

void sub_1451b9cb0(struct s_1451b9cb0_0 *a1, struct s_1451b9cb0_1 *a2)
{
    struct s_1451b9cb0_32 *v1, *v5, *v9;
    struct s_1451b9cb0_33 *v2;
    uint128_t v3;
    uint32_t v4, v7, v8, v10, v11;
    struct s_1402f6db0_1 *v6;
    uint64_t v12, v13;
    void *v14, *v15;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[39];

    v1 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
    v2 = (struct s_1451b9cb0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    VCALL(v1, 138)(v1, &local_68, 0);
    v3 = local_68;
    local_7c = 0x42700000;
    v4 = v2->f0x10a8_32;
    *(uint128_t *)local_58 = v3;
    *(ptr_u *)&local_58[16] = local_78;
    *(ptr_u *)&local_58[24] = &local_7c;
    *(uint32_u *)&local_58[32] = v4;
    *(uint16_u *)&local_58[36] = 257;
    *(uint8_t *)&local_58[38] = 0;
    VCALL(a2, 14)(a2, a1->f0x100_64, local_58);
    if (__builtin_expect(!!(a1->f0x49a_8 == 1), 0)) {
        sub_1402f7820(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        a1->f0x49a_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x49b_8 == 1), 0)) {
        v5 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
        v6 = (struct s_1402f6db0_1 *)sub_144eb35a0(v5->f0x30_8, v5->f0x9c_32);
        if (v6 != NULL) {
            sub_1402f6db0(a1, v6);
            a1->f0x49b_8 = 0;
        }
    }
    if ((a1->f0x1_8 & 0x20) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f1a40(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0), 0)) {
            sub_1402f9560(a1);
        }
    }
    if ((a1->f0x1_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f1900(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0), 0)) {
            sub_1402fc790(a1);
        }
    }
    if ((int8_t)a1->f0x0_8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f1690(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0), 0)) {
            sub_1402f3a00(a1);
        }
    }
    if ((a1->f0x0_8 & 0x20) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f15e0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0), 0)) {
            sub_1402f1880(a1);
        }
    }
    v7 = a1->f0x0_32;
    if ((v7 >> 17) & 1) {
        v8 = v7;
    } else {
        v9 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
        if ((uint8_t)sub_1402fa1b0(v9->f0x9c_32, v9->f0xfa_8) == 0) {
            v8 = v7;
        } else {
            sub_1406e4220(a1);
            v8 = a1->f0x0_32;
        }
    }
    if (!((v8 >> 18) & 1)) {
        if ((uint8_t)sub_1451ba5c0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402f1610(a1);
        }
    }
    if ((a1->f0x3_8 & 0x20) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f15d0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0), 0)) {
            sub_144a67530(a1);
        }
    }
    v10 = a1->f0x0_32;
    if (__builtin_expect(!!(((uint8_t)v10 & 0x10) == 0), 0)) {
        if ((uint8_t)sub_140883130(*(uint32_u *)(a1->f0x100_64 + 156)) != 0) {
            sub_1402f5320(a1);
            v11 = a1->f0x0_32;
        } else {
            v11 = v10;
        }
        if (v11 == 0) {
            return;
        }
    }
    sub_1402f1ca0(((struct s_1402f1ca0_0 *)(a1)), a2);
    v12 = 0;
    do {
        if ((a1->f0x0_32 >> ((uint32_t)v12 & 0x1f)) & 1) {
            v13 = sub_144d9db40(((void *)(a1->f0x100_64)));
            v14 = *(ptr_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
            v15 = *(ptr_u *)v14;
            ((fn_t)*(uint64_u *)(((char *)(v15)) + ((uint64_t)((uint8_t)v13 ^ 1) << 3) + 40))(v14, a2, v15);
        }
        v12 = v12 + 1;
    } while (v12 != 30);
    sub_1451bfae0(a1, a2);
    return;
}

int8_t sub_1451b9f80(struct s_1451b9f80_0 *a1, void *a2, void *a3, struct s_1451ba010_2 *a4)
{
    uint32_t v1;
    int64_t v2, v3;

    v1 = a1->f0x118_32;
    v2 = (uint32_t)(uint16_t)((int16_t)v1 > 1 ? v1 : 1) - 1;
    for (;;) {
        v3 = (int32_t)sub_144eb6c10(a1);
        if (v2 >= v3) break;
        if ((uint8_t)sub_1451ba010(*(uint32_u *)(((char *)((void *)a1)) + (v2 << 3)), a3, a4) == 0) goto continue_1451b9fe3;
        if (a2 == NULL) break;
        *(uint32_u *)a2 = v2;
        break;
    continue_1451b9fe3:
        v2 = v2 + 1;
    }
    return v2 < v3;
}

int8_t sub_1451ba010(uint32_t a1, void *a2, struct s_1451ba010_2 *a3)
{
    uint32_t v1, v3, v16;
    uint64_t v2, v5, v6, v8, v10, v12;
    struct s_1451ba010_35 *v4;
    struct s_1451ba010_33 *v7;
    uint8_t v9;
    struct s_1451ba010_32 *v11;
    float v13, v15;
    struct s_1451ba010_34 *v14;
    uint8_t local_1a8[360];

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((struct s_14024d4b0_34 *)(*(ptr_u *)(g_14a17e2d8 + (v2 << 3))));
            v5 = sub_1451ba1f0(v4->f0xb0_32, ((void *)(v4->f0xb8_64)), a1);
            if ((uint8_t)v5 == 0) goto continue_b28;
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 1;
            }
            *(ptr_u *)(local_1a8 + ((uint64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        continue_b28:
            v2 = v2 + 1;
        } while (v1 != v2);
    } else {
        if (a2 == NULL) {
            v6 = 0;
            do {
                v7 = ((struct s_1407d8c10_0 *)(*(ptr_u *)(g_14a17e2d8 + (v6 << 3))));
                if ((uint8_t)sub_1451ba1f0(v7->f0xb0_32, ((void *)(v7->f0xb8_64)), a1) == 0) goto continue_1451ba0c9;
                v8 = sub_1452d4fd0(v7, a3);
                if ((uint8_t)v8 != 0) goto continue_1451ba0c9;
                v9 = 1;
                if (a3->f0x30_8 != 2 || (a3->f0xe8_32 & 0x380000) != 0x180000 || v7->f0xa9_8 != 1) {
                    return v9;
                }
            continue_1451ba0c9:
                v6 = v6 + 1;
            } while (v1 != v6);
            return 0;
        }
        v10 = 0;
        v3 = 0;
        do {
            v11 = ((struct s_1407d8c10_0 *)(*(ptr_u *)(g_14a17e2d8 + (v10 << 3))));
            if ((uint8_t)sub_1451ba1f0(v11->f0xb0_32, ((void *)(v11->f0xb8_64)), a1) == 0) goto continue_b5;
            if ((uint8_t)sub_1452d4fd0(v11, a3) != 0) goto continue_b5;
            if (a3->f0x30_8 != 2 || (a3->f0xe8_32 & 0x380000) != 0x180000 || v11->f0xa9_8 == 0) {
                *(ptr_u *)(local_1a8 + ((uint64_t)v3 << 3) + 40) = v11;
                v3 = v3 + 1;
            }
        continue_b5:
            v10 = v10 + 1;
        } while (v1 != v10);
    }
    if (v3 == 0) {
        return 0;
    }
    v12 = 0;
    v13 = 0.0f;
    for (;;) {
        v14 = ((struct s_1400947e0_0 *)(*(ptr_u *)(local_1a8 + (v12 << 3) + 40)));
        v15 = v14->f0x0_f32;
        if (v15 > v13) {
            v16 = v14->f0x4_32;
            *(uint32_u *)a2 = v16;
            v14 = (struct s_1451ba010_34 *)(uint64_t)v16;
            v13 = v15;
        }
        v12 = v12 + 1;
        if (__builtin_expect(!!(v3 == v12), 1)) {
            return 1;
        }
    }
}

int8_t sub_1451ba1f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) == a3) {
                    v14 = v7 << 4;
                    return (v13 | v14) != -1;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t sub_1451ba2a0(struct s_1451ba2a0_0 *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v11, v14, v15;
    struct s_1451ba2a0_32 *v5;
    struct s_1451ba2a0_33 *v6;
    struct s_1451ba2a0_34 *v7;
    uint64_t v8, v10, v12;
    int32_t v9;
    struct s_1451ba2a0_35 *v13;
    void *v16;
    uint128_t local_48;

    sub_144fe3470(&local_48, a1, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f), 1)) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v4) != 0) {
        return 0;
    }
    v5 = (struct s_1451ba2a0_32 *)sub_144e24640(v4);
    if (v5 != NULL && (v5->f0x78e_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb35f0(v4) != 0) {
        return 0;
    }
    v6 = (struct s_1451ba2a0_33 *)sub_144eb3780(v4);
    if (v6 != NULL && v6->f0x41_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc1db0(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v4) != 0) {
        return 0;
    }
    v7 = (struct s_1451ba2a0_34 *)sub_144f855e0(v4);
    if (v7 != NULL && (v7->f0x10_8 & 2) != 0) {
        return 0;
    }
    v8 = sub_144e24670(v4);
    v9 = *(uint32_u *)(v8 + 2632);
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v8 + (v10 << 2) + 2536);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_1451ba426;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_1451ba426;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_1451ba426;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_1451ba426;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_1451ba426;
        if ((uint8_t)sub_1451ba440(*(uint32_u *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32 + 156)) != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    continue_1451ba426:
        v10 = v10 + 1;
    } while (v10 < (uint64_t)v9);
    return 0;
}

int32_t sub_1451ba440(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144eb3550(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_144dd09e0(((void *)(v1 + 128)), 12);
}

void sub_1451ba470(struct s_1451ba470_0 *a1)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x14_32, 1);
    return;
}

void sub_1451ba480(struct s_1451ba480_0 *a1, uint8_t a2)
{
    struct s_1451ba480_32 *v1;
    struct s_1451ba480_34 *v2;
    uint64_t v3, v6;
    struct s_1451ba480_36 *v4;
    uint32_t v5;

    v1 = (struct s_1451ba480_32 *)a1->f0x10_64;
    if ((a1->f0xc8_8 & a2) == 0) {
        v2 = (struct s_1451ba480_34 *)sub_1451ba520(v1->f0x9c_32);
        v3 = *(uint64_u *)(v2->f0x50_64 + ((uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 18) >> 29) << 3) + 16) + 201;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
        a1->f0xc8_8 = a1->f0xc8_8 | a2;
        if ((int8_t)a1->f0xc5_8 >= 0) {
            v4 = (struct s_1451ba480_36 *)a1->f0x18_64;
            while (v4 != NULL) {
                v4->f0xc5_8 = v4->f0xc5_8 | 0x80;
                v4 = (struct s_1451ba480_36 *)v4->f0x18_64;
            }
        }
    }
    v5 = (int32_t)(a1->f0xd0_32 << 18) >> 29;
    if (v5 <= 3) {
        v6 = *(uint64_u *)(((char *)(sub_1451ba520(v1->f0x9c_32))) + 80) + v5 + 240;
        *(uint8_t *)v6 = *(uint8_t *)v6 | a2;
    }
    return;
}

void *sub_1451ba520(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf424 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_1451ba590(uint8_t a1)
{
    return (a1 & 0x38) != 0;
}

uint64_t sub_1451ba5a0(struct s_1451ba5a0_0 *a1)
{
    int16_t v1;

    v1 = a1->f0x118_16;
    if (v1 < 1) {
        return sub_145229d80(a1);
    }
    return sub_144eb7050(a1, (uint32_t)((int32_t)v1 - 1));
}

int8_t sub_1451ba5c0(struct s_1451ba5c0_0 *a1)
{
    uint32_t v1, v8, v11, v12, v13, v14, v15, v19, v21, v22, v24, v26, v27;
    uint64_t v2, v4, v5, v6, v7, v9, v16, v18;
    int32_t v3;
    struct s_1451ba5c0_32 *v10;
    struct s_14000a6e0_0 *v17;
    struct s_1451ba5c0_38 *v20;
    struct s_1451ba5c0_34 *v23;
    struct s_1451ba5c0_37 *v25;
    struct s_1451ba5c0_36 *v28;
    uint32_t local_44;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dc1d50(v1, a1->f0xfa_8) == 0) {
        return 0;
    }
    local_44 = v1;
    v2 = sub_144e24670(v1);
    v3 = *(uint32_u *)(v2 + 2632);
    if (v3 < 1) {
        v4 = __clobbered_rdx;
        v5 = __clobbered_r8;
        v6 = __clobbered_r9;
    } else {
        v7 = 0;
        v5 = __clobbered_r8;
        v6 = __clobbered_r9;
        do {
            v8 = *(uint32_u *)(v2 + (v7 << 2) + 2536);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v4 = v8;
                goto continue_b9;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v4 = v8;
                goto continue_b9;
            }
            v11 = v8 >> 22;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (v12 >> 17) & 0x3ff;
            if (v13 != v11) {
                v4 = v11;
                v5 = v12;
                v6 = v13;
                goto continue_b9;
            }
            v14 = v10->f0x30_32;
            v15 = v12 & v14;
            if (__builtin_expect(!!(v15 != v14), 1)) {
                v4 = v14;
                v5 = v15;
                v6 = v13;
                goto continue_b9;
            }
            v4 = v10->f0x0_64;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v5 = v15;
                v6 = v13;
            } else {
                v16 = sub_144dc3a20(((struct class_1461f7650 *)(a1)), ((struct s_1400016d0_33 *)(v4 + (uint32_t)v9 * v10->f0x8_32)));
                if ((uint8_t)v16 != 0) {
                    return 1;
                }
                v4 = __clobbered_rdx;
                v5 = __clobbered_r8;
                v6 = __clobbered_r9;
            }
        continue_b9:
            v7 = v7 + 1;
        } while (v7 < (uint64_t)v3);
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v17 != NULL) {
        v18 = sub_14000a6e0(v17, ((void *)(v4)), v5, v6);
        if ((uint8_t)v18 != 0) {
            return 1;
        }
        v1 = a1->f0x9c_32;
        local_44 = v1;
    }
    v19 = *(uint32_u *)(sub_144e24670(v1) + 244);
    if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v23 = NULL;
        } else if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v23 = NULL;
        } else {
            v23 = (struct s_1451ba5c0_34 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
        }
    } else {
        v23 = NULL;
    }
    v24 = *(uint32_u *)(sub_144e24670(v1) + 232);
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((~v27 & v25->f0x30_32) != 0) {
            v28 = NULL;
        } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v28 = NULL;
        } else {
            v28 = (struct s_1451ba5c0_36 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
        }
    } else {
        v28 = NULL;
    }
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v16 = ((uint64_t)(sub_144e24640(v23->f0x9c_32)));
        if (__builtin_expect(!!(v16 != 0 && (*(uint8_t *)(v16 + 1606) & 4) != 0 && (*(uint8_t *)(v16 + 236) & 0x20) != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v28 == NULL), 1)) {
        return 0;
    }
    v16 = ((uint64_t)(sub_144e24640(v28->f0x9c_32)));
    if (__builtin_expect(!!(v16 != 0 && (*(uint8_t *)(v16 + 1606) & 4) != 0 && (*(uint8_t *)(v16 + 236) & 0x20) != 0), 0)) {
        return 1;
    }
    return 0;
}

uint64_t sub_1451ba7f0(struct s_1451ba7f0_0 *a1)
{
    int16_t v1;

    v1 = a1->f0x118_16;
    if (v1 < 1) {
        return ((uint64_t)(sub_140520a40(a1)));
    }
    return ((uint64_t)(sub_14509acd0(a1, (uint32_t)((int32_t)v1 - 1))));
}

uint64_t sub_1451ba810(struct s_1410e18c0_0 *a1, void *a2, struct s_1451ba810_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    void *v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a3->f0x34_32;
    if ((*(uint8_t *)(((char *)((void *)a1)) + (int64_t)v1 * 160 + 174) & 0x10) != 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
        v2 = a3->f0x40_32;
        local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v3 = sub_1451bab30(a1, (uint32_t)v1, &local_28, a2);
    } else {
        if (a3->f0x30_8 != 1) {
            return sub_1410e18c0(a1, a2, (uint32_t)v1);
        }
        v4 = a3->f0x3c_32;
        v5 = ((char *)((void *)a1)) + (int64_t)(int32_t)a3->f0x38_32 * 80 + 5968;
        local_18 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v3 = sub_1451ba8a0(((struct s_1402b1050_0 *)(v5)), a2, &local_18);
    }
    return v3;
}

int8_t sub_1451ba8a0(struct s_1451ba8a0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_1451ba8d0(a2, a1, a1->f0x48_8, &local_18);
}

int8_t sub_1451ba8d0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    uint8_t v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    local_a8 = v1;
    sub_1451baa20(&local_98, a2, a3, &local_a8);
    v2 = local_98;
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0));
    if (__builtin_expect(!!((v3 & 7) == 0), 0)) {
        local_78 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v1, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
        sub_144e2cfe0(&local_58, a2, a3, &local_78);
        local_88 = v_fmax_x86_32x4(0, v_fadd32x4(v1, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)));
        sub_144e2cfe0(&local_68, a2, a3, &local_88);
        v2 = v_fsub32x4(local_58, local_68);
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f80000000000000);
    return v3;
}

void sub_1451baa20(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a4;
    if (__builtin_expect(!!(a3 != 4), 0)) {
        if (a3 != 3) {
            v2 = 0x3f80000000000000;
        } else {
            v3 = *(uint128_t *)a2;
            v4 = *(uint128_t *)(((char *)(a2)) + 16);
            v5 = v_fadd32x4(v3, v3);
            v2 = v_fmuladd32x4(v1, v_fmuladd32x4(v4, u128(0xc0800000c0800000, 0xc0800000c0800000), v5), v_fneg32x4(v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmuladd32x4(*(uint128_t *)(((char *)(a2)) + 32), v1, v4), v5)));
        }
    } else {
        v6 = *(uint128_t *)(((char *)(a2)) + 16);
        v7 = *(uint128_t *)(((char *)(a2)) + 32);
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
        v2 = v_fmuladd32x4(v_fmul32x4(v1, v1), v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)(((char *)(a2)) + 48), v_fmul32x4(v7, u128(0xc0400000c0400000, 0xc0400000c0400000))), v_fmul32x4(v_fmuladd32x4(v6, v_fmul32x4(v1, u128(0xc0c00000c0c00000, 0xc0c00000c0c00000)), v_fmuladd32x4(v7, v_fmul32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v1), v_fmul32x4(v_fmul32x4(v_fsub32x4(v6, *(uint128_u *)a2), u128(0x4040000040400000, 0x4040000040400000)), v8))), v8));
    }
    *(uint128_t *)a1 = v2;
    return;
}

uint64_t sub_1451bab30(void *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (int64_t)a2 * 160;
    v2 = ((char *)(a1)) + v1;
    if ((*(uint8_t *)(((char *)(v2)) + 174) & 0x10) != 0) {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)(((char *)(v2)) + 48);
        v5 = *(uint128_t *)(((char *)(v2)) + 64);
        v6 = *(uint128_t *)(((char *)(v2)) + 80);
        v1 = (int64_t)(a2 + 1) * 160;
        v7 = *(uint128_t *)(((char *)(a1)) + 16 + v1 + 32);
        v8 = v_fneg32x4(v7);
        v9 = v_fmuladd32x4(v5, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v4, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v8, u128(0x4080000040800000, 0x4080000040800000), v6))));
        v10 = v_fmul32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v4, v_fsub32x4(v_fmuladd32x4(v8, u128(0x4040000040400000, 0x4040000040400000), v6), v5)), v_fmul32x4(v3, u128(0x4040000040400000, 0x4040000040400000)), v_fadd32x4(v9, v9)), v_fsub32x4(v7, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), u128(0x3f8000003f800000, 0x0));
    }
    return v1;
}

int8_t class_1463cd510::vf14(struct s_1400016d0_33 *a2, struct s_1402fc890_2 *a3)
{
    struct class_1463cd510 *self = this;
    uint64_t v1, v5, v27, v28, v29, v35, v70;
    uint32_t v2, v8, v9, v16;
    int32_t v3, v7, v21, v22, v23, v24, v25, v26, v71;
    struct s_1451bac50_32 *v4;
    uint8_t v6, v11, v12, v43, v50, v51;
    uint128_t v10, v20, v30, v36, v37, v38, v39, v40, v41, v42, v45, v46, v49, v52, v53, v54, v55, v59,
        v60, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94;
    void *v13, *v14, *v15, *v33, *v66, *v67, *v68, *v69;
    struct s_1451bac50_34 *v17;
    struct s_1451bac50_35 *v18;
    struct s_1451bac50_33 *v19;
    float v31, v32, v34, v44, v47, v48, v56, v57, v58, v61, v62, v95, v96;
    v256_t v63, v64, v65;
    uint8_t local_26a;
    uint8_t local_269;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[48];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[112];
    uint8_t local_178[112];
    uint8_t local_108[112];

    v1 = a3->f0x18_64;
    *(uint64_u *)&local_258[32] = a3->f0x10_64;
    *(uint64_u *)&local_258[40] = v1;
    ((struct class_1463cd210 *)(self))->sub_1451bd850(a2);
    v2 = a2->f0x9c_32;
    v3 = self->f0x1684_32;
    local_269 = self->f0x1670_8;
    v4 = (struct s_1451bac50_32 *)sub_144da0df0(v2);
    v5 = sub_144e24670(v2);
    *(ptr_u *)&local_258[24] = v4;
    v6 = v4->f0x28_8;
    v7 = self->f0x15fc_32;
    v8 = self->f0x1610_32;
    v9 = *(uint32_u *)&g_14abbef44;
    local_268 = v5;
    local_260 = (uint64_t)a2;
    sub_144fe3300(a2, ((char *)((void *)self)) + 7364, ((char *)((void *)self)) + 7368);
    v10 = *(uint128_t *)a3;
    v11 = (v6 & 4) == 0;
    self->f0x1671_8 = v11;
    local_26a = v11;
    v12 = ((v3 < v7) | (v8 != v9)) & local_269;
    v13 = ((char *)((void *)self)) + 5712;
    *(uint128_t *)v13 = v10;
    self->f0x1670_8 = 0;
    v14 = ((char *)((void *)self)) + 5728;
    *(uint128_t *)v14 = 0;
    self->f0x1672_8 = 0;
    self->f0x1678_64 = 35;
    self->f0x1680_16 = 0;
    self->f0x1684_64 = 0xffffffffffffffff;
    self->f0x168c_64 = 0;
    v15 = ((char *)((void *)self)) + 5792;
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v12 != 1), 0)) {
        self->f0x1674_32 = 0;
        v16 = self->f0x15f0_32;
        v17 = (struct s_1451bac50_34 *)local_260;
        v18 = (struct s_1451bac50_35 *)local_268;
    } else {
        v19 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_258[24]));
        self->f0x1674_32 = (v3 > 1 ? v3 : 1) - 1;
        if ((v19->f0x28_8 & 0x10) != 0) {
            v18 = (struct s_1451bac50_35 *)local_268;
            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(self, v18->f0xef4_32, __noarg, __noarg,   &v20);
            v21 = self->f0x15f0_32;
            v22 = v3 + 2;
            v23 = f32_to_i32_trunc(as_f32((uint32_t)v20)) + 1;
            v24 = v23 > v22 ? v23 : v22;
            v17 = (struct s_1451bac50_34 *)local_260;
            v16 = v21 < v24 ? v21 : v24;
        } else {
            v25 = self->f0x15f0_32;
            v26 = v3 + 2;
            v16 = v25 < v26 ? v25 : v26;
            v17 = (struct s_1451bac50_34 *)local_260;
            v18 = (struct s_1451bac50_35 *)local_268;
        }
    }
    self->f0x1678_32 = v16;
    v27 = sub_144fe3840(v17, 0);
    v28 = (uint32_t)v27;
    v29 = *(uint64_u *)(v17->f0x0_64 + 1136);
    if (__builtin_expect(!!(v29 != (uint64_t)class_1461f7650__vf142), 0)) {
        ((fn_t)v29)(v17, local_258, v28);
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)v17, local_258, (uint8_t)v27);
    }
    *(uint128_t *)v14 = *(uint128_t *)local_258;
    if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v13))) != 0) {
        self->f0x1670_8 = 1;
        sub_144ed2800(((struct class_1463cd390 *)(self)), (uint16_t)(self->f0x1684_32 + 1));
        ((__regs_t (*)(FD_ANYARGS))sub_1451bd440)(self, v17, a3->f0x20_32,   &v30);
        if (v12 == 0) {
            v31 = as_f32((uint32_t)v30);
        } else {
            v32 = self->f0x1cbc_f32;
            if (as_f32((uint32_t)v30) > v32) {
                v31 = f32_min_x86(v32 + v18->f0xd4c_f32, as_f32((uint32_t)v30));
            } else {
                v31 = as_f32((uint32_t)v30);
            }
        }
        self->f0x1cbc_f32 = v31;
        v33 = ((char *)((void *)self)) + 5952;
        if (__builtin_expect(!!(a3->f0x25_8 != 1), 0)) {
            v34 = 0.0f;
        } else {
            v35 = *(uint64_u *)(v17->f0x0_64 + 1104);
            v36 = v_fsub32x4(*(uint128_t *)v13, v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)v15));
            v37 = v_fmul32x4(v36, v36);
            v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            if (__builtin_expect(!!(v35 != (uint64_t)class_1461f7650__vf138), 0)) {
                ((fn_t)v35)(v17, &local_228, v28);
            } else {
                class_1461f7650__vf138((struct class_1461f7650 *)v17, &local_228, (uint8_t)v27);
            }
            v42 = local_228;
            *(uint16_u *)&local_108[48] = 0;
            *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[60] = 0;
            *(uint8_t *)&local_108[32] = 0;
            *(uint64_u *)&local_108[36] = 0x2300000000;
            *(uint8_t *)&local_108[34] = 0;
            v43 = local_26a;
            *(uint128_t *)&local_108[16] = 0;
            *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_108 = v42;
            *(uint32_u *)&local_108[44] = 0;
            *(uint8_t *)&local_108[33] = v43;
            if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_108))) == 0), 1)) {
                v44 = as_f32((uint32_t)v41);
            } else {
                v45 = v_fsub32x4(*(uint128_t *)local_108, v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_108[80]));
                v46 = v_fmul32x4(v45, v45);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = as_f32(rsqrtss(as_u32(v47)));
                v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47), 0, 32);
                v44 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v41)), 0, 32), v49, v41));
            }
            if ((uint8_t)sub_1451bb750(v17->f0x9c_32) != 0) {
                VCALL(v17, 138)(v17, &local_218, (uint8_t)v27 ^ 1);
                *(uint16_u *)&local_178[48] = 0;
                *(uint64_u *)&local_178[52] = 0xffffffffffffffff;
                *(uint64_u *)&local_178[60] = 0;
                *(uint8_t *)&local_178[32] = 0;
                *(uint64_u *)&local_178[36] = 0x2300000000;
                *(uint8_t *)&local_178[34] = 0;
                *(uint128_t *)&local_178[16] = 0;
                *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
                v50 = local_26a;
                *(uint128_t *)local_178 = local_218;
                *(uint32_u *)&local_178[44] = 0;
                *(uint8_t *)&local_178[33] = v50;
                if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_178))) == 0 || *(uint8_t *)&local_178[49] != 0 || (*(int32_u *)&local_178[52] <= 0 && !(*(float_u *)&local_178[64] > 0.0f))), 0)) {
                    local_208 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                    sub_144dc3790(&local_208, local_1e8);
                    *(uint16_u *)&local_1e8[48] = 0;
                    *(uint64_u *)&local_1e8[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_1e8[60] = 0;
                    *(uint8_t *)&local_1e8[32] = 0;
                    *(uint64_u *)&local_1e8[36] = 0x2300000000;
                    *(uint8_t *)&local_1e8[34] = 0;
                    v51 = local_26a;
                    *(uint128_t *)&local_1e8[16] = 0;
                    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1e8[44] = 0;
                    *(uint8_t *)&local_1e8[33] = v51;
                    if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_1e8))) == 0) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_1e8[49] != 0), 0)) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    if (*(int32_u *)&local_1e8[52] <= 0 && !(*(float_u *)&local_1e8[64] > 0.0f)) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    v52 = *(uint128_t *)local_1e8;
                    v53 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_1e8[80]);
                } else {
                    v52 = *(uint128_t *)local_178;
                    v53 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_178[80]);
                }
                v54 = v_fsub32x4(v52, v53);
                v55 = v_fmul32x4(v54, v54);
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v57 = as_f32(rsqrtss(as_u32(v56)));
                v58 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56)), v44);
                v44 = v58 + v58;
            }
        L_b15:
            if (v17->f0xfa_8 != 8) {
                if ((uint8_t)sub_1451bb770(*(uint32_u *)(v17->f0x20_64 + 92)) == 0) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v17->f0x9c_32))), local_178);
                    v59 = *(uint128_t *)local_178;
                    v60 = v_fmul32x4(v59, v59);
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v62 = as_f32(rsqrtss(as_u32(v61)));
                    v44 = f32_max_x86(0.0f, v44 - f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61)) + -2.5f) + -0.25f);
                }
            }
            v34 = f32_max_x86(0.0f, v44);
        }
        v63 = *(v256_u *)v13;
        v64 = *(v256_u *)&self->f0x1670_8;
        v65 = *(v256_u *)&self->f0x1690_32;
        v66 = ((char *)((void *)self)) + 5904;
        *(v256_u *)v66 = *(v256_u *)v15;
        *(v256_u *)(((char *)((void *)self)) + 5888) = v65;
        *(v256_u *)(((char *)((void *)self)) + 5856) = v64;
        v67 = ((char *)((void *)self)) + 5824;
        *(v256_u *)v67 = v63;
        if ((v18->f0x12_8 & 4) == 0) {
            v31 = v31 - v34;
            if (__builtin_expect(!!(0.5f > v31), 0)) {
                self->f0x16ec_32 = 0x3f000000;
                goto L_b22;
            }
        }
        self->f0x16ec_f32 = v31;
        if (__builtin_expect(!!(v31 > 0.0f), 0)) {
        L_b22:
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v67))) == 0 && self->f0x16f1_8 == 0) {
                *(uint128_t *)v33 = 0;
                self->f0x16f4_32 = 0;
                self->f0x1730_8 = 0;
                return 0;
            }
        }
        sub_1451bddf0(self, ((struct s_140005a50_0 *)(local_108)), v17, a3);
        v68 = *(ptr_u *)&local_258[32];
        *(uint128_t *)v33 = *(uint128_t *)local_108;
        v69 = *(ptr_u *)&local_258[40];
        *(uint128_t *)v68 = v_fadd32x4(*(uint128_t *)v66, *(uint128_u *)v33);
        *(uint128_t *)(((char *)((void *)self)) + 5680) = *(uint128_t *)v68;
        self->f0x1730_8 = 1;
        sub_1451bb880(((struct class_1463cd390 *)(self)), v18->f0xd61_8, v69);
        v70 = ((uint64_t)(sub_144f58630((uint16_t)v18->f0x130_32, v18->f0x1b0_64)));
        if (__builtin_expect(!!(v70 == 0 || *(uint8_t *)(v70 + 1193) != 1), 1)) {
            ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x1684_32, self->f0x1690_32);
            return 1;
        }
        v71 = self->f0x16f4_32;
        if (v71 >= *(int8_t *)(v70 + 1194) && v71 < *(int8_t *)(v70 + 1195)) {
            VCALL(v17, 137)(v17, &local_1f8, v28);
            v72 = v_fsub32x4(*(uint128_t *)v68, local_1f8);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) != 0) {
                v78 = *(uint128_t *)local_258;
                v79 = v_fmul32x4(v77, v77);
                v80 = v_fmul32x4(v78, v78);
                v81 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))));
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = rsqrtps(v82);
                v84 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_shuffle32x4(v77, v77, 2, 0, 5, 7))));
                v85 = v_fmul32x4(v78, v77);
                v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v_shuffle32x4(v86, v86, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
                v90 = rsqrtps(v89);
                v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
                v92 = v_fmul32x4(v87, v87);
                v93 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v94 = v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v93), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v93, v91));
                v95 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v84, v84, 1, 3), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v96 = f32_fma(f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95), 5.729578f, -2.5f);
                *(float_u *)v69 = as_f32((uint32_t)v_select32x4(insert128(0x40b758b4, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v96), -0.5f, 1.0f)), 0, 32))) * *(float_u *)v69;
            }
        }
        ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x1684_32, self->f0x1690_32);
        return 1;
    }
    *(uint128_t *)(((char *)((void *)self)) + 5952) = 0;
    self->f0x1730_8 = 0;
    self->f0x1684_32 = 0;
    return 0;
}

int8_t sub_1451bb750(uint32_t a1)
{
    return sub_1401a2a90(((char *)(sub_144db6340(a1))) + 1664, 0x79db097a);
}

int8_t sub_1451bb770(uint32_t a1)
{
    struct s_1451bb770_32 *v1;
    struct s_1451bb770_33 *v2;
    uint64_t v3, v8, v13, v15, v17, v18;
    void *v4, *v5, *v10, *v11;
    uint32_t v6, v9, v12, v14, v19;
    struct s_1451bb770_34 *v7;
    struct s_1451bb770_35 *v16;

    v1 = (struct s_1451bb770_32 *)sub_144e929d0(a1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v3 = v1->f0x60_64;
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = *(uint32_u *)v4;
        v7 = ((struct s_1451bb770_34 *)(((char *)(v5)) + v6));
        if (__builtin_expect(!!(*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) != v3), 0)) {
            v8 = 4;
            do {
                v9 = *(uint32_u *)(((char *)(v4)) + v8);
                v7 = ((struct s_1451bb770_34 *)(((char *)(v5)) + v9));
                v8 = v8 + 4;
            } while (*(uint64_u *)((v9 != 0 ? (uint64_t)v7 : (uint64_t)v9) + 32) != v3);
        }
    } else {
        v10 = (void *)v2->f0x18_64;
        v12 = v2->f0x14_32 - 1;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v13 = v12 >> 1;
        v14 = *(uint32_u *)(((char *)(v10)) + (v13 << 2));
        v7 = ((struct s_1451bb770_34 *)(((char *)(v11)) + v14));
        v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
        if (v15 == v3) {
            v16 = ((struct s_140755c60_0 *)(*(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16)));
            return sub_1402f4220(v16->f0x54_32, ((void *)(v16->f0x58_64)), 0xabe4d46);
        }
        v17 = 0;
        v18 = v12;
        do {
            if (v15 <= v3) {
                v17 = (uint32_t)v13 + 1;
            } else {
                v18 = (uint32_t)v13 - 1;
            }
            v13 = (uint32_t)(v17 + v18) >> 1;
            v19 = *(uint32_u *)(((char *)(v10)) + (v13 << 2));
            v7 = ((struct s_1451bb770_34 *)(((char *)(v11)) + v19));
            v15 = *(uint64_u *)((v19 != 0 ? (uint64_t)v7 : (uint64_t)v19) + 32);
        } while (v15 != v3);
    }
    v16 = ((struct s_140755c60_0 *)(*(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16)));
    return sub_1402f4220(v16->f0x54_32, ((void *)(v16->f0x58_64)), 0xabe4d46);
}

void sub_1451bb880(struct s_1451bb880_0 *a1, uint8_t a2, void *a3)
{
    int32_t v1, v2, v3;
    void *v4, *v6;
    float v5, v7;
    uint128_t v8;

    v1 = a1->f0x15f0_32 - 1;
    v2 = a1->f0x1684_32 + 1;
    v3 = v2 >= v1 ? v1 : v2;
    if (v3 >= 1) {
        v4 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 160;
        v5 = *(float_u *)(((char *)(v4)) + 116);
        v6 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)(v3 - 1) * 160;
        v7 = *(float_u *)(((char *)(v6)) + 116);
        v8 = sub_1451bb920(a1->f0x1690_32, a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 != 3.4028235e38f), (uint128_t)as_u32(v7), (uint128_t)*(uint32_u *)(((char *)(v6)) + 108)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 != 3.4028235e38f), (uint128_t)as_u32(v5), (uint128_t)*(uint32_u *)(((char *)(v4)) + 108)));
        *(uint32_u *)a3 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v8)));
    }
    return;
}

float sub_1451bb920(uint128_t a1, uint8_t a2, float a3, uint128_t a4)
{
    if (a3 > as_f32((uint32_t)a4) || (a2 & 1) != 0) {
        a4 = insert128(a1, as_u32(f32_fma(as_f32((uint32_t)a4) - a3, as_f32((uint32_t)a1), a3)), 0, 32);
    }
    return f32_max_x86(as_f32((uint32_t)a4), 0.0f);
}

int8_t sub_1451bb950(struct s_1451bb950_0 *a1, struct s_1451bb950_1 *a2)
{
    float v1, v5, v9, v20, v23, v24, v31, v41, v45, v46, v47, v50;
    uint32_t v2, v13, v28, v42, v48, v54;
    uint8_t v3;
    bool v4;
    uint64_t v6, v14, v18, v21, v26, v36, v44;
    uint128_t v7, v15, v27, v30, v32, v39, v43, v49, v51, v52, v53;
    void *v8, *v10, *v12, *v17, *v22, *v25, *v29, *v35, *v37, *v40;
    int32_t v11, v16, v19, v33, v34;
    uint8_t v38;
    uint32_t local_148;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_88;

    v1 = a2->f0x2c_f32;
    if (!(v1 >= 0.0f)) {
        return 0;
    }
    if ((int32_t)a1->f0x15f0_32 < 1) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x20_8 != 1 || (int32_t)a2->f0x34_32 <= -1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1451bc060(a1, a2, 1) == 0), 1)) {
            return 0;
        }
        v2 = a2->f0x2c_32;
    } else {
        v2 = as_u32(v1);
    }
    v3 = a2->f0x30_8;
    v4 = f32_unordered(as_f32(v2), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32(v2), 0.0f) || v4), 0)) {
        if (v3 != 0) {
            v5 = a2->f0x3c_f32;
            if (1.0f > v5) {
                v6 = (int32_t)a2->f0x38_32;
                v7 = v2;
                local_88 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
                local_c8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v8 = ((char *)((void *)a1)) + v6 * 80 + 5968;
                if ((uint8_t)sub_144e2f3b0(((struct s_1402b1050_0 *)(v8)), &local_88, &local_c8, local_138, ((uint64_t)(&local_148))) != 0) {
                    v9 = as_f32(local_148);
                    v10 = ((char *)((void *)a2)) + 80;
                    a2->f0x3c_f32 = v9;
                    *(uint128_t *)v10 = *(uint128_t *)local_138;
                    v11 = a2->f0x34_32;
                    v12 = ((char *)((void *)a1)) + (int64_t)v11 * 160;
                    v13 = !(*(float_u *)(((char *)((void *)a1)) + (v6 << 2) + 7248) > v9) + (v11 - (uint32_t)(((*(uint8_t *)(((char *)(v12)) + 174) & 0x20) >> 5) | (*(int8_t *)(((char *)(v12)) + 172) < 0)));
                    a2->f0x34_32 = v13;
                    a2->f0x40_32 = (uint32_t)sub_1451bca70(a1, v13, v9);
                    v14 = sub_1451bbeb0(v10);
                    return v14;
                }
                v15 = a2->f0x3c_32;
                local_a8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_144e2ce30(((struct s_1402b1050_0 *)(v8)), &local_98, &local_a8, &local_d8);
                v2 = as_u32(f32_max_x86(as_f32(v2) - as_f32(local_98), 0.01f));
            }
            a2->f0x30_8 = 0;
            v16 = a2->f0x34_32;
            v17 = ((char *)((void *)a1)) + (int64_t)v16 * 160;
            v18 = v16 - (uint32_t)(((*(uint8_t *)(((char *)(v17)) + 174) & 0x20) >> 5) & (*(int8_t *)(((char *)(v17)) + 172) > -1)) + 2;
        } else {
            v19 = a2->f0x34_32;
            v20 = a2->f0x40_f32;
            v21 = (int64_t)v19 * 160;
            v22 = ((char *)((void *)a1)) + v21;
            v23 = *(float_u *)(((char *)(v22)) + 160);
            v24 = f32_fma(v23, v20 + -1.0f, as_f32(v2));
            if (0.0f >= v24) {
                v25 = ((char *)((void *)a1)) + 16;
                v26 = (int64_t)(int32_t)a1->f0x15f0_32 - 1;
                if (v19 >= (int32_t)v26) {
                    v27 = *(uint128_t *)(((char *)(v25)) + v26 * 160 + 16);
                    *(uint128_t *)(((char *)((void *)a2)) + 80) = v27;
                    v28 = a1->f0x15f0_32 - 2;
                    goto L_b40;
                }
                v29 = ((char *)((void *)a2)) + 80;
                v30 = *(uint128_t *)(((char *)(v22)) + 48);
                v31 = as_f32(v2) / v23 + v20;
                v32 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
                *(uint128_t *)v29 = v_fmuladd32x4(v32, v_fsub32x4(*(uint128_t *)(((char *)(v25)) + v21 + 192), v30), v30);
                a2->f0x40_f32 = v31;
                if (a2->f0x21_8 == 1) {
                    local_b8 = v32;
                    sub_1451bbf70(a1, (uint32_t)v19, &local_b8, v29);
                }
                return sub_1451bbeb0(v29);
            }
            v2 = as_u32(v24);
            v18 = (uint32_t)(v19 + 1);
        }
        v33 = a1->f0x15f0_32;
        if (!(as_f32(v2) > 0.0f)) {
            v34 = v33 - 1;
            *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)v34 * 160 + 32);
            v28 = a1->f0x15f0_32 - 1;
        } else {
            v35 = ((char *)((void *)a1)) + 16;
            v36 = (int64_t)v33 - 1;
            for (;;) {
                if ((int32_t)v18 >= (int32_t)v36) break;
                v37 = ((char *)(v35)) + (int64_t)(int32_t)v18 * 160;
                v38 = *(uint8_t *)(((char *)(v37)) + 156);
                if (v38 != -1) {
                    v39 = v2;
                    local_118 = 0;
                    local_108 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v40 = ((char *)((void *)a1)) + (int64_t)v38 * 80 + 5968;
                    *(ptr_u *)&local_138[24] = v40;
                    if (__builtin_expect(!!((uint8_t)sub_144e2f3b0(((struct s_1402b1050_0 *)(v40)), &local_118, &local_108, local_138, ((uint64_t)(&local_148))) != 0), 0)) {
                        a2->f0x30_8 = 1;
                        *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)local_138;
                        v41 = as_f32(local_148);
                        a2->f0x3c_f32 = v41;
                        a2->f0x38_32 = v38;
                        v42 = (uint32_t)v18 + !(*(float_u *)(((char *)((void *)a1)) + ((int64_t)v38 << 2) + 7248) > v41);
                        a2->f0x34_32 = v42;
                        v43 = ((float (*)(FD_ANYARGS))sub_1451bca70)(a1, v42, v41,   &v44);
                        a2->f0x40_32 = v43;
                        return (v44 & 0xffffffffffffff00) | 1;
                    }
                    v18 = (uint32_t)v18 + 2;
                    v45 = as_f32(v2) - *(float_u *)(*(uint64_u *)&local_138[24] + 64);
                    if (!(v45 > 0.01f)) {
                        v2 = 0x3c23d70a;
                    } else {
                        v2 = as_u32(v45);
                    }
                } else {
                    v46 = *(float_u *)(((char *)(v37)) + 144);
                    v47 = as_f32(v2) - v46;
                    v48 = as_u32(v47);
                    if (0.0f >= v47) {
                        v49 = *(uint128_t *)(((char *)(v37)) + 32);
                        v50 = as_f32(v2) / v46;
                        v10 = ((char *)((void *)a2)) + 80;
                        v51 = v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0);
                        *(uint128_t *)v10 = v_fmuladd32x4(v51, v_fsub32x4(*(uint128_t *)(((char *)(v35)) + (int64_t)(int32_t)(v18 + 1) * 160 + 32), v49), v49);
                        a2->f0x34_32 = v18;
                        a2->f0x40_f32 = v50;
                        if (a2->f0x21_8 == 1) {
                            local_e8 = v51;
                            sub_1451bbf70(a1, (uint32_t)v18, &local_e8, v10);
                        }
                        v14 = sub_1451bbeb0(v10);
                        return v14;
                    }
                    v2 = v48;
                    v18 = (uint32_t)v18 + 1;
                }
                if (!(as_f32(v2) > 0.0f)) {
                    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)(int32_t)v36 * 160 + 32);
                    v28 = a1->f0x15f0_32 - 1;
                    goto L_b40;
                }
            }
            v52 = *(uint128_t *)(((char *)(v35)) + v36 * 160 + 16);
            *(uint128_t *)(((char *)((void *)a2)) + 80) = v52;
            v28 = a1->f0x15f0_32 - 2;
        }
    L_b40:
        a2->f0x34_32 = v28;
        a2->f0x40_32 = 0x3f800000;
        a2->f0x31_8 = 1;
        return 0;
    }
    if (v3 == 0 && a2->f0x21_8 == 1) {
        v53 = a2->f0x40_32;
        v54 = a2->f0x34_32;
        local_f8 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        sub_1451bbf70(a1, v54, &local_f8, ((char *)((void *)a2)) + 80);
    }
    v29 = ((char *)((void *)a2)) + 80;
    return sub_1451bbeb0(v29);
}

int8_t sub_1451bbeb0(void *a1)
{
    uint128_t v1, v4, v5;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    v2 = sub_1451bbf10(&local_28);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

uint64_t sub_1451bbf10(void *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc7000000c4d48000, 0xc7000000c7000000), v1)) & 7) != 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_ole32x4(v1, u128(0x470000004528c000, 0x4700000047000000)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

void sub_1451bbf70(void *a1, int32_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = ((char *)(a1)) + (int64_t)a2 * 160;
    if ((*(uint8_t *)(((char *)(v1)) + 174) & 0x10) != 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)(v1)) + 48);
        v4 = *(uint128_t *)(((char *)(v1)) + 64);
        v5 = *(uint128_t *)(((char *)(v1)) + 80);
        v6 = *(uint128_t *)(((char *)(a1)) + 16 + (int64_t)(a2 + 1) * 160 + 32);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v6, v5), v4)), v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4080000040800000, 0x4080000040800000), v5))))), v_fsub32x4(v6, v4)), v_fadd32x4(v3, v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}

int32_t sub_1451bc060(struct s_1451bc060_0 *a1, struct s_1451bc060_1 *a2, uint64_t a3)
{
    int32_t v1, v3, v4, v5, v6, v63, v69, v77;
    uint128_t v2, v8, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58,
        v59, v60, v61, v62;
    void *v7, *v9, *v10, *v11, *v12, *v54, *v64, *v70, *v78;
    uint64_t v13, v17, v20, v33, v35, v55, v66, v73, v76;
    uint8_t v19, v34, v71, v75;
    float v44, v45, v67;
    uint8_t v65;
    uint32_t v68, v72;
    bool v74;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];

    v1 = a2->f0x24_32;
    v2 = *(uint128_t *)a2;
    v4 = a2->f0x28_32;
    v3 = ~(v1 >> 31) & v1;
    v5 = a1->f0x15f0_32 - 1;
    v6 = v4 < v5 ? v4 : v5;
    v7 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 160;
    v8 = *(uint128_t *)(((char *)(v7)) + 48);
    a2->f0x34_32 = 0xffffffff;
    if (__builtin_expect(!!(v3 < v6), 0)) {
        v9 = ((char *)((void *)a1)) + 16;
        v10 = ((char *)((void *)a2)) + 80;
        local_1c8 = 0;
        v11 = ((char *)(v7)) + 208;
        v12 = ((char *)((void *)a2)) + 96;
        v13 = (uint32_t)v3;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v15 = *(uint128_t *)v11;
            v16 = v_fsub32x4(v2, v8);
            v17 = *(uint64_u *)(a1->f0x0_64 + 32);
            v18 = v_fsub32x4(v15, v8);
            v19 = (v17 == (uint64_t)sub_1456b1090) | (v17 == (uint64_t)sub_1456b1080);
            if (__builtin_expect(!!(v19 == 0), 0)) {
                local_1d8 = (uint64_t)a1;
                local_1d9 = a3;
                local_1d0 = (uint64_t)v12;
                v20 = ((fn_t)v17)(local_1d8, local_148, a3, v19);
                v12 = (void *)local_1d0;
                a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                a1 = (struct s_1451bc060_0 *)local_1d8;
                if ((uint32_t)v20 == 2) {
                    v21 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    goto L_b20;
                }
            }
            v24 = v_fmul32x4(v18, v16);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        L_b20:
            if (__builtin_expect(!!(v_fcmp_olt32x4(0, v23) != 0), 1)) {
                v26 = v_fmul32x4(v18, v18);
                if ((uint8_t)a3 == 0) {
                    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                } else {
                    v29 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                }
                v31 = rcpps(v28);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v23);
                if (v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32) != 0) {
                    v8 = v15;
                    v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v8 = v_fmuladd32x4(v18, v32, v8);
                }
            } else {
                v32 = 0;
            }
            v33 = *(uint64_u *)(a1->f0x0_64 + 32);
            v34 = (v33 == (uint64_t)sub_1456b1090) | (v33 == (uint64_t)sub_1456b1080);
            if (__builtin_expect(!!(v34 == 0), 0)) {
                local_1d8 = (uint64_t)a1;
                local_1d9 = a3;
                local_1d0 = (uint64_t)v12;
                v35 = ((fn_t)v33)(local_1d8, local_148, a3, v34);
                v12 = (void *)local_1d0;
                a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                a1 = (struct s_1451bc060_0 *)local_1d8;
                if ((uint32_t)v35 == 2) {
                    v36 = v_fsub32x4(v2, v8);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                    goto L_b24;
                }
            }
            v42 = v_fsub32x4(v2, v8);
            v43 = v_fmul32x4(v42, v42);
            v44 = as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
            v45 = f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44);
            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = (uint128_t)as_u32(v45 + v45);
            v49 = rsqrtps(v47);
            v41 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v47), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        L_b24:
            if ((int32_t)a2->f0x34_32 >= 0) {
                v50 = *(uint128_t *)v10;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v50, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v50))) & 7) == 0), 1)) {
                    local_1d9 = a3;
                    local_1d0 = (uint64_t)v12;
                    local_1d8 = (uint64_t)a1;
                    v51 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fmul32x4(v18, rsqrtps(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
                    sub_1451bd000(a1, local_148, ((int32_t)v13 > 1 ? (uint32_t)v13 : 1) - 1);
                    v54 = (void *)local_1d8;
                    v55 = VCALL(v54, 4)(v54);
                    v56 = v_fmul32x4(v53, *(uint128_u *)local_148);
                    if ((uint32_t)v55 == 2) {
                        v57 = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    } else {
                        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v59 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    }
                    a1 = (struct s_1451bc060_0 *)local_1d8;
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                    v12 = (void *)local_1d0;
                    if ((v_fcmp_uge32x4(v59, u128(0xbf7c1bdabf7c1bda, 0xbf7c1bdabf7c1bda)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b16;
                    v61 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, 0)) & 7) != 0), 1)) {
                        v62 = v_fmul32x4(v53, v61);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f) goto L_b16;
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v41, v14)) == 0) goto L_b16;
                        goto continue_b17;
                    }
                }
            }
            if ((v_fcmp_uge32x4(v41, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
        L_b16:
            *(uint128_t *)v10 = v8;
            local_1c8 = v32;
            *(uint128_t *)v12 = *(uint128_t *)v10;
            a2->f0x34_32 = v13;
            v14 = v41;
        continue_b17:
            v13 = v13 + 1;
            v8 = v15;
            v11 = ((char *)(v11)) + 160;
        } while ((uint32_t)v6 != v13);
        v63 = a2->f0x34_32;
        a2->f0x40_32 = local_1c8;
        if (v63 < 0) {
            return 0;
        }
        v64 = ((char *)(v9)) + (int64_t)v63 * 160;
        v65 = *(uint8_t *)(((char *)(v64)) + 156);
        v66 = (uint32_t)v65;
        a2->f0x30_8 = v65 != -1;
        if (v65 > -1) {
            local_158 = *(uint128_t *)a2;
            sub_1451bc7b0(((char *)((void *)a1)) + (int64_t)v65 * 80 + 5968, local_148, &local_158, v10);
            v67 = *(float_u *)local_148;
            a2->f0x3c_f32 = v67;
            *(uint128_t *)v12 = *(uint128_t *)v10;
            a2->f0x38_32 = v65;
            v68 = (v66 & 0xffffffffffffff00) | 1;
            v69 = a2->f0x34_32;
            v70 = ((char *)(v9)) + (int64_t)v69 * 160;
            if (*(int8_t *)(((char *)(v70)) + 156) < 0) {
                v71 = 1;
            } else {
                v71 = (*(uint8_t *)(((char *)(v70)) + 158) & 0x20) >> 5;
            }
            v72 = !(*(float_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 2) + 7248) > v67) + (uint32_t)v69 - v71;
            a2->f0x34_32 = v72;
            a2->f0x40_32 = (uint32_t)sub_1451bca70(a1, v72, v67);
            return v68;
        }
        v68 = (v66 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v64)) + 158) & 0x10) == 0 || v63 >= (int32_t)(a1->f0x15f0_32 - 1)) {
            return v68;
        }
        v73 = *(uint64_u *)(a1->f0x0_64 + 40);
        v74 = v73 == (uint64_t)sub_1456b1090;
        v75 = (v73 == (uint64_t)sub_140004810) | v74;
        if (v75 == 0) {
            v76 = ((fn_t)v73)(a1, (int64_t)v63, v74, v75);
            v77 = a2->f0x34_32;
        } else {
            v77 = v63;
            v76 = 0;
        }
        v78 = ((char *)(v9)) + (int64_t)v77 * 160;
        local_168 = *(uint128_t *)(((char *)(v78)) + 64);
        local_178 = *(uint128_t *)(((char *)(v9)) + (int64_t)(v77 + 1) * 160 + 32);
        local_188 = *(uint128_t *)(((char *)(v78)) + 32);
        local_198 = *(uint128_t *)(((char *)(v78)) + 48);
        sub_1451bc7f0(((struct s_140687010_33 *)(local_148)), &local_198, &local_188, &local_178, ((uint64_t)(&local_168)), (uint8_t)v76, 0);
        local_1b8 = *(uint128_t *)a2;
        sub_1451bc9e0(((struct s_140687010_33 *)(local_148)), &local_1a8, &local_1b8, v10);
        a2->f0x40_32 = local_1a8;
        *(uint128_t *)v12 = *(uint128_t *)v10;
        return v68;
    }
    a2->f0x40_32 = 0;
    return 0;
}

void *sub_1451bc7b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1451bcd80(a2, a1, *(uint8_t *)(((char *)(a1)) + 72), *(uint8_t *)(((char *)(a1)) + 73), ((uint64_t)(&local_18)), ((uint64_t)(a4)));
    return a1;
}

struct s_1451bc7f0_0 *sub_1451bc7f0(struct s_1451bc7f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 12;
    a1->f0x54_8 = 0;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_1451bc890(a1, &local_58, &local_48, &local_38, ((uint64_t)(&local_28)));
    sub_1451bc8c0(a1, v2, v3);
    return a1;
}

void sub_1451bc890(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)v1;
    return;
}

void sub_1451bc8c0(struct s_1451bc8c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v10;
    uint32_t v7, v8;
    uint32_t v9;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v7 = f32_to_i32_trunc(v6 * 4.0f);
        v8 = v7 < 80 ? v7 : 80;
        v9 = v8 > 8 ? v8 : 8;
    } else {
        v10 = f32_fma(v6, 0.06666667f, -0.6666667f);
        v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0x41000000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 8.0f, 8.0f)), 0, 32))));
    }
    a1->f0x50_32 = v9;
    if (a3 != 0) {
        local_28 = 0;
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1451bcb40(a1, &local_18, &local_28, &local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_18;
    }
    return;
}

void sub_1451bc9e0(struct s_1451bc9e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = a1->f0x50_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_58 = *(uint128_t *)a1;
    sub_1451bd050(a2, &local_58, &local_48, &local_38, ((uint64_t)(&local_28)), v1, ((uint64_t)(&local_18)), ((uint64_t)(a4)));
    return;
}

float sub_1451bca70(void *a1, int32_t a2, float a3)
{
    void *v1, *v7;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    float v8, v9, v10;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = ((char *)(a1)) + (int64_t)a2 * 160;
    v2 = *(uint8_t *)(((char *)(v1)) + 172);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(a1)) + ((int64_t)v2 << 2) + 7248);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (uint128_t)as_u32(a3);
        v7 = ((char *)(a1)) + (int64_t)v2 * 80 + 5968;
        if (as_f32((uint32_t)v5) > a3) {
            v5 = 0;
        }
        local_28 = v5;
        local_38 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_144e2ce30(((struct s_1402b1050_0 *)(v7)), &local_18, &local_28, &local_38);
        v8 = *(float_u *)(((char *)(v1)) + 160);
        v9 = as_f32(local_18);
        if (1.1754944e-38f > v8) {
            v8 = 1.1754944e-38f;
        }
        v10 = v9 / v8;
        if (v10 > 1.0f) {
            v3 = 0x3f800000;
        } else {
            v3 = as_u32(v10);
        }
        if (0.0f > v10) {
            v3 = 0;
        }
    }
    return as_f32(v3);
}

void sub_1451bcb40(struct s_1451bcb40_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    int32_t v2;
    int32_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x50_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)a4);
    local_98 = v1;
    sub_1451bccc0(a1, &local_b8, &local_98);
    if (v2 >= 1) {
        v4 = (uint128_t)as_u32((float)v2);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        v7 = v2;
        v8 = 0;
        for (;;) {
            v1 = v_fadd32x4(v1, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v6, v_fneg32x4(v6)), v3));
            local_a8 = v1;
            sub_1451bccc0(a1, &local_c8, &local_a8);
            v9 = v_fsub32x4(local_b8, local_c8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v8 = v_fadd32x4(v8, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12));
            local_b8 = local_c8;
            if (v7 == 1) {
                *(uint128_t *)a2 = v8;
                return;
            }
            v7 = v7 - 1;
        }
    }
    v8 = 0;
    *(uint128_t *)a2 = v8;
    return;
}

void sub_1451bccc0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = *(uint128_t *)(((char *)(a1)) + 48);
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v_fneg32x4(v3), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v1, v2), v4)), v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4080000040800000, 0x4080000040800000), v2))))), v_fsub32x4(v1, v4)), v_fadd32x4(v3, v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_1451bcd80(void *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    void *v2, *v3;
    uint32_t v10;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_f8 = 0;
    sub_144e2cfe0(&local_118, a2, a3, &local_f8);
    if (a4 < 1) {
        v1 = 0;
        *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return;
    }
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (uint128_t)as_u32(1.0f / (float)a4);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = 0;
    v8 = *(uint128_t *)v2;
    v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = a4;
    v1 = 0;
    do {
        v7 = v_fadd32x4(v7, v5);
        local_108 = v7;
        sub_144e2cfe0(&local_128, a2, a3, &local_108);
        v11 = local_118;
        v12 = v_fsub32x4(local_128, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v11), v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmuladd32x4(v19, v12, v11);
        v21 = v_fsub32x4(v20, v8);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v24, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v1 = v_fmuladd32x4(v6, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v7);
            if (v3 == NULL) {
                v9 = v24;
            } else {
                *(uint128_t *)v3 = v20;
                v9 = v24;
                v8 = *(uint128_t *)v2;
            }
        }
        local_118 = local_128;
        v10 = v10 - 1;
    } while (v10 != 0);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1451bd000(struct s_1402f4250_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_1402f4250(a1, &local_28, a3);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1);
    return;
}

void sub_1451bd050(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    int32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint32_t v15;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = a6;
    if (v4 < 1) {
        v5 = 0;
        *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return;
    }
    v6 = (uint128_t)as_u32(1.0f / (float)v4);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)a3;
    v9 = 0;
    v10 = *(uint128_t *)a4;
    v11 = *(uint128_t *)a2;
    v12 = v8;
    v13 = *(uint128_t *)v2;
    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v5 = 0;
    v15 = v4;
    v16 = *(uint128_t *)v3;
    do {
        v17 = v_fadd32x4(v9, v7);
        v18 = v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v_fneg32x4(v12), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(v10, u128(0xc0400000c0400000, 0xc0400000c0400000), v13), v11)), v_fmuladd32x4(v11, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v12, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4080000040800000, 0x4080000040800000), v13))))), v_fsub32x4(v10, v11)), v_fadd32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_fsub32x4(v18, v8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rcpps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v16, v8)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v26, v19, v8);
        v28 = v_fsub32x4(v27, v16);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v31, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v5 = v_fmuladd32x4(v7, v26, v9);
            if (v1 != NULL) {
                *(uint128_t *)v1 = v27;
                v14 = v31;
                v10 = *(uint128_t *)a4;
                v12 = *(uint128_t *)a3;
                v13 = *(uint128_t *)v2;
                v11 = *(uint128_t *)a2;
                v16 = *(uint128_t *)v3;
                goto continue_b4;
            }
        } else {
            v31 = v14;
        }
        v14 = v31;
    continue_b4:
        v9 = v17;
        v8 = v18;
        v15 = v15 - 1;
    } while (v15 != 0);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void class_1463cd210::sub_1451bd320(int32_t a2, float a3)
{
    uint64_t v1, v5, v7, v8, v10;
    int32_t v2;
    void *v3, *v9, *v16;
    uint128_t v4, v11, v12, v14, v15;
    int32_t v6, v17;
    v256_t v13;

    v2 = this->f0x15f0_32;
    v1 = a2;
    v3 = ((char *)((void *)this)) + v1 * 160;
    v4 = insert128(0x3f800000, as_u32((1.0f - a3) * *(float_u *)(((char *)(v3)) + 160)), 0, 32);
    if (a2 + 1 >= v2) {
        this->f0x1604_32 = v4;
        return;
    }
    v5 = v1 + 1;
    v6 = v2 - a2 - 2;
    if (v6 >= 7) {
        v7 = (uint64_t)v6 + 1;
        v8 = v7 & 0xfffffffffffffff8;
        v9 = ((char *)(v3)) + 1440;
        v10 = v8;
        v11 = v_shuffle32x4(0, v4, 4, 1, 2, 3);
        v12 = 0;
        do {
            v13 = v_fadd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) - 480), (uint128_t)*(uint32_u *)(((char *)(v9)) - 320), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 160), 0, 1, 4, 3), (uint128_t)*(uint32_u *)v9, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) - 1120), (uint128_t)*(uint32_u *)(((char *)(v9)) - 960), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 800), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 640), 0, 1, 2, 4)), concat256_128(v12, v11));
            v9 = ((char *)(v9)) + 1280;
            v10 = v10 - 8;
            v11 = trunc128_256(v13);
            v12 = extract128_256(v13, 128);
        } while (v10 != 0);
        v14 = v_fadd32x4(v_shuffle32x4(extract128_256(v13, 128), trunc128_256(v13), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v13, 128), trunc128_256(v13), 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v7 == v8) {
            this->f0x1604_32 = v4;
            return;
        }
        v5 = v5 + v8;
    }
    v16 = ((char *)((void *)this)) + v5 * 160 + 160;
    v17 = v2 - (uint32_t)v5;
    do {
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)v16), 0, 32);
        v16 = ((char *)(v16)) + 160;
        v17 = v17 - 1;
    } while (v17 != 0);
    this->f0x1604_32 = v4;
    return;
}

__regs_t sub_1451bd440(struct class_1463cd510 *a1, struct s_1451bd440_1 *a2, float a3)
{
    int64_t rax;
    float v1, v5, v8, v9, v11, v12;
    uint128_t v2, v6, v7, v10;
    uint32_t v3;
    struct s_1451bd440_32 *v4;
    uint8_t local_68[16];

    v1 = a1->f0x1cc0_f32;
    if (v1 > 0.0f) {
        a1->f0x1cc0_32 = 0;
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_1451bd440_32 *)sub_144e24670(v3);
        v5 = v4->f0xd18_f32;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), local_68);
        v6 = *(uint128_t *)local_68;
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        *(float_u *)local_68 = f32_min_x86(f32_fma(f32_max_x86(0.0f, f32_min_x86(f32_fma(a3 - as_f32((uint32_t)v10), v4->f0xd1c_f32, as_f32((uint32_t)v10)), v4->f0xd20_f32) - v4->f0xd2c_f32), v4->f0xd28_f32, v5 * f32_fma(v4->f0xd24_f32, *(float_u *)(a2->f0x20_64 + 544), 1.0f)), v4->f0xd48_f32);
        rax = sub_1451bdb40(a1, a2, local_68, v10);
        if ((uint8_t)rax != 0) {
            v2 = *(uint32_u *)local_68;
        } else {
            rax = (__tailcall_value(int64_t, (((struct class_1463cd210 *)(a1))->sub_1451bd5e0(((struct s_1451bd5e0_1 *)(((char *)((void *)v4)) + 3352)), local_68, 1.0f))));
            v11 = *(float_u *)local_68;
            v12 = v4->f0xd3c_f32;
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v4->f0xd48_f32, v11)));
        }
    }
    return __regs(  rax,   v2);
}

void class_1463cd210::sub_1451bd5e0(struct s_1451bd5e0_1 *a2, void *a3, float a4)
{
    uint32_t v1, v2, v3;
    float v4, v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28;
    uint64_t v5, v7, v13;
    uint8_t v9;
    struct s_1451bd5e0_32 *v12;

    v1 = this->f0x15f4_32;
    v2 = this->f0x15f0_32;
    v3 = v1 > 1 ? v1 : 1;
    if (v3 > v2) {
        return;
    }
    v4 = *(float_u *)a3;
    if (!(v4 >= 0.0f)) {
        return;
    }
    v5 = (uint32_t)(v3 - 1);
    v6 = this->f0x1690_f32;
    v7 = v5 + 1;
    v8 = *(float_u *)(((char *)((void *)this)) + v5 * 160 + 160);
    v9 = this->f0x161a_8;
    v10 = (1.0f - v6) * v8;
    v11 = v6 * v8;
    v12 = ((struct s_1451bd5e0_32 *)(((char *)((void *)this)) + (uint64_t)(uint32_t)v3 * 160));
    v13 = (uint32_t)v3;
    v14 = a2->f0x20_f32;
    v15 = v4;
    v16 = 0.0f;
    do {
        v17 = *(float_u *)(((char *)((void *)v12)) - 12);
        if ((int8_t)v12->f0xc_8 > -1 && v13 < (uint32_t)v2) {
            v18 = v12->f0x94_f32;
            if (v17 > v18) {
                v17 = v18;
            }
        }
        if (v14 > v17) {
            v19 = a2->f0x1c_f32;
            v20 = a2->f0x28_f32;
            if (v17 > v19) {
                v21 = (v17 - v19) / (a2->f0x20_f32 - v19);
                v22 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), a2->f0x2c_f32 - v20, v20);
            } else {
                v23 = a2->f0x18_f32;
                v24 = a2->f0x24_f32;
                v25 = (v17 - v23) / (v19 - v23);
                v22 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v20 - v24, v24);
            }
            v26 = v22 * a4;
            if (v15 > v26) {
                if (v7 != v13) {
                    if (v15 > v16) {
                        v15 = f32_max_x86(v16, v26);
                        *(float_u *)a3 = v15;
                    }
                } else {
                    v27 = v11 / v26;
                    if ((v27 > 1.0f || 0.0f > v27 || (v9 & 1) == 0) && (v9 & 1) == 0) {
                        v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v4 - v26, v26);
                        *(float_u *)a3 = v15;
                    } else {
                        *(float_u *)a3 = v26;
                        v15 = v26;
                        v14 = v17;
                    }
                }
            }
        }
        if (v7 == v13) {
            v28 = v10;
        } else {
            v28 = v12->f0x0_f32;
        }
        if (v13 >= (uint32_t)v2) {
            return;
        }
        v16 = v28 + v16;
        v12 = ((struct s_1451bd5e0_32 *)(((char *)((void *)v12)) + 160));
        v13 = v13 + 1;
    } while (v15 >= v16);
    return;
}

void class_1463cd210::sub_1451bd850(void *a2)
{
    uint128_t xmm5;
    uint8_t v1;
    float v2;
    int32_t v3;
    uint128_t v4, v9, v11, v13, v14, v15, v19;
    int64_t v5, v6, v12, v16, v17, v21, v22, v23;
    v256_t v7, v8, v10, v18, v20, v24, v25, v26, v27, v28;

    if (__builtin_expect(!!(this->f0x1618_8 == 1), 0)) {
        this->sub_1402f6140(0);
        this->sub_1451c04d0();
        xmm5 = __clobbered_xmm5;
    }
    v1 = this->f0x1619_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = this->f0x1c90_f32;
        if (v2 >= 0.0f) {
            v3 = this->f0x15f0_32;
            if (v3 >= 1) {
                v4 = v_eq32x4(xmm5, xmm5);
                v5 = (uint32_t)(v3 + 7) >> 3;
                v6 = (v5 << 8) + (v5 << 10);
                v7 = zext256_64((uint64_t)((int64_t)v3 - 1));
                v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
                v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
                v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v11 = u128(0x1, 0x0);
                v12 = 0;
                v13 = u128(0x3, 0x2);
                v14 = u128(0x5, 0x4);
                v15 = u128(0x7, 0x6);
                do {
                    v16 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                    v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v4);
                    if (((uint8_t)v17 & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 108) = v2;
                    }
                    if (__builtin_expect(!!(((uint8_t)(v17 >> 16) & 1) != 0), 0)) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 268) = v2;
                    }
                    v18 = concat256_128(v13, v11);
                    v19 = v_truncsats32to16x8(zext256_32(as_u32(v2)));
                    v20 = concat256_128(v19, v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                    v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v4);
                    if (((uint8_t)v21 & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 428) = v2;
                    }
                    if (((uint8_t)(v21 >> 16) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 588) = v2;
                    }
                    v22 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                    v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v4);
                    if (((uint8_t)(v23 >> 32) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 748) = v2;
                    }
                    if (((uint8_t)(v23 >> 48) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 908) = v2;
                    }
                    v24 = concat256_128(v15, v14);
                    v25 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
                    v26 = concat256_128(v_truncsats32to16x8(v25), v19);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 1068) = v2;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v12 + 1228) = v2;
                    }
                    v27 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
                    v28 = v_add64x4(v24, v256(0x8, 0x8, 0x8, 0x8));
                    v12 = v12 + 1280;
                    v11 = trunc128_256(v27);
                    v13 = extract128_256(v27, 128);
                    v14 = trunc128_256(v28);
                    v15 = extract128_256(v28, 128);
                } while (v6 != v12);
            }
            if ((v1 | this->f0x1618_8) == 0) {
                this->f0x1618_16 = 0;
                return;
            }
        }
    } else if (this->f0x1618_8 != 1) {
        this->f0x1618_16 = 0;
        return;
    }
    this->vt->vf16(this);
    this->vt->vf17(this, a2);
    this->f0x1618_16 = 0;
    return;
}

int32_t sub_1451bdb40(struct class_1463cd510 *a1, struct s_1451bdb40_1 *a2, void *a3, float a4)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v5;
    float v4, v6, v7, v8, v9, v12, v13, v14, v15, v17;
    void *v10;
    uint64_t v11;
    uint128_t v16;

    if (__builtin_expect(!!(a1->f0x1640_32 != 4), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)a1->f0x15f0_32 < 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    if (a1->f0x1615_8 == 1) {
        if ((uint8_t)sub_1402f8b10(((struct s_140001440_32 *)(sub_144eb3750(v2))), v2) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((*(uint8_t *)(sub_144e24670(v2) + 18) & 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
        v3 = a1->f0x15f4_32;
        if (v3 < 1) {
            v4 = 0.0f;
        } else {
            v4 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)(v3 - 1) * 160 + 160);
        }
        v5 = a1->f0x15f0_32;
        if (v3 >= v5) {
            v6 = 0.0f;
            v1 = 0;
            v7 = v6 + *(float_u *)a3;
            *(float_u *)a3 = v7;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v8 = f32_max_x86(a4 * 1.5f, 20.0f);
        if (!(v8 >= v4)) {
            v6 = 0.0f;
            v1 = 0;
            v7 = v6 + *(float_u *)a3;
            *(float_u *)a3 = v7;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = a4 + 3.0f;
        v10 = ((char *)((void *)a1)) + (int64_t)v3 * 160 + 160;
        v1 = 0;
        v6 = 0.0f;
        v11 = (int64_t)v3 + 1;
        do {
            v12 = f32_min_x86(v9, *(float_u *)(((char *)(v10)) - 36));
            if (v12 > 10.0f) {
                v13 = *(float_u *)(((char *)(v10)) - 8);
                if (50.0f > v13 && v13 > 0.1f && v12 * v12 / v13 > 11.772001f) {
                    v14 = *(float_u *)(((char *)(v10)) - 4);
                    if (-0.1f > v14) {
                        v15 = f32_fma(v14, 4.9999995f, 1.4999999f);
                        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v15), -0.40000004f, 1.2f)), 0, 32));
                        v1 = (v1 & 0xffffffffffffff00) | 1;
                        v6 = f32_max_x86(as_f32((uint32_t)v16) * f32_max_x86(15.0f, v12 * 0.85f), v6);
                    }
                }
            }
            if (v11 >= v5) break;
            v17 = v4 + *(float_u *)v10;
            v10 = ((char *)(v10)) + 160;
            v11 = v11 + 1;
            v4 = v17;
        } while (v8 >= v4);
        v7 = v6 + *(float_u *)a3;
    } else {
        v7 = f32_max_x86(*(float_u *)a3, 25.0f);
    }
    *(float_u *)a3 = v7;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1451bddf0(struct class_1463cd510 *a1, struct s_1451bddf0_1 *a2, struct s_1451bddf0_2 *a3, void *a4)
{
    uint128_t xmm7;
    uint8_t v1, v9, v28;
    uint32_t v2, v15, v20, v30;
    struct s_1451bddf0_33 *v3;
    struct s_1451bddf0_34 *v4;
    uint64_t v5, v8, v18, v19, v22, v23;
    struct s_1451bddf0_35 *v6;
    struct s_144f02e30_0 *v7;
    int32_t v10, v11;
    void *v12;
    uint128_t v13, v16, v17, v21, v25, v29, v32, v39, v40, v41, v44;
    float v14, v24, v26, v27, v31, v33, v34, v35, v36, v42, v43;
    bool v37, v38;
    uint8_t local_78[16];
    uint8_t local_5c[4];

    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_144ee7100(a3) != 0) {
        a1->f0x1ca8_32 = 0;
        a1->f0x1ca0_64 = 0;
    }
    if (a3->f0xfa_8 == 8) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_1451bb770(*(uint32_u *)(a3->f0x20_64 + 92));
    }
    v2 = a1->f0x1cb0_32;
    if (v2 != 0) {
        if (((v2 != *(uint32_u *)&g_14abbef40) | v1) == 0) goto L_b28;
    }
    v3 = (struct s_1451bddf0_33 *)sub_144eb3750(a3->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = NULL;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = (struct s_144f02e30_0 *)sub_144f02de0(v3->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v4 = (struct s_1451bddf0_34 *)sub_144f02e30(v7, 0);
            if (v4 == NULL) {
                v5 = 0;
                v6 = NULL;
            } else {
                v6 = (struct s_1451bddf0_35 *)v4->f0x1250_64;
                if (v6 == NULL) {
                    v5 = 0;
                    v6 = NULL;
                } else {
                    v5 = VCALL(v6, 28)(v6);
                }
            }
        } else {
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
        }
    }
    if (__builtin_expect(!!(a1->f0x1cb9_8 == 1), 0)) {
        sub_14311fe00(a1);
    } else if (((v1 ^ 1) | (uint8_t)v5) == 0) {
        sub_1402f86a0(a1, a3);
    } else {
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v8 = sub_145264da0(((char *)((void *)v4)) + 32, v3);
            if (__builtin_expect(!!((int32_t)v8 < 0), 0)) {
                v9 = 0;
            } else {
                v10 = a1->f0x16f4_32;
                sub_144fe3300(a3, local_78, local_5c);
                if (__builtin_expect(!!(a1->f0x1640_32 == 0), 0)) {
                    v11 = v10 < 33 ? v10 : 33;
                    v12 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)((v11 > -1 ? v11 : -1) + 1) * 160;
                    v13 = (uint128_t)as_u32(f32_max_x86(f32_fma(*(float_u *)(((char *)(v12)) + 140), 0.5f, -(*(float_u *)(g_14616bb80 + ((uint64_t)(*(int8_t *)(((char *)(v12)) + 172) > -1) << 2)) + *(float_u *)local_78)), 0.0f));
                } else {
                    v13 = 0x7f7fffff;
                }
                v14 = *(float_u *)(((char *)(sub_142e3aa30(((void *)(v6->f0x3d0_64)), ((void *)(v6->f0x1100_64)), (uint32_t)v8))) + 16);
                v15 = a1->f0x1cb0_32;
                v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v16)), v16, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v14)), 0, 32));
                if (v15 == 0) {
                    v18 = *(uint64_u *)&g_146df5b88;
                    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                    *(uint64_u *)&g_146df5b88 = v19;
                    a1->f0x1ca8_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 2.5635547e-5f, as_f32((uint32_t)v17) + -0.42f);
                }
                v20 = *(uint32_u *)&g_14abbef40;
                if (v20 - v15 < 151) {
                    v21 = a1->f0x1ca8_32;
                } else {
                    a1->f0x1cb0_32 = v20;
                    v22 = *(uint64_u *)&g_146df5b88;
                    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    *(uint64_u *)&g_146df5b88 = v23;
                    v24 = a1->f0x1ca8_f32;
                    v25 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v24), 0, 32), u128(0xbe3d70a4be3d70a4, 0xbe3d70a4be3d70a4), u128(0xbe28f5c2be28f5c2, 0xbe28f5c2be28f5c2));
                    v26 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), 1.0681478e-5f, as_f32((uint32_t)v25));
                    a1->f0x1ca0_f32 = v26;
                    v21 = insert128(v25, as_u32(v26 + v24), 0, 32);
                }
                v27 = as_f32((uint32_t)v17) + -0.42f;
                a1->f0x1ca8_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < v27), 0, 32), insert128(v17, as_u32(v27), 0, 32), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17) + 0.42f, as_f32((uint32_t)v21))), 0, 32));
                v9 = 1;
            }
        } else {
            v9 = 0;
        }
        if (*(uint8_t *)(((char *)(a4)) + 36) != 1) {
            v28 = 0;
        } else {
            v28 = *(uint8_t *)(sub_144e24670(a3->f0x9c_32) + 3312);
        }
        if (!(a1->f0x1640_32 > 1)) {
            ((__regs_t (*)(FD_ANYARGS))sub_1451be330)(a1, a3, *(uint8_t *)(((char *)(a4)) + 38),   &v29);
        } else {
            v29 = 0;
        }
        v30 = *(uint32_u *)&g_14abbef40;
        v31 = (float)(int64_t)(uint64_t)(v30 - a1->f0x1cb4_32) * 0.004f;
        v32 = insert128(xmm7, as_u32(v31), 0, 32);
        v33 = a1->f0x1cac_f32;
        v34 = as_f32((uint32_t)v29) - v33;
        v35 = v34;
        v36 = as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v37 = !(v36 > v34);
        v38 = !(v34 > v31);
        if (!(v34 > v31)) {
            if (__builtin_expect(!!(v9 != 1 && !(v36 > v34)), 1)) {
                a1->f0x1cb4_32 = v30;
                a1->f0x1cac_32 = v29;
                if ((v28 & (a1->f0x1640_32 == 0)) == 0) goto L_b27;
                goto L_b21;
            }
        }
        if (__builtin_expect(!!(!v38), 0)) {
            v35 = as_f32((uint32_t)v32);
        }
        if (!v37) {
            v35 = v36;
        }
        a1->f0x1cb4_32 = v30;
        a1->f0x1cac_f32 = v35 + v33;
        if (v9 != 0) goto L_b28;
        if (((v28 ^ 1) | (a1->f0x1640_32 != 0)) != 0) goto L_b27;
    L_b21:
        if (a1->f0x1cb0_32 != 0) {
            sub_144fe3470(local_78, a3, 0);
            v39 = *(uint128_t *)local_78;
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.25f)) goto L_b28;
        }
        if (__builtin_expect(!!((uint8_t)(a3->f0xfa_8 - 7) < 2), 0)) {
            sub_1402f9180(a1, a3);
        } else {
            sub_1402f42a0(a1, a3);
        }
        v42 = a1->f0x1cac_f32;
        if (v42 == 0.0f) goto L_b28;
    L_b27:
        a1->f0x1ca8_32 = 0;
        a1->f0x1ca0_64 = 0;
    }
L_b28:
    v43 = a1->f0x1cac_f32 + a1->f0x1ca8_f32;
    if (v43 != 0.0f) {
        sub_14000bae0(((struct s_1400016d0_33 *)(a1)), a2, ((struct s_14000bae0_2 *)(((char *)((void *)a1)) + 5824)));
        v44 = a2->f0x4_32;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, (uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)a2->f0x8_32, 0, 1, 4, 3), v44, 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
    }
    return;
}

__regs_t sub_1451be330(struct class_1463cd510 *a1, struct s_1451be330_1 *a2, uint64_t a3)
{
    uint128_t xmm1;
    uint64_t rax;
    float v1, v2, v16, v48, v49, v50, v54, v59, v60, v61, v63, v64, v65, v67, v74, v75, v95, v96;
    void *v3, *v14, *v19, *v23, *v26, *v43, *v82, *v90;
    uint8_t v4, v7, v12, v13, v42, v44, v46, v53;
    uint32_t v5, v11, v36, v40, v62, v77, v81, v85, v89;
    uint64_t v6, v37, v47, v78, v86;
    struct s_144eb5520_2 *v8;
    struct s_1451be330_32 *v9;
    uint16_t v10, v39, v80, v88;
    uint32_t v15, v20, v21, v22, v25;
    uint128_t v17, v18, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v51, v52, v55, v56, v57, v58,
        v66, v68, v72, v73, v76, v83, v84, v91, v92, v93, v94;
    struct s_1451be330_33 *v38;
    bool v41;
    struct s_1451be330_34 *v45;
    v256_t v69, v70, v71;
    struct s_1451be330_36 *v79;
    struct s_1451be330_35 *v87;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[96];
    uint8_t local_108[112];

    v1 = a1->f0x1cc8_f32;
    v2 = v1 + v1;
    if (__builtin_expect(!!(4.0f > v2), 1)) {
        return __regs(  rax,   0);
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = a3;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x15f4_32 * 160 + 104);
    v6 = (uint64_t)v5 & 0xffff;
    if (__builtin_expect(!!(v6 == 0xffff), 1)) {
        v7 = 0;
        v8 = NULL;
    } else if ((uint32_t)v6 > 4799) {
        v7 = 0;
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 3120)));
        if (v9 == NULL) {
            v7 = 0;
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10) {
                v7 = 0;
                v8 = NULL;
            } else if ((v12 | v13) == 0) {
                v7 = 0;
                v8 = NULL;
            } else {
                v14 = (void *)v9->f0x0_64;
                if (v14 == NULL) {
                    v7 = 0;
                    v8 = NULL;
                } else {
                    rax = (uint64_t)v11 * 52;
                    v8 = ((struct s_14006a390_1 *)(((char *)(v14)) + rax));
                    if ((*(uint8_t *)(((char *)((void *)v8)) + 17) & 0x20) != 0) {
                        return __regs(  rax,   0);
                    }
                    v7 = 1;
                }
            }
        }
    }
    v15 = a1->f0x1684_32;
    v16 = (float)v15 + a1->f0x1690_f32;
    v17 = insert128(xmm1, as_u32(v16), 0, 32);
    v18 = ((struct class_1463cd210 *)((struct class_1463cd210 *)a1))->vf21(v16, (uint64_t)(&rax));
    if (as_f32((uint32_t)v18) > 60.0f) {
        return __regs(  rax,   0);
    }
    v19 = ((char *)((void *)a1)) + 16;
    v20 = v15 < 35 ? v15 : 35;
    v21 = v15 < 34 ? v15 : 34;
    v22 = v15 < 33 ? v15 : 33;
    v23 = ((char *)(v19)) + (uint32_t)((~(v21 >> 31) & v21) * 160);
    v24 = *(uint128_t *)(((char *)(v23)) + 32);
    v25 = v15 < 32 ? v15 : 32;
    v26 = ((char *)(v19)) + (uint64_t)(uint32_t)((v22 > -1 ? v22 : -1) + 1) * 160;
    v27 = *(uint128_t *)(((char *)(v26)) + 32);
    v28 = v_fsub32x4(v24, *(uint128_u *)(((char *)(v19)) + (uint64_t)(uint32_t)((v20 > 1 ? v20 : 1) - 1) * 160 + 32));
    v29 = v_fsub32x4(v27, v24);
    v30 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v28 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3), v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3), v_fsub32x4(*(uint128_t *)(((char *)(v19)) + (uint64_t)(uint32_t)((v25 > -2 ? v25 : -2) + 2) * 160 + 32), v27)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (8.0f > v2) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v23)) + 158) & 1) != 0), 0)) {
            v4 = 1;
        } else {
            v36 = *(uint32_u *)(((char *)(v23)) + 88);
            v37 = (uint64_t)v36 & 0xffff;
            if (v37 != 0xffff && (uint32_t)v37 <= 4799) {
                v38 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v37 << 3) + 3120)));
                if (v38 != NULL) {
                    v39 = v38->f0x8_16;
                    v40 = v36 >> 16;
                    v41 = v39 != 0;
                    v42 = v38->f0x48_16 != 0;
                    if (v40 < v39 && (v41 | v42) != 0) {
                        v43 = (void *)v38->f0x0_64;
                        v44 = (v7 ^ 1) | (v43 == NULL);
                        v7 = v44;
                        if (v44 == 0) {
                            v45 = (struct s_1451be330_34 *)sub_144eb5520(v3, ((struct s_14006a390_1 *)(((char *)(v43)) + (uint64_t)v40 * 52)), v8);
                            if (__builtin_expect(!!(v45 == NULL), 0)) {
                                v46 = 1;
                            } else if (!(as_f32((uint32_t)v35) > 0.0f)) {
                                v47 = sub_1402f4710(((struct s_1400016d0_33 *)(a1)), v17);
                                v46 = (int8_t)v47 > 0;
                            } else {
                                v46 = v45->f0x1a_8 != 0;
                            }
                            v4 = (uint8_t)a3 | (v46 ^ 1);
                        }
                    }
                }
            }
        }
    }
    v48 = f32_fma(as_f32((uint32_t)v18), 0.017857144f, -0.071428575f);
    v49 = f32_fma(v1, 0.18181819f, -0.36363637f);
    v50 = f32_fma(-v48, 1.7f, 1.7f);
    v51 = insert128(0x3fd9999a, as_u32(v50), 0, 32);
    if (!(0.0f > v48) && !(0.0f > v49)) {
        if (!(v48 > 1.0f)) {
            v52 = 0;
            v53 = as_f32((uint32_t)v32) > 0.0f;
            v54 = f32_min_x86(1.0f, v49) * v50;
            goto L_b27;
        }
    }
    v52 = 0x3f800000;
    v53 = as_f32((uint32_t)v32) > 0.0f;
    v54 = as_f32((uint32_t)(~insert128(0x3e3a2e8c, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(0x3c924925, (uint32_t)-(int32_t)!(v48 < 0.0f), 0, 32), insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v48), 0, 32) & v51, u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a)));
L_b27:
    VCALL(a2, 138)(a2, &local_1f8, 0, v52);
    sub_1451af7c0(&local_208, a2);
    v55 = v_fadd32x4(local_1f8, local_208);
    *(uint16_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_168[44] = 0;
    *(uint8_t *)&local_168[16] = 0;
    *(uint64_u *)&local_168[20] = 0x2300000000;
    *(uint128_t *)local_168 = 0;
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    local_178 = v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)&local_168[28] = 0;
    *(uint16_u *)&local_168[17] = 1;
    VCALL(a2, 142)(a2, local_168, 0);
    sub_1451bb950(((struct s_1400016d0_33 *)(a1)), ((struct s_14000bae0_2 *)(&local_178)));
    if ((uint8_t)sub_144dc76f0(((struct s_1400016d0_33 *)(a1)), ((struct s_144dc76f0_1 *)(&local_178)), 1) != v53) {
        v56 = 0;
    } else {
        v57 = v_fsub32x4(local_178, *(uint128_u *)&local_168[64]);
        v58 = v_fmul32x4(v57, v57);
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v61 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59)), 0.41666666f, -0.041666668f);
        v56 = ~insert128(0x3ed55555, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61) * 4.0f), 0, 32);
    }
    v62 = (uint32_t)v_fcmp_olt32x4(0, v32) ^ (uint32_t)v_fcmp_olt32x4(0, v35);
    if ((a1->f0x1680_8 & 1) != 0) {
        v63 = 6.0f;
    } else {
        v63 = 4.5f;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v63 = 0.0f;
    }
    v64 = f32_max_x86(0.0f, f32_fma(*(float_u *)(((char *)(v26)) + 124), 0.5f, -a1->f0x1cc4_f32));
    v65 = v64 + v63;
    if (((uint8_t)v62 & 1) != 0) {
        v66 = insert128(v56, as_u32(as_f32((uint32_t)v56) * -0.4f), 0, 32);
    } else {
        v66 = insert128(v56, as_u32(as_f32((uint32_t)v56) + v54), 0, 32);
    }
    v67 = f32_min_x86(as_f32((uint32_t)v66), v65);
    v68 = insert128(v66, as_u32(v67), 0, 32);
    if (!(v67 > v64 + -0.5f)) {
        rax = v62;
        return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
    }
    v69 = *(v256_u *)(((char *)((void *)a1)) + 5712);
    v70 = *(v256_u *)(((char *)((void *)a1)) + 5744);
    v71 = *(v256_u *)&a1->f0x1690_32;
    *(v256_u *)&local_108[80] = *(v256_u *)(((char *)((void *)a1)) + 5792);
    *(v256_u *)&local_108[64] = v71;
    *(v256_u *)&local_108[32] = v70;
    *(v256_u *)local_108 = v69;
    sub_144fe3470(local_1e8, a2, 0);
    v72 = *(uint128_t *)local_1e8;
    v73 = v_fmul32x4(v72, v72);
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    *(float_u *)&local_108[44] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)) * 0.75f;
    sub_1451bb950(((struct s_1400016d0_33 *)(a1)), ((struct s_14000bae0_2 *)(local_108)));
    sub_1402f46c0(((struct s_1400016d0_33 *)(a1)), &local_218, ((struct s_14000bae0_2 *)(local_108)));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_1e8)));
    *(uint128_t *)local_1e8 = *(uint128_t *)&local_108[80];
    v76 = local_218;
    *(uint128_t *)&local_1e8[16] = v76;
    *(float_u *)&local_1e8[32] = v67 + 10.0f;
    *(uint8_t *)&local_1e8[44] = 1;
    *(uint32_u *)&local_1e8[68] = 0x40400000;
    *(uint32_u *)&local_1e8[36] = 5;
    rax = sub_140378120(((struct s_140378150_1 *)(local_1e8)));
    if (!(as_f32((uint32_t)v35) > 0.0f)) {
        if (*(uint16_u *)&local_1e8[72] == 0xffff) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v77 = *(uint32_u *)&local_1e8[72];
        v78 = (uint64_t)v77 & 0xffff;
        if (v78 == 0xffff || (uint32_t)v78 > 4799) {
            rax = v77;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v79 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v78 << 3) + 3120)));
        if (v79 == NULL) {
            rax = v77;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v80 = v79->f0x48_16;
        if (((v80 != 0) | (v79->f0x8_16 != 0)) != 1) {
            rax = v77;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v81 = v77 >> 16;
        if (v81 >= v80) {
            rax = v81;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v82 = (void *)v79->f0x40_64;
        if (v82 == NULL) {
            rax = v81;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        rax = (uint64_t)v81 * 44;
        v83 = v_shuffle32x4(v_fmul32x4(local_218, *(uint128_u *)(((char *)(v82)) + rax + 24)), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))))) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        rax = (uint64_t)local_198;
    } else {
        if (*(uint16_u *)&local_1e8[76] == 0xffff) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v85 = *(uint32_u *)&local_1e8[76];
        v86 = (uint64_t)v85 & 0xffff;
        if (v86 == 0xffff || (uint32_t)v86 > 4799) {
            rax = v85;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v87 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v86 << 3) + 3120)));
        if (v87 == NULL) {
            rax = v85;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v88 = v87->f0x48_16;
        if (((v88 != 0) | (v87->f0x8_16 != 0)) != 1) {
            rax = v85;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v89 = v85 >> 16;
        if (v89 >= v88) {
            rax = v89;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        v90 = (void *)v87->f0x40_64;
        if (v90 == NULL) {
            rax = v89;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        rax = (uint64_t)v89 * 44;
        v91 = v_shuffle32x4(v_fmul32x4(local_218, *(uint128_u *)(((char *)(v90)) + rax + 24)), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.0f)) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
        }
        rax = (uint64_t)local_188;
    }
    v93 = v_fsub32x4(*(uint128_t *)&local_108[80], *(uint128_u *)rax);
    v94 = v_fmul32x4(v93, v93);
    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
    v96 = as_f32(rsqrtss(as_u32(v95)));
    v68 = insert128(v66, as_u32(f32_min_x86(v67, f32_max_x86(0.0f, -0.5f + (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * v95, 0.5f), v96, v96) * v95)) - a1->f0x1cc4_f32)))), 0, 32);
    return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68));
}

float class_1463cd210::vf21(float a2, uint64_t x1)
{
    int32_t v1, v2, v3;
    float v4, v5, v6;

    v1 = f32_to_i32_trunc(a2);
    v2 = v1 < 34 ? v1 : 34;
    v3 = v1 < 33 ? v1 : 33;
    v4 = a2 - (float)v1;
    v5 = *(float_u *)(((char *)((void *)this)) + (uint32_t)((~(v2 >> 31) & v2) * 160) + 148);
    v6 = *(float_u *)(((char *)((void *)this)) + (uint64_t)(uint32_t)((v3 > -1 ? v3 : -1) + 1) * 160 + 148);
    if (__builtin_expect(!!(v4 > 1.0f || 0.0f > v4), 0)) {
        v4 = as_f32((uint32_t)-(int32_t)!(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    }
    return f32_fma(v4, v6 - v5, v5);
}

int32_t sub_1451bece0(struct s_1451bece0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    void *v1, *v10, *v11, *v12, *v16, *v20, *v21, *v27, *v28, *v37, *v38, *v42, *v43, *v47, *v48, *v52,
        *v55;
    float v2, v23, v24, v26, v30, v31, v40, v45, v50, v54;
    struct s_1451bece0_32 *v3;
    uint32_t v4, v15, v18, v25, v33, v34, v35, v41, v46, v51, v56;
    uint64_t v5, v6, v7, v17, v19, v22, v29, v39, v44, v49, v57, v58;
    uint8_t v8, v9, v14, v53;
    struct s_1451bf2c0_0 *v13;
    bool v32;
    struct s_1451bece0_33 *v36;
    uint8_t local_d1;
    uint8_t local_d0[4];
    uint8_t local_c9;
    uint64_t local_c8;
    uint8_t local_c0[17];

    v1 = (void *)a7;
    local_c9 = a4;
    local_d1 = a3;
    local_c8 = (uint64_t)a2;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = *(float_u *)a2;
    v3 = (struct s_1451bece0_32 *)sub_144e24670(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1451bf360(((struct s_1451bf360_0 *)(v3))) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = ((uint64_t)(sub_144f4a2a0(a1->f0x30_8, v4)));
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e24640(v4)));
    if (v6 != 0 && (*(uint8_t *)(v6 + 1606) & 4) != 0 && *(int8_t *)(v6 + 236) < 0) {
        return 0;
    }
    *(uint32_u *)local_d0 = 0;
    v7 = 1;
    v8 = 1;
    v9 = 0;
    for (;;) {
        v10 = (void *)(v5 + v7 * 208);
        v11 = ((char *)(v10)) + 28;
        if (*(uint16_u *)v11 == 0xffff) goto continue_b29;
        v12 = ((char *)(v10)) + 172;
        if (!(3.4028235e38f > *(float_u *)v12)) goto continue_b29;
        v13 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(*(uint32_u *)v11);
        if (v13 == NULL) goto continue_b29;
        v14 = a1->f0xfa_8;
        if (v14 <= 6 && ((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1) {
            local_d1 = local_d1 | (*(uint8_t *)(((char *)(v10)) + 200) == 3);
        }
        v15 = *(uint32_u *)v12;
        if ((v8 & (local_d1 & a6) & 1) != 0) {
            v16 = (void *)local_c8;
            *(uint8_t *)a5 = 1;
            v17 = sub_1402f47f0(v16, a1, v15);
            v18 = *(uint32_u *)local_d0;
            *(uint32_u *)local_d0 = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v17);
        }
        v19 = a7;
        if ((uint8_t)sub_1451bf2c0(v13, 1, 1) != 0) {
            v20 = (void *)local_c8;
            v21 = (void *)a5;
            *(uint32_u *)local_c0 = *(uint32_u *)v20;
            *(uint8_t *)v21 = v7;
            v22 = sub_1402f56a0(a1, local_c0, v15);
            v23 = *(float_u *)local_c0;
            v24 = f32_min_x86(*(float_u *)v20, v23);
            *(float_u *)v20 = v24;
            v19 = a7;
            v25 = *(uint32_u *)local_d0;
            *(uint32_u *)v19 = 3;
            *(uint32_u *)local_d0 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | ((0.5f >= v23) & (uint8_t)v22));
            v26 = v24;
        } else {
            if (__builtin_expect(!!((local_d1 & 1) == 0), 1)) {
                if (__builtin_expect(!!(*(uint32_u *)v19 == 2), 1)) {
                    v26 = *(float_u *)local_c8;
                    goto L_b26;
                }
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v10)) + 69) == 0), 1)) {
                    if ((uint8_t)sub_1451eb7b0(((struct s_1402f5410_3 *)(v10))) == 0) goto L_b18;
                }
                v27 = (void *)local_c8;
                v28 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v27;
                *(uint8_t *)v28 = v7;
                v29 = sub_1402f5410(a1, local_c0, v15, ((struct s_1402f5410_3 *)(v10)));
                v30 = *(float_u *)local_c0;
                v31 = f32_min_x86(v30, *(float_u *)v27);
                v32 = 0.5f >= v30;
                *(float_u *)v27 = v31;
                if (f32_lessgreater(v31, 0.0f)) {
                    v33 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 | ((uint8_t)v29 & v32));
                } else if (!f32_unordered(v31, 0.0f)) {
                    *(uint32_u *)v19 = 2;
                    v34 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 | ((uint8_t)v29 & v32));
                } else {
                    v35 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v35 & 0xffffffffffffff00) | ((uint8_t)v35 | ((uint8_t)v29 & v32));
                }
            L_b18:
                if (*(uint32_u *)v19 == 2) {
                    v26 = *(float_u *)local_c8;
                    goto L_b26;
                }
                v36 = (struct s_1451bece0_33 *)sub_144f581d0((uint8_t)v3->f0x130_32, v3->f0x178_64);
                if (__builtin_expect(!!(v36 != NULL && v36->f0x34_32 == 6), 0)) {
                    v37 = (void *)local_c8;
                    v38 = (void *)a5;
                    *(uint32_u *)local_c0 = *(uint32_u *)v37;
                    *(uint8_t *)v38 = v7;
                    v39 = sub_1402f56a0(a1, local_c0, v15);
                    v40 = *(float_u *)local_c0;
                    *(float_u *)v37 = f32_min_x86(*(float_u *)v37, v40);
                    v19 = a7;
                    v41 = *(uint32_u *)local_d0;
                    *(uint32_u *)v19 = 4;
                    *(uint32_u *)local_d0 = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | ((0.5f >= v40) & (uint8_t)v39));
                }
            }
            if (local_c9 != 0 && *(uint8_t *)(((char *)(v10)) + 200) == 3) {
                v42 = (void *)local_c8;
                v43 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v42;
                *(uint8_t *)v43 = v7;
                v44 = sub_1402f5170(a1, local_c0, v15, ((struct s_1402f8540_1 *)(v10)));
                v45 = *(float_u *)local_c0;
                *(float_u *)v42 = f32_min_x86(*(float_u *)v42, v45);
                *(uint32_u *)v19 = 1;
                v46 = *(uint32_u *)local_d0;
                *(uint32_u *)local_d0 = ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 | ((0.5f >= v45) & (uint8_t)v44));
            }
            if ((local_d1 & 1) != 0 && *(uint8_t *)(((char *)(v10)) + 200) == 2) {
                v47 = (void *)local_c8;
                v48 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v47;
                *(uint8_t *)v48 = v7;
                v49 = sub_1402f56a0(a1, local_c0, v15);
                v50 = *(float_u *)local_c0;
                *(float_u *)v47 = f32_min_x86(*(float_u *)v47, v50);
                *(uint32_u *)v19 = 0;
                v51 = *(uint32_u *)local_d0;
                *(uint32_u *)local_d0 = ((uint64_t)v51 & 0xffffffffffffff00) | ((uint8_t)v51 | ((0.5f >= v50) & (uint8_t)v49));
            }
            v52 = ((char *)(v10)) + 203;
            v53 = *(uint8_t *)v52;
            if ((v53 & 0x10) != 0) {
                *(uint8_t *)v52 = v53 & 0xef;
                if (*(uint32_u *)v19 != 1) {
                    v26 = *(float_u *)local_c8;
                } else {
                    if (!(1.0f > v2)) {
                        v54 = *(float_u *)local_c8;
                        if (!(v2 * 0.5f > v54)) {
                            v26 = v54;
                            v19 = a7;
                            goto L_b26;
                        }
                    }
                    if (*(uint16_u *)(((char *)(v10)) + 104) == 0xffff) {
                        v19 = a7;
                    } else if (*(uint32_u *)(((char *)(v10)) + 120) == 0) {
                        v19 = a7;
                    } else {
                        v55 = ((char *)(v10)) + 148;
                        if (*(uint32_u *)v55 == 0) {
                            v19 = a7;
                        } else {
                            sub_14051f9f0(((struct s_14051f9f0_0 *)(local_c0)));
                            *(ptr_u *)local_c0 = a1;
                            *(uint8_t *)&local_c0[16] = 1;
                            *(uint32_u *)&local_c0[12] = (uint32_t)(*(uint32_u *)v55 == 3) | 2;
                            v56 = *(uint32_u *)&local_c0[8];
                            *(uint32_u *)&local_c0[8] = v56 | 0x1000;
                            v57 = *(uint64_u *)&g_146df5b88;
                            v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                            *(uint64_u *)&g_146df5b88 = v58;
                            if (__builtin_expect(!!(50.0f > (float)(int32_t)((uint32_t)v58 & 0x7fff) * 0.003051851f), 0)) {
                                *(uint32_u *)&local_c0[8] = v56 | 0x3000;
                            }
                            sub_14051fcb0(((struct s_14051fcb0_0 *)(((char *)((void *)v3)) + 7856)), ((struct s_14051fcb0_1 *)(local_c0)), 0);
                            v19 = a7;
                        }
                    }
                    v26 = *(float_u *)local_c8;
                }
            } else {
                v26 = *(float_u *)local_c8;
            }
        }
    L_b26:
        if (0.0f >= v26 && (*(uint8_t *)local_d0 & 1) != 0) {
            *(uint32_u *)local_c8 = 0;
            return (v19 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)v19 = 0xffffffff;
    continue_b29:
        if ((v9 & 1) == 0) {
            v7 = 2;
            v8 = 0;
            v9 = 1;
        } else {
            break;
        }
    }
    return 0;
}

int8_t sub_1451bf2c0(struct s_1451bf2c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1->f0xb11_8 != 1), 1)) {
        return 0;
    }
    v1 = 1;
    if (a1->f0xb12_8 == 0 && a1->f0xb13_8 == 1) {
        v2 = a1->f0xb15_8;
        v1 = v2;
        if (__builtin_expect(!!(a2 != 0 && v2 == 0), 0)) {
            v1 = a1->f0xb14_8;
        }
    }
    if ((a3 & v1) != 1) {
        return v1;
    }
    v3 = a1->f0x980_32;
    v4 = sub_143127270(v3, a1->f0x988_64);
    if ((uint8_t)v4 != 0) {
        if (a1->f0x9a4_8 != 1) {
            return 1;
        }
    }
    v5 = sub_143127270(a1->f0x9a8_32, a1->f0x9b0_64);
    if ((uint8_t)v5 != 0) {
        v1 = 1;
        if (a1->f0x9cc_8 != 1) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1451bf360(struct s_1451bf360_0 *a1)
{
    struct s_1451bf2c0_0 *v1;
    uint64_t v2;
    struct s_1451bf2c0_0 *v3;

    if (__builtin_expect(!!((a1->f0x12_8 & 0x40) == 0), 1)) {
        return 0;
    }
    if (a1->f0x7fc_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x88c_f32) {
            v1 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(a1->f0x7fc_32);
            if (v1 != NULL) {
                v2 = sub_1451bf2c0(v1, 0, 0);
                if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x72c_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x7bc_f32) {
            v3 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(a1->f0x72c_32);
            if (v3 != NULL) {
                v2 = sub_1451bf2c0(v3, 0, 0);
                if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1451bf410(struct s_1451bf410_0 *a1, struct s_1451bf410_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v15, v18, v19, v27, v30, v31, v34, v41, v68;
    struct s_1451bf410_33 *v3;
    uint64_t v4, v6, v14, v16, v26, v28, v35, v40, v43, v51;
    void *v5, *v7, *v11, *v20, *v32, *v33, *v36;
    uint128_t v8, v9, v10, v13, v21, v22, v23, v25, v37, v38, v39, v46, v47, v49, v50, v52, v53, v54,
        v55, v57, v58, v59, v60, v61, v63, v64, v66;
    int32_t v12, v24;
    struct s_1451bf410_39 *v17;
    struct s_1451bf410_34 *v29;
    struct s_1451bf410_35 *v42;
    struct s_1451bf410_36 *v44;
    struct s_1451bf410_37 *v45;
    struct s_1451bf410_40 *v48;
    float v56, v65;
    uint8_t v62;
    struct s_1451bf410_38 *v67;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x334_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
        rbp = (v1 >> 14) & 1;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_1451bf410_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v2) + 120))), 515);
        if (v3 != NULL) {
            if (__builtin_expect(!!(1.0f > v3->f0xd8_f32), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v4 = ((uint64_t)(sub_144eb3550(v2)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 128);
            v6 = sub_144dd09e0(v5, 6);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return rbp;
            }
            if ((uint8_t)sub_144dd09e0(v5, 7) != 0) {
                return rbp;
            }
        }
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_158);
        v7 = *(ptr_u *)&g_14ab56e38;
        if (v7 != NULL) {
            local_f8 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_f8, local_168);
            v8 = v_fsub32x4(*(uint128_t *)local_168, local_158);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v11 = (void *)a1->f0x258_64;
        local_178 = (uint64_t)a1;
        local_16c = v2;
        local_180 = (uint64_t)a2;
        v12 = *(uint32_u *)(((char *)(v11)) + 2792);
        if (__builtin_expect(!!(v12 > 0), 0)) {
            v13 = local_158;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(((char *)(v11)) + (v14 << 2) + 2696);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) == v19) {
                                v20 = (void *)v17->f0x0_64;
                                if (v20 != NULL) {
                                    local_128 = *(uint128_t *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 112);
                                    sub_144dc3790(&local_128, &local_108);
                                    v21 = v_fsub32x4(v13, local_108);
                                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                                        rbp = 0x14abbe701;
                                        return rbp;
                                    }
                                    rbp = 0x14abbe701;
                                }
                            }
                        }
                    }
                }
                v14 = v14 + 1;
                if (v14 >= (uint64_t)v12) break;
            }
        }
        v24 = *(uint32_u *)(((char *)(v11)) + 2632);
        if (v24 >= 1) {
            v25 = local_158;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(((char *)(v11)) + (v26 << 2) + 2536);
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 == 0x1ffff) goto continue_b19;
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (v29 == NULL) goto continue_b19;
                v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                if (((v30 >> 17) & 0x3ff) != v27 >> 22) goto continue_b19;
                v31 = v29->f0x30_32;
                if ((v30 & v31) != v31) goto continue_b19;
                v32 = (void *)v29->f0x0_64;
                if (v32 == NULL) goto continue_b19;
                v33 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
                v34 = *(uint32_u *)(((char *)(v33)) + 156);
                v35 = ((uint64_t)(sub_144eb3550(v34)));
                if (v35 == 0) {
                    rbp = v34;
                    goto continue_b19;
                }
                v36 = (void *)(v35 + 128);
                if ((uint8_t)sub_144dd09e0(v36, 6) == 0) {
                    if ((uint8_t)sub_144dd09e0(v36, 7) == 0) {
                        rbp = v34;
                        goto continue_b19;
                    }
                }
                local_138 = *(uint128_t *)(((char *)(v33)) + 112);
                sub_144dc3790(&local_138, &local_118);
                v37 = v_fsub32x4(v25, local_118);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
                    rbp = v34;
                    goto continue_b19;
                }
                v40 = sub_144eb35f0(v34);
                rbp = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v40 == 0) {
                    return rbp;
                }
            continue_b19:
                v26 = v26 + 1;
            } while ((uint64_t)v24 != v26);
        }
        v41 = local_16c;
        v42 = (struct s_1451bf410_35 *)sub_144e24640(v41);
        if (__builtin_expect(!!(v42 == NULL || (v42->f0x78e_8 & 2) == 0), 0)) {
            v43 = sub_144eb35f0(v41);
            v44 = (struct s_1451bf410_36 *)local_178;
            v45 = (struct s_1451bf410_37 *)local_180;
            if ((uint8_t)v43 == 0) {
                if (v44->f0x2b0_8 != 1) {
                    rbp = 0;
                    return rbp;
                }
                VCALL(v45, 138)(v45, local_168, (v44->f0x140_32 >> 10) & 1);
                VCALL(v45, 142)(v45, local_148, (v44->f0x140_32 >> 10) & 1);
                v46 = *(uint128_t *)(((char *)((void *)v44)) + 672);
                v47 = v_fcmp_oeq32x4(v46, 0);
                if ((~(uint8_t)movemask32x4(v47) & 7) == 0) {
                    v48 = (struct s_1451bf410_40 *)v44->f0x268_64;
                    if ((int32_t)v48->f0x15f0_32 < 1) {
                        v44 = (struct s_1451bf410_36 *)local_178;
                        v45 = (struct s_1451bf410_37 *)local_180;
                    } else {
                        v44 = (struct s_1451bf410_36 *)local_178;
                        v45 = (struct s_1451bf410_37 *)local_180;
                        if (v48->f0x1730_8 == 1) {
                            v46 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v48)) + 5904), *(uint128_u *)(((char *)((void *)v48)) + 5952));
                        }
                    }
                }
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0), 0)) {
                    rbp = 0;
                    return rbp;
                }
                if (v44->f0x280_8 != 0) {
                    rbp = 0;
                } else {
                    v49 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                    v50 = insert128(v49, as_u32(as_f32((uint32_t)v49) - *(float_u *)&local_168[4]), 0, 32);
                    v51 = *(uint64_u *)atan2f;
                    v52 = ((fn_t)v51)(v50, insert128(v46, as_u32(as_f32((uint32_t)v46) - *(float_u *)local_168), 0, 32), v47);
                    v53 = *(uint32_u *)&local_148[4];
                    v54 = v_fadd32x4(v_shuffle32x4(((fn_t)v51)(v53, *(uint32_u *)local_148), v52, 0, 4, 2, 3), v_fcmp_ugt32x4(0, v_shuffle32x4(v53, v50, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v55 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
                    v56 = as_f32((uint32_t)v55) + 3.1415927f;
                    v57 = v_select32x4(v_fcmp_ole32x4(0, v54), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v58 = v_fadd32x4(v57, v54);
                    v59 = fmodf(v58, 6.2831855f);
                    v60 = v_fsub32x4(v_shuffle32x4(v59, as_u128(fmodf(v_shuffle32x4(v58, v58, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v57);
                    v61 = v_fcmp_ole32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v62 = movemask64x2(v_shuffle32x4(v61, v61, 0, 0, 5, 5));
                    if ((v62 & 2) != 0) {
                        v63 = 0x40490fdb;
                    } else {
                        v63 = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
                    }
                    v64 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), v55, v63), v63);
                    v65 = as_f32((uint32_t)v54) + 3.1415927f;
                    if (__builtin_expect(!!((v62 & 1) != 0), 0)) {
                        v60 = 0x40490fdb;
                    }
                    v66 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65), v54, v60), v60);
                    sub_1402f49e0(v45->f0x30_8, v45->f0x9c_32, 6.0f);
                    rbp = (uint32_t)sub_1402f6f70(v45, v64, v66, 0);
                }
                v67 = (struct s_1451bf410_38 *)v44->f0x20_64;
                if (((v67 == NULL) | (v44->f0x68_32 == 0)) == 0 && (v67->f0xd0_32 & 0x7ff) == 515) {
                    v68 = v67->f0x294_16;
                    v67->f0x294_16 = (uint8_t)rbp == 0 ? (v68 & 0xffffffcf) | 0x10 : v68 | 0x30;
                }
                return rbp;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    return rbp;
}

int32_t sub_1451bfae0(struct s_1451bfae0_0 *a1, struct s_1451bfae0_1 *a2)
{
    struct s_1451bfae0_33 *v1;
    uint32_t v2, v16, v33, v40, v41, v50, v59, v78, v80, v87, v91, v92, v95, v102;
    int32_t v3, v38, v96;
    uint8_t v4, v22, v23, v28, v35, v62, v67, v68;
    void *v5, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v21, *v24, *v26, *v27, *v30, *v42, *v45, *v52,
        *v53, *v54, *v55, *v56, *v60, *v61, *v64, *v65, *v66, *v69, *v71, *v74, *v75, *v77, *v79, *v84,
        *v86, *v88, *v93, *v97, *v100, *v101;
    uint64_t v6, v7, v9, v12, v19, v20, v25, v29, v31, v32, v34, v36, v39, v43, v44, v46, v47, v51, v57,
        v58, v63, v81, v82, v83, v85, v89, v90, v94, v99;
    uint64_t v8, v98, v103;
    int16_t v37, v76;
    struct s_1451bfae0_32 *v48;
    struct s_1451bfae0_34 *v49;
    float v70, v72, v73;

    v1 = (struct s_1451bfae0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x100_64 + 156));
    sub_1402f4bb0(a1);
    sub_1451c02f0(a1);
    v2 = a1->f0x47c_32;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = __clobbered_r11;
    } else {
        v5 = (void *)a1->f0x110_64;
        v4 = 1;
        v6 = (uint64_t)(uint32_t)v3 + 1;
        v7 = (uint32_t)v3 + (uint64_t)a1 + 1152;
        v8 = (uint32_t)v3;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v5)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v8 + 1152) * 216;
            if (*(uint8_t *)(((char *)(v10)) + 210) != 0) goto L_1451bfc22;
            v11 = ((char *)(v10)) + 213;
            if (*(uint8_t *)v11 != 0) goto L_1451bfc22;
            v12 = 0;
            for (;;) {
                if ((uint32_t)v9 == (uint32_t)v12) goto continue_1451bfb9b;
                v13 = ((char *)(v5)) + (uint64_t)*(uint8_t *)(v7 + v12) * 216;
                v14 = ((char *)(v13)) + 210;
                if (*(uint8_t *)v14 != 1) goto continue_1451bfb9b;
                v15 = ((char *)(v13)) + 213;
                if (*(uint8_t *)v15 != 1 || *(uint64_u *)(((char *)(v13)) + 192) != *(uint64_u *)(((char *)(v10)) + 192)) goto continue_1451bfb9b;
                v16 = *(uint32_u *)(((char *)(v13)) + 12);
                if (v16 != *(uint32_u *)(((char *)(v10)) + 12)) goto continue_1451bfb9b;
                *(uint8_t *)v14 = 1;
                *(uint8_t *)v15 = 0;
                *(uint32_u *)(((char *)(v10)) + 204) = *(uint32_u *)(((char *)(v13)) + 204);
                *(uint8_t *)v11 = 1;
                if (v16 == 0) break;
                v17 = *(ptr_u *)(((char *)(v13)) + 16);
                v18 = *(ptr_u *)(((char *)(v10)) + 16);
                v19 = (uint64_t)v16 << 4;
                v20 = 0;
                for (;;) {
                    *(uint8_t *)(((char *)(v18)) + v20 + 13) = *(uint8_t *)(((char *)(v17)) + v20 + 13);
                    v20 = v20 + 16;
                    if (v19 == v20) goto L_1451bfc22;
                }
            continue_1451bfb9b:
                if (__builtin_expect(!!((int64_t)(v6 + v12 - 1) > 0), 1)) {
                    v12 = v12 - 1;
                } else {
                    break;
                }
            }
        L_1451bfc22:
            if (v8 > 0) {
                v8 = v8 - 1;
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    v21 = ((char *)((void *)a1)) + 1152;
    if (v2 == 0) {
        v22 = 0;
        v23 = 0;
    } else {
        v24 = ((char *)((void *)v1)) + 1488;
        v25 = (uint64_t)a1 + v2 + 1152;
        v26 = ((char *)((void *)a2)) + 16;
        v27 = v21;
        v28 = 0;
        v22 = 0;
        for (;;) {
            v29 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v27 * 216;
            if (*(uint8_t *)(v29 + 213) == 1) {
                if (__builtin_expect(!!(*(uint8_t *)(v29 + 210) == 1), 0)) {
                    v28 = 1;
                    if (__builtin_expect(!!(*(uint8_t *)(v29 + 214) == 0 && (*(uint8_t *)(v29 + 211) & 1) != 0), 0)) {
                        v30 = (void *)(v29 + 12);
                        if (*(uint32_u *)v30 != 0) {
                            v31 = 0;
                            v32 = 13;
                            do {
                                v33 = (uint32_t)*(int16_u *)(v29 + 4) + v31;
                                if (v33 > 34) goto continue_b29;
                                v34 = (uint64_t)v26 + (uint64_t)v33 * 160 + 157;
                                *(uint8_t *)v34 = *(uint8_t *)v34 | 0xf;
                                v35 = *(uint8_t *)(*(uint64_u *)(v29 + 16) + v32);
                                if (v35 != 255) {
                                    *(uint8_t *)(((char *)((void *)v1)) + ((uint64_t)v33 << 3) + 1494) = v35;
                                    v1->f0x6f0_32 = 0;
                                    v22 = 1;
                                }
                            continue_b29:
                                v31 = v31 + 1;
                                v32 = v32 + 16;
                            } while (v31 < *(uint32_u *)v30);
                            if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v24))) >= 2) {
                                v36 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v24)));
                                v37 = *(uint16_u *)(v29 + 6);
                                v38 = v36 - 1;
                                sub_1402f4cc0(((struct s_14000e2a0_36 *)(v24)), (uint32_t)(v37 < 1 ? 1 : (v37 < v38 ? (int32_t)v37 : v38)), 0);
                                v28 = 1;
                                v4 = __clobbered_r11;
                                v22 = 1;
                            }
                        }
                    }
                } else {
                    v28 = v28 | (*(uint32_u *)(v29 + 204) != a2->f0x160c_32);
                }
            }
            v27 = ((char *)(v27)) + 1;
            if ((uint64_t)v27 == v25) break;
        }
        if (__builtin_expect(!!((v28 & 1) != 0), 0)) {
            v39 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v24)));
            v23 = 1;
            if ((int32_t)v39 >= 1) {
                VCALL(a2, 7)(a2, a1->f0x100_64, v24, v26);
                v4 = __clobbered_r11;
            }
        } else {
            v23 = 0;
        }
    }
    v40 = a1->f0x47c_32;
    if (__builtin_expect(!!(v40 == 0), 0)) {
        if (a1->f0x490_64 == 0) {
            v41 = v40;
            goto L_b104;
        }
        sub_1451c02a0(a2);
        VCALL(a2, 13)(a2, a1->f0x100_64);
        a1->f0x490_64 = 0;
        v41 = a1->f0x47c_32;
    } else {
        v42 = (void *)a1->f0x110_64;
        v43 = 0;
        v44 = 0;
        do {
            v45 = ((char *)(v42)) + (uint64_t)*(uint8_t *)(((char *)(v21)) + v43) * 216;
            if (*(uint8_t *)(((char *)(v45)) + 210) != 0) {
                v46 = 0;
            } else {
                v46 = *(uint64_u *)(((char *)(v45)) + 192);
            }
            v44 = v44 + v46;
            v43 = v43 + 1;
        } while (v40 != v43);
        if ((~v23 & (v44 == a1->f0x490_64)) != 0) {
            v47 = v40;
            goto L_b75;
        }
        sub_1451c02a0(a2);
        v48 = (struct s_1451bfae0_32 *)a1->f0x100_64;
        v49 = (struct s_1451bfae0_34 *)sub_144e24670(v48->f0x9c_32);
        v50 = a1->f0x47c_32;
        if (__builtin_expect(!!(v50 != 0), 1)) {
            v51 = (uint64_t)a1 + v50 + 1152;
            v52 = ((char *)((void *)a2)) + 16;
            v53 = ((char *)((void *)v49)) + 1488;
            v54 = v21;
            do {
                v55 = (void *)(a1->f0x110_64 + (uint64_t)*(uint8_t *)v54 * 216);
                if (*(uint8_t *)(((char *)(v55)) + 210) != 1 || *(uint8_t *)(((char *)(v55)) + 214) == 1) {
                    if (*(uint32_u *)v55 == 5) goto continue_b65;
                    v56 = ((char *)(v55)) + 12;
                    if (*(uint32_u *)v56 != 0) {
                        v57 = 0;
                        v58 = 13;
                        do {
                            v59 = (uint32_t)*(int16_u *)(((char *)(v55)) + 4) + v57;
                            if (v59 > 34) goto continue_b53;
                            v60 = *(ptr_u *)(((char *)(v55)) + 16);
                            v61 = ((char *)(v55)) + 211;
                            v62 = *(uint8_t *)v61;
                            v63 = (uint64_t)v59 * 160 + (uint64_t)v52;
                            if ((v62 & 1) != 0) {
                                v64 = ((char *)(v60)) + v58;
                                v65 = ((char *)(v64)) - 1;
                                v66 = (void *)(v63 + 157);
                                v67 = *(uint8_t *)v65 & 0xf;
                                *(uint8_t *)v66 = (*(uint8_t *)v66 & 0xf0) | v67;
                                if (*(uint8_t *)(((char *)(v55)) + 213) != 0) {
                                    v68 = v67;
                                } else {
                                    v69 = ((char *)(v53)) + ((uint64_t)v59 << 3);
                                    if (*(uint16_u *)v69 == 0xffff) {
                                        v68 = 0;
                                    } else {
                                        v68 = *(uint8_t *)(((char *)(v69)) + 6);
                                    }
                                    *(uint8_t *)v64 = v68;
                                }
                                *(uint8_t *)(((char *)((void *)v49)) + ((uint64_t)v59 << 3) + 1494) = *(uint8_t *)v65;
                                v49->f0x6f0_32 = 0;
                                v4 = *(uint8_t *)v61;
                            } else {
                                v4 = v62;
                            }
                            if ((v4 & 2) != 0) {
                                v70 = *(float_u *)(((char *)(v60)) + v58 - 9);
                                v71 = (void *)(v63 + 148);
                                v72 = *(float_u *)v71;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000))), v70) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000))), v72)) {
                                    *(float_u *)v71 = v70;
                                }
                            }
                            if ((v4 & 4) == 0) goto continue_b53;
                            v73 = *(float_u *)(((char *)(v60)) + v58 - 13);
                            v74 = (void *)(v63 + 96);
                            if (*(float_u *)v74 > v73) {
                                *(float_u *)v74 = v73;
                            }
                        continue_b53:
                            v57 = v57 + 1;
                            v58 = v58 + 16;
                        } while (v57 < *(uint32_u *)v56);
                    }
                    if ((*(uint8_t *)(((char *)(v55)) + 211) & 1) != 0) {
                        if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v53))) >= 1) {
                            v75 = ((char *)(v55)) + 6;
                            v76 = *(uint16_u *)v75;
                            if (v76 >= 1) {
                                if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v53))) > v76) {
                                    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v53)), (uint32_t)*(int16_u *)v75, 0);
                                    VCALL(a2, 7)(a2, a1->f0x100_64, v53);
                                    v4 = __clobbered_r11;
                                    v22 = 1;
                                }
                            }
                        }
                    }
                    *(uint8_t *)(((char *)(v55)) + 213) = 1;
                    v77 = *(ptr_u *)(((char *)(v55)) + 184);
                    if (v77 != NULL) {
                        VCALL(v77, 14)(v77, v55, a2);
                        v4 = __clobbered_r11;
                    }
                }
            continue_b65:
                v54 = ((char *)(v54)) + 1;
            } while ((uint64_t)v54 != v51);
            v48 = (struct s_1451bfae0_32 *)a1->f0x100_64;
        }
        VCALL(a2, 13)(a2, v48);
        v78 = a1->f0x47c_32;
        if (v78 != 0) {
            v79 = (void *)a1->f0x110_64;
            v80 = a2->f0x160c_32;
            v81 = 0;
            do {
                v82 = v81 + 1;
                *(uint32_u *)(((char *)(v79)) + (uint64_t)*(uint8_t *)(((char *)(v21)) + v81) * 216 + 204) = v80;
                v81 = v82;
            } while (v78 != v81);
        }
        a1->f0x490_64 = v44;
        v41 = v78;
    }
    if (__builtin_expect(!!(v41 != 0), 0)) {
        v47 = v41;
    L_b75:
        v83 = (uint64_t)a1 + v47 + 1152;
        v84 = v21;
        do {
            v85 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v84 * 216;
            if (*(uint8_t *)(v85 + 213) != 1 || *(uint8_t *)(v85 + 214) != 1 || (*(uint8_t *)(v85 + 211) & 1) == 0) goto continue_1451c0062;
            v86 = (void *)(v85 + 12);
            v87 = *(uint32_u *)v86;
            if (v87 == 0) goto continue_1451c0062;
            v88 = ((char *)((void *)a2)) + 16;
            v89 = 0;
            v90 = 12;
            v91 = v87;
            do {
                v92 = (uint32_t)*(int16_u *)(v85 + 4) + v89;
                if (v92 <= 34) {
                    v93 = *(ptr_u *)(v85 + 16);
                    v94 = (uint64_t)v88 + (uint64_t)v92 * 160 + 157;
                    *(uint8_t *)v94 = *(uint8_t *)v94 | 0xf;
                    *(uint8_t *)v94 = (*(uint8_t *)(((char *)(v93)) + v90) << 4) | 0xf;
                    v91 = *(uint32_u *)v86;
                }
                v89 = v89 + 1;
                v90 = v90 + 16;
            } while (v89 < v91);
        continue_1451c0062:
            v84 = ((char *)(v84)) + 1;
        } while ((uint64_t)v84 != v83);
        v95 = a1->f0x47c_32;
        v96 = v95 - 1;
        if (__builtin_expect(!!(v96 < 0), 0)) {
            v41 = v95;
        } else {
            v97 = (void *)a1->f0x110_64;
            v98 = (uint32_t)v96;
            v99 = v95;
            v41 = v95;
            for (;;) {
                v100 = ((char *)(v21)) + v98;
                v101 = ((char *)(v97)) + (uint64_t)*(uint8_t *)v100 * 216;
                if (*(uint8_t *)(((char *)(v101)) + 210) == 1) {
                    *(uint8_t *)(((char *)(v101)) + 213) = 0;
                    v102 = v99 - 1;
                    if (v41 != (uint32_t)v99) {
                        *(uint8_t *)v100 = *(uint8_t *)(((char *)(v21)) + v102);
                    }
                    a1->f0x47c_32 = v102;
                    v99 = v102;
                }
                v103 = v98 - 1;
                v41 = v41 - 1;
                if (v98 < 1) break;
                v98 = v103;
            }
        }
    }
L_b104:
    if (__builtin_expect(!!((v22 & 1) != 0), 0)) {
        a1->f0x49a_8 = 1;
    }
    return v41;
}

void sub_1451c02a0(struct s_1451c02a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0x15f0_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 164) = 0;
            *(uint64_u *)(((char *)(v4)) + 112) = 0x7f7fffff7f7fffff;
            v5 = ((char *)(v4)) + 173;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0xf;
            v3 = v3 + 160;
        } while (v2 != v3);
    }
    return;
}

void sub_1451c02f0(struct s_1451c02f0_0 *a1)
{
    int32_t v1, v7, v13;
    uint64_t v2, v4, v8, v9, v10, v12, v15;
    void *v3, *v5, *v6;
    uint128_t v11;
    struct s_1451c02f0_32 *v14, *v16;

    v1 = a1->f0x47c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 + v1 + 1152;
    v3 = ((char *)((void *)a1)) + 1152;
    for (;;) {
        v4 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v3 * 216;
        v5 = (void *)(v4 + 192);
        *(uint64_u *)v5 = 0;
        v6 = *(ptr_u *)(v4 + 184);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint64_u *)(*(uint64_u *)v6 + 128);
            if (__builtin_expect(!!(v9 != (uint64_t)sub_14000b510), 0)) {
                if (v9 == (uint64_t)sub_140a7ef90) {
                    v10 = 8;
                } else {
                    if (v9 != (uint64_t)sub_140181ee0) {
                        v10 = ((fn_t)v9)(v6);
                        v8 = *(uint64_u *)v5;
                        goto L_b6;
                    }
                    v10 = 7;
                }
            } else {
                v10 = 18;
            }
            v8 = 0;
        L_b6:
            v7 = (uint32_t)v10 * 0x8c060170;
        }
        v11 = v_mul32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v4 + 4)), 0xec38fe93e9860611);
        v12 = (uint64_t)*(uint8_t *)(v4 + 212) * 0xa6c541b + (uint32_t)*(uint8_t *)(v4 + 211) * 0x1f11073a + (*(uint32_u *)v4 * 0x1470edc0 + (uint64_t)(uint32_t)(v11 >> 32) + ((uint32_t)v11 + (v7 + v8)));
        *(uint64_u *)v5 = v12;
        v13 = *(uint32_u *)(v4 + 12);
        if (v13 != 0) {
            v14 = ((struct s_1451c02f0_32 *)(*(ptr_u *)(v4 + 16)));
            v15 = ((uint64_t)v13 << 4) + (uint64_t)v14;
            do {
                v16 = ((struct s_1451c02f0_32 *)(((char *)((void *)v14)) + 16));
                v12 = (uint32_t)((int32_t)(int8_t)v14->f0xc_8 * -1929337969) + (uint64_t)(f32_to_i32_trunc(1000.0f * v14->f0x4_f32) * 0xdf7ca021) + (f32_to_i32_trunc(1000.0f * v14->f0x0_f32) * 0xf997622b + v12);
                v14 = v16;
            } while ((uint64_t)v14 != v15);
            *(uint64_u *)v5 = v12;
        }
        v3 = ((char *)(v3)) + 1;
        if ((uint64_t)v3 == v2) break;
    }
    return;
}
