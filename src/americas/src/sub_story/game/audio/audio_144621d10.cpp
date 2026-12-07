#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/network/network_141422d40.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/animation/animation_141ada5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54ca0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/weapons/weapons_141d910c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/peds/peds_142106690.h"
#include "americas/src/sub_story/game/task/ai_142645fa0.h"
#include "americas/src/sub_story/game/peds/peds_142822420.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbed0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e4e0.h"

void sub_144621d10(struct class_146653420 *a1)
{
    a1->f0x658_8 = a1->f0x658_8 | 0x80;
    a1->f0x398_64 = 0x3f8000003f666666;
    return;
}

uint128_t sub_144621d30(void *a1, void *a2, float a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v5;
    uint128_t v3, v4;

    v1 = a5;
    v2 = (as_f32((uint32_t)a4) - a3) * 0.5f;
    if (v2 > 1e-6f) {
        v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
        }
        a4 = insert128(a4, as_u32(f32_fma(v2, v5, as_f32((uint32_t)a4) - v2)), 0, 32);
    }
    return a4;
}

int8_t sub_144621d90(uint64_t a1)
{
    uint64_t v1, v2, v7;
    struct class_14651c7e0 *v3;
    uint8_t v4;
    struct s_144621d90_32 *v5;
    struct s_144621d90_34 *v6;
    uint16_t v8;
    uint32_t v9;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
        return v4;
    }
    v5 = ((struct s_144621d90_32 *)(*(ptr_u *)v1));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
        return v4;
    }
    v6 = ((struct s_144621d90_34 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
        return v4;
    }
    v7 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
        v8 = (uint16_t)sub_1403dc2f0(v5, v7);
        if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
            return v4;
        }
        v6 = ((struct s_144621d90_34 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
        if (v6 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
            return v4;
        }
    }
    v9 = a1 >> 48;
    VCALL(v6, 9)(v6, v9 != 0xffff ? v9 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf13)(v3, v2, 0x22f5c74c)   ^ 1;
    return v4;
}

uint128_t sub_144621e50(struct s_14016a100_1 *a1)
{
    uint32_t v1, v23;
    uint64_t v2, v16, v24, v42;
    uint128_t v3, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v32, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48;
    struct s_144621e50_33 *v4;
    struct s_144621e50_35 *v5;
    uint16_t v7, v8, v33, v34;
    struct s_144621e50_37 *v30;
    struct s_144621e50_39 *v31;
    uint8_t local_60[6];

    sub_14016a100(((struct s_14016a100_0 *)(local_60)), a1, 0x8133de19);
    v1 = *(uint32_u *)local_60;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = 0;
    } else {
        v4 = ((struct s_144621e50_33 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0;
            } else if (v5->f0x10_8 != 6) {
                v6 = 0;
            } else {
                v7 = *(uint16_u *)&local_60[4];
                if (__builtin_expect(!!(v7 == 0xfffe), 0)) {
                    v6 = 0;
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(v4, v7);
                    if (v8 == 0xffff || v8 >= v5->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v6 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v8 << 6) + 48);
                    }
                }
            }
            v9 = *(uint128_t *)(((char *)((void *)v4)) + 128);
            v10 = (uint32_t)v6;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
            v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = ((uint128_t)v16 << 64) | v16;
            v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
            v19 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v18)));
            v20 = v_shuffle32x4(v19, v17, 0, 1, 2, 4);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v3 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        }
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_60)), a1, 0x216b0232);
    v23 = *(uint32_u *)local_60;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
        v25 = 0;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v3))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    }
    v30 = ((struct s_144621e50_37 *)(*(ptr_u *)v24));
    if (v30 == NULL) {
        v25 = 0;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v3))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    }
    v31 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v30->f0x8_64 + 32)));
    if (__builtin_expect(!!(v31 == NULL), 0)) {
        v32 = 0;
    } else if (v31->f0x10_8 != 6) {
        v32 = 0;
    } else {
        v33 = *(uint16_u *)&local_60[4];
        if (__builtin_expect(!!(v33 == 0xfffe), 0)) {
            v32 = 0;
        } else {
            v34 = (uint16_t)sub_1403dc2f0(v30, v33);
            if (v34 == 0xffff || v34 >= v31->f0x9a_16) {
                v32 = 0;
            } else {
                v32 = *(uint128_t *)(v31->f0x78_64 + ((uint32_t)v34 << 6) + 48);
            }
        }
    }
    v35 = *(uint128_t *)(((char *)((void *)v30)) + 128);
    v36 = (uint32_t)v32;
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v35);
    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
    v41 = v_fround_rtz32x4(v_fmul32x4(v38, v40));
    v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = ((uint128_t)v42 << 64) | v42;
    v44 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v43, 0, 1, 2, 4);
    v45 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v30)) + 112), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v30)) + 96), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v30)) + 80), v44)));
    v46 = v_shuffle32x4(v45, v43, 0, 1, 2, 4);
    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v40));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    v25 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v44), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v3))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
}

