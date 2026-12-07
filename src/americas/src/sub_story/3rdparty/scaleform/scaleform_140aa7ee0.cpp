#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/audio/audio_141cf0470.h"
#include "americas/src/sub_story/game/task/ai_14362aca0.h"
#include "americas/src/sub_story/game/task/ai_14362ace0.h"
#include "americas/src/sub_story/game/text/text_143be3420.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"

void sub_140aa7ee0(void *a1, struct s_140aa7ee0_1 *a2)
{
    struct s_140aa81a0_1 *v1;

    v1 = (struct s_140aa81a0_1 *)sub_144e63d10(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140aa92b0(a2, v1);
    sub_140aa81a0(a2->f0x8_64, v1);
    sub_140aa8360(a2, ((struct s_140aa8360_1 *)(v1)));
    sub_140aa8800(a2, v1);
    sub_140aa7f60(a2->f0x8_64);
    sub_140aa8ce0(a1, a2, v1); return;
}

void sub_140aa7f60(uint64_t a1)
{
    void *v1, *v2, *v8;
    struct s_140aa7f60_32 *v3;
    uint32_t v4, v10;
    struct s_140aa7f60_33 *v5;
    uint128_t v6, v11, v12;
    struct s_140aa7f60_34 *v7;
    struct s_140aa7f60_35 *v9;
    uint8_t local_c38[16];
    uint128_t local_c28;
    uint128_t local_c18;
    uint8_t local_c08[24];
    uint8_t local_6e8[1680];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140aa7f60_32 *)sub_144fa1860(*(uint32_u *)v2);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c08)), ((struct s_1400016d0_33 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_144ee9de0(*(uint64_u *)local_c08, *(uint32_u *)&local_c08[20]) == 0), 1)) {
        return;
    }
    v4 = *(uint32_u *)v2;
    v5 = (struct s_140aa7f60_33 *)sub_1450f21c0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            return;
        }
    }
    v6 = *(uint128_t *)(((char *)(v1)) + 80);
    v7 = (struct s_140aa7f60_34 *)sub_144eda700(v4);
    if (__builtin_expect(!!(v7 != NULL && (v7->f0x10_8 & 2) != 0), 0)) {
        v8 = (void *)v7->f0x5f0_64;
        if (v8 != NULL) {
            v6 = *(uint128_t *)(((char *)(v8)) + 80);
        }
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6e8)), ((struct class_1461bf888 *)(local_c08)), 0);
    *(ptr_u *)local_c38 = local_6e8;
    *(uint64_u *)&local_c38[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c38)));
    v9 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c38));
    if (v9 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
        return;
    }
    do {
        if ((uint8_t)sub_140aa8140(v9->f0x664_32, 22) == 0) goto continue_b9;
        v10 = v9->f0x674_32;
        local_c28 = *(uint128_t *)(((char *)((void *)v9)) + 1424);
        sub_140aa8120(&local_c28, v10, &local_c18);
        v11 = v_shuffle32x4(v_fmul32x4(v6, local_c18), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            v3->f0xe5e_8 = v3->f0xe5e_8 | 8;
            break;
        }
    continue_b9:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c38)));
        v9 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c38));
    } while (v9 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
    return;
}

void sub_140aa8120(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a3 = v1;
    return;
}

int8_t sub_140aa8140(uint32_t a1, uint32_t a2)
{
    struct s_140aa8140_32 *v1;
    uint8_t v2;
    struct s_140aa8140_33 *v3;
    uint32_t v4;

    if (((uint8_t)a2 & 2) != 0) {
        v1 = (struct s_140aa8140_32 *)sub_14507deb0(a1);
        if (v1 != NULL) {
            v2 = v1->f0x155_8;
            if (v2 <= 15) {
                if (((uint32_t)0x80c0 >> ((uint32_t)v2 & 0x1f)) & 1) {
                    return 1;
                }
            }
        }
    }
    v3 = (struct s_140aa8140_33 *)sub_1451f53e0(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = v3->f0x30_32;
    return (a2 >> (v4 & 0x1f)) & 1;
}

void sub_140aa81a0(uint64_t a1, struct s_140aa81a0_1 *a2)
{
    int8_t v1;
    void *v2, *v3, *v19, *v20, *v21;
    uint32_t v4, v17;
    struct s_140aa81a0_32 *v5;
    uint64_t v6, v8, v12, v13, v14, v15, v18;
    struct s_140aa81a0_33 *v7;
    struct s_140aa81a0_34 *v9;
    struct s_140aa81a0_35 *v10;
    struct s_140aa81a0_36 *v11;
    bool v16;

    v1 = a2->f0x234_32;
    if (v1 < 0 || (int8_t)a2->f0x225_8 < 0) {
        return;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140aa81a0_32 *)sub_1450f21c0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144ef6280(v4);
    if (v6 != 0 && (*(int8_t *)(v6 + 96) < 0 || *(int8_t *)(v6 + 236) < 0)) {
        return;
    }
    v7 = (struct s_140aa81a0_33 *)sub_144dd1230(v4);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x10_8 & 1) == 0) {
        return;
    }
    v8 = sub_144e23920(v4);
    if ((v1 & 0x10) != 0 || (uint8_t)v8 != 0) {
        return;
    }
    v9 = (struct s_140aa81a0_34 *)sub_144de6230(v4);
    if (v9 != NULL && v9->f0x30_8 == 2) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_144e72530(v4) != 0) {
        if ((uint8_t)sub_144ed25d0(v4) == 0) {
            return;
        }
    }
    if ((v5->f0x4ac_8 & 0xf) == 0) {
        return;
    }
    if ((uint8_t)sub_14150c860(((struct s_1400016d0_33 *)(v2))) == 0) {
        return;
    }
    if ((uint8_t)sub_145d3bb80(((struct class_1462e6510 *)(v2)), 5) == 0) {
        return;
    }
    sub_144620600(*(uint32_u *)v3);
    v10 = (struct s_140aa81a0_35 *)sub_144da10f0(*(uint32_u *)v3);
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v20))->ctor(3, 0);
            v21 = (void *)v10->f0x650_64;
            VCALL(v21, 8)(v21, v20, 5);
            VCALL(&v10->f0x640_64, 5)(((char *)((void *)v10)) + 1600); return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_140aa8360(struct s_140871cb0_0 *a1, struct s_140aa8360_1 *a2)
{
    uint64_t v1, v2, v3, v5, v9, v29, v31, v32, v38;
    struct s_140aa8360_34 *v4;
    void *v6, *v20, *v21;
    struct s_140aa8360_36 *v7;
    int16_t v8;
    uint8_t v10;
    struct s_140aa8360_38 *v11;
    struct s_140aa8360_39 *v12;
    struct s_140aa8360_42 *v13;
    uint32_t v14;
    struct s_140aa8360_43 *v15;
    int32_t v16;
    uint128_t v17, v18, v19, v24, v25, v27, v28, v30, v33, v34, v36;
    struct s_140aa8360_40 *v22;
    struct s_140aa8360_44 *v23;
    struct s_144e43940_1 *v26;
    float v35;
    struct s_1419fd800_0 *v37;
    struct class_14665a300 *v39;
    struct class_146714550 *v40;
    uint64_t local_2a0;
    uint8_t local_298[24];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[212];
    uint8_t local_138[184];
    uint8_t local_80[60];

    v1 = a2->f0x688_64;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return;
    }
    v4 = ((struct s_140aa8360_34 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xf8_64;
    v6 = (void *)(v1 >> 32);
    if (__builtin_expect(!!((uint16_t)(v1 >> 32) != 0xfffe), 0)) {
        v7 = ((struct s_14012c050_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v7->f0x10_8 == 6) {
            if (v7->f0x88_64 != 0) {
                v8 = (uint16_t)sub_1403dc2f0(v4, ((uint64_t)(v6)));
                if (v8 == 0xffff) {
                    return;
                }
                v5 = v5 & *(uint64_u *)(v7->f0x88_64 + ((uint32_t)v8 << 4));
            }
        }
    }
    if (!((v5 >> 20) & 1)) {
        return;
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v9 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        v10 = 0;
    } else {
        v11 = ((struct s_140aa8360_38 *)(*(ptr_u *)v9));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = (struct s_140aa8360_39 *)v11->f0x48_64;
            if (((v12 == NULL) | ((v11->f0x154_8 & 1) == 0)) == 0) {
                if (v12->f0x30_8 != 2) {
                    v10 = 0;
                } else {
                    v13 = (struct s_140aa8360_42 *)sub_14518cf60(v12->f0x9c_32);
                    if (v13 == NULL) {
                        v10 = 0;
                    } else if ((int32_t)v13->f0x24_32 < 1) {
                        v10 = 0;
                    } else {
                        v14 = 0;
                        for (;;) {
                            v15 = (struct s_140aa8360_43 *)sub_1407abda0(((void *)(v13->f0x28_64)), v14);
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15, v14)   == 0) break;
                            v16 = v14 + 1;
                            if (v16 >= (int32_t)v13->f0x24_32) {
                                v10 = 0;
                                goto L_b14;
                            }
                            v14 = v16;
                        }
                        if (v15->f0x98_8 != 1) {
                            v10 = 0;
                        } else {
                            sub_143be3420(((void *)(sub_1450bb780(v12->f0x9c_32))), &local_268, v1);
                            v17 = local_268;
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.09f;
                        }
                    }
                }
            } else {
                v10 = 0;
            }
        }
    }
