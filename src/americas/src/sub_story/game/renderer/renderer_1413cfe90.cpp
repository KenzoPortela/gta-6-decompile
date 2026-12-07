#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/network/network_1404e0d20.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140c5cb90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"
#include "americas/src/sub_story/game/network/network_1416ec9e0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/peds/peds_141facdc0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad3a0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f0820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/animation/animation_145757c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8abe0.h"

void sub_1413cfe90(void)
{
    struct s_1413d0020_1 *v1;
    uint32_t v2, v3, v11, v12, v14, v21;
    void *v4, *v7, *v8, *v9, *v10, *v13;
    uint64_t v5, v6, v15, v16, v19;
    struct s_1413cfe90_32 *v17;
    struct s_1413cfe90_33 *v18, *v20;

    v1 = (struct s_1413d0020_1 *)sub_140548d70(*(uint32_u *)&g_1499a7f20);
    v2 = *(uint32_u *)&g_1478b2274;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    if (v1 == NULL) {
        v3 = v2;
        v4 = *(ptr_u *)&g_1478b2278;
        for (;;) {
            if (v3 != 1) {
                v5 = (uint64_t)v3 << 3;
                v6 = 8;
                do {
                    v7 = ((char *)(v4)) + v6;
                    v8 = ((char *)(v7)) - 8;
                    v9 = *(ptr_u *)v8;
                    v10 = *(ptr_u *)v7;
                    if (v9 == v10) goto continue_b19;
                    *(uint64_u *)v7 = 0;
                    *(ptr_u *)v8 = v10;
                    if (v9 != NULL) {
                        VCALL(v9, 0)(v9, 1);
                    }
                continue_b19:
                    v6 = v6 + 8;
                } while (v5 != v6);
                v11 = *(uint32_u *)&g_1478b2274;
                v4 = *(ptr_u *)&g_1478b2278;
            } else {
                v11 = 1;
            }
            v12 = v11 - 1;
            *(uint32_u *)&g_1478b2274 = v12;
            v13 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v12 << 3));
            if (v13 == NULL) {
                v3 = v12;
            } else {
                VCALL(v13, 0)(v13, 1);
                v3 = *(uint32_u *)&g_1478b2274;
                v4 = *(ptr_u *)&g_1478b2278;
            }
            if (__builtin_expect(!!(v3 == 0), 1)) {
                return;
            }
        }
    }
    v14 = 0;
    for (;;) {
        v15 = (uint64_t)v14 << 3;
        v16 = *(uint64_u *)&g_1478b2278 + v15;
        v17 = ((struct class_1462f97e0 *)(*(ptr_u *)v16));
        if (v17 == NULL) {
            sub_142805ff0(((void *)(v15 + *(uint64_u *)&g_1478b2278)));
            v14 = v14 - 1;
        } else {
            if ((v17->f0x164_8 & 1) != 0) {
                sub_145a8a9a0(v17, 0);
                v17 = ((struct class_1462f97e0 *)(*(ptr_u *)v16));
            }
            sub_1413d0020(v17, v1, 0);
            v18 = ((struct s_1413cfe90_33 *)(*(ptr_u *)v16));
            if ((v18->f0x164_8 & 1) != 0 || v18->f0x64_32 != 0) {
                v19 = sub_144f862f0();
                v20 = ((struct s_1413cfe90_33 *)(*(ptr_u *)v16));
                if ((uint8_t)v19 != 0) {
                    if (v20 != NULL) {
                        VCALL(v20, 0)(v20, 1);
                    }
                    *(uint64_u *)v16 = 0;
                    sub_142805ff0(((void *)(v15 + *(uint64_u *)&g_1478b2278)));
                    v14 = v14 - 1;
                } else if (v20 == NULL) {
                    sub_142805ff0(((void *)(v15 + *(uint64_u *)&g_1478b2278)));
                    v14 = v14 - 1;
                }
            } else {
                VCALL(v18, 0)(v18, 1);
                *(uint64_u *)v16 = 0;
                sub_142805ff0(((void *)(v15 + *(uint64_u *)&g_1478b2278)));
                v14 = v14 - 1;
            }
        }
        v21 = v14 + 1;
        if (v21 >= *(uint32_u *)&g_1478b2274) break;
        v14 = v21;
    }
    return;
}

void sub_1413d0020(struct s_1413d0020_0 *a1, struct s_1413d0020_1 *a2, struct s_1413d00c0_1 *a3)
{
    if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
        return;
    }
    a1->f0x164_8 = a1->f0x164_8 & 0xf7;
    sub_1413d00c0(a1, a3);
    sub_1413d1890(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_1413d0220(a1, a3) != 0), 0)) {
        sub_1413d2600(a1, a2->f0x24_32, a3);
    } else if (a1->f0xe0_32 != 0) {
        sub_140255b70();
        a1->f0xe0_32 = 0;
    }
    sub_1413d0310(a1, a3);
    sub_1413d0160(a1); return;
}

void sub_1413d00c0(struct s_1413d00c0_0 *a1, struct s_1413d00c0_1 *a2)
{
    uint8_t v1, v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x164_8;
    if ((v1 & 4) == 0) {
        return;
    }
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        sub_145a8abe0(a1, a2);
        v2 = (a1->f0x164_8 & 4) >> 2;
    } else {
        v2 = 1;
    }
    if (a2 != NULL && v2 != 0 && a2->f0x30_8 == 3) {
        sub_1428072a0(a1);
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)a2;
        *(ptr_u *)&local_30[8] = (void *)sub_142807690;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_1413d0160(struct s_1413d0160_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a1->f0x164_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        a1->f0x165_8 = a1->f0x165_8 | 2;
        return;
    }
    v2 = a1->f0x160_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06d0(v2, *(uint32_u *)&g_14a943768) <= 4999) {
            a1->f0x165_8 = a1->f0x165_8 | 2;
            return;
        }
    }
    if ((v1 & 8) == 0) {
        a1->f0x165_8 = a1->f0x165_8 & 0xfd;
        return;
    }
    v3 = a1->f0x64_32;
    if (v3 == 0) {
        a1->f0x165_8 = a1->f0x165_8 & 0xfd;
        return;
    }
    v4 = (void *)a1->f0x70_64;
    v5 = a1->f0x60_32;
    v6 = a1->f0x68_32;
    v7 = v3;
    do {
        v8 = ((char *)(v4)) + (uint64_t)(v6 - (v6 < v5 ? 0 : v5)) * 160;
        if (*(float_u *)(((char *)(v8)) + 132) > 0.0f && 10.0f > *(float_u *)(((char *)(v8)) + 144)) {
            a1->f0x165_8 = a1->f0x165_8 | 2;
            return;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    a1->f0x165_8 = a1->f0x165_8 & 0xfd;
    return;
}

int32_t sub_1413d0220(struct s_1413d0220_0 *a1, struct s_1413d0220_1 *a2)
{
    uint64_t rsi;
    int8_t v1;
    uint32_t v2, v5;
    struct s_1413d0220_32 *v3;
    struct s_1413d0220_33 *v4;
    struct s_1413d0220_34 *v6;
    uint64_t v7;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if ((a2->f0x37_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x164_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1413d0220_32 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 348) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1413d0220_33 *)sub_144e59150(v2);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        return v5;
    }
    v6 = (struct s_1413d0220_34 *)sub_144e63d10(v2);
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xe0_32 == 0), 1)) {
        if ((uint8_t)sub_144fc6390(v6) == 0 || v6->f0x698_8 != 1) {
            return 0;
        }
    }
    v7 = sub_144ef6280(v2);
    if (v7 == 0) {
        return v5;
    }
    if ((*(uint8_t *)(v7 + 113) & 0x20) == 0 && (*(uint8_t *)(v7 + 253) & 0x20) == 0) {
        return v5;
    }
    if ((v1 & 8) == 0) {
        sub_142806100(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)));
    }
    return 0;
}

void sub_1413d0310(struct s_1413d0310_0 *a1, struct s_1413d0760_0 *a2)
{
    uint8_t v1, v2, v14;
    int64_t v3;
    uint128_t v4, v6, v11, v12, v16, v19, v20, v31, v39, v41, v42;
    struct s_140629100_0 *v5;
    uint32_t v7, v15, v17, v18, v32, v35, v36, v37, v43;
    struct s_1413d0310_32 *v8;
    uint64_t v9, v34, v38;
    float v10, v13, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v40;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (uint8_t)sub_1413d0700(a1->f0x164_8, a2);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = a1->f0x164_8;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | v2;
        if ((v2 & 0x10) == 0) {
            v4 = 0x3f800000;
            goto L_b3;
        }
    }
    v5 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    v6 = rsqrtps(u128(0x3f4000023f400002, 0x3f4000023f400002));
    v7 = f32_to_i64_trunc(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v6, v6), u128(0x3ec000023ec00002, 0x3ec000023ec00002), u128(0xbf000000bf000000, 0xbf000000bf000000)), v6, v_fneg32x4(v6))), -0.64739215f, 1.0002244f) * 318.30988f);
    sub_1413d09d0(&local_8c);
    v8 = (struct s_1413d0310_32 *)sub_140629100(v5, local_8c);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x230_32;
    }
    v10 = (float)(int64_t)(uint64_t)((uint32_t)sub_144dc06d0(v9, *(uint32_u *)&g_14a943768) + v7) * 0.003141593f;
    v11 = sinf(v10);
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11));
    v4 = insert128(v12, as_u32(v13), 0, 32);
    if (v1 == 0) {
        v14 = a1->f0x164_8;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | v14;
        if (0.3f >= v13 && v13 >= 0.1f) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (v14 & 0xef);
            v4 = 0x3e800000;
            a1->f0x164_8 = v3;
        }
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x164_8 | 0x10);
        a1->f0x164_8 = v3;
    }