uint128_t sub_1446221c0(uint64_t a1)
{
    uint128_t v1;
    float v2, v3;
    uint8_t local_28[8];

    sub_1413adb60(((struct s_1401da720_35 *)(local_28)));
    if ((uint32_t)sub_1413adb80(a1, ((struct s_140001830_35 *)(local_28))) == 6) {
        v1 = 0;
    } else {
        v2 = *(float_u *)&local_28[4];
        if (!(v2 > 0.001f)) {
            v1 = (uint128_t)as_u32(v2);
        } else {
            v3 = *(float_u *)local_28 / v2;
            v1 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
    }
    return v1;
}

int8_t sub_144622230(uint8_t a1)
{
    return (~a1 | (a1 >> 1)) & 1;
}

void sub_144622240(struct class_146651560 *a1, uint32_t a2)
{
    a1->f0x644_32 = a2;
    return;
}

struct class_146651b80 *class_146651b80::vf4()
{
    struct s_144622250_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146651b80 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146651b80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146651b80 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146651b80::vf173(struct s_1446222f0_1 *a2)
{
    uint16_t v1, v11, v45, v54, v63;
    struct s_1446222f0_32 *v2;
    uint64_t v3, v5, v6, v7, v10, v39, v40, v41, v44, v48, v49, v50, v53, v57, v58, v59, v62, v83;
    uint8_t v4, v14, v15, v35;
    struct s_1446222f0_33 *v8;
    struct s_1446222f0_35 *v9;
    uint32_t v12, v34, v46, v55, v64;
    struct class_14651c7e0 *v13;
    uint128_t v16, v17, v18, v20, v22, v23, v24, v26, v27, v29, v30, v31, v32, v33, v36, v37, v38, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v19, v21, v28;
    void *v25;
    struct s_1446222f0_36 *v42;
    struct s_1446222f0_38 *v43;
    struct class_14651c7e0 *v47;
    struct s_1446222f0_42 *v51;
    struct s_1446222f0_44 *v52;
    struct class_14651c7e0 *v56;
    struct s_1446222f0_39 *v60;
    struct s_1446222f0_41 *v61;
    struct class_14651c7e0 *v65;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = this->f0x6f8_16;
    v2 = (struct s_1446222f0_32 *)this->f0x10_64;
    if (v1 == 0xffff) {
        *(uint64_u *)local_e0 = 0xffffffff00000000;
        v3 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_d8 = this->f0x6f0_64;
        *(uint16_u *)&local_d8[8] = v1;
        *(uint32_u *)&local_d8[10] = this->f0x6fa_32;
        *(uint16_u *)&local_d8[14] = this->f0x6fe_16;
        v3 = VCALL(v2, 33)(v2, local_e0, local_d8);
    }
    if (this->f0x6dc_32 != 0x33431399) {
        v3 = sub_144ef6280(v2->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 144) & 0x40) != 0) {
                v4 = a2->f0x4c_8;
                goto L_b26;
            }
            if ((*(uint8_t *)(v3 + 284) & 0x40) != 0) {
                v4 = a2->f0x4c_8;
                goto L_b26;
            }
        }
        if (*(uint32_u *)local_e0 == 0) {
            v4 = a2->f0x4c_8;
        } else {
            v5 = *(uint64_u *)local_e0;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                v7 = 0;
            } else {
                v8 = ((struct s_1446222f0_33 *)(*(ptr_u *)v6));
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = ((struct s_1446222f0_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                    if (v9 == NULL) {
                        v7 = 0;
                    } else {
                        v10 = v5 >> 32;
                        if ((uint16_t)(v5 >> 32) != 0xfffe && v9->f0x10_8 == 6) {
                            v11 = (uint16_t)sub_1403dc2f0(v8, v10);
                            if (v11 == 0xffff) {
                                v7 = 0;
                                goto L_b20;
                            }
                            if (v11 >= v9->f0x9a_16) {
                                v7 = 0;
                                goto L_b20;
                            }
                            v9 = ((struct s_1446222f0_35 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3))));
                            if (v9 == NULL) {
                                v7 = 0;
                                goto L_b20;
                            }
                        }
                        v12 = v5 >> 48;
                        VCALL(v9, 9)(v9, v12 != 0xffff ? v12 : 0,   &v7);
                    }
                }
            }
        L_b20:
            v13 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v3 = v13->vt->vf13(v13, v7, 0xb8ee372b);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                v4 = a2->f0x4c_8;
            } else {
                v14 = a2->f0x4e_8;
                if ((v14 & 2) != 0) {
                    v4 = a2->f0x4c_8;
                } else {
                    v15 = a2->f0x4c_8;
                    if (v15 == 3) {
                        v4 = a2->f0x4c_8;
                    } else if (v15 == 5) {
                        v4 = a2->f0x4c_8;
                    } else if (v15 != 255) {
                        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_98, local_d8);
                        v16 = *(uint128_t *)a2;
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), *(uint128_u *)local_d8);
                        v19 = a2->f0x40_f32;
                        v20 = v_fmul32x4(v18, v18);
                        if ((v14 & 8) == 0) {
                            v21 = v19;
                        } else {
                            v21 = v19 * a2->f0x38_f32;
                        }
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v21 * v21) {
                            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), 0);
                            goto L_b5;
                        }
                        v4 = v15;
                    } else {
                        v4 = a2->f0x4c_8;
                    }
                }
            }
        }
    L_b26:
        if (v4 == 5) {
            v24 = *(uint128_t *)(((char *)((void *)this)) + 1760);
            v25 = ((char *)((void *)a2)) + 32;
            v26 = *(uint128_t *)v25;
            v27 = *(uint128_u *)(((char *)((void *)a2)) + 36);
            v28 = a2->f0x2c_f32;
            v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v24);
            v34 = movemask32x4(v_fcmp_oeq32x4(v33, 0));
            v35 = ~(uint8_t)v34;
            if (__builtin_expect(!!((v35 & 7) == 0), 0)) {
                v36 = (uint128_t)as_u32(v28);
                v3 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
            } else {
                v3 = sub_144621d90(*(uint64_u *)local_e0);
                if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                    v36 = (uint128_t)as_u32(v28);
                } else {
                    v37 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    local_c8 = v33;
                    local_b8 = v37;
                    v36 = (uint128_t)as_u32(v28 * as_f32((uint32_t)sub_144621d30(&local_b8, &local_c8, 0.5f, 1.0f, 1)));
                }
            }
            v38 = v_shuffle32x4(v_shuffle32x4(insert128(v26, (uint64_t)v27, 64, 64), v27, 0, 2, 5, 7), v36, 0, 1, 2, 4);
            if (*(uint32_u *)local_e0 == 0) {
                *(uint128_t *)v25 = v38;
                return v3;
            }
            v39 = *(uint64_u *)local_e0;
            v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
            if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) {
                v41 = 0;
            } else {
                v42 = ((struct s_1446222f0_36 *)(*(ptr_u *)v40));
                if (v42 == NULL) {
                    v41 = 0;
                } else {
                    v43 = ((struct s_1446222f0_38 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
                    if (v43 == NULL) {
                        v41 = 0;
                    } else {
                        v44 = v39 >> 32;
                        if ((uint16_t)(v39 >> 32) != 0xfffe && v43->f0x10_8 == 6) {
                            v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                            if (v45 == 0xffff) {
                                v41 = 0;
                                goto L_b52;
                            }
                            if (v45 >= v43->f0x9a_16) {
                                v41 = 0;
                                goto L_b52;
                            }
                            v43 = ((struct s_1446222f0_38 *)(*(ptr_u *)(v43->f0x70_64 + ((uint64_t)v45 << 3))));
                            if (v43 == NULL) {
                                v41 = 0;
                                goto L_b52;
                            }
                        }
                        v46 = v39 >> 48;
                        VCALL(v43, 9)(v43, v46 != 0xffff ? v46 : 0,   &v41);
                    }
                }
            }
        L_b52:
            v47 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v3 = v47->vt->vf13(v47, v41, 0x9f385242);
            if ((uint8_t)v3 == 0) {
                v48 = *(uint64_u *)local_e0;
                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
                if (*(uint16_u *)(v49 + 8) != (uint16_t)(v48 >> 16)) {
                    v50 = 0;
                } else {
                    v51 = ((struct s_1446222f0_42 *)(*(ptr_u *)v49));
                    if (v51 == NULL) {
                        v50 = 0;
                    } else {
                        v52 = ((struct s_14010e990_37 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                        if (v52 == NULL) {
                            v50 = 0;
                        } else {
                            v53 = v48 >> 32;
                            if ((uint16_t)(v48 >> 32) != 0xfffe && v52->f0x10_8 == 6) {
                                v54 = (uint16_t)sub_1403dc2f0(v51, v53);
                                if (v54 == 0xffff) {
                                    v50 = 0;
                                    goto L_b68;
                                }
                                if (v54 >= v52->f0x9a_16) {
                                    v50 = 0;
                                    goto L_b68;
                                }
                                v52 = ((struct s_14010e990_37 *)(*(ptr_u *)(v52->f0x70_64 + ((uint64_t)v54 << 3))));
                                if (v52 == NULL) {
                                    v50 = 0;
                                    goto L_b68;
                                }
                            }
                            v55 = v48 >> 48;
                            VCALL(v52, 9)(v52, v55 != 0xffff ? v55 : 0,   &v50);
                        }
                    }
                }
            L_b68:
                v56 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v3 = v56->vt->vf13(v56, v50, 0x22f5c74c);
                if ((uint8_t)v3 != 0) {
                    v38 = u128(0x40cb33333d4ccccd, 0xbd4ccccd3ee66666);
                }
            } else {
                v38 = u128(0x40d000003d4ccccd, 0xbd4ccccd3f0ccccd);
            }
            *(uint128_t *)v25 = v38;
            return v3;
        }
        if ((a2->f0x4e_8 & 4) == 0) {
            return v3;
        }
        if (*(uint32_u *)local_e0 == 0) {
            return v3;
        }
        v57 = *(uint64_u *)local_e0;
        v58 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v57 << 4);
        if (*(uint16_u *)(v58 + 8) != (uint16_t)(v57 >> 16)) {
            v59 = 0;
        } else {
            v60 = ((struct s_1446222f0_39 *)(*(ptr_u *)v58));
            if (v60 == NULL) {
                v59 = 0;
            } else {
                v61 = ((struct s_140443a80_39 *)(*(ptr_u *)(v60->f0x8_64 + 32)));
                if (v61 == NULL) {
                    v59 = 0;
                } else {
                    v62 = v57 >> 32;
                    if ((uint16_t)(v57 >> 32) != 0xfffe && v61->f0x10_8 == 6) {
                        v63 = (uint16_t)sub_1403dc2f0(v60, v62);
                        if (v63 == 0xffff) {
                            v59 = 0;
                            goto L_b55;
                        }
                        if (v63 >= v61->f0x9a_16) {
                            v59 = 0;
                            goto L_b55;
                        }
                        v61 = ((struct s_140443a80_39 *)(*(ptr_u *)(v61->f0x70_64 + ((uint64_t)v63 << 3))));
                        if (v61 == NULL) {
                            v59 = 0;
                            goto L_b55;
                        }
                    }
                    v64 = v57 >> 48;
                    VCALL(v61, 9)(v61, v64 != 0xffff ? v64 : 0,   &v59);
                }
            }
        }
    L_b55:
        v65 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v3 = v65->vt->vf13(v65, v59, 0xb8ee372b);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v66 = *(uint128_t *)a2;
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v68 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66), local_88), 0, 0, 1, 6, 3);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1760), 4, 5, 2, 7);
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73), v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68)), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        if (!(-0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) {
            a2->f0x4e_8 = a2->f0x4e_8 | 2;
            return v3;
        }
        v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), 0);
    } else {
        v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81), 0);
    }