L_b14:
    v20 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v21 = ((char *)(v20)) + 156;
    v22 = (struct s_140aa8360_40 *)sub_1450f21c0(*(uint32_u *)v21);
    if (__builtin_expect(!!(v10 == 0 || v22 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v22->f0x8_64, ((void *)(v22->f0x28_64))) != 0 || (a2->f0x234_8 & 0x40) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if ((a2->f0xb79_8 & 8) != 0) {
        v23 = (struct s_140aa8360_44 *)sub_1450021b0(a2->f0x688_64);
        v24 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_298[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_298 = v24;
        if (v23 != NULL) {
            v25 = *(uint128_u *)&g_14ab767a0;
            v26 = (struct s_144e43940_1 *)v23->f0x38_64;
            *(uint64_u *)local_248 = *(uint64_u *)&g_14ab767b0;
            local_258 = v25;
            if (v26 == NULL) {
                local_2a0 = 0xffffffff00000000;
                goto L_b32;
            }
            sub_144e43930(v26, ((struct s_14016a100_0 *)(&local_2a0)));
            goto L_b32;
        }
    } else {
        v27 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_298[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_298 = v27;
    }
    v28 = *(uint128_t *)local_298;
    *(uint64_u *)local_248 = *(uint64_u *)&local_298[16];
    local_258 = v28;
    local_2a0 = 0xffffffff00000000;
L_b32:
    v29 = local_2a0;
    v30 = local_258;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 22;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = v29;
    v31 = *(uint64_u *)local_248;
    *(uint128_u *)&local_80[32] = v30;
    *(uint64_u *)&local_80[48] = v31;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v20)), ((struct s_1403315c0_1 *)(local_80))) == 0) {
        return;
    }
    v32 = ((uint64_t)(sub_140b2a1e0(((struct s_1400016d0_33 *)(v20)))));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v21))), &local_278);
    v33 = local_278;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = *(float_u *)v32;
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > v35 * v35) {
        v37 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)v21);
        if (v37 != NULL) {
            sub_1407d1e30(((struct class_1466e56c0 *)(&local_258)));
            sub_1415b4390(((struct s_1415b4390_0 *)(local_248)));
            *(uint32_u *)local_298 = 0x15c3d535;
            sub_1419fd800(v37, local_298, ((struct s_1408b1e60_1 *)(&local_258)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_248[210] != 0) {
                v38 = *(uint64_u *)&local_248[200];
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
            }
        }
    }
    v39 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    v40 = (struct class_146714550 *)sub_140871a00();
    if (v40 == NULL) {
        v39->vt->vf0(v39, 1);
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v40))->ctor();
        v40->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v40->f0x10_32 = 344;
        v40->f0xa0_16 = 0;
        v40->f0xa8_64 = (uint64_t)v39;
        sub_1408717f0(a1, v40);
    }
    return;
}

void sub_140aa8800(struct s_140aa8800_0 *a1, struct s_140aa8800_1 *a2)
{
    uint32_t v1, v4, v9, v12, v17, v20, v22, v23, v29;
    void *v2, *v3, *v13, *v21, *v26;
    struct s_140aa8800_33 *v5;
    int8_t v6, v8, v16;
    struct s_140aa8800_34 *v7;
    struct s_140aa8800_35 *v10, *v18;
    uint64_t v11, v15, v19, v24, v28, v38, v40, v41, v47;
    struct s_140aa8800_36 *v14;
    uint128_t v25, v27, v30, v31, v32, v35, v37, v39, v42, v43, v45;
    float v33, v34, v44;
    struct s_144e43940_1 *v36;
    struct s_1419fd800_0 *v46;
    struct class_14665a300 *v48;
    struct class_146714550 *v49;
    uint8_t local_2a0[8];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[268];
    uint8_t local_138[184];
    uint8_t local_80[60];

    v1 = a2->f0x224_32;
    if (__builtin_expect(!!((v1 & 0xc0080) == 0), 0)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140aa8800_33 *)sub_1450f21c0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64)));
    }
    v7 = (struct s_140aa8800_34 *)sub_144dd7540(v4);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (v7->f0x3a_8 & 4) >> 2;
    }
    v9 = a2->f0xb30_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + (v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((struct s_14018d460_32 *)(((char *)(v13)) + (uint32_t)v11 * v10->f0x8_32));
                    v15 = sub_1450bb780(*(uint32_u *)(((char *)((void *)v14)) + 156));
                    v16 = 0;
                    goto L_b17;
                }
            }
        }
    }
    v17 = a2->f0xb38_32;
    v16 = 1;
    if (v17 == 0x1ffff) {
        v15 = 0;
        v14 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + (v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v15 = 0;
            v14 = NULL;
        } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v15 = 0;
            v14 = NULL;
        } else {
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) {
                v15 = 0;
                v14 = NULL;
            } else {
                v14 = ((struct s_14018d460_32 *)(((char *)(v21)) + (uint32_t)v19 * v18->f0x8_32));
                v15 = sub_1450bb780(*(uint32_u *)(((char *)((void *)v14)) + 156));
                v16 = 0;
            }
        }
    }