L_b3:
    if ((uint8_t)sub_1413d0760(((struct s_1400016d0_33 *)(a1->f0xe8_64)), v3, a2) != 0 || (a1->f0x164_8 & 8) == 0) {
        if (a2 != NULL) {
            v15 = a1->f0x64_32;
            if (v15 == 0) {
                v16 = 0;
            } else {
                v17 = a1->f0x60_32;
                v18 = v15 + (uint64_t)a1->f0x68_32 - 1;
                sub_1413d0930(a1, &local_88, a2, ((void *)((uint64_t)(v18 - (v18 >= v17 ? v17 : 0)) * 160 + a1->f0x70_64)));
                v16 = local_88;
            }
        } else {
            v16 = 0;
        }
        v19 = rcpps(u128(0x437f0000437f0000, 0x437f0000437f0000));
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v16);
        if (__builtin_expect(!!((a1->f0x164_8 & 8) != 0), 0)) {
            v21 = *(float_u *)&g_14a943774;
            v23 = v21 + v21;
            v22 = a1->f0x110_f32;
            if (!(as_f32((uint32_t)v20) > v22)) {
                v24 = f32_max_x86(v22 - v23, as_f32((uint32_t)v20));
            } else {
                v24 = f32_min_x86(v22 + v23, as_f32((uint32_t)v20));
            }
            a1->f0x110_f32 = v24;
            v25 = a1->f0x114_f32;
            v26 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            if (!(v26 > v25)) {
                v27 = f32_max_x86(v25 - v23, v26);
            } else {
                v27 = f32_min_x86(v25 + v23, v26);
            }
            a1->f0x114_f32 = v27;
            v28 = a1->f0x118_f32;
            v29 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
            if (!(v29 > v28)) {
                v30 = f32_max_x86(v28 - v23, v29);
            } else {
                v30 = f32_min_x86(v28 + v23, v29);
            }
            a1->f0x118_f32 = v30;
        } else {
            *(uint128_t *)&a1->f0x110_32 = v20;
        }
    }
    sub_1413d0a50(a1);
    if ((int32_t)a1->f0x154_32 <= 0 || (a1->f0x164_8 & 8) == 0) {
        return;
    }
    v31 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.5f), 0, 32);
    v32 = a1->f0x64_32;
    if (v32 == 0) {
        sub_1413d1780(&local_90, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
        sub_1439f0820(local_90, a2, a1, v31); return;
    }
    v33 = f32_fma(as_f32((uint32_t)v4), 0.19999999f, 0.8f);
    v34 = 0;
    v35 = v32;
    do {
        v36 = a1->f0x68_32;
        v37 = a1->f0x60_32;
        v38 = a1->f0x70_64 + (uint64_t)(v36 - ((uint32_t)(v34 + v36) < v37 ? 0 : v37) + (uint32_t)v34) * 160;
        if ((*(uint8_t *)(v38 + 148) & 4) != 0) {
            v39 = *(uint128_t *)(v38 + 96);
            v40 = as_f32((uint32_t)v39) * v33;
            v41 = v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 6, 7), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0));
            v42 = v_shuffle32x4(v_shuffle32x4(v39, ~insert128(v39, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v40)), 0, 32), 4, 5, 2, 3), v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v41) & v_fcmp_uge32x4(v41, 0), 0, 3, 4, 5);
            *(uint128_t *)(v38 + 112) = v_shuffle32x4(v42, v42, 0, 2, 7, 5);
            v35 = a1->f0x64_32;
        }
        v43 = (uint32_t)v34 + 1;
        v34 = v43;
    } while (v43 < v35);
    sub_1413d1780(&local_90, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
    sub_1439f0820(local_90, a2, a1, v31); return;
}

int8_t sub_1413d0700(uint8_t a1, void *a2)
{
    struct s_140629100_0 *v1;
    struct s_1413d0700_32 *v2;
    uint64_t v3;
    uint32_t local_1c;

    if ((a1 & 4) == 0) {
        v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        sub_1413d09d0(&local_1c);
        v2 = (struct s_1413d0700_32 *)sub_140629100(v1, local_1c);
        if (__builtin_expect(!!(((v2 == NULL) | (a2 == NULL)) == 0), 0)) {
            v3 = sub_144dd0bd0(v2->f0x58_32);
            return v3 == (uint64_t)a2;
        }
    }
    return 0;
}

int32_t sub_1413d0760(struct s_1413d0760_0 *a1, uint64_t a2, struct s_1413d0760_0 *a3)
{
    struct s_1413d0760_32 *v1;
    bool v2;
    uint32_t v3, v9, v10, v15;
    struct s_1413d0760_33 *v4;
    uint64_t v5, v16;
    struct s_1413d0760_34 *v6;
    struct s_1413d0760_35 *v7;
    struct s_1413d0760_36 *v8;
    struct s_1413d0760_37 *v11;
    struct s_1413d0760_38 *v12;
    struct s_1413d0760_39 *v13;
    int8_t v14;

    if (((uint8_t)a2 & 1) == 0) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a3 == NULL;
    if (v2) {
        if ((int8_t)a2 < 0) {
            v3 = a2;
            goto L_b9;
        }
        v3 = a2;
    } else {
        v4 = (struct s_1413d0760_33 *)sub_144ff0ce0(a3->f0x9c_32);
        v3 = a2;
        if ((int8_t)a2 < 0) goto L_b9;
        if (v4 != NULL && (v4->f0x28_8 & 1) != 0) goto L_b9;
    }
    if ((uint8_t)sub_1400fce80(0x84be0827) == 0) {
        return 0;
    }
    v3 = v3;
L_b9:
    if (((uint8_t)v3 & 4) == 0) {
        v5 = sub_144ef6280(v1->f0x9c_32);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 113) & 0x10) != 0 || (*(uint8_t *)(v5 + 253) & 0x10) != 0) {
                return 0;
            }
        }
        v6 = (struct s_1413d0760_34 *)sub_1413d1810(v1, a1);
        if (v6 == NULL || (v6->f0xa9_8 & 2) == 0) {
            return 0;
        }
        v7 = (struct s_1413d0760_35 *)sub_144da6540(v1->f0x9c_32);
        if (v7 != NULL && v7->f0x10d8_64 != 0) {
            if ((uint8_t)sub_140769500() != 0) {
                if (v2) {
                    return 0;
                }
                v8 = (struct s_1413d0760_36 *)sub_144ff0ce0(a3->f0x9c_32);
                if (v8 == NULL) {
                    return 0;
                }
                if ((v8->f0x28_8 & 1) != 0) {
                    a1 = a3;
                    goto L_b23;
                }
                return 0;
            }
        }
    }
    if (v2) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