L_b5:
    v82 = v_fround_rtz32x4(v23);
    v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v82, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v83 << 64) | v83, 0, 1, -1, 4);
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    a2->f0x4c_16 = 255;
    a2->f0x48_32 = 0;
    a2->f0x30_64 = 0;
    *(uint64_u *)&a2->f0x38_32 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 64) = 0;
    a2->f0x4e_8 = 0;
    return v3;
}

uint64_t class_146651b80::vf185()
{
    struct s_144622a20_33 *v1;
    struct s_14042f410_0 *v2, *v4;
    uint32_t v3, v6, v7, v10;
    uint64_t v5, v8;
    uint128_t v9;
    struct s_140871920_16 *v11;
    struct s_141987ba0_2 *v12;
    struct s_1406b0800_0 *v13;
    uint8_t local_1e4[4];
    uint8_t local_1e0[4];
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[24];
    uint32_t local_1a8;

    v1 = (struct s_144622a20_33 *)this->f0x10_64;
    v2 = (struct s_14042f410_0 *)this->f0x378_64;
    if (v2 != NULL) {
        local_1a8 = 0;
        if ((uint8_t)sub_14112fd20(v2, 0x860b15a3, &local_1a8) != 0) {
            v3 = local_1a8;
            if (((uint8_t)v3 & 1) != 0) {
                sub_144622f70(v1->f0x9c_32);
            }
            if ((v3 >> 19) & 1) {
                this->f0x734_8 = this->f0x734_8 | 2;
            }
            if ((v3 >> 20) & 1) {
                sub_1411b3730(v1->f0x9c_32, 100);
            }
        }
        *(uint32_u *)local_1e0 = 0;
        v4 = (struct s_14042f410_0 *)this->f0x378_64;
        if ((uint8_t)sub_14112fd20(v4, 0x9739c7c4, local_1e0) != 0 && (*(uint8_t *)local_1e0 & 2) != 0) {
            v5 = sub_144fa1860(v1->f0x9c_32) + 3649;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
        }
        sub_14112fc80(v4, local_1e4, 0x77a848c7);
        if (*(uint32_u *)local_1e4 == 0xcdd95bc1) {
            this->f0x734_8 = this->f0x734_8 | 2;
        }
        *(uint8_t *)local_1e4 = 0;
        sub_142106690(v1, local_1e4);
        if (*(uint8_t *)local_1e4 == 1) {
            v6 = this->f0x644_32;
            sub_144622240(((struct class_146651560 *)(this)), v6 < 500 ? v6 : 500);
        }
    }
    v7 = v1->f0x9c_32;
    v8 = sub_144ef6280(v7);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 80) & 4) != 0 || (*(uint8_t *)(v8 + 220) & 4) != 0) {
            if ((uint8_t)sub_144db7b20(v7) == 0) {
                if ((uint8_t)sub_144eb1320(v7) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1411b4280(v1) != 0), 0)) {
                        if ((uint8_t)sub_141bbb550(((struct s_1400016d0_33 *)(v1))) == 0) {
                            if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
                                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                    sub_1455db8cc(&g_14ab767b8);
                                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                                        *(uint64_u *)&g_14ab767a0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                        sub_1455db934(&g_14ab767b8);
                                    }
                                }
                                v9 = *(uint128_u *)&g_14ab767a0;
                                *(uint64_u *)&local_1c8[16] = *(uint64_u *)&g_14ab767b0;
                                v10 = *(uint32_u *)&g_14abbef40;
                                *(uint128_t *)local_1c8 = v9;
                                ((struct class_146209ce0 *)((struct class_146209ce0 *)&local_1a8))->ctor_2(0, v10, ((struct s_140001830_35 *)(local_1c8)));
                                sub_142b831e0(((struct s_1400016d0_33 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, ((struct s_142b831e0_2 *)(&local_1a8)));
                                v11 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(&local_1a8)));
                                sub_140871790(v1->f0x9c_32, v11);
                                sub_140557e50(((struct class_146209880 *)(&local_1a8)));
                            }
                        } else {
                            sub_142b82b10(((struct s_1400016d0_33 *)(v1)), 0xffffffff00000000, 0x5875b5dc, 0);
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_141987ba0_2 *)this->f0x6d0_64;
    if (v12 != NULL) {
        sub_141987ba0(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_140025f40_2 *)(local_1d8)), v12);
        sub_14042f410(((struct class_14633aab0 *)(this->f0x378_64)), 0x67ebf1b9, local_1d8);
    }
    v13 = (struct s_1406b0800_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v13 != NULL) {
        sub_141ada5f0(&local_1dc, *(uint32_u *)(v1->f0x20_64 + 612), 0);
        v13 = (struct s_1406b0800_0 *)sub_1406b0800(v13, local_1dc, 40);
    }
    return (uint64_t)v13;
}