L_b17:
    if (__builtin_expect(!!((v6 | (v15 == 0) | ((uint8_t)(*(uint8_t *)(a2->f0x928_64 + 12) - 3) < 254)) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v8 | ((a2->f0x234_8 & 0x40) >> 6)) != 0), 0)) {
        return;
    }
    v22 = (v1 >> 18) & 1 ? (uint32_t)10 : 23;
    sub_144e40a00(a2, &local_288);
    v23 = a2->f0x688_32;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16) || *(uint64_u *)v24 == 0), 0)) {
        v25 = 0;
    } else {
        v26 = ((char *)((void *)a2)) + 1600;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v27);
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v26)), local_298);
        v28 = a2->f0x688_64;
        sub_14026e850(&local_268, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4)))), v28, ((uint64_t)(local_298)), (uint32_t)(uint16_t)v27 | 0x10000);
        v25 = local_268;
    }
    v29 = a2->f0x224_32;
    v30 = v_fsub32x4(local_288, v25);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (__builtin_expect(!!((v29 >> 18) & 1), 1)) {
        v33 = *(float_u *)&g_149e395a8;
        if (v33 * v33 > as_f32((uint32_t)v32)) {
            return;
        }
    }
    if ((v29 >> 19) & 1) {
        v34 = *(float_u *)&g_149e395ac;
        if (v34 * v34 > as_f32((uint32_t)v32)) {
            return;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v16 == 0) {
        v35 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)local_248 = *(uint64_u *)&g_14ab767b0;
        v36 = (struct s_144e43940_1 *)v14->f0x38_64;
        local_258 = v35;
        if (v36 == NULL) {
            *(uint64_u *)local_2a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v36, ((struct s_14016a100_0 *)(local_2a0)));
        }
    } else {
        v37 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)local_248 = *(uint64_u *)&g_14ab767b0;
        local_258 = v37;
        *(uint64_u *)local_2a0 = 0xffffffff00000000;
    }
    v38 = *(uint64_u *)local_2a0;
    v39 = local_258;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = v22;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = v38;
    v40 = *(uint64_u *)local_248;
    *(uint128_u *)&local_80[32] = v39;
    *(uint64_u *)&local_80[48] = v40;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_80))) == 0) {
        return;
    }
    v41 = ((uint64_t)(sub_140b2a1e0(((struct s_1400016d0_33 *)(v2)))));
    sub_144e40a00(a2, &local_278);
    v42 = local_278;
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = *(float_u *)v41;
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v44 * v44) {
        v46 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)v3);
        if (v46 != NULL) {
            sub_1407d1e30(((struct class_1466e56c0 *)(&local_258)));
            *(uint32_u *)&local_248[264] = 0x48571d8d;
            sub_1415b4390(((struct s_1415b4390_0 *)(local_248)));
            *(uint32_u *)local_2a0 = 0x15c3d535;
            sub_1419fd800(v46, local_2a0, ((struct s_1408b1e60_1 *)(&local_258)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_248[210] != 0) {
                v47 = *(uint64_u *)&local_248[200];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
        }
    }
    v48 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    if (!((v1 >> 18) & 1)) {
        v48->f0x20_8 = v48->f0x20_8 | 2;
    }
    v49 = (struct class_146714550 *)sub_140871a00();
    if (v49 == NULL) {
        v48->vt->vf0(v48, 1);
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v49))->ctor();
        v49->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v49->f0x10_32 = 344;
        v49->f0xa0_16 = 0;
        v49->f0xa8_64 = (uint64_t)v48;
        sub_1408717f0(a1, v49);
    }
    return;
}

void sub_140aa8ce0(void *a1, struct s_140aa8ce0_1 *a2, struct s_140aa8ce0_2 *a3)
{
    void *v1, *v2, *v20, *v39;
    uint32_t v3, v8, v10, v11, v19, v21, v24, v26, v28, v47;
    struct s_140aa8ce0_33 *v4;
    uint64_t v5, v6, v15, v23, v33;
    float v7, v17, v43;
    struct s_140aa8ce0_34 *v9;
    struct s_140aa8ce0_35 *v12;
    uint16_t v13;
    struct s_140aa8ce0_36 *v14;
    struct s_140aa8ce0_37 *v16;
    struct s_140aa8ce0_38 *v18;
    bool v22, v25, v30, v35;
    uint64_t v27, v29, v31, v32, v34;
    struct s_140aa8ce0_39 *v36;
    struct s_140aa8ce0_40 *v37;
    uint128_t v38, v40, v41, v42, v44, v45, v46;
    struct class_14665a300 *v48;
    struct class_146714550 *v49;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[60];
    uint32_t local_7c;
    uint128_t local_78;

    if ((a3->f0x234_8 & 0xa0) != 0 || (int8_t)a3->f0x225_8 < 0) {
        return;
    }
    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v1)), 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140aa8ce0_33 *)sub_1450f21c0(v3);
    v5 = ((uint64_t)(sub_144d9f7c0(v3)));
    v6 = sub_144e6ea40(v3);
    v7 = *(float_u *)a1;
    *(uint32_u *)a1 = 0;
    if (((v6 == 0) | ((v5 == 0) | (v4 == NULL))) != 0) {
        return;
    }
    v8 = *(uint32_u *)v2;
    v9 = (struct s_140aa8ce0_34 *)sub_144fa1860(v8);
    if ((uint8_t)sub_140aa9aa0(a2->f0x8_64) != 0) {
        return;
    }
    v10 = v9->f0xe40_64;
    if (((uint8_t)v10 & 0x10) != 0) {
        return;
    }
    v11 = v9->f0xe58_64;
    if (((uint8_t)v11 & 8) != 0) {
        return;
    }
    if (((v11 & 0x80) | (uint64_t)(v10 & 0x20)) != 0) {
        return;
    }
    if ((a3->f0x224_32 & 0x80) != 0) {
        return;
    }
    v12 = (struct s_140aa8ce0_35 *)sub_144dd7540(v8);
    if (v12 != NULL) {
        v13 = v12->f0x10_32;
        if ((((uint8_t)v13 & 0x20) != 0 && v12->f0x898_64 != 0) || ((v13 >> 11) & 1 && v12->f0x8e8_64 != 0)) {
            return;
        }
    }
    if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_144e72530(v8) != 0) {
        if ((uint8_t)sub_144ed25d0(v8) == 0) {
            return;
        }
    }
    if ((v4->f0x4ac_8 & 0xf) == 0) {
        return;
    }
    v14 = (struct s_140aa8ce0_36 *)sub_144da10f0(v8);
    v15 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v16 = (struct s_140aa8ce0_37 *)sub_145203960(((void *)(v14->f0x650_64)), ((void *)(v14->f0x660_64)), 1, 1);
    if (v16 != NULL && v16->f0xa70_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144fc6390(a3) == 0) {
        return;
    }
    sub_144e40a00(a3, local_c8);
    v17 = *(float_u *)&local_c8[8];
    if (!(-4.0f > v17)) {
        v18 = (struct s_140aa8ce0_38 *)sub_144e6e9f0(((void *)(v6)));
        v19 = v18->f0x4088_32;
        local_d0 = (uint64_t)v18;
        local_d8 = (uint64_t)&v18->f0x4088_32;
        v20 = ((char *)((void *)v18)) + 0x4088;
        for (;;) {
            if ((v19 & 0x1ff0000) == 0) {
                v21 = atomic_cas32((uint64_t)v20, v19, v19 + 1);
                v22 = v19 == v21;
                if (v19 == v21) break;
                v19 = v22 ? (uint64_t)v19 : (uint64_t)v21;
            } else {
                v23 = v19;
                v24 = atomic_cas32((uint64_t)v20, v19, v19 + 256);
                v25 = v19 == v24;
                if (v19 != v24) {
                    v19 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)v18->f0x4090_64 >> 7) & 0xffffff;
                v27 = v18->f0x4090_64;
                v28 = v26;
                while (v28 != 0) {
                    if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                        pause();
                        v27 = v18->f0x4090_64;
                    } else {
                        v29 = atomic_cas64((uint64_t)&v18->f0x4090_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v30 = v27 == v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b40;
                        v27 = v31;
                    }
                    v28 = v28 - 1;
                }
                v32 = v18->f0x4090_64;
                do {
                    *(uint64_u *)local_c8 = v32;
                    for (; v32 <= 4294967295; v32 = *(uint64_u *)local_c8) {
                        v33 = sub_140006180(((char *)((void *)v18)) + 0x4090, 1, local_c8);
                        v20 = (void *)local_d8;
                        if ((uint8_t)v33 != 0) goto L_b40;
                    }
                    v34 = atomic_cas64((uint64_t)&v18->f0x4090_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v32 = v35 ? v32 : v34;
                } while (*(uint64_u *)local_c8 != (uint64_t)v32);
            L_b40:
                v19 = v23;
            }
        }
        v36 = (struct s_140aa8ce0_39 *)local_d0;
        if ((uint8_t)sub_1454e8800(v36->f0x13d0_32, ((void *)(v36->f0x13e0_64)), 0x15493f5d0, 0) == 0) {
            v37 = (struct s_140aa8ce0_40 *)local_d0;
            if ((uint8_t)sub_1454e8800(v37->f0x1610_32, ((void *)(v37->f0x1620_64)), 0x15493f5d0, 0) == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(local_d8)));
                return;
            }
        }
        sub_140323580(((struct s_14002cd70_36 *)(local_d8)));
        if (!(-0.5f > v17)) {
            return;
        }
    }
    if ((a3->f0x227_8 & 2) != 0) {
        return;
    }
    *(float_u *)a1 = v7 + *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v38 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_c8[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_c8[32] = v38;
    *(ptr_u *)local_c8 = local_c8;
    *(uint32_u *)&local_c8[8] = 5;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint8_t *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_c8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_c8)));
    if (!(*(float_u *)a1 > 0.5f)) {
        return;
    }
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_c8))) == 0) {
        return;
    }
    local_7c = 0;
    v39 = ((char *)(v1)) + 112;
    v40 = *(uint128_t *)v39;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v1, &local_78, &local_7c, v15, 0, 1,   &v42);
    v43 = as_f32(local_7c);
    if (100000000.0f > v43 && as_f32((uint32_t)v42) > 2.0f) {
        v44 = *(uint128_t *)v39;
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        if (v43 > as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2))) {
            return;
        }
    }
    v47 = *(uint32_u *)v2;
    if ((uint8_t)sub_144ed25d0(v47) != 0) {
        if ((uint8_t)sub_140df34f0(v47) != 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
    }
    v48 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    v49 = (struct class_146714550 *)sub_140871a00();
    if (v49 == NULL) {
        v48->vt->vf0(v48, 1);
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v49))->ctor();
        v49->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v49->f0x10_32 = 344;
        v49->f0xa0_16 = 0;
        v49->f0xa8_64 = (uint64_t)v48;
        sub_1408717f0(a2, v49);
    }
    return;
}