L_b23:
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a3->f0x30_8 != 3) {
        return v9;
    }
    v10 = a3->f0x9c_32;
    v11 = (struct s_1413d0760_37 *)sub_144ff0ce0(v10);
    if (v11 == NULL || (v11->f0x28_8 & 1) == 0) {
        v12 = (struct s_1413d0760_38 *)sub_144dd7510(v1->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_1413d0760_39 *)v12->f0x20_64;
            if (v13 != NULL && (v13->f0x41d_8 & 0x10) != 0) {
                return 0;
            }
            v14 = v12->f0xfa_8;
            if (__builtin_expect(!!(v14 > 8 || !(((uint32_t)388 >> ((uint32_t)v14 & 0x1f)) & 1)), 0)) {
                v15 = v13->f0x5c_32;
                if ((uint8_t)sub_1451bb770(v15) == 0) {
                    if ((uint8_t)sub_140512e20(v15) == 0 && (v13->f0x41d_8 & 8) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v16 = sub_144ef6280(v10);
    if (v16 == 0) {
        return v9;
    }
    if ((*(uint8_t *)(v16 + 113) & 0x20) == 0 && (*(uint8_t *)(v16 + 253) & 0x20) == 0) {
        return v9;
    }
    return 0;
}

void sub_1413d0930(struct s_1413d0930_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    struct s_140629100_0 *v3;
    struct s_1413d0930_32 *v4;
    uint32_t local_34;

    v1 = ((uint64_t)(sub_1413d0a10()));
    if (__builtin_expect(!!((a1->f0x164_8 & 4) != 0), 0)) {
        v2 = (void *)(v1 + 80);
    } else {
        v2 = ((char *)(a4)) + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) == 0) {
            v3 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1413d09d0(&local_34);
            v4 = (struct s_1413d0930_32 *)sub_140629100(v3, local_34);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v2 = (void *)(sub_144dd0bd0(v4->f0x58_32) == (uint64_t)a3 ? v1 + 96 : (uint64_t)v2);
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return;
}

void sub_1413d09d0(void *a1)
{
    struct s_1413d09d0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if (sub_144e58980(v1->f0x9c_32) != 0) {
            v2 = 0x476fd113;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0x4c890e2c;
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_1413d0a10(void)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    return *(uint8_t *)(v1->vt->vf9(v1)   + 748) != 0 ? (void *)&g_1499a8000 : (void *)&g_1499a7f90;
}

void sub_1413d0a50(struct s_1413d0a50_0 *a1)
{
    struct s_1413d0a50_32 *v1, *v42;
    uint64_t v2, v5, v20, v33, v39, v53, v164, v170;
    struct s_14504fd40_0 *v3;
    struct s_1413d0a50_33 *v4;
    uint8_t v6, v12, v13, v43, v47, v48, v78, v127;
    uint32_t v7, v8, v9, v11, v15, v19, v21, v22, v23, v25, v26, v27, v31, v32, v34, v38, v56, v57, v59,
        v60, v63, v65, v84, v85, v88, v89, v102, v105, v106, v108, v109, v112, v114, v133, v134, v138,
        v139, v152, v155, v156, v158, v159, v163, v173, v174, v175, v176, v179, v180, v181, v182, v183,
        v185;
    bool v10, v55, v98, v104, v151, v165;
    float v14, v35, v36, v37, v40, v41, v44, v45, v46, v49, v50, v51, v52, v58, v61, v70, v71, v72, v73,
        v74, v75, v76, v97, v99, v100, v101, v107, v110, v119, v120, v121, v122, v123, v124, v125, v147,
        v148, v149, v150, v153, v157, v160, v166, v167, v168;
    int64_t v16, v54, v103;
    struct s_140d0ca20_0 *v17;
    uint128_t v18, v24, v28, v29, v30, v64, v66, v67, v68, v69, v79, v80, v81, v82, v83, v86, v87, v90,
        v91, v92, v93, v94, v95, v96, v113, v115, v116, v117, v118, v128, v129, v130, v131, v132, v135,
        v137, v140, v141, v142, v143, v144, v145, v146, v169, v171, v172;
    void *v62, *v111, *v136, *v154;
    struct s_1413d0a50_35 *v77;
    struct s_1413d0a50_39 *v126;
    v256_t v161, v162, v177, v178, v184;
    uint64_t local_160;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[40];
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1413d0a50_32 *)a1->f0xe8_64;
    sub_1413d1780(&local_11c, v1);
    v2 = ((uint64_t)(sub_1404e0d20(local_11c)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint64_u *)&local_148[24] = v2;
    local_160 = (uint64_t)v3;
    v4 = (struct s_1413d0a50_33 *)sub_1413d1810(v3, v1);
    if (v4 != NULL) {
        v5 = VCALL(v4, 10)(v4);
        v6 = ((v4->f0xa9_8 & 2) >> 1) | (uint8_t)v5;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x64_32;
    v8 = a1->f0x14_32;
    if (v8 == 0) {
        v9 = v7;
    } else {
        v9 = v7 / v8;
    }
    v10 = v6 != 0;
    if (v10) {
        v11 = -(int32_t)(0.0f == a1->f0x144_f32);
        v12 = v11 & 1;
        v13 = 0;
    } else {
        v14 = a1->f0x144_f32;
        if ((a1->f0x164_8 & 4) != 0) {
            v15 = -(int32_t)(v14 == 0.0f);
            v12 = v15 & 1;
            v13 = 0;
        } else if (v14 > 0.0f) {
            v12 = 0;
            v13 = 0.0f == a1->f0x148_f32;
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    v16 = *(uint32_u *)&g_14a943778;
    if (__builtin_expect(!!(v12 != 0 || v13 != 0), 0)) {
        v17 = (struct s_140d0ca20_0 *)local_160;
        ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v17,   &v18);
        local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_e8, local_148);
        v19 = a1->f0x60_32;
        v20 = a1->f0x70_64;
        v21 = a1->f0x68_32;
        v22 = a1->f0x14_32;
        v23 = a1->f0x64_32;
        local_154 = 0;
        v24 = *(uint128_t *)local_148;
        local_14c = v19;
        *(uint64_u *)&local_148[32] = v20;
        local_150 = v21;
        for (;;) {
            if (v22 == 0) {
                v25 = v23;
            } else {
                v25 = v23 / v22;
            }
            if (local_154 >= v25) {
                local_154 = 0;
                break;
            }
            if (as_f32((uint32_t)v18) > 1.0f || (v26 = local_14c, v27 = local_150, v28 = v_fsub32x4(v24, *(uint128_u *)(*(uint64_u *)&local_148[32] + (uint64_t)(v27 - (v27 < v26 ? 0 : v26)) * 160 + 16)), v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                v31 = local_14c;
                v32 = local_150;
                v33 = *(uint64_u *)&local_148[32] + (uint64_t)(v32 - (v32 < v31 ? 0 : v31)) * 160;
                v34 = *(uint32_u *)(v33 + 16);
                local_118 = *(uint64_u *)(v33 + 20);
                if ((uint8_t)sub_144e3bf50(v34, &local_118, 1.0f) != 0) break;
            }
            local_154 = local_154 + 1;
            local_150 = local_150 + v22;
        }
        v35 = 10.0f / *(float_u *)(*(uint64_u *)&local_148[24] + 172);
        v36 = (float)(int64_t)(uint64_t)local_154;
        v37 = as_f32((uint32_t)(insert128(0x41200000, (uint32_t)-(int32_t)(v35 < v36), 0, 32) & insert128(__clobbered_xmm3, as_u32(v36 - v35), 0, 32)));
        if (v12 == 0) {
            if (v13 == 0) {
                v38 = v23;
                v39 = v22;
            } else {
                a1->f0x148_f32 = v37;
                v40 = a1->f0x144_f32;
                a1->f0x144_32 = (uint32_t)-(int32_t)(0.0f < v40) & as_u32(f32_max_x86(v40, v37 + 0.1f));
                v38 = v23;
                v39 = v22;
            }
        } else {
            a1->f0x144_f32 = v37;
            v41 = a1->f0x148_f32;
            a1->f0x148_32 = (uint32_t)-(int32_t)(0.0f < v41) & as_u32(f32_max_x86(v41, v37 + 0.1f));
            v38 = v23;
            v39 = v22;
        }
    } else {
        v38 = v7;
        v39 = v8;
    }
    v42 = (struct s_1413d0a50_32 *)a1->f0xe8_64;
    if (v42 != NULL) {
        v43 = v42->f0x30_8 == 2;
    } else {
        v43 = 0;
    }
    v44 = (float)(int64_t)(uint64_t)v9;
    v45 = v44;
    v46 = (float)v16;
    if (!v10) {
        v47 = a1->f0x164_8;
        v48 = v47;
        if ((v47 & 4) == 0) {
            v49 = a1->f0x144_f32;
            if (v49 == 0.0f || !(v44 > v49)) {
                v45 = v49;
                goto L_b17;
            }
        }
    }
    v50 = a1->f0x144_f32;
    if (v43 != 0) {
        v51 = 5.0f;
    } else {
        v51 = 2.0f;
    }
    v52 = f32_round_floor(v50);
    v53 = v38;
    v54 = f32_to_i64_trunc(v52);
    v55 = (uint32_t)v39 == 0;
    if (v55) {
        v56 = v53;
    } else {
        v56 = v38 / (uint32_t)v39;
    }
    v57 = v54 + 1;
    if (local_160 == 0) {
        v58 = 15.0f;
    } else if (v57 >= v56) {
        v58 = 15.0f;
    } else {
        v59 = a1->f0x68_32;
        v60 = a1->f0x60_32;
        v61 = v50 - v52;
        v62 = (void *)a1->f0x70_64;
        v63 = (uint32_t)v39 * (uint32_t)v54 + v59;
        v64 = (uint128_t)as_u32(1.0f - v61);
        v65 = v57 * (uint32_t)v39 + v59;
        v66 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), *(uint128_u *)(((char *)(v62)) + (uint64_t)(v65 - (v65 < v60 ? 0 : v60)) * 160 + 16), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(((char *)(v62)) + (uint64_t)(v63 - (v63 < v60 ? 0 : v60)) * 160 + 16)));
        local_f8 = *(uint128_t *)(local_160 + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_f8, local_148, (uint8_t)v59);
        v67 = v_fsub32x4(v66, *(uint128_u *)local_148);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), 0.00047619047f, -0.1904762f);
        v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), 15.0f - v51, v51);
    }
    v71 = v58 * v46;
    v72 = *(float_u *)(*(uint64_u *)&local_148[24] + 172);
    v73 = v72 * 60.0f;
    if (!v55) {
        v53 = v38 / (uint32_t)v39;
    }
    v74 = v71 / v73;
    if (local_160 == 0) {
        v75 = 0.0f;
        v76 = 0.0f;
    } else if (v57 >= (uint32_t)v53) {
        v75 = 0.0f;
        v76 = 0.0f;
    } else {
        v77 = (struct s_1413d0a50_35 *)local_160;
        v78 = v77->f0x30_8;
        v53 = sub_144dd12a0(v78, v77->f0x9c_32, local_148);
        if ((uint8_t)v53 == 0) {
            v79 = 0;
        } else {
            v53 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v78 << 3)) + 8);
            v79 = *(uint128_t *)(v53 + ((uint64_t)*(uint32_u *)local_148 << 4));
        }
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v75 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82));
        if (!(v75 > 0.0f)) {
            v76 = 0.0f;
        } else {
            v84 = a1->f0x68_32;
            v85 = a1->f0x60_32;
            v86 = v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0);
            v53 = a1->f0x70_64;
            v87 = rcpps(v86);
            v88 = v57 * (uint32_t)v39 + v84;
            v89 = (uint32_t)v54 * (uint32_t)v39 + v84;
            v90 = v_fsub32x4(*(uint128_t *)(v53 + (uint64_t)(v88 - (v88 < v85 ? 0 : v85)) * 160 + 16), *(uint128_u *)(v53 + (uint64_t)(v89 - (v89 < v85 ? 0 : v85)) * 160 + 16));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            v95 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v87, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87)), v_fmul32x4(v79, v90)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v94, v_fneg32x4(v94))), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v76 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))));
        }
    }
    v97 = v74 + v75 * v76 * *(float_u *)&g_14abbef4c / v72;
    if (v97 != 0.0f && (a1->f0x164_8 & 8) != 0) {
        v45 = v50 + v97;
    }
    a1->f0x144_f32 = v45;
    if (!v10) {
        v48 = a1->f0x164_8;
    L_b17:
        if ((v48 & 4) == 0) {
            v98 = f32_unordered(v45, 0.0f);
            if (f32_lessgreater(v45, 0.0f) || v98) {
                v99 = a1->f0x148_f32;
                goto L_b99;
            }
        }
    }
    v99 = a1->f0x148_f32;
    if (v99 != 0.0f && v44 > v99) {
    L_b99:
        if (v43 != 0) {
            v100 = 5.0f;
        } else {
            v100 = 2.0f;
        }
        v101 = f32_round_floor(v99);
        v102 = v38;
        v103 = f32_to_i64_trunc(v101);
        v104 = (uint32_t)v39 == 0;
        if (v104) {
            v105 = v102;
        } else {
            v105 = v38 / (uint32_t)v39;
        }
        v106 = v103 + 1;
        if (local_160 == 0) {
            v107 = 15.0f;
        } else if (v106 >= v105) {
            v107 = 15.0f;
        } else {
            v108 = a1->f0x68_32;
            v109 = a1->f0x60_32;
            v110 = v99 - v101;
            v111 = (void *)a1->f0x70_64;
            v112 = (uint32_t)v39 * (uint32_t)v103 + v108;
            v113 = (uint128_t)as_u32(1.0f - v110);
            v114 = v106 * (uint32_t)v39 + v108;
            v115 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0), *(uint128_u *)(((char *)(v111)) + (uint64_t)(v114 - (v114 < v109 ? 0 : v109)) * 160 + 16), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)(((char *)(v111)) + (uint64_t)(v112 - (v112 < v109 ? 0 : v109)) * 160 + 16)));
            local_108 = *(uint128_t *)(local_160 + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_108, local_148, (uint8_t)v108);
            v116 = v_fsub32x4(v115, *(uint128_u *)local_148);
            v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))), 0.00047619047f, -0.1904762f);
            v107 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v119 < 0.0f) & as_u32(f32_min_x86(1.0f, v119))), 15.0f - v100, v100);
        }
        v120 = v107 * v46;
        v121 = *(float_u *)(*(uint64_u *)&local_148[24] + 172);
        v122 = v121 * 60.0f;
        if (!v104) {
            v102 = v38 / (uint32_t)v39;
        }
        v123 = v120 / v122;
        if (local_160 == 0) {
            v124 = 0.0f;
            v125 = 0.0f;
        } else if (v106 >= v102) {
            v124 = 0.0f;
            v125 = 0.0f;
        } else {
            v126 = (struct s_1413d0a50_39 *)local_160;
            v127 = v126->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v127, v126->f0x9c_32, local_148) == 0) {
                v128 = 0;
            } else {
                v128 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v127 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
            }
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v124 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131));
            if (!(v124 > 0.0f)) {
                v125 = 0.0f;
            } else {
                v133 = a1->f0x68_32;
                v134 = a1->f0x60_32;
                v135 = v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0);
                v136 = (void *)a1->f0x70_64;
                v137 = rcpps(v135);
                v138 = v106 * (uint32_t)v39 + v133;
                v139 = (uint32_t)v103 * (uint32_t)v39 + v133;
                v140 = v_fsub32x4(*(uint128_t *)(((char *)(v136)) + (uint64_t)(v138 - (v138 < v134 ? 0 : v134)) * 160 + 16), *(uint128_u *)(((char *)(v136)) + (uint64_t)(v139 - (v139 < v134 ? 0 : v134)) * 160 + 16));
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                v145 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v137, v135, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), v_fmul32x4(v128, v140)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v144, v_fneg32x4(v144))), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v125 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))));
            }
        }
        v147 = v123 + v124 * v125 * *(float_u *)&g_14abbef4c / v121;
        if (v147 != 0.0f) {
            if ((a1->f0x164_8 & 8) == 0) {
                v99 = v44;
            } else {
                v99 = v99 + v147;
            }
        } else {
            v99 = v44;
        }
    }
    v148 = f32_min_x86(v45, v44);
    v149 = v148;
    v150 = f32_min_x86(v99, v44);
    v151 = f32_unordered(v148, v150);
    a1->f0x144_f32 = v148;
    a1->f0x148_f32 = v150;
    if (__builtin_expect(!!(!f32_lessgreater(v148, v150) && !v151), 0)) {
        a1->f0x144_64 = 0;
        v149 = 0.0f;
        v150 = 0.0f;
    }
    if ((uint32_t)v39 == 0) {
        return;
    }
    v152 = v38 / (uint32_t)v39;
    if ((uint32_t)v39 > v38) {
        return;
    }
    v153 = f32_round_floor(v149);
    v154 = (void *)a1->f0x70_64;
    v155 = a1->f0x60_32;
    v156 = (uint32_t)(v39 + 7) & 0xfffffff8;
    v157 = v149 - v153;
    v158 = f32_to_i32_trunc(v153);
    v159 = f32_to_i32_trunc(f32_round_floor(v150)) + 1;
    v160 = (float)(int32_t)v159 - v150;
    v161 = zext256_32((uint32_t)(v39 - 1));
    v162 = v_shuffle32x8(v161, v161, 0, 0, 0, 0, 0, 0, 0, 0);
    v163 = 0;
    v164 = a1->f0x68_32;
    do {
        v165 = v163 < v158;
        if (v163 > v158) {
            v166 = 0.0f;
        } else {
            v166 = v157;
        }
        if (v165) {
            v166 = 1.0f;
        }
        if (v163 < v159) {
            v167 = 0.0f;
        } else {
            v167 = v160;
        }
        if (v163 > v159) {
            v167 = 1.0f;
        }
        v168 = v167 * v166;
        v169 = u128(0x300000002, 0x100000000);
        v170 = 0;
        v171 = u128(0x700000006, 0x500000004);
        do {
            v172 = v_eq32x4(v_umin32x4(v169, trunc128_256(v162)), v169);
            if (((uint8_t)v172 & 1) != 0) {
                v173 = v164 + v170;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v173 - (v173 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if (((uint8_t)(v172 >> 32) & 1) != 0) {
                v174 = v164 + v170 + 1;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v174 - (v174 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if (((uint8_t)(v172 >> 64) & 1) != 0) {
                v175 = v164 + v170 + 2;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v175 - (v175 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if (((uint8_t)(v172 >> 96) & 1) != 0) {
                v176 = v164 + v170 + 3;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v176 - (v176 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            v177 = concat256_128(v171, v169);
            v178 = v_eq32x8(v_umin32x8(v177, v162), v177);
            if ((extract8_256(v178, 128) & 1) != 0) {
                v179 = v164 + v170 + 4;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v179 - (v179 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if ((extract8_256(v178, 160) & 1) != 0) {
                v180 = v164 + v170 + 5;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v180 - (v180 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if ((extract8_256(v178, 192) & 1) != 0) {
                v181 = v164 + v170 + 6;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v181 - (v181 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            if ((extract8_256(v178, 224) & 1) != 0) {
                v182 = v164 + v170 + 7;
                *(float_u *)(((char *)(v154)) + (uint64_t)(v182 - (v182 < v155 ? 0 : v155)) * 160 + 136) = v168;
            }
            v183 = (uint32_t)v170 + 8;
            v184 = v_add32x8(v177, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v169 = trunc128_256(v184);
            v170 = v183;
            v171 = extract128_256(v184, 128);
        } while (v156 != v183);
        v185 = v163 + 1;
        v163 = v185;
        v164 = (uint32_t)v164 + (uint32_t)v39;
    } while (v163 < v152);
    return;
}

void sub_1413d1780(void *a1, struct s_1413d1780_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v6;
    struct s_1413d1780_32 *v3;
    uint64_t v5;

    *(uint32_u *)a1 = 0x7dfbd9f4;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (v1 == 2) {
        v2 = 0xdd245b9c;
    } else {
        if (v1 != 3) {
            return;
        }
        v3 = (struct s_1413d1780_32 *)a2->f0x20_64;
        v4 = v3->f0x264_32;
        if ((uint8_t)sub_144ead9e0(v4) != 0) {
            v2 = 0x4a7f0e41;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = ((int8_t (*)(FD_ANYARGS))sub_144e72530)(a2->f0x9c_32, 65);
        if (v3 == NULL || (uint8_t)v5 == 0) {
            return;
        }
        v6 = v3->f0x1c8_32;
        if (v6 > 4) {
            return;
        }
        v2 = *(uint32_u *)(g_1462fa62c + ((uint64_t)v6 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_1413d1810(struct s_14504fd40_0 *a1, struct s_1413d1810_1 *a2)
{
    uint8_t v1;
    struct s_1413d1810_32 *v2;
    struct s_1413d1810_33 *v3;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 0)) {
        v1 = a2->f0x30_8;
        v2 = (struct s_1413d1810_32 *)sub_140a8a5a0(a1);
        if (v1 != 2) {
            return (uint64_t)v2;
        }
        v3 = (struct s_1413d1810_33 *)sub_14504fd10(a1);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            if (__builtin_expect(!!(v2->f0xe0_32 > v3->f0xe0_32), 0)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   == 0), 1)) {
                    return (uint64_t)v2;
                }
            }
            v2 = (struct s_1413d1810_32 *)v3;
        }
    } else {
        v2 = NULL;
    }
    return (uint64_t)v2;
}

void sub_1413d1890(struct s_1413d1890_0 *a1, void *a2, struct s_1413d1890_2 *a3)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t rax;
    int8_t v1;
    int64_t v2;
    uint32_t v3, v4, v8, v14, v23, v24, v25, v35, v36, v57, v58, v59, v60, v62, v63, v64, v66, v67, v69,
        v70, v71, v72, v79, v80, v81, v97, v104, v105, v106, v131, v132, v133, v134, v146, v147, v148,
        v149, v150, v152, v153, v155, v156, v157, v158, v159, v163, v169;
    uint64_t v5, v9, v21, v38, v40, v43, v47, v50, v61, v65, v74, v86, v87, v103, v126;
    uint8_t v6, v7, v10, v12, v44, v45, v46, v48, v56, v83, v85, v88, v116, v117, v118, v122, v128, v143,
        v145, v161, v162;
    struct s_1413d1890_33 *v11;
    struct s_1413d0760_0 *v13;
    uint128_t v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34, v52, v53, v73,
        v78, v89, v90, v91, v110, v111, v112, v113, v114, v119, v120, v121, v130, v135, v136, v137, v142,
        v151, v165, v166, v167, v168;
    void *v22, *v37, *v39, *v68, *v107, *v108, *v127, *v154, *v160, *v164;
    struct s_1413d1890_34 *v41;
    struct s_1413d1890_35 *v42;
    struct s_1413d1890_36 *v49;
    float v51, v55, v75, v76, v82, v84, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v109, v115,
        v123, v124, v129, v138, v139, v140, v144;
    struct s_1413d1890_37 *v54;
    bool v77, v141;
    struct s_141facdc0_1 *v125;
    struct s_142806cd0_0 *v170;
    uint8_t local_236;
    uint8_t local_235;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_224[60];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[76];

    local_230 = (uint64_t)a2;
    v1 = a1->f0x164_8;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v1;
    if ((v1 & 1) == 0) {
        v3 = (rax & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
    } else if ((v1 & 4) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x64_32;
        if (v4 <= *(uint32_u *)(local_230 + 32)) {
            v3 = 0;
        } else {
            v5 = v4;
            v3 = (v5 & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
        }
    }
    local_234 = v3;
    if ((v1 & 0x40) != 0) {
        if (((a3 == NULL) | (v1 < 0)) != 0) {
            v6 = (uint8_t)v2 & 0xbf;
            a1->f0x164_8 = v6;
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v6;
        } else if (a3->f0x30_8 != 3) {
            v7 = (uint8_t)v2 & 0xbf;
            a1->f0x164_8 = v7;
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v7;
        } else {
            v8 = a3->f0x9c_32;
            v9 = ((uint64_t)(sub_144fab120(v8)));
            v2 = (uint32_t)v2;
            if (v9 == 0) {
                v10 = (uint8_t)v2 & 0xbf;
                a1->f0x164_8 = v10;
                v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v10;
            } else {
                v11 = (struct s_1413d1890_33 *)sub_144fa1860(v8);
                if (v11 != NULL) {
                    if (((uint32_t)v11->f0xe58_16 & 0x1040) != 0) {
                        v12 = (uint8_t)v2 & 0xbf;
                        a1->f0x164_8 = v12;
                        v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v12;
                    }
                }
            }
        }
    }
    if (a1->f0x64_32 >= 2) {
        v13 = (struct s_1413d0760_0 *)a1->f0xe8_64;
        if (v13 != NULL) {
            v14 = a1->f0x14_32;
            if (v14 != 0) {
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 64);
                v17 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v18 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15);
                v21 = v14;
                r12 = 0;
                v22 = ((char *)((void *)a1)) + 32;
                do {
                    v23 = a1->f0x64_32;
                    v24 = a1->f0x60_32;
                    v25 = a1->f0x68_32 + v23;
                    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), v20);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v16), 0, 0, 1, 2, 7);
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v17), 0, 0, 1, 2, 7);
                    v29 = v_shuffle32x4(v_fmul32x4(v18, v26), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
                    v32 = *(uint128_t *)v22;
                    v33 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7)), v_shuffle32x4(v32, v32, 0, 1, -1, 4));
                    v34 = (uint32_t)v33;
                    *(uint128_t *)(a1->f0x70_64 + (uint64_t)(v25 - (v25 - (uint32_t)v21 + (uint32_t)r12 < v24 ? 0 : v24) - (uint32_t)v21 + (uint32_t)r12) * 160 + 16) = v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v20)));
                    v35 = v23 + a1->f0x68_32;
                    v36 = a1->f0x60_32;
                    v37 = (void *)a1->f0x70_64;
                    v38 = (uint64_t)(v35 - (v35 - (uint32_t)v21 + (uint32_t)r12 < v36 ? 0 : v36) - (uint32_t)v21 + (uint32_t)r12) * 160;
                    sub_1413d3060(a1, &local_1e8, a3);
                    r12 = r12 + 1;
                    v39 = ((char *)(v37)) + v38;
                    *(uint128_t *)(((char *)(v39)) + 112) = local_1e8;
                    *(uint128_t *)(((char *)(v39)) + 96) = local_1e8;
                    *(uint128_t *)(((char *)(v39)) + 80) = local_1e8;
                    v21 = a1->f0x14_32;
                    v22 = ((char *)(v22)) + 16;
                } while (r12 < v21);
                v2 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x164_8;
                r15 = 0;
            }
        }
    }
    v40 = sub_1413d0760(((struct s_1400016d0_33 *)(a1->f0xe8_64)), v2, a3);
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v41 != NULL) {
        v42 = (struct s_1413d1890_35 *)sub_141d0d350(v41);
        if (v42 != NULL) {
            v43 = v42->f0x118_64;
            *(ptr_u *)&local_224[4] = v42;
            v44 = a3 != NULL;
            local_236 = v44;
            v45 = v43 == 0;
            v46 = v45;
            if ((v44 & v45) != 1) {
                *(uint64_u *)&local_224[20] = v43;
                *(uint64_u *)&local_224[12] = 0;
                v47 = (r12 & 0xffffffffffffff00) | 1;
                goto L_b24;
            }
            v48 = v42->f0xa9_8;
            *(uint64_u *)&local_224[20] = 0;
            local_236 = 1;
            *(uint64_u *)&local_224[12] = ((uint64_t)v42 & 0xffffffffffffff00) | ((v48 & 2) >> 1);
            v47 = (r12 & 0xffffffffffffff00) | 1;
            v46 = 1;
            goto L_b24;
        }
    }
    *(uint64_u *)&local_224[20] = 0;
    *(uint64_u *)&local_224[4] = 0;
    *(uint64_u *)&local_224[12] = 0;
    local_236 = a3 != NULL;
    v47 = 0;
    v46 = 1;
L_b24:
    v49 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_1413d09d0(&local_1bc);
    v50 = sub_140bc3240(v49->f0xbf4_32, ((void *)(v49->f0xbf8_64)), local_1bc);
    v51 = as_f32((uint32_t)sub_1420ad3a0(((struct s_1420ad3a0_0 *)(local_230))));
    if ((uint8_t)v50 != 0) {
        v51 = v51 * 1.025f;
    }
    *(float_u *)&local_224[32] = v51;
    if ((uint8_t)v50 != 0) {
        v52 = 0x3ec49809;
    } else {
        v52 = 0x3eb2b8c2;
    }
    v53 = cosf(v52);
    v54 = (struct s_1413d1890_37 *)local_230;
    a1->f0x164_8 = a1->f0x164_8 & 0xfd;
    *(uint32_u *)&local_224[28] = v53;
    v55 = v54->f0x28_f32;
    a1->f0x154_32 = 0;
    a1->f0x140_32 = 0x7f7fffff;
    v56 = (uint8_t)sub_1416ec9e0(a3) ^ 1;
    sub_1428061e0(a1, v56);
    if (a1->f0x64_32 > a1->f0x158_32) {
        v57 = *(uint32_u *)&g_14abbef40;
        v58 = (uint32_t)sub_144dc06d0(a1->f0x15c_32, v57);
        if (v58 >= 2001) {
            if ((uint8_t)v47 != 0) {
                if ((*(uint8_t *)(*(uint64_u *)&local_224[4] + 169) & 2) != 0 || *(uint64_u *)(*(uint64_u *)&local_224[4] + 280) == (uint64_t)a3) {
                    v59 = a1->f0x60_32;
                    v60 = a1->f0x68_32;
                    if ((*(uint8_t *)(a1->f0x70_64 + (uint64_t)(v60 - (v60 >= v59 ? v59 : 0)) * 160 + 148) & 4) != 0) {
                        if (v58 < 3001) goto L_b39;
                        a1->f0x15c_32 = v57;
                        if (a1->f0x14_32 == 0) goto L_b39;
                        v61 = 0;
                        do {
                            v62 = a1->f0x68_32;
                            v63 = a1->f0x60_32;
                            v64 = (uint32_t)v61 + 1;
                            v65 = a1->f0x70_64 + (uint64_t)(v62 - ((uint32_t)(v61 + v62) < v63 ? 0 : v63) + (uint32_t)v61) * 160 + 148;
                            *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
                            v61 = v64;
                        } while (v64 < a1->f0x14_32);
                        goto L_b39;
                    }
                }
            }
            a1->f0x15c_32 = v57;
            if (a1->f0x14_32 == 0) {
                a1->f0x144_64 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x144_64, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0);
            } else {
                v66 = a1->f0x68_32;
                v67 = 0;
                do {
                    v68 = (void *)(a1->f0x70_64 + (uint64_t)v66 * 160);
                    VCALL(v68, 0)(v68, 0);
                    v69 = a1->f0x68_32;
                    v70 = a1->f0x60_32;
                    v71 = v67 + 1;
                    v72 = v69 + (uint64_t)-(v69 + 1 < v70 ? 0 : v70) + 1;
                    a1->f0x68_32 = v72;
                    a1->f0x64_32 = a1->f0x64_32 - 1;
                    v66 = v72;
                    v67 = v71;
                } while (v67 < a1->f0x14_32);
                a1->f0x144_64 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x144_64, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0);
            }
        }
    }