void sub_144622d10(struct s_144622d10_0 *a1, struct s_144622d10_1 *a2)
{
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = a2->f0x30_64;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        a1->f0x8_64 = a2->f0x38_64;
    }
    sub_144622d40(a2); return;
}

void sub_144622d40(struct s_144622d40_0 *a1)
{
    struct s_144622d40_32 *v1;
    struct s_144622d40_33 *v2;

    v1 = (struct s_144622d40_32 *)a1->f0x30_64;
    v2 = (struct s_144622d40_33 *)a1->f0x38_64;
    if (v1 != NULL) {
        v1->f0x38_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x30_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x30_64 = 0;
    return;
}

struct s_144622d70_16 *sub_144622d70(struct s_144622d70_0 *a1)
{
    struct s_144622d70_16 *v1;
    uint64_t v2;

    v1 = (struct s_144622d70_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x38_64;
        a1->f0x8_64 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
        }
        sub_144622d40(v1);
    }
    return v1;
}

void sub_144622db0(void *a1, struct s_144622db0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_140004b40_0 *v2;
    uint8_t v4, v7;
    struct s_144622db0_33 *v6;
    uint8_t local_198[288];
    uint8_t local_78[49];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140004b40_0 *)sub_14062ec60(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        *(uint8_t *)&local_198[32] = 0;
        *(ptr_u *)&local_198[40] = (void *)&g_146659790;
        *(uint16_u *)&local_198[48] = 0;
        *(uint128_u *)&local_198[52] = 0;
        *(uint64_u *)&local_198[68] = 0xffffffff00000000;
        *(uint16_u *)&local_198[76] = 0;
        *(ptr_u *)&local_198[80] = (void *)&g_146659790;
        *(uint16_u *)&local_198[88] = 0;
        *(uint128_u *)&local_198[92] = 0;
        *(uint64_u *)&local_198[108] = 0xffffffff00000000;
        *(uint16_u *)&local_198[116] = 0;
        *(ptr_u *)&local_198[120] = (void *)&g_146659790;
        *(uint16_u *)&local_198[128] = 0;
        *(uint64_u *)&local_198[148] = 0xffffffff00000000;
        *(uint128_u *)&local_198[132] = 0;
        *(uint16_u *)&local_198[156] = 0;
        *(ptr_u *)&local_198[160] = (void *)&g_146659790;
        *(uint16_u *)&local_198[168] = 0;
        *(uint128_u *)&local_198[172] = 0;
        *(uint32_u *)&local_198[188] = 0;
        *(uint16_u *)&local_198[196] = 0;
        *(uint32_u *)&local_198[192] = 0xffffffff;
        *(uint64_u *)&local_198[256] = 0;
        *(uint32_u *)&local_198[264] = 0xffffff;
        *(uint64_u *)&local_198[280] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_78)), 0);
        *(uint128_t *)&local_78[16] = 0;
        *(uint64_u *)&local_78[32] = 0x1ffff;
        *(ptr_u *)local_198 = (void *)&g_1466597a0;
        if ((uint8_t)sub_1412dd620(v2, 0, ((struct class_14665a2d0 *)(local_198))) != 0) {
            v4 = *(uint8_t *)&local_78[48];
            if ((v4 & 1) != 0) {
                v5 = 0x6805c507;
                *(uint32_u *)a1 = v5;
                return;
            }
            if ((v4 & 2) != 0) {
                v5 = 0x591edbdd;
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        v3 = a2->f0x9c_32;
    }
    v6 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v3) + 2344)));
    if (v6 == NULL) {
        *(uint32_u *)a1 = 0xdd9382de;
        return;
    }
    v7 = v6->f0xc_8;
    if (v7 == 2) {
        *(uint32_u *)a1 = 0x99f9c7c7;
        return;
    }
    if (v7 == 4) {
        *(uint32_u *)a1 = 0x57675152;
        return;
    }
    *(uint32_u *)a1 = 0xdd9382de;
    return;
}

void sub_144622f70(uint32_t a1)
{
    struct s_1452398e0_0 *v1;

    v1 = (struct s_1452398e0_0 *)sub_144622fb0(a1);
    if (v1 != NULL) {
        sub_1452398e0(v1, 2000, 0xffffffff, 0.25f, 0);
    }
    return;
}