void sub_140aa92b0(struct s_140aa92b0_0 *a1, struct s_140aa92b0_1 *a2)
{
    uint8_t v1, v7, v20, v25, v49, v51;
    void *v2, *v3, *v16, *v18, *v36, *v45, *v53;
    uint32_t v4, v13, v14, v22, v23, v24, v28, v39, v40;
    struct s_140aa92b0_32 *v5;
    bool v6, v9;
    uint64_t v8, v10, v19, v29, v37, v38, v46, v47, v52;
    struct s_140aa92b0_33 *v11, *v15;
    struct s_140aa92b0_34 *v12;
    int32_t v17;
    struct s_140aa92b0_36 *v21;
    float v26;
    uint128_t v27, v42, v43, v44;
    v256_t v30, v31, v32, v33, v34, v35;
    struct s_14501ee50_0 *v41;
    struct s_140aa92b0_37 *v48;
    struct s_140aa92b0_41 *v50;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a2->f0x234_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140aa92b0_32 *)sub_144dd7540(v4);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = sub_144e2df50(v4);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            v7 = (int8_t)v5->f0x55c_8 > -1;
        } else {
            v7 = 0;
        }
    }
    v9 = (v1 & 0x10) != 0;
    if ((!v9 && v7 == 0 && ((v1 & 0xa0) != 0 || (int8_t)a2->f0x225_8 < 0)) || (*(uint8_t *)(((char *)(v2)) + 54) & 6) != 0) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v2)) + 49) & 0x41) != 0), 0)) {
        return;
    }
    v10 = ((uint64_t)(sub_144d9f7c0(v4)));
    v11 = (struct s_140aa92b0_33 *)sub_144ef6280(v4);
    local_e40 = v10;
    if (v10 == 0) {
        return;
    }
    v12 = (struct s_140aa92b0_34 *)sub_144fa1860(v4);
    if ((v12->f0xe61_8 & 8) != 0) {
        return;
    }
    v13 = v12->f0xe40_64;
    if (((uint8_t)v13 & 0x10) != 0) {
        return;
    }
    if (((v13 & 0x20) | (uint64_t)((uint32_t)v12->f0xe58_64 & 8)) != 0) {
        return;
    }
    if (v11 != NULL) {
        if ((v11->f0x57_8 & 0x40) != 0 || (v11->f0xe3_8 & 0x40) != 0) {
            return;
        }
    }
    if ((v12->f0xe4c_8 & 1) != 0) {
        return;
    }
    if (v9) {
        if ((uint8_t)sub_144f874e0(v4) != 0) {
            return;
        }
        if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v2)), 0) != 0) {
            return;
        }
        if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(v2))) != 0) {
            return;
        }
        if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v2))) != 0) {
            if ((uint8_t)sub_144f8be40(*(uint32_u *)v3, 0, 0) == 0) {
                return;
            }
        }
    }
    if (*(uint32_u *)(local_e40 + 5872) == 0xb283e4e4) {
        return;
    }
    if ((uint8_t)sub_140aa9aa0(a1->f0x8_64) != 0) {
        return;
    }
    v14 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e23920(v14) != 0) {
        return;
    }
    v15 = (struct s_140aa92b0_33 *)sub_144fab120(v14);
    if (v15 != NULL) {
        if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v15))) != 0) {
            return;
        }
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v15))) == 0) {
            v11 = v15;
        } else {
            if ((int8_t)v12->f0xe6d_8 < 0) {
                return;
            }
            v11 = v15;
        }
    }
    v16 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = a1->f0x2fc_32;
    if (__builtin_expect(!!(v17 < 1), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    } else {
        v18 = ((char *)((void *)a1)) + 440;
        v19 = 0;
        v20 = 1;
        do {
            v21 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v19 << 1) + 732) << 4) + 8)));
            if (v21 != NULL && v21->f0x10_32 == 56) break;
            v19 = v19 + 1;
            v20 = v19 < (uint64_t)v17;
        } while (v19 != (uint64_t)v17);
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
        if ((v20 & 1) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(v6), 0)) {
        v22 = *(uint32_u *)v3;
        if ((uint8_t)sub_145464d30(v22) != 0) {
            return;
        }
        v23 = v22;
    } else {
        v24 = v5->f0x38_32;
        if (!((v24 >> 22) & 1)) {
            if ((uint8_t)sub_145464d30(*(uint32_u *)v3) != 0) {
                return;
            }
        }
        if (((uint8_t)v24 & 4) != 0) {
            v25 = 0;
            goto L_b34;
        }
        v23 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_1407f25c0(v23) != 0) {
        return;
    }
    v25 = 1;