L_b39:
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v41,   &v73);
    v74 = sub_1413d1810(v41, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
    if (((v74 == 0) | (uint8_t)v40) != 0 || (*(uint8_t *)(v74 + 169) & 2) == 0) {
        if ((uint8_t)v40 == 0) {
            v75 = a1->f0x144_f32;
            v76 = a1->f0x148_f32;
            v77 = f32_unordered(v75, v76);
            if (f32_lessgreater(v75, v76) || v77) {
                v78 = 0x3c23d70a;
            } else {
                v78 = 0x41200000;
            }
        } else {
            v79 = a1->f0x64_32;
            if (v79 == 0) {
                v78 = 0x41200000;
            } else {
                v80 = a1->f0x60_32;
                v81 = v79 + (uint64_t)a1->f0x68_32 - 1;
                v82 = *(float_u *)(a1->f0x70_64 + (uint64_t)(v81 - (v81 >= v80 ? v80 : 0)) * 160 + 136);
                if (f32_lessgreater(v82, 0.0f)) {
                    v78 = 0x3f800000;
                } else if (!f32_unordered(v82, 0.0f)) {
                    v78 = 0x41200000;
                } else {
                    v78 = 0x3f800000;
                }
            }
        }
    } else {
        v78 = 0x3f800000;
    }
    v83 = local_236;
    *(ptr_u *)&local_224[52] = v41;
    local_235 = v46;
    *(uint64_u *)&local_224[36] = v47;
    if (v83 == 0) {
        v84 = 1.0f;
        v85 = 0;
    } else if (a3->f0x30_8 != 3) {
        v84 = 1.0f;
        v85 = 0;
    } else {
        v86 = sub_144ff0ce0(a3->f0x9c_32);
        if (v86 == 0 || (*(uint8_t *)(v86 + 40) & 1) == 0) {
            v87 = sub_144dd7510(v41->f0x9c_32);
            if (v87 == 0) {
                v84 = 1.0f;
                v85 = 0;
            } else {
                v88 = *(uint8_t *)(v87 + 48);
                if ((uint8_t)sub_144dd12a0(v88, *(uint32_u *)(v87 + 156), local_1d8) == 0) {
                    v89 = 0;
                } else {
                    v89 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v88 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1d8 << 4));
                }
                v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                v93 = as_f32(rsqrtss(as_u32(v92)));
                v94 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(v93 * v93 * v92, -0.5f, 0.5f), v93, v93) * v92)) + -6.0f;
                if (v94 != 0.0f) {
                    v95 = v94 * 0.16666667f;
                    v96 = as_f32((uint32_t)~(int32_t)-(int32_t)(v95 < 0.0f) & as_u32(f32_min_x86(1.0f, v95)));
                } else {
                    v96 = 0.0f;
                }
                v84 = f32_max_x86(1.0f - v96, 0.25f);
                v85 = 1;
            }
        } else {
            v84 = 1.0f;
            v85 = 0;
        }
    }
    v97 = a1->f0x64_32;
    if (v97 != 0) {
        v98 = as_f32((uint32_t)v73) * 5.0f;
        v99 = v55 * v55;
        *(ptr_u *)&local_224[44] = ((char *)((void *)a1)) + 256;
        v100 = v98 * v98 * v84;
        v101 = as_f32((uint32_t)v73) * 30.0f;
        v102 = -1.0f / f32_fma(-v84, v101 * v101, v100);
        v103 = 0;
        v104 = v97;
        do {
            v105 = a1->f0x60_32;
            v106 = a1->f0x68_32 + (uint32_t)v103;
            v107 = *(ptr_u *)&local_224[52];
            v108 = (void *)((uint64_t)(v106 - (v106 < v105 ? 0 : v105)) * 160 + a1->f0x70_64);
            if (v107 == NULL) {
                v109 = 0.0f;
            } else {
                v110 = *(uint128_t *)(((char *)(v108)) + 16);
                local_1a8 = *(uint128_t *)(((char *)(v107)) + 112);
                sub_144dc3790(&local_1a8, &local_188);
                v111 = v_fsub32x4(v110, local_188);
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = as_f32(rsqrtss((uint32_t)v114));
                v109 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v114, as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * as_f32((uint32_t)v114), 0.5f), v115, v115) * as_f32((uint32_t)v114)), 0, 32)));
            }
            *(float_u *)(((char *)(v108)) + 144) = v109;
            a1->f0x140_f32 = f32_min_x86(a1->f0x140_f32, v109);
            v116 = a1->f0x164_8;
            v117 = v116;
            if ((v116 & 2) != 0 || a1->f0x14_32 + (uint32_t)v103 >= v104) {
                v118 = local_234;
            } else {
                v118 = local_234;
                v119 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_224[44], *(uint128_u *)(((char *)(v108)) + 16));
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                if (v99 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)))) {
                    v122 = v116 | 2;
                    a1->f0x164_8 = v122;
                    v117 = v122;
                }
            }
            v123 = v109 * v109;
            if ((v118 & 1) == 0) {
                local_234 = 0;
            } else {
                if ((v117 & 1) != 0) {
                    v124 = *(float_u *)(local_230 + 52);
                    if (v124 * v124 >= v123) {
                        local_234 = 0;
                        goto L_b76;
                    }
                }
                v125 = (struct s_141facdc0_1 *)local_230;
                local_198 = *(uint128_t *)*(uint64_u *)&local_224[44];
                local_234 = (sub_141facdc0(((struct s_141facdc0_0 *)(v108)), v125, &local_198) & 0xffffffffffffff00) | 1;
            }
        L_b76:
            v126 = sub_142806220(((struct s_1403871b0_33 *)(v108)), as_f32((uint32_t)v73) > 1.0f);
            v127 = ((char *)(v108)) + 148;
            v128 = *(uint8_t *)v127;
            if ((uint8_t)v126 == 0) {
                *(uint8_t *)v127 = v128 & 0xfb;
            } else {
                *(uint8_t *)v127 = v128 | 4;
                a1->f0x154_32 = a1->f0x154_32 + 1;
            }
            if (a1->f0x64_32 < 3) {
                v129 = 1.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v126,   &v130);
                if (!(as_f32((uint32_t)v130) > 0.0f)) {
                    v129 = 1.0f;
                } else {
                    v131 = a1->f0x64_32;
                    if ((uint32_t)v103 < v131 - 2) {
                        v126 = v131;
                        v129 = 1.0f;
                    } else {
                        v132 = v131 - 1;
                        if ((uint32_t)v103 == v132) {
                            v126 = v132;
                            v129 = 0.0f;
                        } else {
                            v133 = a1->f0x60_32;
                            v134 = v103 + a1->f0x68_32 + 1;
                            v135 = v_fsub32x4(*(uint128_t *)(((char *)(v108)) + 16), *(uint128_u *)(a1->f0x70_64 + (uint64_t)(v134 - (v134 < v133 ? 0 : v133)) * 160 + 16));
                            v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                            v138 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
                            v139 = as_f32(rsqrtss(as_u32(v138)));
                            v140 = f32_fma(f32_fma(-0.5f, v139 * v139 * v138, 0.5f), v139, v139) * v138;
                            v141 = 1.1754944e-38f <= v138;
                            ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v126,   &v142);
                            v129 = f32_min_x86(as_f32((uint32_t)-(int32_t)v141 & as_u32(v140)) / as_f32((uint32_t)v142), 1.0f);
                        }
                    }
                }
            }
            if (local_236 == 0) {
                v143 = 0;
            } else {
                v143 = a3->f0x30_8 == 2;
            }
            if (v85 != 0) {
                v144 = f32_fma(v102, v100 - v123, 1.0f);
                v129 = v129 * as_f32((uint32_t)~(int32_t)-(int32_t)(v144 < 0.0f) & as_u32(f32_min_x86(1.0f, v144)));
            }
            sub_142806330(((struct s_1403871b0_33 *)(v108)), (uint8_t)v40, __noarg, v78, v129, v143);
            sub_1413d0930(a1, local_148, a3, v108);
            sub_1428063d0(((struct s_1428063d0_0 *)(v108)), ((struct s_14001b8c0_0 *)(local_148)), (uint8_t)v40);
            v145 = a1->f0x164_8;
            if ((v145 & 8) == 0 && *(float_u *)(((char *)(v108)) + 132) >= 1.1920929e-7f) {
                a1->f0x164_8 = v145 | 8;
            }
            if ((uint8_t)sub_1428064d0(*(uint32_u *)(((char *)(v108)) + 132), *(uint8_t *)v127) == 0) {
                v104 = a1->f0x64_32;
            } else {
                v146 = a1->f0x14_32;
                v147 = a1->f0x64_32;
                v148 = (uint32_t)v103 / v146 + 1 - ((uint32_t)v103 % v146 == 0);
                v149 = v146 * v148;
                v150 = v147 < v149 ? v147 : v149;
                v151 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v148);
                a1->f0x144_64 = v_fmax_x86_32x4(v_fsub32x4((uint128_t)a1->f0x144_64, v_shuffle32x4(v151, v151, 0, 0, 0, 0)), 0);
                if (v150 == 0) {
                    v103 = 0;
                    v104 = v147;
                    goto continue_b98;
                }
                v152 = a1->f0x68_32;
                v153 = v150;
                do {
                    v154 = (void *)(a1->f0x70_64 + (uint64_t)v152 * 160);
                    VCALL(v154, 0)(v154, 0);
                    v155 = a1->f0x68_32;
                    v156 = a1->f0x60_32;
                    v157 = a1->f0x64_32 - 1;
                    v158 = v155 + (uint64_t)-(v155 + 1 < v156 ? 0 : v156) + 1;
                    a1->f0x68_32 = v158;
                    a1->f0x64_32 = v157;
                    v152 = v158;
                    v153 = v153 - 1;
                } while (v153 != 0);
                v103 = 0;
                v104 = v157;
            }
        continue_b98:
            v159 = (uint32_t)v103 + 1;
            v103 = v159;
        } while (v159 < v104);
    }
    v160 = *(ptr_u *)&local_224[20];
    *(uint32_u *)local_224 = 0;
    local_1b8 = 0;
    if ((local_236 & ((v160 != a3) & *(uint8_t *)&local_224[12])) == 0) {
        v161 = local_235;
        v162 = *(uint64_u *)&local_224[36];
        v163 = 0xbf800000;
    } else {
        v164 = *(ptr_u *)&local_224[52];
        v161 = local_235;
        v162 = *(uint64_u *)&local_224[36];
        if (v164 != NULL && a3->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(a3->f0x9c_32) != 0) {
                local_168 = *(uint128_t *)(((char *)(v164)) + 112);
                sub_144dc3790(&local_168, local_1d8);
                local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_178, &local_158);
                v165 = v_fsub32x4(*(uint128_t *)local_1d8, local_158);
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)))) {
                    v163 = 0xbf800000;
                    goto L_b106;
                }
            }
        }
        v163 = (uint32_t)sub_1428064f0(a1, *(uint32_u *)&local_224[32], *(uint32_u *)&local_224[28], ((uint64_t)(&local_1b8)), ((uint64_t)(local_224)));
    }