void *sub_144622fb0(uint32_t a1)
{
    struct s_144622fb0_32 *v1;
    struct class_14665a390 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144622fb0_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (__builtin_expect(!!(v1->f0x108_16 > 29), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a390 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 200, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xbc_32 = 0;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_14665a390_vtbl *)((void *)&g_14665a390));
            v3 = v1->f0x108_16;
            v4 = (void *)v1->f0x100_64;
            if (v3 != v1->f0x10a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v7 + 128, 144);
                memcpy(v6, v4, v7);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x10a_16 = v3 + 16;
                v1->f0x100_64 = (uint64_t)v6;
                v5 = v1->f0x108_16;
            }
            v1->f0x108_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

struct class_146651b80 *class_146651b80::ctor_2(struct class_146651b80 *a2)
{
    struct s_1450caf90_0 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146651b80_vtbl *)((void *)&g_146651b80));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6b8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    v1 = (struct s_1450caf90_0 *)a2->f0x6d0_64;
    this->f0x6d0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 1744);
    }
    this->f0x6d8_32 = a2->f0x6d8_32;
    this->f0x6dc_32 = a2->f0x6dc_32;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = *(uint128_t *)(((char *)((void *)a2)) + 1760);
    *(uint128_t *)(((char *)((void *)this)) + 1776) = *(uint128_t *)(((char *)((void *)a2)) + 1776);
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    this->f0x720_32 = a2->f0x720_32;
    this->f0x724_32 = a2->f0x724_32;
    this->f0x728_32 = a2->f0x728_32;
    this->f0x72c_32 = 0;
    this->f0x730_32 = a2->f0x730_32;
    v2 = (this->f0x734_8 & 0xfe) | (a2->f0x734_8 & 1);
    this->f0x734_8 = v2;
    v3 = (v2 & 0xfd) | (a2->f0x734_8 & 2);
    this->f0x734_8 = v3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12e;
    this->f0x734_8 = (v3 & 0xf3) | (a2->f0x734_8 & 4) | 8;
    if ((*(uint8_t *)&g_14a955035 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955030, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b0, 0x400000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1466521a0 *class_1466521a0::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466521a0_vtbl *)((void *)&g_1466521a0));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x135;
    if ((*(uint8_t *)&g_14a955036 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x20000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146651560 *sub_144623380(struct class_146651560 *a1, uint32_t a2)
{
    struct s_144623380_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146651560 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1466521a0 *class_1466521a0::vf4()
{
    struct s_144623450_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466521a0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466521a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466521a0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140266630_33 *class_1466521a0::vf185()
{
    struct s_1446234f0_32 *v1;
    uint64_t v2, v4;
    struct s_140210930_0 *v3;
    struct s_1411b3dc0_16 *v5;

    v1 = (struct s_1446234f0_32 *)this->f0x10_64;
    v2 = sub_144623880(this->f0x6a8_32, v1->f0x9c_32);
    v3 = (struct s_140210930_0 *)this->f0x378_64;
    if (v3 != NULL) {
        sub_140210930(v3, 0x73e3055c, (uint8_t)v2);
        v4 = sub_14112fd40(((struct class_14633aab0 *)(this->f0x378_64)), 0x67d26872);
        v1 = (struct s_1446234f0_32 *)this->f0x10_64;
        if (((((uint8_t)v4 & 1) == 0) | ((uint32_t)v4 == -1)) == 0) {
            sub_144622f70(v1->f0x9c_32);
            v1 = (struct s_1446234f0_32 *)this->f0x10_64;
        }
    }
    v5 = (struct s_1411b3dc0_16 *)sub_1411b3dc0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return v5;
    }
    return ((struct s_140266630_33 *)(sub_1411b3730(*(uint32_u *)(this->f0x10_64 + 156), 100)));
}

int32_t class_1466521a0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_144623660(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446235e0(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1446235e0(struct class_1466521a0 *a1)
{
    void *v1;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_146659480)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0xb133a9d9, 0xc6a6097e);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf6072fd3, v3);
    a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144623660(struct class_1466521a0 *a1)
{
    uint64_t v1;
    uint8_t local_19;

    sub_1446236c0(a1, &local_19);
    v1 = sub_144623880(a1->f0x6a8_32, *(uint32_u *)(a1->f0x10_64 + 156));
    sub_140210930(((struct class_14633aab0 *)(a1->f0x378_64)), 0xe0544d78, local_19);
    sub_140210930(((struct class_14633aab0 *)(a1->f0x378_64)), 0x73e3055c, (uint8_t)v1); return;
}

void sub_1446236c0(struct class_1466521a0 *a1, void *a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5;
    uint8_t v4;
    uint64_t local_150;
    uint8_t local_148[236];

    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    *(uint8_t *)a2 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_145450f20(v1, 7);
    if (v2 == 0) {
        sub_1412dd3d0(v1, 7, 1);
        return;
    }
    local_150 = (uint64_t)a1;
    v3 = 0;
    do {
        *(uint8_t *)&local_148[32] = 0;
        *(ptr_u *)&local_148[40] = (void *)&g_146659790;
        *(uint16_u *)&local_148[48] = 0;
        *(uint32_u *)&local_148[68] = 0;
        *(uint128_u *)&local_148[52] = 0;
        *(uint32_u *)&local_148[72] = 0xffffffff;
        *(uint16_u *)&local_148[76] = 0;
        *(ptr_u *)&local_148[80] = (void *)&g_146659790;
        *(uint16_u *)&local_148[88] = 0;
        *(uint32_u *)&local_148[108] = 0;
        *(uint128_u *)&local_148[92] = 0;
        *(uint32_u *)&local_148[112] = 0xffffffff;
        *(uint16_u *)&local_148[116] = 0;
        *(ptr_u *)&local_148[120] = (void *)&g_146659790;
        *(uint16_u *)&local_148[128] = 0;
        *(uint32_u *)&local_148[148] = 0;
        *(uint128_u *)&local_148[132] = 0;
        *(uint32_u *)&local_148[152] = 0xffffffff;
        *(uint16_u *)&local_148[156] = 0;
        *(ptr_u *)&local_148[160] = (void *)&g_146659790;
        *(uint16_u *)&local_148[168] = 0;
        *(uint32_u *)&local_148[188] = 0;
        *(uint128_u *)&local_148[172] = 0;
        *(uint32_u *)&local_148[192] = 0xffffffff;
        *(uint16_u *)&local_148[196] = 0;
        *(ptr_u *)local_148 = (void *)&g_146659860;
        *(uint128_u *)&local_148[200] = 0;
        *(uint64_u *)&local_148[216] = 0x1ffff;
        if ((uint8_t)sub_1412dd620(v1, v3, ((struct class_14665a2d0 *)(local_148))) == 0) goto continue_144623836;
        if (*(uint8_t *)a2 != 0) {
            v4 = 1;
        } else {
            v4 = *(uint32_u *)&local_148[232];
        }
        *(uint8_t *)a2 = v4;
    continue_144623836:
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    *(uint32_u *)(local_150 + 1704) = *(uint32_u *)&g_14abbef40;
    sub_1412dd3d0(v1, 7, 1);
    return;
}

int8_t sub_144623880(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144e52850(a2) != 0) {
        if ((uint8_t)sub_144e23920(a2) == 0) {
            return 0;
        }
    }
    v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
    return (uint32_t)v1 < 300;
}

struct class_1466521a0 *class_1466521a0::ctor_2(struct class_1466521a0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_1466521a0_vtbl *)((void *)&g_1466521a0));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_32 = a2->f0x6a8_32;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x135;
    if ((*(uint8_t *)&g_14a955036 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x20000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1466527e0 *class_1466527e0::vf4()
{
    struct s_144623960_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466527e0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466527e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466527e0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144623a00(struct class_1466527e0 *a1, uint8_t a2)
{
    struct s_144623a00_33 *v1;
    struct s_140004b40_0 *v2;
    uint8_t v3, v6;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_144623a00_34 *v8;
    struct s_144623a00_36 *v9;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (struct s_144623a00_33 *)a1->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = a2 ^ 1;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((uint8_t)((struct class_146651560 *)((struct class_146651560 *)a1))->vf78() != 0) {
            if ((uint32_t)sub_145450f20(v2, v4) != 0) {
                v7 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v3);
                if ((v4 & 0x1e) != 8) {
                    if (v4 == 10) {
                        sub_1412dd3d0(v2, 10, 0);
                        v4 = 11;
                        v5 = v7;
                        v6 = 1;
                        continue;
                    }
                    sub_1412dd3d0(v2, v4, 0);
                    v5 = v7;
                } else {
                    v8 = (struct s_144623a00_34 *)sub_1450f21c0(v1->f0x9c_32);
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                    if (v8 != NULL) {
                        if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
                            sub_145b7e4e0(a1, v1);
                            v5 = v7;
                        }
                    }
                }
            }
        }
        if (v4 != 17) {
            v4 = v4 + 1;
            continue;
        }
        if ((v6 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xe4ff5db7, 216);
        }
        if (((uint8_t)v5 & 1) == 0) break;
        v9 = (struct s_144623a00_36 *)sub_1450f21c0(v1->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0) break;
        }
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_68 = (uint64_t)a1;
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_144623b90;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        break;
    }
    return;
}

uint64_t sub_144623b90(void *a1)
{
    struct s_144623b90_33 *v1;
    struct s_144623b90_34 *v2;
    uint128_t v3;
    uint8_t local_58[60];

    v1 = ((struct s_144623b90_33 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_144623b90_34 *)v1->f0x10_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v3;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 8;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_58))) != 0) {
        sub_141c54ca0(((struct s_1400643a0_34 *)(sub_1450f21c0(v2->f0x9c_32))), 0.0);
    }
    return sub_145b7e4e0(v1, ((struct s_1400016d0_33 *)(v2)));
}