L_b34:
    if (v9) {
        local_de8 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_de8, local_dd8);
        v26 = *(float_u *)&local_dd8[8] - *(float_u *)(a2->f0x928_64 + 40);
        *(uint32_u *)&local_438[368] = 0;
        *(float_u *)&local_dd8[8] = v26;
        v27 = *(uint128_t *)local_dd8;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v28 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 2;
                if (v28 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v28;
                }
                memcpy(local_8b0, local_da0, v29);
                *(uint32_u *)&local_8d8[36] = v28;
            }
            v30 = *(v256_u *)&local_da0[1024];
            v31 = *(v256_u *)&local_da0[1101];
            v32 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v33 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v31;
            *(v256_u *)&local_8b0[1088] = v32;
            *(v256_u *)&local_8b0[1024] = v30;
            v34 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v33;
            v35 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v34;
            *(v256_u *)&local_438[48] = v35;
        }
        *(ptr_u *)local_8d8 = local_438;
        v36 = (void *)sub_144febb80(local_8d8);
        local_e08 = v_fadd32x4(v27, u128(0x80000000bf400000, 0x8000000080000000));
        local_df8 = v27;
        sub_1451ae4b0(v36, &local_df8, &local_e08);
        sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(v2)), 0);
        *(uint64_u *)&local_8b0[1096] = 0xe112ac4;
        v37 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v38 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v38 && v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        if (__builtin_expect(!!((uint8_t)v37 != 0), 1)) {
            return;
        }
    } else if ((uint8_t)sub_140aa9af0(((struct s_1400016d0_33 *)(v2))) == 0) {
        return;
    }
    v39 = *(uint32_u *)v3;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v39) != 0), 0)) {
        if ((uint8_t)sub_14362aca0(v39) != 0) {
            return;
        }
        v40 = *(uint32_u *)v3;
        v41 = (struct s_14501ee50_0 *)sub_144da10f0(v40);
        if ((uint8_t)sub_140df34f0(v40) == 0) {
            if (v41 == NULL) goto L_b37;
            if ((uint8_t)sub_14362ace0(*(uint64_u *)(local_e40 + 8), v41) == 0) goto L_b37;
        }
        local_e18 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_e18, local_8d8);
        sub_144f7ac60(local_dc8);
        v42 = *(uint32_u *)(a2->f0x928_64 + 40);
        v43 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0)), *(uint128_t *)local_dc8, *(uint128_u *)local_8d8);
        sub_144f7ac60(local_8d8);
        v44 = v_fmuladd32x4(u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), *(uint128_u *)local_8d8, v43);
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_8d8)));
        v45 = (void *)sub_144febb80(local_8d8);
        local_e38 = v44;
        local_e28 = v43;
        sub_1451ae4b0(v45, &local_e28, &local_e38);
        sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(v2)), 0);
        *(uint64_u *)&local_8b0[1096] = 0xe112ac4;
        v46 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v47 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v47 && v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        if ((uint8_t)v46 != 0) {
            return;
        }
    }
L_b37:
    v48 = (struct s_140aa92b0_37 *)sub_140871a00();
    if (v48 == NULL) {
        return;
    }
    ((struct class_146217c00 *)((struct class_146217c00 *)v48))->ctor(v2, 1);
    v49 = (uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(*(uint64_u *)(local_e40 + 0x6e68))));
    if ((v25 | v49) == 0) {
        v50 = (struct s_140aa92b0_41 *)v5->f0x898_64;
        if (v50 == NULL) {
            v48->f0xab_8 = 1;
        } else {
            v51 = v50->f0xfa_8 - 12;
            v48->f0xab_8 = v51 < 253;
            if (v51 > 252) {
                sub_1408717f0(a1, v48);
                return;
            }
        }
    } else {
        v48->f0xab_8 = v49;
        if (__builtin_expect(!!(v49 == 0), 1)) {
            sub_1408717f0(a1, v48);
            return;
        }
    }
    v52 = sub_144efd450(*(uint32_u *)v3);
    if (v52 != 0 && *(uint8_t *)(v52 + 332) != 0) {
        v53 = (void *)(v52 + 336);
        *(uint8_t *)v53 = *(uint8_t *)v53 | 0x40;
    }
    sub_1408717f0(a1, v48);
    return;
}

int8_t sub_140aa9aa0(uint64_t a1)
{
    return sub_140aa9ab0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)));
}