L_b106:
    if ((a1->f0x164_8 & 4) != 0) {
        if ((uint8_t)sub_142806c20(a1->f0x140_32, a3) == 0) {
            sub_145a8abe0(a1, a3);
        }
    }
    if ((v161 & v162) == 1 && (a1->f0x164_8 & 8) != 0) {
        v168 = local_1b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v168, 0)) & 7) != 0) {
            if (((local_236 ^ 1) | (a1->f0x64_32 < 2)) == 0) {
                v169 = *(uint32_u *)local_224;
                *(uint128_t *)local_1d8 = v168;
                sub_145430d40(((struct s_1400ff690_0 *)(local_138)), a3, local_1d8, 0);
                v170 = ((struct s_142806cd0_0 *)(*(ptr_u *)&local_224[4]));
                *(uint32_u *)&local_138[64] = v169;
                *(uint32_u *)&local_138[68] = v163;
                *(uint32_u *)&local_138[72] = 0;
                sub_142806cd0(v170, ((struct s_142806cd0_1 *)(local_138)));
            }
        }
    }
    return;
}

void sub_1413d2600(struct s_1413d2600_0 *a1, uint128_t a2, struct s_1413d2600_2 *a3)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    float v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 != NULL) {
        if ((a3->f0x34_8 & 1) != 0) {
            if ((a1->f0x164_8 & 1) != 0) {
                if (a1->f0xe0_32 != 0) {
                    sub_1413d2890(a1); return;
                }
                local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_48, &local_58);
                sub_1413d27b0(&local_58, a2, a3);
                ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v1);
                v2 = ((char *)((void *)a1)) + 240;
                v3 = v_fsub32x4(local_58, *(uint128_u *)v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
                *(uint128_t *)(((char *)((void *)a1)) + 256) = local_58;
                v9 = v8 + a1->f0x134_f32;
                a1->f0x130_f32 = v9;
                if (v8 > as_f32((uint32_t)v1) && (a1->f0x164_8 & 2) == 0) {
                    *(uint128_t *)v2 = local_58;
                    local_38 = local_58;
                    a1->f0x134_f32 = v9;
                    sub_1413d2c00(a1, ((uint64_t)(&local_38)), 0, 0.0, 0);
                }
                return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xe0_32 == 0), 1)) {
        return;
    }
    sub_140255b70();
    a1->f0xe0_32 = 0;
    return;
}