struct class_1466527e0 *class_1466527e0::ctor_2(struct class_1466527e0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_1466527e0_vtbl *)((void *)&g_1466527e0));
    this->f0x6a8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6b0_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6bc_32 = 0;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12f;
    if (*(int8_t *)&g_14a955035 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x800000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x800000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_144623d70_0 *sub_144623d70(struct s_144623d70_0 *a1, void *a2, struct s_141942af0_1 *a3)
{
    struct s_144623d70_32 *v1;
    uint64_t local_18;

    ((struct class_146652e00 *)((struct class_146652e00 *)a1))->ctor(a3);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_144e43930(((struct s_14002cd70_0 *)(((struct class_1462f7170 *)((struct class_1462f7170 *)((*(uint32_u *)a2 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)))->vf31())), ((struct s_14016a100_0 *)(&local_18)));
    a1->f0x6a8_64 = local_18;
    return a1;
}

struct class_146652e00 *class_146652e00::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146652e00_vtbl *)((void *)&g_146652e00));
    this->f0x6a8_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13a;
    if ((*(uint8_t *)&g_14a955037 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x400000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146652e00 *class_146652e00::vf4()
{
    struct s_144623e70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146652e00 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_146652e00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146652e00 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146652e00__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 4;
}

int32_t class_146652e00::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_144624000(*(uint32_u *)(this->f0x10_64 + 156));
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144623f80(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144623f80(struct class_146652e00 *a1)
{
    void *v1;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_146659488)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0x297dbf90, 0x9dcc01f0);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x5eb5e655, v3);
    sub_142bcbed0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xa5b211b0, a1->f0x6a8_64); return;
}

void sub_144624000(uint32_t a1)
{
    sub_144624010(a1); return;
}