int8_t sub_140aa9ab0(struct s_140aa9ab0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = sub_144fa1860(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = 1;
            if ((*(uint8_t *)(v1 + 3648) & 8) != 0 || (*(uint8_t *)(v1 + 3675) & 0x40) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_140aa9af0(struct s_140aa9af0_0 *a1)
{
    uint32_t v1, v10, v12, v17, v20, v23, v24;
    struct s_140aa9af0_32 *v2;
    struct s_140aa9af0_33 *v3;
    bool v4;
    int8_t v5, v6, v7, v9, v11, v13, v22, v33, v34;
    uint64_t v8, v29, v30, v35, v36;
    struct s_140aa9af0_34 *v14;
    int32_t v15;
    void *v16;
    struct s_140aa9af0_36 *v18;
    struct s_140aa9af0_37 *v19;
    struct s_140aa9af0_38 *v21;
    struct s_140aa9af0_39 *v25;
    float v26;
    uint128_t v27, v28, v31, v32;
    uint8_t local_a1[25];
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    *(ptr_u *)&local_a1[1] = a1;
    *(uint64_u *)&local_a1[9] = sub_144fa1860(v1);
    *(uint64_u *)&local_a1[17] = sub_144ef6280(v1);
    v2 = (struct s_140aa9af0_32 *)sub_144da10f0(v1);
    v3 = (struct s_140aa9af0_33 *)sub_144dd7540(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = sub_140aa9ed0(v1);
        v9 = 0;
    } else {
        v10 = v3->f0x10_32;
        if (((uint8_t)v10 & 0x20) == 0) {
            v11 = (v3->f0x8e8_64 != 0) & (uint8_t)(v10 >> 11);
        } else {
            v11 = 1;
            if (v3->f0x898_64 == 0) {
                v11 = (v3->f0x8e8_64 != 0) & (uint8_t)(v10 >> 11);
            }
        }
        v12 = v3->f0x38_32;
        v5 = (v10 >> 21) & 1;
        if (((uint8_t)v12 & 4) != 0) {
            v7 = (uint8_t)sub_1407f25c0(v1);
        } else {
            v7 = 0;
        }
        if ((v12 >> 22) & 1) {
            v6 = (uint8_t)sub_145464d30(v1);
            if (v11 == 0) {
                v8 = sub_140aa9ed0(v1);
                v9 = 0;
            } else {
                v9 = 1;
                v8 = 0;
            }
        } else if (v11 == 0) {
            v6 = 0;
            v8 = sub_140aa9ed0(v1);
            v9 = 0;
        } else {
            v9 = 1;
            v6 = 0;
            v8 = 0;
        }
    }
    if (((v5 ^ 1) | v4) == 0) {
        v13 = (v3->f0x569_8 & 4) >> 2;
    } else {
        v13 = 0;
    }
    if ((v6 | v7 | (v9 ^ 1)) != 1) {
        return 0;
    }
    v14 = (struct s_140aa9af0_34 *)v2->f0x650_64;
    v15 = v14->f0x10_32;
    if (v15 >= 0 && *(uint64_u *)(((char *)((void *)v14)) + ((int64_t)v15 << 3) + 32) != 0) {
        v8 = (uint32_t)v8;
        if ((uint8_t)sub_140dcf180(v1) != 0) {
            return 0;
        }
        if (sub_14501ee50(((struct s_14044cb70_0 *)(v2))) == 0) {
            return 0;
        }
        v16 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(v2)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 140))(v16)   != 0) {
            return 0;
        }
        v17 = *(uint64_u *)(*(uint64_u *)&local_a1[9] + 3672);
        if (((uint8_t)v17 & 8) != 0) {
            return 0;
        }
        v18 = ((struct s_140aa9af0_36 *)(*(ptr_u *)&local_a1[17]));
        if (v18 == NULL) {
            if ((v17 >> 29) & 1) {
                return 0;
            }
        } else {
            if ((v18->f0x57_8 & 0x40) != 0) {
                return 0;
            }
            if ((v17 >> 29) & 1 || (v18->f0xe0_32 & 0x40000000) != 0) {
                return 0;
            }
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[1]));
    v20 = v19->f0x9c_32;
    if ((uint8_t)sub_140aa9ea0(v20, 350) != 0) {
        return 0;
    }
    v21 = (struct s_140aa9af0_38 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v20, 94);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14537e520)(v21->f0x6e68_64, 94);
    }
    if ((uint8_t)sub_144da28f0(v20) != 0) {
        v23 = v20;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v20))), local_88);
        v24 = v19->f0x9c_32;
        if (((v9 & v7) | v6 | v22 | !(*(float_u *)&local_88[8] > 0.0f)) == 0) {
            v25 = (struct s_140aa9af0_39 *)sub_144dd1230(v24);
            if (v25 == NULL) {
                v23 = v24;
            } else {
                v26 = v25->f0x44_f32;
                if (f32_lessgreater(v26, 0.0f)) {
                    v23 = v24;
                } else {
                    if (!f32_unordered(v26, 0.0f)) {
                        return 0;
                    }
                    v23 = v24;
                }
            }
        } else {
            v23 = v24;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140aa9fb0)(v23,   &v27);
    ((void (*)(FD_ANYARGS))sub_140aaa1b0)(v19, v22, v6, v7, (uint8_t)v8,   &v28);
    v29 = sub_140aaa030(v19, v28, local_88, local_a1);
    v30 = sub_140aaa2d0(v19, v28, v27);
    v31 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    v33 = (uint8_t)sub_140a28be0(&local_78, 203);
    v34 = (uint8_t)v29 ^ 1;
    if ((v13 | v33 | v34) == 0) {
        v35 = sub_141cf0470(v19);
        v36 = ((uint64_t)(uint32_t)v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
    } else {
        v36 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 & v33);
    }
    if ((uint8_t)v30 == 0) {
        return (v36 & 0xffffffffffffff00) | ((uint8_t)v36 | v34);
    }
    return 0;
}

int8_t sub_140aa9ea0(uint32_t a1, uint32_t a2)
{
    struct s_140aa9ea0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140aa9ea0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL || *(uint32_u *)&g_14abbef40 - v1->f0xe8c_32 >= a2), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_140aa9ed0(uint32_t a1)
{
    struct s_140aa9ed0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140aa9ed0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if ((int8_t)v1->f0x55c_8 < 0 || (v1->f0x564_8 & 8) != 0) {
        return v2;
    }
    v3 = v1->f0x560_32;
    if (__builtin_expect(!!((v3 & 0x2400) != 0 || ((v1->f0x550_8 & 1) != 0 && ((uint8_t)v3 & 0x10) != 0 && (v1->f0x54c_32 & 1) != 0)), 0)) {
        return v2;
    }
    return 0;
}

uint64_t class_146651560::vf140()
{
    uint64_t rdx;
    struct s_140aa9f30_33 *v1;

    v1 = (struct s_140aa9f30_33 *)sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x544_f32 > 0.0f), 0)) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_140aa9f80(this, rdx);
}

uint64_t sub_140aa9f80(struct class_146651560 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 140)(v1, v2);
    }
    return 0;
}

void sub_140aa9fb0(uint32_t a1)
{
    struct s_140aa9fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140aa9fb0_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x12_8 & 0x20) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) == 0), 1)) {
            return;
        }
        v2 = sub_144e6ea40(a1);
        if (v2 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xc39bd620) != 0) {
                return;
            }
        }
    }
    return;
}

int32_t sub_140aaa030(struct s_140aaa150_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;
    uint128_t local_c8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140aaa3c0(&local_68, a1, 0);
    ((void (*)(FD_ANYARGS))sub_140aaa150)(a1, 1,   &v1);
    sub_140aaaf30(&local_78, a1, v1, 0);
    v2 = v_fadd32x4(local_68, local_78);
    local_9c = 0;
    sub_145362750(&local_68);
    local_88 = v2;
    local_c8 = 0;
    if (__builtin_expect(!!((uint32_t)sub_144f413e0(&local_88, &local_9c, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(&local_68)), 0) != 0), 0)) {
        local_98 = v2;
        *(uint8_t *)a4 = (uint8_t)sub_14025b360(&local_98);
        v3 = as_f32(local_9c);
        *(float_u *)a3 = v3;
        v4 = !(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) - v3 > as_f32((uint32_t)a2));
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_140aaa150(struct s_140aaa150_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14523a4d0(a1) != 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3648) & 0x10) == 0) {
        return;
    }
    return;
}

void sub_140aaa1b0(struct s_140aaa1b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v8;
    bool v3, v4;
    uint32_t v5, v7;
    struct s_14000b830_0 *v6;

    v1 = a5;
    v2 = sub_145268800(a1);
    v3 = a2 != 0;
    v4 = (uint8_t)v2 != 0;
    if (v3 || a3 != 0 || v4) {
        return;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v5 = a1->f0x9c_32;
        v6 = (struct s_14000b830_0 *)sub_1403a7840(v5, 0);
        if (v6 != NULL) {
            if (((void * (*)(FD_ANYARGS))sub_14000b830)(v6, 0)   != 0) {
                if ((uint8_t)sub_145430e70(v5, 57) != 0) {
                    return;
                }
                return;
            }
        }
    }
    if (v1 != 0) {
        return;
    }
    v7 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v7) != 0) {
        v8 = sub_144e6ea40(v7);
        if (v8 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0xc39bd620) != 0) {
                return;
            }
        }
    }
    return;
}