void sub_1413d2780(struct s_1413d1780_1 *a1)
{
    uint32_t local_c;

    sub_1413d1780(&local_c, a1);
    sub_1404e0d20(local_c);
    return;
}

void sub_1413d27b0(void *a1, uint128_t a2, struct s_1413d27b0_2 *a3)
{
    uint128_t xmm0;
    struct s_1413d27b0_32 *v1;
    uint128_t v2, v4, v5;
    float v3;
    uint64_t v6;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1413d27b0_32 *)a3->f0x20_64;
    v2 = v_shuffle32x4(xmm0, a2, -1, -1, 4, -1);
    if (v1 != NULL) {
        v3 = v1->f0x48_f32 - v1->f0x38_f32;
        if (as_f32((uint32_t)a2) > v3) {
            v2 = v_shuffle32x4(v2, (uint128_t)as_u32(v3 * 0.5f), 0, 1, 4, 3);
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, a1);
    if (__builtin_expect(!!(a3->f0x30_8 != 3), 0)) {
        VCALL(a3, 70)(a3, local_48);
        v4 = *(uint32_u *)&local_48[8];
        v5 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 96), v2), *(uint128_u *)a1);
    } else {
        v6 = sub_144e63d10(a3->f0x9c_32);
        if (v6 == 0) {
            return;
        }
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v6 + 1600)), local_48);
        *(uint128_t *)a1 = *(uint128_t *)local_48;
        v5 = v_fmuladd32x4(*(uint128_t *)(v6 + 1632), v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)a1);
    }
    *(uint128_t *)a1 = v5;
    return;
}