void sub_144624010(uint32_t a1)
{
    struct s_140004b40_0 *v1;

    v1 = (struct s_140004b40_0 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_1412dd3d0(v1, 4, 1); return;
}

struct class_146652e00 *class_146652e00::ctor_2(struct class_146652e00 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146652e00_vtbl *)((void *)&g_146652e00));
    this->f0x6a8_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13a;
    if ((*(uint8_t *)&g_14a955037 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x400000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146653420 *class_146653420::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146653420_vtbl *)((void *)&g_146653420));
    this->f0x6a8_32 = 0;
    this->f0x6ac_8 = 0;
    this->f0x6b0_32 = 0;
    this->f0x6b8_64 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x134;
    if ((*(uint8_t *)&g_14a955036 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x10000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x10000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146653420 *class_146653420::vf4()
{
    struct s_144624180_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146653420 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146653420 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146653420 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146653420::vf185()
{
    sub_1411b3dc0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_144624b50(this, __noarg, __noarg, __noarg);
    if ((uint8_t)sub_144624bd0(((struct class_14633aab0 *)(this->f0x378_64))) == 0) {
        sub_1411b3730(*(uint32_u *)(this->f0x10_64 + 156), 100);
    }
    sub_14112fcd0(((struct class_14633aab0 *)(this->f0x378_64)), 0x9739c7c4, this->f0x6b0_32); return;
}

int32_t class_146653420::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_1446246d0(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144624610(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_146653420::vf189()
{
    void *v1;

    if ((uint8_t)sub_141422d40() != 0) {
        v1 = (void *)sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_140c5aec0(v1, 0x9724287b, 1, 1500);
        }
    }
    return sub_144624520(this, 0);
}

uint64_t class_146653420::vf193()
{
    struct s_144624320_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4, v6, v7;
    uint64_t v5;
    uint64_t local_1d0;
    uint8_t local_1c8[260];

    v1 = (struct s_144624320_32 *)this->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x640_32;
    local_1d0 = (uint64_t)v1;
    if ((uint32_t)sub_144dc06c0(v3) > 2999) {
        v2 = (struct s_140004b40_0 *)sub_141d910c0(((struct s_1400016d0_33 *)(local_1d0)));
        return (uint64_t)v2;
    }
    v4 = (uint32_t)sub_145450f20(v2, 10);
    if (v4 == 0) {
        v2 = (struct s_140004b40_0 *)sub_141d910c0(((struct s_1400016d0_33 *)(local_1d0)));
        return (uint64_t)v2;
    }
    v5 = v4 + 1;
    do {
        v6 = v5 - 2;
        *(uint8_t *)&local_1c8[32] = 0;
        *(ptr_u *)&local_1c8[40] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[48] = 0;
        *(uint32_u *)&local_1c8[68] = 0;
        *(uint128_u *)&local_1c8[52] = 0;
        *(uint32_u *)&local_1c8[72] = 0xffffffff;
        *(uint16_u *)&local_1c8[76] = 0;
        *(ptr_u *)&local_1c8[80] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[88] = 0;
        *(uint32_u *)&local_1c8[108] = 0;
        *(uint128_u *)&local_1c8[92] = 0;
        *(uint32_u *)&local_1c8[112] = 0xffffffff;
        *(uint16_u *)&local_1c8[116] = 0;
        *(ptr_u *)&local_1c8[120] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[128] = 0;
        *(uint32_u *)&local_1c8[148] = 0;
        *(uint128_u *)&local_1c8[132] = 0;
        *(uint32_u *)&local_1c8[152] = 0xffffffff;
        *(uint16_u *)&local_1c8[156] = 0;
        *(ptr_u *)&local_1c8[160] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[168] = 0;
        *(uint32_u *)&local_1c8[188] = 0;
        *(uint128_u *)&local_1c8[172] = 0;
        *(uint32_u *)&local_1c8[192] = 0xffffffff;
        *(uint16_u *)&local_1c8[196] = 0;
        *(ptr_u *)local_1c8 = (void *)&g_146659830;
        *(uint64_u *)&local_1c8[200] = 0;
        *(uint32_u *)&local_1c8[208] = 0xffffff;
        *(uint64_u *)&local_1c8[216] = 0;
        *(uint32_u *)&local_1c8[224] = 0xffffff;
        *(uint128_u *)&local_1c8[232] = 0;
        *(uint64_u *)&local_1c8[248] = 0x1ffff;
        if ((uint8_t)sub_1412dd620(v2, v6, ((struct class_14665a2d0 *)(local_1c8))) != 0 && 6.0f > *(float_u *)&local_1c8[256]) {
            sub_1417fb6b0(v2, 10, v6);
        }
        v7 = (uint32_t)v5 - 1;
        v5 = v7;
    } while (v7 > 1);
    v2 = (struct s_140004b40_0 *)sub_141d910c0(((struct s_1400016d0_33 *)(local_1d0)));
    return (uint64_t)v2;
}

uint64_t sub_144624520(struct class_146653420 *a1, uint32_t a2)
{
    struct s_140509850_1 *v1, *v2;
    struct s_144624520_32 *v3;
    uint64_t v4;
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = (struct s_140509850_1 *)a1->f0x6b8_64;
    if ((uint8_t)a2 == 0) {
        if (v1 == NULL) {
            v2 = (struct s_140509850_1 *)(uint64_t)a2;
        } else {
            v2 = (struct s_140509850_1 *)sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0);
            a1->f0x6b8_64 = 0;
        }
    } else {
        if (v1 != NULL) {
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0);
            a1->f0x6b8_64 = 0;
        }
        v3 = (struct s_144624520_32 *)a1->f0x10_64;
        local_68 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   == 0) {
            v4 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_58)), 0x6686685c);
            if (*(uint8_t *)local_58 == 0) {
                v4 = 0xffffffff;
            } else {
                v4 = *(uint32_u *)&local_58[4];
            }
        }
        sub_141fd3110(((struct s_1400ff690_0 *)(local_58)), v3, v4, &local_68);
        v2 = (struct s_140509850_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6b031490, ((struct s_1404e9720_34 *)(local_58)));
        a1->f0x6b8_64 = (uint64_t)v2;
    }
    return (uint64_t)v2;
}

void sub_144624610(struct class_146653420 *a1)
{
    void *v1;
    struct class_1463ce850 *v2, *v5;
    struct s_14003bdc0_3 *v3;
    struct class_1463ce850 *v4;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_14665948c)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(__noarg)), __noarg, __noarg) == 0), 0)) {
        v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0xb032bd62, 0xde96ce13);
    } else {
        v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v3 = (struct s_14003bdc0_3 *)v4->vt->vf9(v4, 0xb032bd62, 0x7277b591);
        sub_144621d10(a1);
        if (v3 == NULL) {
            v5 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v3 = (struct s_14003bdc0_3 *)v5->vt->vf9(v5, 0xb032bd62, 0xde96ce13);
        }
    }
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf6072fd3, v3);
    a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
    sub_144624af0(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_1446246d0(struct class_146653420 *a1)
{
    struct s_140439150_0 *v1;
    void *v2;
    struct s_1403e2d30_0 *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_144624810(a1);
    if (a1->f0x6ac_8 == 1) {
        v1 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_140439150(v1, 1, 1, 5.0f, 0);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144624a80(a1) != 0), 1)) {
        sub_144624520(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    v2 = (void *)a1->f0x6b8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403e2d30_0 *)sub_144fa1030(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        v4 = u128(0x3e3851ec, 0x0);
    } else if ((uint8_t)sub_1403e2d30(v3, 0x216b0232, &local_48) == 0) {
        v4 = u128(0x3e3851ec, 0x0);
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v2)) + 48)), &local_38);
        v5 = v_fsub32x4(local_48, local_38);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = (void *)a1->f0x6b8_64;
        v4 = v_fmuladd32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v_fmul32x4(v5, u128(0x3e8000003e800000, 0x3e8000003e800000)), u128(0x3e3851ec, 0x0));
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v2)) + 48)), &local_48);
    *(uint128_t *)(((char *)(v2)) + 1104) = v_fadd32x4(v4, local_48);
    return;
}