int32_t sub_140aaa2d0(struct s_140aaa390_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_140aaafd0_0 *v1;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140aaafd0_0 *)sub_140aaa390(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140aaafd0(v1, a2, a3);
    }
    local_48 = 0;
    return sub_140aaa870(a1, a2, a3, &local_48, ((uint64_t)(local_38)), 0, 0xbf800000, ((uint64_t)(local_50)), ((uint64_t)(local_58)));
}

void *sub_140aaa390(struct s_140aaa390_0 *a1)
{
    struct s_140aaa390_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_140aaa390_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x1710_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_140aaa3c0(void *a1, struct s_140aaa3c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v9, v16;
    struct s_140aaa3c0_33 *v2;
    struct s_140aaa3c0_34 *v4;
    uint128_t v5, v12, v18, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v6, v7, v10, v19, v20;
    bool v8;
    uint8_t v11;
    float v13, v14, v15, v17;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a2->f0x9c_32;
    v2 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(sub_144e63d10(v1) + 2344)));
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v3 = v2->f0x28_32;
    }
    v4 = (struct s_140aaa3c0_34 *)sub_144fa1050(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = (uint64_t)local_b8;
        v7 = (uint64_t)local_d8;
    } else {
        v8 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0;
        v9 = v8 ? (uint32_t)0xc5ae0503 : 0x4666f78;
        if (__builtin_expect(!!(a3 == 0), 1)) {
            *(uint128_t *)local_d8 = 0;
            v10 = sub_140aaa700(v4->f0x8_64, v9, local_d8);
            v11 = v10;
            if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
                v12 = *(uint32_u *)&local_d8[8];
            } else {
                v12 = 0x4cbebc20;
            }
            *(uint128_t *)local_d8 = 0;
            if ((uint8_t)sub_140aaa700(v4->f0x8_64, v8 ? (uint32_t)0x7e92b994 : 0xb14f571a, local_d8) != 0) {
                v13 = *(float_u *)&local_d8[8];
                if ((uint8_t)v10 == 0) {
                    v12 = (uint128_t)as_u32(v13);
                } else {
                    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v13 <= as_f32((uint32_t)v12)), v12, (uint128_t)as_u32(v13));
                }
                v11 = 1;
            }
            *(uint128_t *)local_d8 = 0;
            if (!((uint8_t)sub_140aaa700(v4->f0x8_64, 0x8133de19, local_d8) == 0)) {
                v15 = *(float_u *)&local_d8[8];
                if (v11 == 0) {
                    v16 = as_u32(v15);
                } else {
                    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v15 <= as_f32((uint32_t)v12)), v12, (uint128_t)as_u32(v15));
                }
                v14 = as_f32(v16);
                v11 = 1;
            } else {
                v14 = as_f32((uint32_t)v12);
            }
            *(uint128_t *)local_d8 = 0;
            if (__builtin_expect(!!((uint8_t)sub_140aaa700(v4->f0x8_64, 0x34c53e77, local_d8) != 0), 1)) {
                v17 = *(float_u *)&local_d8[8];
                if ((v11 & !(v14 >= v17)) == 0) {
                    v14 = v17;
                    goto L_b18;
                }
            }
            if (v11 == 0) {
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, local_d8);
                v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_d8);
                *(uint128_t *)a1 = v18;
                return;
            }
        L_b18:
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_d8);
            v18 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), *(uint128_u *)local_d8, 4, 5, 2, 3);
            *(uint128_t *)a1 = v18;
            return;
        }
        local_c8 = 0;
        *(uint128_t *)local_d8 = 0;
        v19 = sub_140aaa700(v4->f0x8_64, v8 ? (uint32_t)0x7e92b994 : 0xb14f571a, local_d8);
        v20 = sub_140aaa700(v4->f0x8_64, v9, &local_c8);
        if (__builtin_expect(!!((uint8_t)v19 != 0 && (uint8_t)v20 != 0), 0)) {
            v21 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v22 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
            v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d8, v24), v22), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_c8, v24), v22), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            *(uint128_t *)a1 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) ? (uint64_t)local_d8 : (uint64_t)&local_c8);
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = (uint64_t)local_a8;
        v7 = (uint64_t)local_78;
    }
    *(uint128_t *)v6 = v5;
    sub_144dc3790(((void *)(v6)), ((void *)(v7)));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)v7);
    return;
}

int8_t sub_140aaa700(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_140aaa700_32 *v1;
    uint128_t v2, v5;
    uint64_t v3;
    uint32_t v4;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_140aaa700_32 *)sub_145310cd0(a1);
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v1) == 0) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = (uint64_t)local_38;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_58)), a2);
            if (*(uint8_t *)local_58 != 0) {
                v4 = *(uint32_u *)&local_58[4];
                if (v4 != -1) {
                    sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v1))), local_58, v4);
                    v5 = *(uint128_t *)local_58;
                    v6 = 1;
                    *(uint128_t *)a3 = v5;
                    return v6;
                }
            }
        }
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = (uint64_t)local_48;
    }
    *(uint128_t *)v3 = v2;
    sub_144dc3790(((void *)(v3)), local_58);
    v5 = *(uint128_t *)local_58;
    v6 = 0;
    *(uint128_t *)a3 = v5;
    return v6;
}

struct class_146217c00 *class_146217c00::ctor(void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_140aaa7d0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146217c00_vtbl *)((void *)&g_146217c00));
    this->f0xa0_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xa0_32 = v1;
    this->f0xa4_64 = 0;
    this->f0x10_32 = 56;
    if (a3 != 0) {
        this->f0xa8_8 = 1;
        this->f0xa4_32 = *(uint32_u *)&g_14abbef44;
    }
    return this;
}