void sub_1413d2890(struct s_1413d2890_0 *a1)
{
    uint64_t v1, v10, v11;
    uint128_t v2, v3, v9, v16, v17, v18, v19, v20, v21, v22, v23, v25, v29;
    float v4, v24, v27;
    v256_t v5, v6;
    int32_t v7, v12, v26, v28, v30;
    void *v8, *v13, *v34;
    uint32_t v14, v15, v31, v32, v33;
    uint8_t local_1018[44];
    uint32_t local_fec;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint8_t local_fc8[1048];
    uint8_t local_bb0[520];
    uint8_t local_9a8[2244];

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(a1->f0xe0_32, 0,   &v2,   &v3);
    if (__builtin_expect(!!((uint32_t)v1 == 1), 1)) {
        v4 = *(float_u *)&g_1499a8080;
        v5 = concat256_128(v2, v3);
        v6 = v_eq32x8(v5, v5);
        local_fec = 0;
        *(v256_u *)&local_9a8[100] = v6;
        *(v256_u *)&local_9a8[68] = v6;
        *(v256_u *)&local_9a8[36] = v6;
        *(v256_u *)&local_9a8[4] = v6;
        *(uint32_u *)local_9a8 = 1;
        *(uint32_u *)&local_9a8[132] = 0;
        *(uint32_u *)&local_9a8[2240] = 0;
        if (((uint32_t)sub_1411dda40(a1->f0xe0_32, &local_fec, local_fc8, local_bb0, ((uint64_t)(local_9a8))) & 0xfffffffd) == 0) {
            if (a1->f0x64_32 <= 2) {
                v7 = local_fec;
                if (__builtin_expect(!!(v7 >= 1), 1)) {
                    v8 = ((char *)((void *)a1)) + 240;
                    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 <= 1.1920929e-7f), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v10 = 0;
                    v11 = __clobbered_r8;
                    v12 = 0;
                    do {
                        if (a1->f0x64_32 == 0) {
                            v13 = v8;
                        } else {
                            v14 = a1->f0x60_32;
                            v15 = a1->f0x68_32;
                            v13 = (void *)(a1->f0x70_64 + (uint64_t)(v15 - (v15 < v14 ? 0 : v14)) * 160 + 16);
                            v11 = 0;
                        }
                        v16 = *(uint128_t *)v13;
                        v17 = *(uint128_t *)(local_1018 + (v10 << 4) + 80);
                        v18 = v_fadd32x4(v_fsub32x4(v17, v16), v_shuffle32x4(v17, (uint128_t)*(uint32_u *)&g_1499a8088, -1, -1, 4, -1));
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
                        v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v23, as_u32(as_f32((uint32_t)v23) * as_f32((uint32_t)v21)), 0, 32)));
                        if (!(v24 >= *(float_u *)&g_1499a8084)) goto continue_b13;
                        v25 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v23, v18);
                        v26 = f32_to_i32_trunc(f32_round_floor(v24 * as_f32((uint32_t)v9)));
                        v27 = v24 / (float)(v26 > 1 ? v26 : 1);
                        v28 = 1;
                        for (;;) {
                            v29 = (uint128_t)as_u32(v27 * (float)v28);
                            local_fe8 = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v16);
                            sub_1413d2c00(a1, ((uint64_t)(&local_fe8)), (v11 & 0xffffffffffffff00) | 1, insert128(0x3fc00000, as_u32(1.5f * (float)v12), 0, 32), 0);
                            v30 = v12 + a1->f0x14_32;
                            a1->f0x130_64 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), (uint128_t)a1->f0x130_64);
                            if (__builtin_expect(!!(v28 >= v26), 1)) {
                                v12 = v30;
                                v11 = __clobbered_r8;
                                break;
                            }
                            if (v30 >= 65) {
                                v12 = v30;
                                v11 = __clobbered_r8;
                                break;
                            }
                            v28 = v28 + 1;
                            v11 = __clobbered_r8;
                            v12 = v30;
                        }
                    continue_b13:
                        v10 = v10 + 1;
                    } while (v10 < (uint64_t)v7 && v12 < 65);
                }
            }
        }
        v31 = a1->f0x64_32;
        if (v31 != 0) {
            v32 = a1->f0x60_32;
            v33 = v31 + (uint64_t)a1->f0x68_32 - 1;
            v34 = ((char *)((void *)a1)) + 240;
            *(uint128_t *)v34 = *(uint128_t *)(a1->f0x70_64 + (uint64_t)(v33 - (v33 < v32 ? 0 : v32)) * 160 + 16);
            local_fd8 = *(uint128_t *)v34;
            sub_1413d2c00(a1, ((uint64_t)(&local_fd8)), 0, 0.0, 0);
        }
    } else if ((uint32_t)v1 != 2) {
        return;
    }
    a1->f0xe0_32 = 0;
    return;
}