void sub_144624810(struct class_146653420 *a1)
{
    struct s_144624810_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v14;
    struct s_140004b40_0 *v3;
    uint64_t v7;
    struct s_144624810_33 *v8;
    void *v12, *v13;
    struct class_146653420 *v15;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[224];

    v1 = (struct s_144624810_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    local_148 = (uint64_t)v1;
    v3 = (struct s_140004b40_0 *)sub_141223540(v2, 1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (uint32_t)sub_145450f20(v3, 6);
    if (v4 == 0) {
        sub_1412dd3d0(v3, 6, 1);
        return;
    }
    local_150 = (uint64_t)a1;
    v5 = 0;
    do {
        *(uint8_t *)&local_140[32] = 0;
        *(ptr_u *)&local_140[40] = (void *)&g_146659790;
        *(uint16_u *)&local_140[48] = 0;
        *(uint32_u *)&local_140[68] = 0;
        *(uint128_u *)&local_140[52] = 0;
        *(uint32_u *)&local_140[72] = 0xffffffff;
        *(uint16_u *)&local_140[76] = 0;
        *(ptr_u *)&local_140[80] = (void *)&g_146659790;
        *(uint16_u *)&local_140[88] = 0;
        *(uint32_u *)&local_140[108] = 0;
        *(uint128_u *)&local_140[92] = 0;
        *(uint32_u *)&local_140[112] = 0xffffffff;
        *(uint16_u *)&local_140[116] = 0;
        *(ptr_u *)&local_140[120] = (void *)&g_146659790;
        *(uint16_u *)&local_140[128] = 0;
        *(uint32_u *)&local_140[148] = 0;
        *(uint128_u *)&local_140[132] = 0;
        *(uint32_u *)&local_140[152] = 0xffffffff;
        *(uint16_u *)&local_140[156] = 0;
        *(ptr_u *)&local_140[160] = (void *)&g_146659790;
        *(uint16_u *)&local_140[168] = 0;
        *(uint32_u *)&local_140[188] = 0;
        *(uint128_u *)&local_140[172] = 0;
        *(uint32_u *)&local_140[192] = 0xffffffff;
        *(uint16_u *)&local_140[196] = 0;
        *(ptr_u *)local_140 = (void *)&g_146659890;
        *(uint128_u *)&local_140[200] = 0;
        *(uint64_u *)&local_140[216] = 0x1ffff;
        if ((uint8_t)sub_1412dd620(v3, v5, ((struct class_14665a2d0 *)(local_140))) == 0) goto continue_b12;
        v6 = *(uint32_u *)&local_140[216];
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b12;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        v10 = (v9 >> 17) & 0x3ff;
        if (v10 != v6 >> 22) goto continue_b12;
        v11 = v8->f0x30_32;
        if ((v9 & v11) != v11) goto continue_b12;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_b12;
        v13 = ((char *)(v12)) + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(((char *)(v13)) + 48) != 3) goto continue_b12;
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(local_148)), ((struct s_1400016d0_33 *)(v13)), 1, ((uint64_t)v10 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            *(uint8_t *)(local_150 + 1708) = 1;
        }
    continue_b12:
        v14 = v5 + 1;
        v5 = v14;
    } while (v4 != v5);
    v15 = (struct class_146653420 *)local_150;
    if (v15->f0x6a8_32 < *(uint32_u *)&g_14abbef40 - 1000) {
        sub_1402f0750(((struct class_14633aab0 *)(v15->f0x378_64)), 0x90fac3ec);
        sub_144624af0(((struct s_1400016d0_33 *)(v15->f0x10_64)));
    }
    sub_1412dd3d0(v3, 6, 1);
    return;
}

int32_t sub_144624a80(struct class_146653420 *a1)
{
    uint64_t v1;
    struct class_14633aab0 *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct class_14633aab0 *)a1->f0x378_64;
    if (((v2 == NULL) | (a1->f0x6b8_64 != 0) | ((uint8_t)v1 ^ 1)) == 0) {
        local_c = 0;
        sub_14112fd20(v2, 0x860b15a3, &local_c);
        v3 = (local_c & 2) >> 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144624af0(struct s_144624af0_0 *a1)
{
    struct s_141286820_0 *v1;
    uint32_t local_14;

    v1 = (struct s_141286820_0 *)sub_1450bcca0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1431ad490(&local_14, *(uint32_u *)(a1->f0x20_64 + 612));
    sub_141286820(v1, local_14, 11, 0); return;
}

void sub_144624b50(struct class_146653420 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144624b50_33 *v1;
    struct s_144624b50_34 *v2;
    void *v3;

    if ((uint8_t)sub_144624c00(a1, a2, a3, a4) == 0) {
        a1->f0x6b0_8 = a1->f0x6b0_8 & 0xfe;
    } else {
        v1 = (struct s_144624b50_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_144624b50_34 *)v1->f0x10b8_64;
            if (v2 != NULL) {
                v3 = ((char *)((void *)v2)) + 3288;
                sub_140b8d670(((struct s_14074f330_0 *)(v3)), 0);
                if (v2->f0xe0e_8 <= 4) {
                    sub_142822420(((struct s_14074f330_0 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 5);
                }
            }
        }
        a1->f0x6b0_8 = a1->f0x6b0_8 | 1;
    }
    return;
}

int8_t sub_144624bd0(struct class_14633aab0 *a1)
{
    uint8_t v1;
    uint8_t local_c[4];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)local_c = 0;
        sub_14112fd20(a1, 0x860b15a3, local_c);
        v1 = *(uint8_t *)local_c & 1;
    }
    return v1;
}

int8_t sub_144624c00(struct class_146653420 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144624c00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;
    struct s_144624c00_33 *v6;

    v1 = (struct s_144624c00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = sub_144e52750(v1, ((void *)(a2)), a3, a4);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    } else {
        v4 = sub_1404c2d80(v2, 39);
        v5 = 1;
        if ((uint32_t)v4 != 0) {
            return v5;
        }
        v6 = (struct s_144624c00_33 *)a1->f0x6b8_64;
        if (v6 != NULL && (int32_t)v6->f0x8dc_32 >= 2) {
            return v5;
        }
    }
    return 0;
}

struct class_146653420 *class_146653420::ctor_2(struct class_146653420 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146653420_vtbl *)((void *)&g_146653420));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_32 = a2->f0x6a8_32;
    this->f0x6ac_8 = a2->f0x6ac_8;
    this->f0x6b0_32 = a2->f0x6b0_32;
    this->f0x6b8_64 = a2->f0x6b8_64;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x134;
    if ((*(uint8_t *)&g_14a955036 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x10000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x10000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