int32_t sub_140aaa870(struct s_140aaa870_0 *a1, float a2, uint128_t a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    float v1;
    bool v2;
    uint128_t v3, v4, v6, v8, v18, v20;
    struct s_140aaa870_32 *v5;
    uint32_t v7, v10, v22, v30, v38;
    uint64_t v9, v11, v23, v25, v29, v37, v41, v42, v43;
    v256_t v12, v13, v14, v15, v16, v17;
    struct s_140aaa870_34 *v19;
    struct s_140aaa870_35 *v21;
    int16_t v24, v31;
    struct s_140aaa870_39 *v26, *v28;
    void *v27, *v32, *v33, *v34, *v35, *v39, *v40;
    struct s_140aaa870_38 *v36;
    uint8_t local_f38[16];
    uint8_t local_f28[37];
    uint8_t local_ef8[240];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = as_f32(a7);
    sub_140aaa3c0(local_8d8, a1, a6);
    v2 = f32_unordered(v1, -1.0f);
    v3 = v_fadd32x4(*(uint128_t *)local_8d8, *(uint128_u *)a4);
    if (f32_lessgreater(v1, -1.0f) || v2) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_140aaa150)(a1, 0,   &v4);
    }
    v5 = (struct s_140aaa870_32 *)sub_144e63d10(a1->f0x9c_32);
    v6 = sub_140aaaf00(a1, v4, ((v5->f0x220_32 & 0x1000) | (v5->f0x234_32 & 0x10000000)) != 0);
    v7 = a1->f0x9c_32;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)a3) - a2 + as_f32((uint32_t)v6));
    if (__builtin_expect(!!((uint8_t)sub_145464d60(v7) != 0), 0)) {
        v9 = ((uint64_t)(sub_144e58940(v7)));
    } else {
        v9 = 0;
    }
    *(ptr_u *)local_f38 = a1;
    *(uint64_u *)&local_f38[8] = v9;
    *(ptr_u *)local_f28 = local_ef8;
    *(uint128_u *)&local_f28[8] = 0;
    *(uint64_u *)&local_f28[24] = 0x4ffffffff;
    *(uint32_u *)&local_f28[32] = 0;
    *(uint8_t *)&local_f28[36] = 0;
    *(v256_u *)&local_ef8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ef8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ef8[32] = 0xffffffff00000000;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint16_u *)&local_ef8[40] = 0xffff;
    *(v256_u *)&local_ef8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ef8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ef8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_ef8[104] = 0xffff;
    *(v256_u *)&local_ef8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ef8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ef8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_ef8[168] = 0xffff;
    *(v256_u *)&local_ef8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ef8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ef8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_ef8[232] = 0xffff;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v10 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_8d8[32] = v10;
            }
            memcpy(local_8b0, local_dc0, v11);
            *(uint32_u *)&local_8d8[36] = v10;
        }
        v12 = *(v256_u *)&local_dc0[1056];
        v13 = *(v256_u *)&local_dc0[1088];
        v14 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v13;
        *(v256_u *)&local_8b0[1056] = v12;
        v15 = *(v256_u *)&local_dc0[1144];
        v16 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v14;
        *(v256_u *)local_438 = v15;
        *(v256_u *)&local_438[32] = v16;
        v17 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v17;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x82044003e84;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_f38, 2, 1);
    *(uint64_u *)&local_8b0[1112] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v18);
    *(uint32_u *)&local_8b0[1120] = v18;
    v19 = (struct s_140aaa870_34 *)sub_144febb80(local_8d8);
    v20 = (uint32_t)a3;
    *(uint128_t *)local_de8 = v_fadd32x4(v3, u128(0x3f800000, 0x0));
    local_df8 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f800000, 0x0), v3);
    sub_1453159b0(v19, local_de8, &local_df8);
    *(uint32_u *)&local_2a8[568] = 256;
    v21 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8d8));
    v21->f0x1f_8 = (v21->f0x1f_8 & 0xfc) | 2;
    v21->f0x8_64 = sub_1452b3730(256);
    v19->f0x60_8 = 1;
    v22 = *(uint32_u *)&local_f28[32];
    *(ptr_u *)&local_438[376] = local_f28;
    if (v22 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_f28)));
    }
    v23 = *(uint64_u *)local_f28;
    if (v23 == 0) {
        sub_144ec6720();
        v24 = *(uint16_u *)&local_f28[28];
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_140aaa870_39 *)sub_144f97130(v25);
        if (v24 != 0 && v26 != NULL) {
            v27 = ((char *)((void *)v26)) + v25;
            v28 = v26;
            do {
                *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = ((struct s_1400dd220_37 *)(((char *)((void *)v28)) + 64));
            } while (v28 != v27);
        }
        *(ptr_u *)local_f28 = v26;
        sub_144ec6670();
        *(uint8_t *)&local_f28[36] = 1;
        v23 = *(uint64_u *)local_f28;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v23)), *(uint16_u *)&local_f28[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_f28;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v29 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    if (*(uint32_u *)&local_f28[32] != 4) {
        v30 = ((uint64_t)local_8d8 & 0xffffffffffffff00) | 1;
    } else {
        v31 = *(uint16_u *)&local_f28[30];
        if (v31 == 0) {
            v30 = 0;
        } else {
            v32 = (void *)a9;
            v33 = (void *)a8;
            v34 = (void *)a5;
            v35 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v36 = ((struct s_140aaa870_38 *)(*(ptr_u *)local_f28));
            v37 = v31;
            do {
                v38 = v36->f0x20_32;
                v39 = ((char *)(v35)) + ((uint32_t)(uint16_t)v38 << 4);
                if (*(uint16_u *)(((char *)(v39)) + 8) != (uint16_t)(v38 >> 16)) goto continue_b33;
                if (*(uint64_u *)v39 != 0 && !(0.15f > v36->f0x18_f32)) {
                    *(uint128_t *)v34 = *(uint128_t *)v36;
                    *(uint64_u *)v33 = sub_140aaaec0(v36->f0x20_32);
                    *(uint64_u *)v32 = v36->f0x20_64;
                    v30 = 1;
                    goto L_b22;
                }
            continue_b33:
                v36 = ((struct s_140aaa870_38 *)(((char *)((void *)v36)) + 64));
                v37 = v37 - 1;
            } while (v37 != 0);
            v30 = 0;
        }
    L_b22:
        sub_144e71130(*(uint32_u *)&local_f28[24]);
        *(uint16_u *)&local_f28[30] = 0;
        *(uint32_u *)&local_f28[32] = 0;
        v40 = *(ptr_u *)local_f28;
        if (v40 != NULL) {
            memset(v40, 0, (uint32_t)*(uint16_u *)&local_f28[28] << 6);
            if (*(uint16_u *)&local_f28[28] != 0) {
                v41 = 0;
                v42 = 42;
                do {
                    v41 = v41 + 1;
                    v43 = *(uint64_u *)local_f28 + v42;
                    *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v43 = 0;
                    *(uint16_u *)(v43 - 2) = 0xffff;
                    v42 = v42 + 64;
                } while (v41 < *(uint16_u *)&local_f28[28]);
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_f28)));
    return v30;
}

uint64_t sub_140aaaec0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return sub_144f8c2c0(0);
    }
    return sub_144f8c2c0(((struct class_146208640 *)(*(uint64_u *)v1)));
}

float sub_140aaaf00(struct s_140aaaf30_1 *a1, uint128_t a2, uint8_t a3)
{
    uint8_t local_18[12];

    sub_140aaaf30(local_18, a1, a2, a3);
    return f32_min_x86(*(float_u *)&local_18[8], 0.0f);
}

void sub_140aaaf30(void *a1, struct s_140aaaf30_1 *a2, float a3, uint8_t a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_58[16];
    uint8_t local_48[12];

    v1 = *(float_u *)&g_14abbef4c;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_58);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_145404590(a2->f0x9c_32, local_48);
        v2 = *(uint32_u *)&local_48[8];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint128_t *)local_58;
    } else {
        v5 = *(uint32_u *)&local_58[8];
        v3 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v4 = *(uint128_t *)local_58;
    }
    v6 = (uint128_t)as_u32(v1 * a3);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return;
}

int32_t sub_140aaafd0(struct s_140aaafd0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 - a1->f0x40_32;
    if (v2 < 51) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | ((a1->f0x38_8 & 2) >> 1);
    } else {
        local_38 = 0;
        v3 = sub_140aaa870(((struct s_1400016d0_33 *)(a1->f0x8_64)), a2, a3, &local_38, ((uint64_t)(local_28)), 0, 0xbf800000, ((uint64_t)(local_40)), ((uint64_t)(local_48)));
        a1->f0x38_8 = (a1->f0x38_8 & 0xfd) | ((uint8_t)v3 << 1);
        a1->f0x40_32 = v1;
    }
    return v3;
}