void sub_1413d2c00(struct s_1413d2c00_0 *a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v22, v33, v34, v35, v36, v38, v39,
        v42, v43, v46, v47, v49, v51, v54;
    struct s_1413d3060_2 *v2;
    bool v13, v50;
    uint128_t v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v37, *v44, *v45;
    uint64_t v40, v41;
    float v48, v52, v53, v55;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[144];

    v1 = a1->f0x64_32;
    local_180 = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)a3 != 0) {
            v3 = 0;
        } else {
            v4 = 0;
            v3 = v4 + (uint8_t)sub_145757cd0(a1);
            v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        }
    } else if ((uint8_t)a3 == 0) {
        v5 = a1->f0x60_32;
        v6 = v1 + (uint64_t)a1->f0x68_32 - 1;
        v7 = v6 >= v5 ? v5 : 0;
        if (a1->f0xe8_64 == 0) {
            return;
        }
        v8 = *(uint32_u *)(a1->f0x70_64 + (uint64_t)(v6 - v7) * 160 + 32) + 1;
        v3 = v8 + (uint8_t)sub_145757cd0(a1);
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
    } else {
        v9 = a1->f0x60_32;
        v10 = a1->f0x68_32;
        v11 = v10 >= v9 ? v9 : 0;
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint32_u *)(a1->f0x70_64 + (uint64_t)(v10 - v11) * 160 + 32);
    }
    v12 = a1->f0x14_32;
    v13 = (uint8_t)a3 == 0;
    v14 = v13 ? 0 : v12 - 1;
    if (v14 >= v12) {
        v15 = v12;
    } else {
        v16 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v17 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v18 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v19 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        local_188 = (uint64_t)a1 + 32;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16);
        v22 = v14;
        for (;;) {
            v23 = v_fsub32x4(*(uint128_t *)local_180, v21);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v17), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v18, v23), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v29 = *(uint128_t *)(local_188 + ((uint64_t)v22 << 4));
            a1->f0x14c_32 = a1->f0x14c_32 + 1;
            v30 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7)), v_shuffle32x4(v29, v29, 0, 1, -1, 4));
            v31 = (uint32_t)v30;
            ((struct class_1462f97e8 *)((struct class_1462f97e8 *)local_158))->ctor_2();
            sub_1413d3060(a1, local_168, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
            v32 = a1->f0x130_32;
            v33 = a5;
            local_178 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v21)));
            ((struct class_1462f97e8 *)(local_158))->sub_1413d3170(&local_178, v3, v32, ((uint64_t)(local_168)), a4, v33);
            if (__builtin_expect(!!(v13), 0)) {
                sub_145757c40(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)), ((struct class_1462f97e8 *)(local_158)));
                v34 = 1;
            } else {
                v35 = a1->f0x60_32;
                v36 = a1->f0x64_32;
                v37 = (void *)a1->f0x70_64;
                v38 = a1->f0x68_32;
                v39 = v36;
                while (v39 != 0) {
                    v40 = (uint64_t)v37 + (uint64_t)(v38 - (v38 < v35 ? 0 : v35)) * 160 + 32;
                    *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                    v38 = v38 + 1;
                    v39 = v39 - 1;
                }
                if (v36 != v35) {
                    v41 = v35;
                } else {
                    sub_1413d3370(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)), (v35 < 2 ? 1 : v35 >> 1) + v35);
                    v41 = a1->f0x60_32;
                }
                v42 = v41 + a1->f0x68_32 - 1;
                v43 = v42 - (v42 < (uint32_t)v41 ? 0 : (uint32_t)v41);
                a1->f0x68_32 = v43;
                v44 = (void *)a1->f0x70_64;
                if (v44 != NULL) {
                    v45 = ((char *)(v44)) + (uint64_t)v43 * 160;
                    *(ptr_u *)v45 = (void *)&g_1462f97e8;
                    memcpy(((char *)(v45)) + 16, local_148, 133);
                }
                a1->f0x64_32 = a1->f0x64_32 + 1;
                v34 = 0xffffffff;
            }
            v46 = a1->f0x14_32;
            v47 = v22 + v34;
            if (v47 >= v46) {
                v15 = v46;
                break;
            }
            v22 = v47;
        }
    }
    v48 = a1->f0x144_f32;
    v49 = a1->f0x64_32;
    v50 = v15 == 0;
    if (v50) {
        v51 = v49;
    } else {
        v51 = v49 / v15;
    }
    if (((f32_lessgreater(v48, 0.0f) | f32_unordered(v48, 0.0f)) & (uint8_t)a3) != 0) {
        a1->f0x144_f32 = v48 + 1.0f;
    } else {
        v52 = (float)(int64_t)(uint64_t)v51;
        if (v48 == v52) {
            a1->f0x144_f32 = v48 + 1.0f;
        }
    }
    v53 = a1->f0x148_f32;
    if (v50) {
        v54 = v49;
    } else {
        v54 = v49 / v15;
    }
    if (((f32_lessgreater(v53, 0.0f) | f32_unordered(v53, 0.0f)) & (uint8_t)a3) == 0) {
        v55 = (float)(int64_t)(uint64_t)v54;
        if (v53 != v55) {
            return;
        }
    }
    a1->f0x148_f32 = v53 + 1.0f;
    return;
}

struct class_1462f97e8 *class_1462f97e8::ctor_2()
{
    this->vt = ((struct class_1462f97e8_vtbl *)((void *)&g_1462f97e8));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000;
    this->f0x90_32 = 0;
    this->f0x94_8 = this->f0x94_8 & 0xf8;
    return this;
}

void sub_1413d3060(struct s_1413d3060_0 *a1, void *a2, struct s_1413d3060_2 *a3)
{
    void *v1;
    struct class_146194cc0 *v2;
    uint32_t v3;
    struct s_1413d3060_32 *v4;
    uint128_t v5, v6;
    float v7;

    v1 = (void *)sub_1413d0a10();
    if (__builtin_expect(!!((a1->f0x164_8 & 4) != 0), 0)) {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v2->vt->vf9(v2)   + 748) == 1) {
            v1 = ((char *)(v1)) + 80;
            *(uint128_t *)a2 = *(uint128_t *)v1;
            return;
        }
    }
    if (a3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if (a3->f0x30_8 != 3) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v3 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v3) != 0), 0)) {
        v1 = ((char *)(v1)) + 64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v4 = (struct s_1413d3060_32 *)sub_144db7b80(v3);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x14_8 & 4) != 0), 0)) {
        v1 = ((char *)(v1)) + 48;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14534c8f0(a3) != 0), 0)) {
        v1 = ((char *)(v1)) + 32;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14088b860)(a3,   &v5);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v6);
    v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 1e-6f), 0)) {
        v1 = ((char *)(v1)) + 16;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}

void class_1462f97e8::sub_1413d3170(void *a2, uint32_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    void *v3, *v4, *v12;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    float v16, v17;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    v4 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v4 = *(uint128_t *)a2;
    this->f0x20_32 = a3;
    this->f0x24_32 = *(uint32_u *)&g_14a943768;
    v5 = *(uint128_t *)&g_1499a3290;
    v6 = v_lshr32x4(v5, 11) ^ v5;
    v7 = (v_shl32x4(v6, 13) ^ v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_lshr32x4(v7, 20) ^ v7;
    v9 = v8 ^ v_lshr32x4(v7, 11);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_fadd32x4(v_lshr32x4(v8, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v10 = (v_shl32x4(v9, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v9;
    v11 = v_lshr32x4(v10, 20) ^ v10;
    *(uint128_t *)&g_1499a3290 = v11;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fadd32x4(v_lshr32x4(v11, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    this->f0x80_32 = as_u32(a4);
    this->f0x2c_32 = v1;
    this->f0x94_8 = this->f0x94_8 & 0xf9;
    v12 = *(ptr_u *)&g_14ab56e38;
    if (v12 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_58, local_68);
        v13 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)v4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        this->f0x90_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)v3;
    *(uint32_u *)local_68 = 0;
    local_48 = *(uint128_t *)a2;
    sub_145362640(((struct s_1400044d0_16 *)(&local_48)), local_68);
    this->f0x94_8 = (this->f0x94_8 & 0xfe) | (*(float_u *)local_68 > 0.1f);
    this->f0x8c_32 = v2;
    this->f0x84_64 = 0x3f80000000000000;
    return;
}

void sub_1413d3370(struct s_1413d3370_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10, v11, v12, v14, v15, v16, v17, v18, v21, v23, v25;
    void *v2, *v8, *v13, *v19, *v22, *v24, *v26, *v27;
    uint32_t v4, v5, v6, v7, v20, v28;
    uint32_t local_44;

    v1 = a2;
    v2 = (void *)a1->f0x10_64;
    v3 = sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = a1->f0x8_32;
        v6 = a1->f0x0_32;
        v7 = v4 + v5;
        v8 = ((char *)(v2)) + (uint64_t)v5 * 160;
        if (__builtin_expect(!!(v7 <= v6), 0)) {
            v9 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
            v10 = (uint64_t)v2 + v9 + 16;
            v11 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) - v9;
            v12 = 0;
            do {
                v13 = (void *)(v3 + v12);
                if (v13 != NULL) {
                    *(ptr_u *)v13 = (void *)&g_1462f97e8;
                    memcpy(((char *)(v13)) + 16, ((void *)(v10 + v12)), 133);
                }
                v12 = v12 + 160;
            } while (v11 != v12);
            for (;;) {
                VCALL(v8, 0)(v8, 0);
                v8 = ((char *)(v8)) + 160;
                v14 = v11 - 160;
                if (v11 == 160) break;
                v11 = v14;
            }
        } else {
            if (__builtin_expect(!!(v5 != v6), 0)) {
                v15 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
                v16 = (uint64_t)v2 + v15 + 16;
                v17 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 7) - v15;
                v18 = 0;
                do {
                    v19 = (void *)(v3 + v18);
                    if (__builtin_expect(!!(v19 != NULL), 1)) {
                        *(ptr_u *)v19 = (void *)&g_1462f97e8;
                        memcpy(((char *)(v19)) + 16, ((void *)(v16 + v18)), 133);
                    }
                    v18 = v18 + 160;
                } while (v17 != v18);
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 160;
                    v17 = v17 - 160;
                } while (v17 != 0);
            }
            v20 = a1->f0xc_32;
            if (__builtin_expect(!!(v20 != 0), 1)) {
                v21 = a1->f0x0_32 - a1->f0x8_32;
                local_44 = a2;
                v22 = ((char *)(v2)) + 16;
                v23 = ((uint64_t)v20 << 5) + ((uint64_t)v20 << 7);
                v24 = (void *)(v3 + v21 * 160);
                v25 = 0;
                do {
                    v26 = ((char *)(v24)) + v25;
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        *(ptr_u *)v26 = (void *)&g_1462f97e8;
                        memcpy(((char *)(v26)) + 16, ((char *)(v22)) + v25, 133);
                    }
                    v25 = v25 + 160;
                } while (v23 != v25);
                v27 = v2;
                do {
                    VCALL(v27, 0)(v27, 0);
                    v27 = ((char *)(v27)) + 160;
                    v23 = v23 - 160;
                } while (v23 != 0);
            }
        }
        a1->f0x8_32 = 0;
        v28 = a1->f0x4_32;
        a1->f0xc_32 = v28 - (v28 >= a2 ? a2 : 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
