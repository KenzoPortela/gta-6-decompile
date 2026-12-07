#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403483c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074eca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c84e0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/audio/audio_142045c50.h"
#include "americas/src/sub_story/game/peds/peds_14208dcf0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/audio/audio_14322d510.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/weapons/weapons_144223f50.h"
#include "americas/src/sub_story/game/weapons/weapons_144226420.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/weapons/weapons_144238710.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da970.h"
#include "americas/src/sub_story/game/renderer/renderer_1457745b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1458dc220.h"
#include "americas/src/sub_story/game/weapons/weapons_145a17b50.h"
#include "americas/src/sub_story/game/weapons/weapons_145a3e790.h"
#include "americas/src/sub_story/game/animation/animation_145f06160.h"

void class_1465c07d0::sub_144253960()
{
    struct class_146641380 *v1;

    v1 = (struct class_146641380 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146641380 *)(v1))->ctor();
    }
    this->f0xd8_64 = (uint64_t)v1;
    return;
}

void class_1465c0850::sub_1442539a0()
{
    struct class_146647480 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct class_146641800 *v5, *v7;

    v1 = (struct class_146647480 *)this->f0x8_64;
    v2 = v1->f0xc_32;
    v3 = v2 - 59;
    if (v3 <= 48) {
        v4 = (uint64_t)v3 & 0x3f;
        if (lshr64(0x140000a850000, v4) & 1) goto L_b6;
        if (lshr64(0x102d001, v4) & 1) {
            v5 = (struct class_146641800 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(80, 1);
            ((struct class_146641800 *)(v5))->ctor();
            this->f0xa0_64 = (uint64_t)v5;
            v5->f0x30_32 = v1->f0x70_32;
            return;
        }
    }
    v6 = v2 - 126;
    if (v6 > 9 || !(((uint32_t)773 >> (v6 & 0x1f)) & 1)) {
        v7 = (struct class_146641800 *)sub_144f97130(40);
        ((struct class_146641830 *)((struct class_146641830 *)v7))->ctor();
        goto L_b7;
    }
L_b6:
    v7 = (struct class_146641800 *)sub_144f97130(40);
    ((struct class_146641860 *)((struct class_146641860 *)v7))->ctor();
L_b7:
    this->f0xa0_64 = (uint64_t)v7;
    v7->f0x20_32 = v1->f0x70_32;
    return;
}

struct class_146641380 *class_1465c07d0::sub_144253a50(uint128_t a2, void *a3)
{
    struct s_144253a50_32 *v1;
    uint8_t v2, v3, v21, v22;
    void *v4, *v10, *v23, *v28;
    float v5, v6, v8, v9, v12, v13, v14, v25, v26, v27, v30, v31, v32;
    uint128_t v7, v11, v15, v16, v17, v18, v19, v20, v24, v29, v33, v34, v35, v38;
    struct class_146641380 *v36;
    uint64_t v37;
    uint128_t local_88;
    uint8_t local_78[64];

    sub_144253d50(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16)), &local_88, a2);
    v1 = (struct s_144253a50_32 *)this->f0x50_64;
    if (v1->f0x8_8 != 1) {
        v2 = this->f0xfc_8;
        v3 = (v2 >> 2) | v2;
        if ((v3 & 1) == 0) {
            v4 = (void *)v1->f0x10_64;
            if (v4 == NULL) {
                v5 = v1->f0x0_f32;
            } else {
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, v3));
                v1 = (struct s_144253a50_32 *)this->f0x50_64;
            }
        } else {
            v5 = 0.0f;
        }
        v6 = *(float_u *)&g_14a958364;
        v7 = local_88;
        v8 = f32_max_x86(0.0f, v1->f0x4_f32);
        *(uint128_t *)(((char *)((void *)this)) + 128) = v7;
        this->f0xa0_f32 = v5;
        this->f0xa4_f32 = v8;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
            *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 144);
        } else {
            v9 = v6 * v5;
            v10 = ((char *)((void *)this)) + 112;
            v11 = *(uint128_t *)v10;
            v12 = v5 * v5 * v6;
            v13 = f32_fma(v9 + v9, v8, 1.0f);
            v14 = v12 * v6;
            v15 = *(uint128_t *)(((char *)((void *)this)) + 96);
            v16 = (uint128_t)as_u32(1.0f / (v13 + v14));
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            *(uint128_t *)v10 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v7, v15), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v11), v17);
            v7 = v_fmul32x4(v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v7))), v17);
        }
        *(uint128_t *)(((char *)((void *)this)) + 96) = v7;
        v18 = this->f0xe4_32;
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7);
    } else {
        v20 = this->f0xe4_32;
        v21 = this->f0xfc_8;
        v19 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), local_88);
        v22 = (v21 >> 2) | v21;
        if ((v22 & 1) == 0) {
            v23 = (void *)v1->f0x10_64;
            if (v23 == NULL) {
                v24 = v1->f0x0_32;
            } else {
                v24 = VCALL(v23, 1)(v23, v22);
                v1 = (struct s_144253a50_32 *)this->f0x50_64;
            }
        } else {
            v24 = 0;
        }
        v25 = *(float_u *)&g_14a958364;
        v26 = f32_max_x86(0.0f, v1->f0x4_f32);
        *(uint128_t *)(((char *)((void *)this)) + 128) = v19;
        this->f0xa0_32 = v24;
        this->f0xa4_f32 = v26;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))) {
            *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 144);
        } else {
            v27 = v25 * as_f32((uint32_t)v24);
            v28 = ((char *)((void *)this)) + 112;
            v29 = *(uint128_t *)v28;
            v30 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24) * v25;
            v31 = f32_fma(v27 + v27, v26, 1.0f);
            v32 = v30 * v25;
            v33 = *(uint128_t *)(((char *)((void *)this)) + 96);
            v34 = (uint128_t)as_u32(1.0f / (v31 + v32));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            *(uint128_t *)v28 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v19, v33), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v29), v35);
            v19 = v_fmul32x4(v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v19))), v35);
        }
        *(uint128_t *)(((char *)((void *)this)) + 96) = v19;
    }
    if (*(uint32_u *)(this->f0x8_64 + 12) != 11) {
        v36 = (struct class_146641380 *)this->f0xd8_64;
        *(uint128_t *)(((char *)((void *)v36)) + 32) = v19;
        return v36;
    }
    if ((this->f0xfc_8 & 4) != 0) {
        sub_144253de0(local_78, a3);
        v37 = (uint64_t)local_78;
    } else {
        sub_144253e20(local_78, a3);
        v37 = (uint64_t)local_78;
    }
    v38 = (uint32_t)v19;
    v19 = v_fmuladd32x4(*(uint128_t *)(v37 + 32), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_t *)(v37 + 16), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_t *)v37)));
    v36 = (struct class_146641380 *)this->f0xd8_64;
    *(uint128_t *)(((char *)((void *)v36)) + 32) = v19;
    return v36;
}

void sub_144253d50(struct s_144253d50_0 *a1, void *a2, uint128_t a3)
{
    struct s_144253d50_32 *v1;
    uint128_t v2, v4;
    struct s_144253d50_33 *v3;
    struct s_144253d50_34 *v5;

    v1 = (struct s_144253d50_32 *)a1->f0x0_64;
    v2 = sub_14519d310(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), a3);
    v3 = (struct s_144253d50_33 *)a1->f0x10_64;
    v4 = sub_14519d310(v3->f0x14_32, ((struct s_14519d310_1 *)(v3->f0x18_64)), a3);
    v5 = (struct s_144253d50_34 *)a1->f0x20_64;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v4, 0, 4, 2, 3), sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), a3), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    return;
}

void sub_144253de0(void *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(a2)) + 408)))));
    v2 = *(v256_u *)(v1 + 240);
    *(v256_u *)a1 = *(v256_u *)(v1 + 208);
    *(v256_u *)(((char *)(a1)) + 32) = v2;
    return;
}

void sub_144253e20(void *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(a2)) + 408)))));
    v2 = *(v256_u *)(v1 + 48);
    *(v256_u *)a1 = *(v256_u *)(v1 + 16);
    *(v256_u *)(((char *)(a1)) + 32) = v2;
    return;
}

struct class_1466482b0 *class_1465c0810::sub_144253e50(float a2)
{
    struct s_144253e50_32 *v1;
    struct s_144253e50_33 *v2;
    struct s_144253e50_34 *v3;
    uint8_t v4, v5, v23, v24;
    void *v6, *v12, *v25, *v30;
    float v7, v8, v10, v11, v14, v15, v16, v26, v27, v28, v29, v32, v33, v34;
    uint128_t v9, v13, v17, v18, v19, v20, v21, v22, v31, v35, v36, v37;
    struct class_1466482b0 *v38;
    uint128_t local_38;

    v1 = (struct s_144253e50_32 *)this->f0x10_64;
    v2 = (struct s_144253e50_33 *)this->f0x20_64;
    sub_1442540f0(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), v2->f0x14_32, ((struct s_14519d310_1 *)(v2->f0x18_64)), ((uint64_t)(&local_38)), a2);
    v3 = (struct s_144253e50_34 *)this->f0x40_64;
    if (v3->f0x8_8 != 1) {
        v4 = this->f0xec_8;
        v5 = (v4 >> 2) | v4;
        if ((v5 & 1) == 0) {
            v6 = (void *)v3->f0x10_64;
            if (v6 == NULL) {
                v7 = v3->f0x0_f32;
            } else {
                v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, v5));
                v3 = (struct s_144253e50_34 *)this->f0x40_64;
            }
        } else {
            v7 = 0.0f;
        }
        v8 = *(float_u *)&g_14a958364;
        v9 = local_38;
        v10 = f32_max_x86(0.0f, v3->f0x4_f32);
        *(uint128_t *)(((char *)((void *)this)) + 112) = v9;
        this->f0x90_f32 = v7;
        this->f0x94_f32 = v10;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 128);
        } else {
            v11 = v8 * v7;
            v12 = ((char *)((void *)this)) + 96;
            v13 = *(uint128_t *)v12;
            v14 = v7 * v7 * v8;
            v15 = f32_fma(v11 + v11, v10, 1.0f);
            v16 = v14 * v8;
            v17 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v18 = (uint128_t)as_u32(1.0f / (v15 + v16));
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v9, v17), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v13), v19);
            v9 = v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v9))), v19);
        }
        *(uint128_t *)(((char *)((void *)this)) + 80) = v9;
        v20 = this->f0xd4_32;
        v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9);
    } else {
        v22 = this->f0xd4_32;
        v23 = this->f0xec_8;
        v21 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_38);
        v24 = (v23 >> 2) | v23;
        if ((v24 & 1) == 0) {
            v25 = (void *)v3->f0x10_64;
            if (v25 == NULL) {
                v26 = v3->f0x0_f32;
            } else {
                v26 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25, v24));
                v3 = (struct s_144253e50_34 *)this->f0x40_64;
            }
        } else {
            v26 = 0.0f;
        }
        v27 = *(float_u *)&g_14a958364;
        v28 = f32_max_x86(0.0f, v3->f0x4_f32);
        *(uint128_t *)(((char *)((void *)this)) + 112) = v21;
        this->f0x90_f32 = v26;
        this->f0x94_f32 = v28;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 128);
        } else {
            v29 = v27 * v26;
            v30 = ((char *)((void *)this)) + 96;
            v31 = *(uint128_t *)v30;
            v32 = v26 * v26 * v27;
            v33 = f32_fma(v29 + v29, v28, 1.0f);
            v34 = v32 * v27;
            v35 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v36 = (uint128_t)as_u32(1.0f / (v33 + v34));
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            *(uint128_t *)v30 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v21, v35), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v31), v37);
            v21 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v21))), v37);
        }
        *(uint128_t *)(((char *)((void *)this)) + 80) = v21;
    }
    v38 = (struct class_1466482b0 *)this->f0xc8_64;
    *(uint128_t *)(((char *)((void *)v38)) + 32) = v21;
    return v38;
}

void sub_1442540f0(int32_t a1, struct s_14519d310_1 *a2, uint32_t a3, struct s_14519d310_1 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (void *)a5;
    v2 = a6;
    v3 = sub_14519d310((uint32_t)a1, a2, v2);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v3, sub_14519d310(a3, a4, v2), 0, 4, 2, 3), v3, 0, 1, 4, 4);
    return;
}

uint64_t class_1465c0850::sub_144254160(uint128_t a2)
{
    struct s_144254160_32 *v1;
    struct s_144254160_33 *v2;
    uint8_t v3, v4, v13, v16;
    uint128_t v5, v7, v8, v11, v14, v15, v17, v19, v23;
    void *v6, *v18;
    float v9, v10, v12;
    uint32_t v20;
    uint64_t v21;
    struct class_146641800 *v22;
    uint32_t local_50;
    uint32_t local_4c;

    local_4c = 0;
    local_50 = 0;
    v1 = (struct s_144254160_32 *)this->f0x10_64;
    sub_144254360(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), ((struct s_1403573d0_32 *)(this->f0x20_64)), a2, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)));
    v2 = (struct s_144254160_33 *)this->f0x38_64;
    if (v2->f0x8_8 != 1) {
        v3 = this->f0xc4_8;
        v4 = (v3 >> 2) | v3;
        if ((v4 & 1) != 0) {
            v5 = 0;
        } else {
            v6 = (void *)v2->f0x10_64;
            if (v6 == NULL) {
                v5 = v2->f0x0_32;
            } else {
                v5 = VCALL(v6, 1)(v6, v4, __noarg, a2);
                v2 = (struct s_144254160_33 *)this->f0x38_64;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 64, local_4c, v5, v2->f0x4_32, 0,   &v7);
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 92, local_50, v5, *(uint32_u *)(this->f0x38_64 + 4), 0,   &v8);
        v9 = this->f0xac_f32;
        v10 = v9 * as_f32((uint32_t)v7);
        v11 = (uint128_t)as_u32(v9 * as_f32((uint32_t)v8));
    } else {
        v12 = this->f0xac_f32;
        v13 = this->f0xc4_8;
        v14 = (uint128_t)as_u32(v12 * as_f32(local_4c));
        v15 = (uint128_t)as_u32(v12 * as_f32(local_50));
        v16 = (v13 >> 2) | v13;
        if ((v16 & 1) != 0) {
            v17 = 0;
        } else {
            v18 = (void *)v2->f0x10_64;
            if (v18 == NULL) {
                v17 = v2->f0x0_32;
            } else {
                v17 = VCALL(v18, 1)(v18, v16, __noarg, a2);
                v2 = (struct s_144254160_33 *)this->f0x38_64;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 64, v14, v17, v2->f0x4_32, 0,   &v19);
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 92, v15, v17, *(uint32_u *)(this->f0x38_64 + 4), 0,   &v11);
        v10 = as_f32((uint32_t)v19);
    }
    v20 = *(uint32_u *)(this->f0x8_64 + 12) - 59;
    if (v20 <= 48) {
        v21 = (uint64_t)v20 & 0x3f;
        if (!(lshr64(0x140000a850000, v21) & 1) && lshr64(0x102d001, v21) & 1) {
            v22 = (struct class_146641800 *)this->f0xa0_64;
            v23 = (uint32_t)v11;
            *(uint128_t *)(((char *)((void *)v22)) + 32) = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v22)) + 64) = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            return (uint64_t)v22;
        }
    }
    v22 = (struct class_146641800 *)this->f0xa0_64;
    v22->f0x18_f32 = v10;
    v22->f0x24_32 = v11;
    return (uint64_t)v22;
}

void sub_144254360(int32_t a1, struct s_14519d310_1 *a2, struct s_144254360_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v1 = (uint32_t)sub_14519d310((uint32_t)a1, a2, a4);
    *(uint32_u *)v2 = (uint32_t)sub_14519d310(a3->f0x14_32, ((struct s_14519d310_1 *)(a3->f0x18_64)), a4);
    return;
}

uint128_t class_146647420::vf1(uint128_t a2)
{
    struct s_1442543b0_32 *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (struct s_1442543b0_32 *)sub_144f96b80();
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if (v2 <= 6 && ((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v3 = v_sitof32x4((uint128_t)*(uint64_u *)&g_14a945164);
            a2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), this->f0x8_f32, 1.0f) * as_f32((uint32_t)a2));
        }
    }
    return a2;
}

void sub_144254420(struct s_144254420_0 *a1, void *a2, void *a3)
{
    struct s_144254420_32 *v1;
    struct s_144254420_33 *v2;
    struct s_144f7ab60_0 *v3;
    uint8_t v4;
    struct s_14528cc90_0 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v11, v12, v13, v15, v19, v20, v25, v26;
    float v10, v14, v16, v17, v18, v21, v22, v23, v24, v27, v28, v29;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144254420_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144254420_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f7ab60_0 *)sub_140677150(((char *)((void *)v2)) + 1840);
    v4 = v2->f0x1d80_8;
    if (v4 == 255) {
        return;
    }
    v5 = (struct s_14528cc90_0 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v4 * 24 + 1904)));
    if (v5 == NULL) {
        return;
    }
    v6 = sub_14528cc90(v5);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_78);
    v7 = local_78;
    local_d8 = v7;
    sub_144f7ac70(v3, &local_88, &local_d8);
    v8 = a1->f0x8_64;
    v9 = v_fsub32x4(v7, local_88);
    v10 = a1->f0x14_f32;
    v11 = v_fmul32x4(v8, v8);
    v12 = v_fmul32x4(v9, v9);
    v13 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v11);
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = a1->f0x10_f32;
    if (v14 >= 1e-6f) {
        v17 = (as_f32((uint32_t)v15) - as_f32((uint32_t)v11)) / v14;
        v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), v10 - v16, v16);
    } else {
        v18 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= as_f32((uint32_t)v15)), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(v16)));
    }
    sub_144f7ab60(v3, ((struct s_140005a50_0 *)(&local_98)));
    v19 = local_98 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_e8 = v19;
    if ((uint8_t)sub_140ea71e0(&local_e8) == 0) {
        return;
    }
    v20 = *(uint128_t *)VCALL(a2, 6)(a2);
    local_a8 = v19;
    local_b8 = v20;
    v21 = as_f32((uint32_t)sub_1454a7a90(((struct s_140005a50_0 *)(&local_b8)), ((struct s_140005a50_0 *)(&local_a8))));
    v22 = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21);
    v23 = a1->f0x24_f32;
    v24 = a1->f0x20_f32;
    v25 = v_fmul32x4((uint128_t)a1->f0x18_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
    v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v25);
    if (v27 >= 1e-6f) {
        v28 = (v22 - as_f32((uint32_t)v25)) / v27;
        v29 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), v23 - v24, v24);
    } else {
        v29 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= v22), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(v24)));
    }
    *(float_u *)a3 = v29 * v18;
    return;
}

void sub_144254680(struct s_144254680_0 *a1, void *a2)
{
    struct s_144254680_32 *v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_144254680_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140bb8040)(v1->f0x9c_32,   &v2);
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x14_f32;
    v6 = a1->f0x10_f32;
    v7 = v4 - v3;
    if (v7 >= 1e-6f) {
        v8 = (as_f32((uint32_t)v2) - v3) / v7;
        v9 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v5 - v6, v6);
    } else {
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)v2)), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6)));
    }
    *(float_u *)a2 = v9;
    return;
}

__regs_t sub_144254710(struct s_144254710_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v6, v7, v8;
    float v3, v5;
    uint8_t local_49[1];

    v1 = ((uint64_t)(((((uint64_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fcfb0)(a2, 0, local_49,   &v2)));
    if (a1->f0x18_8 != 1) {
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        ((float (*)(FD_ANYARGS))fmodf)(v3 + as_f32((uint32_t)v2), 6.2831855f,   &v4);
        v5 = as_f32((uint32_t)v4) - v3;
        v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
        v1 = __clobbered_rax;
        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32));
    } else {
        v8 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v2))), 0, 32);
    }
    return __regs(  v1,   v7);
}

uint128_t sub_1442547d0(struct s_1442547d0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))sub_1407fccf0)(a2,   &v1);
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)v2)), 0, 32);
    if (a1->f0x18_8 == 0) {
        v2 = v1;
    }
    return v_select32x4(v3, v2, v1);
}

void sub_144254810(struct s_144254810_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (void *)sub_1403483c0(((struct s_140072420_39 *)(((char *)(a2)) + 488)), a1->f0x8_32);
    if (v1 != NULL) {
        v2 = a1->f0xc_8;
        v3 = VCALL(v1, 7)(v1);
        if (v2 != 0) {
            v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
        }
        *(uint32_u *)a3 = v3;
    }
    return;
}

void sub_144254860(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)(sub_140450a70() + 184);
    return;
}

void sub_144254880(void *a1)
{
    struct s_144254880_32 *v1;

    v1 = (struct s_144254880_32 *)sub_144ea4d00();
    *(uint32_u *)a1 = (uint32_t)sub_144223f50(((struct s_144223f50_0 *)(v1->f0x8_64)), ((struct s_144223f50_1 *)(v1->f0xc8_64)));
    return;
}

int32_t sub_1442548b0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66410)));
}

void sub_1442548e0(struct s_1442548e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8;

    ((__regs_t (*)(FD_ANYARGS))sub_144254710)(a1, a2,   &v1);
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0x10_f32;
    v6 = v3 - v2;
    if (v6 >= 1e-6f) {
        v7 = (as_f32((uint32_t)v1) - v2) / v6;
        v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v4 - v5, v5);
    } else {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= as_f32((uint32_t)v1)), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5)));
    }
    *(float_u *)a3 = v8;
    return;
}

int32_t sub_144254960(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66430)));
}

void sub_144254990(struct s_144254990_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8;

    v1 = sub_1442547d0(((struct s_140007340_32 *)(a1)), a2);
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0x10_f32;
    v6 = v3 - v2;
    if (v6 >= 1e-6f) {
        v7 = (as_f32((uint32_t)v1) - v2) / v6;
        v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v4 - v5, v5);
    } else {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= as_f32((uint32_t)v1)), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5)));
    }
    *(float_u *)a3 = v8;
    return;
}

int32_t sub_144254a10(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66128)));
}

int32_t sub_144254a40(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66150)));
}

int32_t sub_144254a70(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66450)));
}

void sub_144254aa0(void *a1, uint8_t a2, void *a3)
{
    struct s_144254aa0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    struct s_144254aa0_33 *v3;
    float v9;

    v1 = (struct s_144254aa0_32 *)sub_144f96b80();
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = (struct s_144254aa0_33 *)sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
    if ((((void *)v3 == v1) | (v3 == NULL)) == 0) {
        do {
            v2 = v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)v3)) + 80));
            v3 = (struct s_144254aa0_33 *)sub_14515da00(v3->f0x30_8, v3->f0x9c_32);
        } while (v3 != NULL && (void *)v3 != v1);
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(rsqrtps(v6), v2);
    v8 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 7, 7));
    v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 3, 4, 5));
    sub_1407fcd80(a1, a2, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + -1.0f) & v8, a3); return;
}

float sub_144254bb0(void *a1, void *a2)
{
    void *v1;
    float v2, v3, v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)(a1)) + 408;
    v2 = *(float_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v1))))) + 7336);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v1))))) + 1712)));
    v3 = as_f32(local_34);
    v4 = as_f32(local_38);
    *(uint8_t *)a2 = 1;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v3, v2))));
}

void sub_144254c20(void)
{
    struct s_144254c20_32 *v1;
    struct s_144254c20_33 *v2;
    struct s_144f3ea40_0 *v3;
    void *v4, *v5;

    v1 = (struct s_144254c20_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144254c20_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    if (sub_144f3ea40(v3, 192) == 0) {
        v4 = (void *)sub_144f3ea40(v3, 159);
        if (v4 == NULL) {
            v5 = (void *)sub_144f3ea40(v3, 160);
            if (v5 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 132))(v5)   != 0) {
                return;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 132))(v4)   == 0) {
            return;
        }
    }
    return;
}

void sub_144254ce0(void)
{
    struct s_144254ce0_32 *v1;
    uint64_t v2;
    struct s_14027f120_0 *v3;
    uint32_t local_4;

    v1 = (struct s_144254ce0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
            local_4 = 0;
            if ((uint8_t)sub_14027f120(v3, 0xae8c0f0e, &local_4) != 0) {
                return;
            }
        }
    }
    return;
}

float sub_144254d40(void *a1)
{
    return sub_144208cf0(((struct class_1465c0c10 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))) + 6656)));
}

uint128_t sub_144254d60(void)
{
    struct s_144254d60_32 *v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3;
    float v7, v8;

    v1 = (struct s_144254d60_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e63d10(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(v3 + 1568);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        }
    }
    return v2;
}

float sub_144254df0(void)
{
    return (float)*(int32_u *)&g_14a945154;
}

void sub_144254e00(void)
{
    struct s_144254e00_32 *v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;

    v1 = (struct s_144254e00_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_1401ff310(v3, (uint64_t)*(uint32_u *)&g_149aa369c | 0x300000000) != 0) {
                sub_1401ff510(v3, (uint64_t)*(uint32_u *)&g_149aa369c | 0x300000000); return;
            }
        }
    }
    return;
}

float sub_144254e70(void)
{
    struct s_144254e70_32 *v1;

    v1 = (struct s_144254e70_32 *)sub_144ea4d00();
    return sub_140d87d80(v1->f0x68_32, v1->f0x6c_32);
}

void sub_144254e90(void)
{
    sub_1409cb1a0(); return;
}

void sub_144254ea0(void *a1)
{
    sub_14423af70(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    return;
}

void sub_144254ec0(void *a1)
{
    uint8_t local_c[4];

    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)(((char *)(sub_14423af70(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))) + 40)))->vf3(local_c);
    return;
}

float sub_144254ef0(void *a1)
{
    float v1, v2, v3;

    v1 = *(float_u *)(sub_145220e30() + 96);
    v2 = *(float_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))) + 2672);
    v3 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2);
    return f32_max_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v1) * 0.6666667f), 0, 32))), f32_min_x86(0.18f, as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.001f) & as_u32(v3))) * 5.5555553f);
}

uint128_t sub_144254f90(void)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)(sub_145220e30() + 120);
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    return (uint128_t)(uint32_t)-(int32_t)(v1 < -1e-6f) & insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v1)), 0, 32);
}

void sub_144254fd0(void)
{
    struct s_144254fd0_32 *v1;
    struct s_144254fd0_33 *v2;
    struct s_144254fd0_34 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7;
    uint64_t v8;
    uint32_t v9;
    struct s_143d200b0_0 *v10;
    uint128_t local_48;

    v1 = (struct s_144254fd0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144254fd0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144254fd0_34 *)v2->f0x898_64;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_144fe3840(v3, 0);
    } else {
        sub_144e40a00(v4, &local_48);
        v5 = local_48;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = sub_144fe3840(v3, 0);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 4.0f)) {
            return;
        }
        v9 = v3->f0x9c_32;
        if ((uint8_t)(v3->f0xfa_8 - 9) > 2) {
            v10 = (struct s_143d200b0_0 *)sub_144ec2d10(v9);
            if (v10 != NULL) {
                sub_143d200b0(v10);
                if ((uint8_t)v8 == 0) {
                    return;
                }
                return;
            }
        } else if (sub_144f80af0(v9) != 0) {
            if ((uint8_t)v8 == 0) {
                return;
            }
            return;
        }
    }
    return;
}

void sub_144255100(void *a1)
{
    struct s_144255100_32 *v1;
    struct s_144255100_33 *v2;
    struct s_14501bf10_0 *v3;
    uint32_t v4;

    v1 = (struct s_144255100_32 *)sub_14520d610();
    if (VCALL(a1, 4)(a1)   == 0) {
        return;
    }
    v2 = (struct s_144255100_33 *)VCALL(a1, 4)(a1);
    if (v1 != NULL && v2->f0x30_8 == 2) {
        v3 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bf10(v3) != 0) {
                v4 = *(uint32_u *)(VCALL(a1, 4)(a1)   + 156);
                sub_145056860(v4);
            }
        }
    }
    return;
}

float sub_144255190(void)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10;

    v1 = ((uint64_t)(sub_14520d610()));
    v2 = ((uint64_t)(sub_144f96b80()));
    if (((v1 == 0) | (v2 == 0)) != 0) {
        return 0.0f;
    }
    v3 = *(uint128_t *)(v2 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_shuffle64x2(v8, v8, 1, 2);
    if (!(as_f32((uint32_t)v9) > -1.0f)) {
        v10 = 0xbfc90fdb;
    } else {
        if (1.0f > as_f32((uint32_t)v9)) {
            return asinf(v9);
        }
        v10 = 0x3fc90fdb;
    }
    return as_f32(v10);
}

float sub_144255240(void)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        if (!(as_f32((uint32_t)v9) > -1.0f)) {
            v2 = 0xbfc90fdb;
        } else {
            if (1.0f > as_f32((uint32_t)v9)) {
                return asinf(v9);
            }
            v2 = 0x3fc90fdb;
        }
    }
    return as_f32(v2);
}

uint128_t sub_1442552d0(void *a1)
{
    uint64_t v1, v6, v7, v26;
    struct s_1442552d0_32 *v2;
    void *v3, *v17, *v20, *v23;
    uint32_t v4, v9;
    uint128_t v5, v8, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28;
    struct s_1442552d0_33 *v10;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = ((uint64_t)(sub_144f96b80()));
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)local_98 = 0;
    v2 = (struct s_1442552d0_32 *)sub_14073e690();
    if (v2 == NULL) {
        return 0;
    }
    sub_14322d510(v2->f0x3c_32, ((void *)(v2->f0x40_64)), ((struct s_140003fc0_0 *)(local_98)));
    v3 = *(ptr_u *)&local_98[8];
    v4 = *(uint32_u *)&local_98[4];
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (uint64_t)v4 << 3;
        local_c0 = (uint64_t)a1;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            if (v10 == NULL) goto continue_b7;
            if (sub_1450bb780(v10->f0x9c_32) != 0) {
                local_b8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v8 = v_fadd32x4(v8, local_a8);
                v9 = v9 + 1;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
        if (v9 == 0) {
            v5 = 0;
        } else {
            v11 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v9);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rcpps(v12);
            v14 = *(uint128_t *)(v1 + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
            v17 = (void *)(v1 + 64);
            v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = (void *)(v1 + 80);
            v21 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (void *)(v1 + 96);
            v24 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = ((uint64_t)(sub_141036080(((struct s_1405cb100_0 *)(local_c0 + 408)))));
            v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), *(uint128_u *)v23, v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), *(uint128_u *)v20, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), *(uint128_u *)v17))), *(uint128_u *)(v26 + 16)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v5;
}

float sub_1442554c0(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    void *v3;
    struct s_1407fdbf0_0 *v4;
    uint8_t local_c8[16];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)(a1)) + 408;
        v4 = (struct s_1407fdbf0_0 *)sub_145162240(((struct s_1405cb100_0 *)(v3)));
        if (a2 == 0) {
            *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)v4)) + 16);
        } else {
            sub_1407fdbf0(v4, ((uint64_t)(local_c8)));
        }
        sub_145162240(((struct s_1405cb100_0 *)(v3)));
        v5 = *(uint32_u *)local_c8;
        v6 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_c8);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v8 & u128(0x100000001, 0x100000001);
        v15 = v_select32x4(v_eq32x4(v14, 0), v12, v13);
        v16 = v_select32x4(v_sub32x4(0, v14), v12, v13);
        v17 = v_eq32x4(v15, v15);
        v18 = *(uint32_u *)&local_c8[4];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v19));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
        v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
        v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v17) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v22, v17) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)))), *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v33) > -1.0f)) {
            v2 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v33))) {
            v2 = 0x3fc90fdb;
        } else {
            v2 = asinf(v33);
        }
    }
    return as_f32((uint32_t)v2);
}

uint128_t sub_144255800(void)
{
    struct s_144255800_32 *v1;
    struct s_144255800_33 *v2;
    uint128_t v3;
    float v4;
    struct s_144255800_34 *v5;
    void *v6;

    v1 = (struct s_144255800_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144255800_33 *)sub_144f96b80();
    if (v2 != NULL) {
        v3 = atan2f((uint128_t)v2->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x68_32);
        v4 = v2->f0x58_f32;
        return ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f) & v3;
    }
    v5 = (struct s_144255800_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x660_64)), 68);
    if (v6 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 151))(v6)   == 0) {
        return 0;
    }
    if (VCALL(v6, 155)(v6)   == 0) {
        return 0;
    }
    v2 = (struct s_144255800_33 *)VCALL(v6, 155)(v6);
    v3 = atan2f((uint128_t)v2->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x68_32);
    v4 = v2->f0x58_f32;
    return ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f) & v3;
}

void sub_1442558e0(void)
{
    struct s_1442558e0_32 *v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;

    v1 = (struct s_1442558e0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_1401ff310(v3, 0x11ef6f5c) != 0) {
                sub_1401ff510(v3, 0x11ef6f5c); return;
            }
        }
    }
    return;
}

void sub_144255940(void)
{
    struct s_144255940_32 *v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;

    v1 = (struct s_144255940_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_1401ff310(v3, 0xd5d68f59) != 0) {
                sub_1401ff510(v3, 0xd5d68f59); return;
            }
        }
    }
    return;
}

void sub_1442559a0(void)
{
    struct s_1442559a0_32 *v1;
    uint64_t v2, v4;
    struct s_140066b50_0 *v3;

    v1 = (struct s_1442559a0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    if ((uint8_t)sub_14044d3a0(v3, 0x50a7be76) != 0) {
        if ((uint8_t)sub_140066b50(v3, 0x50a7be76) != 0) {
            if ((uint8_t)sub_1401ff310(v3, 0x3de48e3b) != 0) {
                v4 = 0x3de48e3b;
                sub_1401ff510(v3, v4); return;
            }
        }
    }
    if ((uint8_t)sub_1401ff310(v3, 0x7de6d568) != 0) {
        v4 = 0x7de6d568;
        sub_1401ff510(v3, v4); return;
    }
    return;
}

void sub_144255a40(void)
{
    struct s_144255a40_32 *v1;
    uint64_t v2;
    struct s_14027f120_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_144255a40_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
            local_1c = 0;
            sub_14027f120(v3, 0xe06ff0fd, &local_1c);
        }
    }
    return;
}

void sub_144255aa0(void *a1)
{
    uint8_t local_29[1];
    uint8_t local_28[16];

    sub_141144c00(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    (void)((uint8_t)sub_14074eca0(((void *)(sub_144fce550())), local_28, local_29) != 0);
    return;
}

uint128_t sub_144255b00(void *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11;
    v256_t v4;
    uint128_t local_98;
    uint64_t local_88;
    uint8_t local_78[64];

    if (VCALL(a1, 4)(a1)   == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(VCALL(a1, 4)(a1)   + 64);
        *(uint32_u *)&local_78[32] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(v256_t *)&g_146172f60;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        *(v256_u *)local_78 = v4;
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = *(uint128_t *)(VCALL(a1, 4)(a1, trunc128_256(v4), v7, v8)   + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_98 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_144e8f840(&local_88, &local_98, 7, ((struct s_142371a90_2 *)(local_78)));
        v11 = v_fmul32x4(v_fmul32x4((uint128_t)local_88, v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7));
        v1 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    }
    return v1;
}

float sub_144255c10(void *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    v256_t v7;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[64];

    if (VCALL(a1, 4)(a1)   == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(VCALL(a1, 4)(a1)   + 96);
        *(uint32_u *)&local_68[32] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = *(v256_t *)&g_146172f60;
        *(v256_u *)local_68 = v7;
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v9 = *(uint128_t *)(VCALL(a1, 4)(a1, trunc128_256(v7), 0.0, v6)   + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_144e8f840(local_78, &local_88, 7, ((struct s_142371a90_2 *)(local_68)));
        v11 = v_shuffle64x2(v8, v8, 1, 2);
        v1 = as_u32(f32_fma(as_f32((uint32_t)v11), *(float_u *)&local_78[8], as_f32((uint32_t)v8) * *(float_u *)local_78));
    }
    return as_f32(v1);
}

void sub_144255d10(void)
{
    struct s_144255d10_32 *v1;
    uint32_t local_c;

    v1 = (struct s_144255d10_32 *)sub_144fd3950();
    local_c = 0;
    sub_140756440(v1->f0xdc_32, v1->f0xe8_8, &local_c);
    return;
}

void sub_144255d50(void)
{
    struct s_144226420_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144226420_0 *)sub_144fd3950();
    local_c = 0;
    sub_144226420(v1, &local_c);
    return;
}

void sub_144255d80(void)
{
    struct s_144255d80_32 *v1;
    uint32_t local_c;

    v1 = (struct s_144255d80_32 *)sub_144fd3950();
    local_c = 0;
    sub_1407fcf90(v1->f0xe0_32, v1->f0xe8_8, &local_c);
    return;
}

uint128_t sub_144255dc0(void)
{
    struct s_144255dc0_32 *v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;
    struct s_144255dc0_33 *v4;
    float v5, v7, v10;
    struct s_144255dc0_34 *v6;
    uint128_t v8, v9;

    v1 = (struct s_144255dc0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0x3f800000;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0x3f800000;
    }
    v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
    if ((uint8_t)sub_1401ff310(v3, 0x397a8f1a) == 0) {
        return 0x3f800000;
    }
    v4 = (struct s_144255dc0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 2.0f;
    } else {
        v6 = (struct s_144255dc0_34 *)v4->f0x2148_64;
        if (v6 == NULL) {
            v5 = 2.0f;
        } else {
            v7 = *(float_u *)(*(uint64_u *)(((char *)(sub_14077b010(((void *)(v6->f0x15348_64)), v6->f0x15350_16, 0xa12de3bc))) + 8) + 68);
            v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v8), v7) <= 1e-6f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v7)));
        }
    }
    v9 = sub_1401ff510(v3, 0x397a8f1a);
    v10 = as_f32((uint32_t)v9) / v5;
    return v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32));
}

uint128_t sub_144255ee0(void)
{
    uint64_t v1;
    struct s_144255ee0_32 *v2;
    uint128_t v3, v5, v6;
    struct s_144fe4920_0 *v4;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_14520d610()));
    v2 = (struct s_144255ee0_32 *)sub_144f96b80();
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144fe4920_0 *)sub_144db7a10(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_144fe4920(v4, &local_38);
            v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v2)) + 96), local_38), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
    }
    return v3;
}

void sub_144255f60(struct s_144255f60_0 *a1)
{
    (void)(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x1f13c983)   == 0);
    return;
}

struct class_1465c0850 *class_146647480::vf1(uint64_t a2)
{
    struct class_1465c0850 *v1;

    v1 = (struct class_1465c0850 *)sub_144f97130(200);
    if (v1 != NULL) {
        ((struct class_1465c0850 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465c0850 *class_1465c0850::ctor(struct class_146647480 *a2, uint64_t a3)
{
    struct class_146647480 *v1;
    struct class_146641800 *v2;
    uint64_t v3;

    this->vt = ((struct class_1465c0850_vtbl *)((void *)&g_1465c0850));
    this->f0x8_64 = (uint64_t)a2;
    sub_1442560a0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16)), a2);
    this->f0x30_64 = a3;
    this->f0x38_64 = (uint64_t)a2 + 24;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 64)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 92)));
    this->f0x78_64 = (uint64_t)a2 + 48;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 128)));
    this->f0xa0_64 = 0;
    this->f0xb0_32 = 2;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc4_8 = this->f0xc4_8 & 0xf8;
    this->sub_1442539a0();
    v1 = (struct class_146647480 *)this->f0x8_64;
    v2 = (struct class_146641800 *)this->f0xa0_64;
    v2->f0x8_32 = v1->f0x10_32;
    v2->f0x10_64 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    if (v3 != 0) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this->f0x30_64)), v3, v1->f0x68_32);
    }
    return this;
}

struct s_1442560a0_0 *sub_1442560a0(struct s_1442560a0_0 *a1, struct class_146647480 *a2)
{
    struct s_1442560a0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1442560a0_33 *v4;
    uint128_t local_28;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x80_64)));
    v1 = (struct s_1442560a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x90_64)));
    v4 = (struct s_1442560a0_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 16) = local_28;
    return a1;
}

struct class_1465c0850 *class_1465c0850::vf0(uint32_t a2)
{
    this->sub_144256fa0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1465c0850::vf1(struct s_1407fe150_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_144256180_33 *v3;
    uint8_t local_1c[4];

    this->f0xc4_8 = (this->f0xc4_8 & 0xfe) | a3;
    if (a3 != 0) {
        this->f0xa8_64 = 0x3f8000003f800000;
    }
    v1 = *(ptr_u *)(this->f0xa0_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)this->f0xb8_64;
    }
    if (v1 != NULL) {
        v2 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(this->f0x30_64)), v1);
        v3 = (struct s_144256180_33 *)this->f0x30_64;
        VCALL(v3, 1)(v3, local_1c);
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xa0_64)), ((uint64_t)(v2)));
    }
    return;
}

uint64_t class_1465c0850::vf2(struct s_140316980_32 *a2)
{
    uint64_t v1, v2, v5, v14;
    void *v3;
    uint8_t v4, v7, v9, v10, v11, v12;
    float v6;
    uint128_t v8;
    struct s_144256220_33 *v13;
    uint8_t local_2d;
    uint32_t local_2c;

    this->sub_1442564b0(a2);
    v1 = sub_1407fbd80(a2);
    this->f0xc4_8 = (this->f0xc4_8 & 0xfb) | (uint8_t)(v1 << 2);
    v2 = *(uint64_u *)(this->f0xa0_64 + 16);
    if (v2 == 0) {
        v2 = this->f0xb8_64;
    }
    if ((uint8_t)v1 == 0 && v2 != 0) {
        v3 = (void *)sub_1407fbf10(((struct class_1465bdf50 *)(this->f0x30_64)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = VCALL(v3, 22)(v3);
            v4 = (uint8_t)v5 << 2;
        }
        this->f0xc4_8 = (this->f0xc4_8 & 0xfb) | v4;
    }
    local_2d = 0;
    v6 = as_f32((uint32_t)this->sub_144256520(((struct s_144255f60_0 *)(a2)), &local_2d));
    local_2c = as_u32(v6);
    if (*(uint8_t *)(this->f0x78_64 + 8) != 1) {
        v7 = this->f0xc4_8;
        sub_145f06160(((char *)((void *)this)) + 120, ((v7 >> 2) | v7) & 1, &local_2c);
        v8 = (uint128_t)as_u32(as_f32(local_2c) * this->f0xa8_f32);
    } else {
        local_2c = as_u32(v6 * this->f0xa8_f32);
        v9 = this->f0xc4_8;
        sub_145f06160(((char *)((void *)this)) + 120, ((v9 >> 2) | v9) & 1, &local_2c);
        v8 = local_2c;
    }
    this->f0xc0_32 = v8;
    v10 = this->f0xc4_8;
    v11 = (v10 & 0xfd) | (local_2d << 1);
    v12 = v11;
    this->f0xc4_8 = v11;
    v13 = (struct s_144256220_33 *)this->f0x30_64;
    v14 = sub_1407fbdd0(v13->f0x20_32, ((void *)(v13->f0x28_64)), *(uint32_u *)(this->f0x8_64 + 104));
    if ((uint8_t)v14 == 0 || (v10 & 1) != 0) {
        v14 = this->sub_144254160(v8);
        v12 = this->f0xc4_8;
    }
    this->f0xc4_8 = v12 & 0xfe;
    return v14;
}

void class_1465c0850::vf3(struct s_1407fe150_1 *a2)
{
    struct s_1442563a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442563a0_32 *)this->f0xa0_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = this->f0xb8_64;
    }
    if (v2 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(this->f0x30_64)));
        v1 = (struct s_1442563a0_32 *)this->f0xa0_64;
    }
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), v1); return;
}

void class_1465c0850::vf4(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xa0_64)));
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, *(uint32_u *)(this->f0x8_64 + 12));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, this->f0xa0_64); return;
}

int8_t class_1465c0850::vf5(void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xa0_64))) ^ 1;
    return v1;
}

void class_1465c0850::sub_1442564b0(void *a2)
{
    struct class_146647480 *v1;
    struct s_1407fd270_0 *v2;
    struct s_1407fd270_0 *v3;

    v1 = (struct class_146647480 *)this->f0x8_64;
    v2 = (struct s_1407fd270_0 *)v1->f0x48_64;
    if (v2 != NULL) {
        sub_1407fd010(v2, a2, this->f0xc4_8 & 1, ((char *)((void *)this)) + 168);
        v1 = (struct class_146647480 *)this->f0x8_64;
    }
    v3 = (struct s_1407fd270_0 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    sub_1407fd010(v3, a2, this->f0xc4_8 & 1, ((char *)((void *)this)) + 172); return;
}

uint128_t class_1465c0850::sub_144256520(struct s_144255f60_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v7, v12;
    uint8_t v3;
    struct s_144256520_32 *v4;
    struct s_144256520_33 *v5;
    uint32_t v6, v11;
    uint128_t v8, v9, v13;
    float v10;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 2)(v1);
    v3 = this->f0xc4_8;
    if ((((v3 & 2) == 0) | ((uint32_t)v2 != 1)) != 0) {
        v4 = (struct s_144256520_32 *)sub_14520d610();
        v5 = (struct s_144256520_33 *)sub_144f96b80();
        v6 = *(uint32_u *)(this->f0x8_64 + 8);
        if (v6 > 46) {
            return 0;
        }
        v7 = *(int32_u *)(g_146765668 + ((uint64_t)v6 << 2)) + (uint64_t)g_146765668;
        switch ((uint64_t)v6) {
        case 0:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcfb0)(a2, (v3 & 4) >> 2, a3)));
        case 1:
            if (v4 == NULL) {
                return 0;
            }
            v8 = v4->f0x60_32;
            v9 = v4->f0x40_32;
            v10 = v4->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 2:
            if (v5 == NULL) {
                return 0;
            }
            v8 = v5->f0x60_32;
            v9 = v5->f0x40_32;
            v10 = v5->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 3:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fd4e0)(a2, 104)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fccf0)(a2, 104)));
        case 4:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ec0)(a2, 104)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ea0)(a2, 104)));
        case 5:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254fd0)()));
        case 6:
            return ((uint128_t)(sub_1407fcd10()));
        case 7:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255100)(a2, g_146765668)));
        case 8:
            return sub_144255190();
        case 9:
            return sub_144255800();
        case 10:
            return ((uint128_t)(sub_14423fc30()));
        case 11:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442558e0)()));
        case 12:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255f60)(a2, 104)));
        case 13:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255a40)()));
        case 14:
            if ((uint32_t)v2 == 1) {
                return this->f0xc0_32;
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255aa0)(a2, 104)));
        case 15:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255b00)(a2, g_146765668);
        case 16:
            return ((float (*)(FD_ANYARGS))sub_144255c10)(a2, g_146765668);
        case 17:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442559a0)()));
        case 18:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255940)()));
        case 19:
            return sub_144255dc0();
        case 20:
            return sub_144255ee0();
        case 21:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254c20)()));
        case 22:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254ce0)()));
        case 23:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14208dcf0)()));
        case 24:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e90)()));
        case 25:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d10)()));
        case 26:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d50)()));
        case 27:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d80)()));
        case 28:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcd50)()));
        case 29:
            return sub_144254f90();
        case 30:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fcd30)(a2, 104)));
        case 31:
            return ((float (*)(FD_ANYARGS))sub_144254d40)(a2, 104);
        case 32:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1456da970)(a2, 104)));
        case 33:
            return sub_1407fccc0();
        case 34:
            return sub_1407fccd0();
        case 35:
            return sub_144254d60();
        case 36:
            return 0;
        case 37:
            return sub_144254df0();
        case 38:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e00)()));
        case 39:
            return sub_144254e70();
        case 40:
            return sub_144254bb0(a2, a3);
        case 41:
            return sub_144255240();
        case 42:
            return ((float (*)(FD_ANYARGS))sub_144254ef0)(a2, 104);
        case 43:
            return ((uint128_t (*)(FD_ANYARGS))sub_1442552d0)(a2, 104);
        case 44:
            return sub_1407fd510(a2, (v3 & 4) >> 2);
        case 45:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254aa0)(a2, (v3 & 4) >> 2, a3)));
        case 46:
            return sub_1442554c0(a2, (v3 & 4) >> 2);
        default:
            __unreachable();
        }
        v12 = *(uint64_u *)atan2f;
        v13 = ((fn_t)v12)(v7, g_146765668);
        return sub_1407fcd80(a2, (v3 & 4) >> 2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ v11), v10) + -1.0f), ((fn_t)v12)(v8, v9), v13), a3);
    }
    *(uint8_t *)a3 = 1;
    return this->f0xc0_32;
}

void class_1465c0850::sub_144256fa0()
{
    struct class_146641800 *v1;

    v1 = (struct class_146641800 *)this->f0xa0_64;
    v1->f0x10_64 = 0;
    v1->vt->vf0(v1, 1);
    sub_144256fe0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_144256fe0(struct s_144256fe0_0 *a1)
{
    struct s_144256fe0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144256fe0_33 *v4;

    sub_140c2e1d0(a1);
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 16)));
    v1 = (struct s_144256fe0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_144256fe0_33 *)a1->f0x8_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4); return;
            }
        }
    }
    return;
}

struct class_1465c07d0 *class_1466500d0::vf1(uint64_t a2)
{
    struct class_1465c07d0 *v1;

    v1 = (struct class_1465c07d0 *)sub_144f97130(256);
    if (v1 != NULL) {
        ((struct class_1465c07d0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465c07d0 *class_1465c07d0::ctor(struct class_1466500d0 *a2, uint64_t a3)
{
    struct class_1466500d0 *v1;
    struct class_146641380 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    this->vt = ((struct class_1465c07d0_vtbl *)((void *)&g_1465c07d0));
    this->f0x8_64 = (uint64_t)a2;
    sub_144257190(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16)), a2);
    this->f0x40_64 = a3;
    this->f0x50_64 = (uint64_t)a2 + 24;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 96)), &local_48, &local_38, &local_28, 0x3f800000);
    this->f0xb0_64 = (uint64_t)a2 + 48;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 184)));
    this->f0xd8_64 = 0;
    this->f0xe8_32 = 2;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0xfc_8 = this->f0xfc_8 & 0xf8;
    this->sub_144253960();
    v1 = (struct class_1466500d0 *)this->f0x8_64;
    v2 = (struct class_146641380 *)this->f0xd8_64;
    v2->f0x8_32 = v1->f0x10_32;
    v2->f0x10_64 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    if (v3 != 0) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this->f0x40_64)), v3, v1->f0x68_32);
    }
    return this;
}

struct s_144257190_0 *sub_144257190(struct s_144257190_0 *a1, struct class_1466500d0 *a2)
{
    void *v1;
    struct s_144257190_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_144257190_33 *v5;
    struct s_144257190_34 *v8;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x78_64)));
    v2 = (struct s_144257190_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)a1 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x88_64)));
    v5 = (struct s_144257190_33 *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x98_64)));
    v8 = (struct s_144257190_34 *)a1->f0x28_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 32) = local_28;
    return a1;
}

struct class_1465c07d0 *class_1465c07d0::vf0(uint32_t a2)
{
    this->sub_1442580e0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_1465c07d0::vf1(struct s_1407fe150_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_1442572b0_33 *v3;
    uint8_t local_1c[4];

    this->f0xfc_8 = (this->f0xfc_8 & 0xfe) | a3;
    if (a3 != 0) {
        this->f0xe0_64 = 0x3f8000003f800000;
    }
    v1 = *(ptr_u *)(this->f0xd8_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)this->f0xf0_64;
    }
    if (v1 != NULL) {
        v2 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(this->f0x40_64)), v1);
        v3 = (struct s_1442572b0_33 *)this->f0x40_64;
        VCALL(v3, 1)(v3, local_1c);
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xd8_64)), ((uint64_t)(v2)));
    }
    return;
}

uint64_t class_1465c07d0::vf2(struct s_140316980_32 *a2)
{
    uint64_t v1, v2, v5, v14;
    void *v3;
    uint8_t v4, v7, v9, v10, v11, v12;
    float v6;
    uint128_t v8;
    struct s_144257350_33 *v13;
    uint8_t local_3d;
    uint32_t local_3c;

    this->sub_1442575f0(a2);
    v1 = sub_1407fbd80(a2);
    this->f0xfc_8 = (this->f0xfc_8 & 0xfb) | (uint8_t)(v1 << 2);
    v2 = *(uint64_u *)(this->f0xd8_64 + 16);
    if (v2 == 0) {
        v2 = this->f0xf0_64;
    }
    if ((uint8_t)v1 == 0 && v2 != 0) {
        v3 = (void *)sub_1407fbf10(((struct class_1465bdf50 *)(this->f0x40_64)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = VCALL(v3, 22)(v3);
            v4 = (uint8_t)v5 << 2;
        }
        this->f0xfc_8 = (this->f0xfc_8 & 0xfb) | v4;
    }
    local_3d = 0;
    v6 = as_f32((uint32_t)this->sub_144257660(((struct s_144255f60_0 *)(a2)), &local_3d));
    local_3c = as_u32(v6);
    if (*(uint8_t *)(this->f0xb0_64 + 8) != 1) {
        v7 = this->f0xfc_8;
        sub_145f06160(((char *)((void *)this)) + 176, ((v7 >> 2) | v7) & 1, &local_3c);
        v8 = (uint128_t)as_u32(as_f32(local_3c) * this->f0xe0_f32);
    } else {
        local_3c = as_u32(v6 * this->f0xe0_f32);
        v9 = this->f0xfc_8;
        sub_145f06160(((char *)((void *)this)) + 176, ((v9 >> 2) | v9) & 1, &local_3c);
        v8 = local_3c;
    }
    this->f0xf8_32 = v8;
    v10 = this->f0xfc_8;
    v11 = (v10 & 0xfd) | (local_3d << 1);
    v12 = v11;
    this->f0xfc_8 = v11;
    v13 = (struct s_144257350_33 *)this->f0x40_64;
    v14 = sub_1407fbdd0(v13->f0x20_32, ((void *)(v13->f0x28_64)), *(uint32_u *)(this->f0x8_64 + 104));
    if ((uint8_t)v14 == 0 || (v10 & 1) != 0) {
        v14 = ((uint64_t)(this->sub_144253a50(v8, a2)));
        v12 = this->f0xfc_8;
    }
    this->f0xfc_8 = v12 & 0xfe;
    return v14;
}

void class_1465c07d0::vf3(struct s_1407fe150_1 *a2)
{
    struct s_1442574e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442574e0_32 *)this->f0xd8_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = this->f0xf0_64;
    }
    if (v2 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(this->f0x40_64)));
        v1 = (struct s_1442574e0_32 *)this->f0xd8_64;
    }
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), v1); return;
}

void class_1465c07d0::vf4(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xd8_64)));
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, *(uint32_u *)(this->f0x8_64 + 12));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, this->f0xd8_64); return;
}

int8_t class_1465c07d0::vf5(void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xd8_64))) ^ 1;
    return v1;
}

void class_1465c07d0::sub_1442575f0(void *a2)
{
    struct class_1466500d0 *v1;
    struct s_1407fd270_0 *v2;
    struct s_1407fd270_0 *v3;

    v1 = (struct class_1466500d0 *)this->f0x8_64;
    v2 = (struct s_1407fd270_0 *)v1->f0x48_64;
    if (v2 != NULL) {
        sub_1407fd010(v2, a2, this->f0xfc_8 & 1, ((char *)((void *)this)) + 224);
        v1 = (struct class_1466500d0 *)this->f0x8_64;
    }
    v3 = (struct s_1407fd270_0 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    sub_1407fd010(v3, a2, this->f0xfc_8 & 1, ((char *)((void *)this)) + 228); return;
}

uint128_t class_1465c07d0::sub_144257660(struct s_144255f60_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v7, v12;
    uint8_t v3;
    struct s_144257660_32 *v4;
    struct s_144257660_33 *v5;
    uint32_t v6, v11;
    uint128_t v8, v9, v13;
    float v10;

    v1 = (void *)this->f0x40_64;
    v2 = VCALL(v1, 2)(v1);
    v3 = this->f0xfc_8;
    if ((((v3 & 2) == 0) | ((uint32_t)v2 != 1)) != 0) {
        v4 = (struct s_144257660_32 *)sub_14520d610();
        v5 = (struct s_144257660_33 *)sub_144f96b80();
        v6 = *(uint32_u *)(this->f0x8_64 + 8);
        if (v6 > 46) {
            return 0;
        }
        v7 = *(int32_u *)(g_146765724 + ((uint64_t)v6 << 2)) + (uint64_t)g_146765724;
        switch ((uint64_t)v6) {
        case 0:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcfb0)(a2, (v3 & 4) >> 2, a3)));
        case 1:
            if (v4 == NULL) {
                return 0;
            }
            v8 = v4->f0x60_32;
            v9 = v4->f0x40_32;
            v10 = v4->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 2:
            if (v5 == NULL) {
                return 0;
            }
            v8 = v5->f0x60_32;
            v9 = v5->f0x40_32;
            v10 = v5->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 3:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fd4e0)(a2, 36)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fccf0)(a2, 36)));
        case 4:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ec0)(a2, 36)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ea0)(a2, 36)));
        case 5:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254fd0)()));
        case 6:
            return ((uint128_t)(sub_1407fcd10()));
        case 7:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255100)(a2, g_146765724)));
        case 8:
            return sub_144255190();
        case 9:
            return sub_144255800();
        case 10:
            return ((uint128_t)(sub_14423fc30()));
        case 11:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442558e0)()));
        case 12:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255f60)(a2, 36)));
        case 13:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255a40)()));
        case 14:
            if ((uint32_t)v2 == 1) {
                return this->f0xf8_32;
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255aa0)(a2, 36)));
        case 15:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255b00)(a2, g_146765724);
        case 16:
            return ((float (*)(FD_ANYARGS))sub_144255c10)(a2, g_146765724);
        case 17:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442559a0)()));
        case 18:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255940)()));
        case 19:
            return sub_144255dc0();
        case 20:
            return sub_144255ee0();
        case 21:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254c20)()));
        case 22:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254ce0)()));
        case 23:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14208dcf0)()));
        case 24:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e90)()));
        case 25:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d10)()));
        case 26:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d50)()));
        case 27:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d80)()));
        case 28:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcd50)()));
        case 29:
            return sub_144254f90();
        case 30:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fcd30)(a2, 36)));
        case 31:
            return ((float (*)(FD_ANYARGS))sub_144254d40)(a2, 36);
        case 32:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1456da970)(a2, 36)));
        case 33:
            return sub_1407fccc0();
        case 34:
            return sub_1407fccd0();
        case 35:
            return sub_144254d60();
        case 36:
            return 0;
        case 37:
            return sub_144254df0();
        case 38:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e00)()));
        case 39:
            return sub_144254e70();
        case 40:
            return sub_144254bb0(a2, a3);
        case 41:
            return sub_144255240();
        case 42:
            return ((float (*)(FD_ANYARGS))sub_144254ef0)(a2, 36);
        case 43:
            return ((uint128_t (*)(FD_ANYARGS))sub_1442552d0)(a2, 36);
        case 44:
            return sub_1407fd510(a2, (v3 & 4) >> 2);
        case 45:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254aa0)(a2, (v3 & 4) >> 2, a3)));
        case 46:
            return sub_1442554c0(a2, (v3 & 4) >> 2);
        default:
            __unreachable();
        }
        v12 = *(uint64_u *)atan2f;
        v13 = ((fn_t)v12)(v7, g_146765724);
        return sub_1407fcd80(a2, (v3 & 4) >> 2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ v11), v10) + -1.0f), ((fn_t)v12)(v8, v9), v13), a3);
    }
    *(uint8_t *)a3 = 1;
    return this->f0xf8_32;
}

void class_1465c07d0::sub_1442580e0()
{
    struct class_146641380 *v1;

    v1 = (struct class_146641380 *)this->f0xd8_64;
    v1->f0x10_64 = 0;
    v1->vt->vf0(v1, 1);
    sub_144258120(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_144258120(struct s_144258120_0 *a1)
{
    struct s_144258120_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_144258120_33 *v4;
    struct s_144258120_34 *v7;

    sub_140c2e1d0(a1);
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 16)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = (struct s_144258120_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_144258120_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_144258120_34 *)a1->f0x8_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7); return;
            }
        }
    }
    return;
}

struct class_1465c0810 *class_1465c0810::vf0(uint32_t a2)
{
    this->sub_144259020();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1465c0810::vf1(struct s_1407fe150_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_144258200_33 *v3;
    uint8_t local_1c[4];

    this->f0xec_8 = (this->f0xec_8 & 0xfe) | a3;
    if (a3 != 0) {
        this->f0xd0_64 = 0x3f8000003f800000;
    }
    v1 = *(ptr_u *)(this->f0xc8_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)this->f0xe0_64;
    }
    if (v1 != NULL) {
        v2 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(this->f0x30_64)), v1);
        v3 = (struct s_144258200_33 *)this->f0x30_64;
        VCALL(v3, 1)(v3, local_1c);
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xc8_64)), ((uint64_t)(v2)));
    }
    return;
}

uint64_t class_1465c0810::vf2(struct s_140316980_32 *a2)
{
    uint64_t v1, v2, v5, v14;
    void *v3;
    uint8_t v4, v7, v9, v10, v11, v12;
    float v6;
    uint128_t v8;
    struct s_1442582a0_33 *v13;
    uint8_t local_2d;
    uint32_t local_2c;

    this->sub_144258530(a2);
    v1 = sub_1407fbd80(a2);
    this->f0xec_8 = (this->f0xec_8 & 0xfb) | (uint8_t)(v1 << 2);
    v2 = *(uint64_u *)(this->f0xc8_64 + 16);
    if (v2 == 0) {
        v2 = this->f0xe0_64;
    }
    if ((uint8_t)v1 == 0 && v2 != 0) {
        v3 = (void *)sub_1407fbf10(((struct class_1465bdf50 *)(this->f0x30_64)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = VCALL(v3, 22)(v3);
            v4 = (uint8_t)v5 << 2;
        }
        this->f0xec_8 = (this->f0xec_8 & 0xfb) | v4;
    }
    local_2d = 0;
    v6 = as_f32((uint32_t)this->sub_1442585a0(((struct s_144255f60_0 *)(a2)), &local_2d));
    local_2c = as_u32(v6);
    if (*(uint8_t *)(this->f0xa0_64 + 8) != 1) {
        v7 = this->f0xec_8;
        sub_145f06160(((char *)((void *)this)) + 160, ((v7 >> 2) | v7) & 1, &local_2c);
        v8 = (uint128_t)as_u32(as_f32(local_2c) * this->f0xd0_f32);
    } else {
        local_2c = as_u32(v6 * this->f0xd0_f32);
        v9 = this->f0xec_8;
        sub_145f06160(((char *)((void *)this)) + 160, ((v9 >> 2) | v9) & 1, &local_2c);
        v8 = local_2c;
    }
    this->f0xe8_32 = v8;
    v10 = this->f0xec_8;
    v11 = (v10 & 0xfd) | (local_2d << 1);
    v12 = v11;
    this->f0xec_8 = v11;
    v13 = (struct s_1442582a0_33 *)this->f0x30_64;
    v14 = sub_1407fbdd0(v13->f0x20_32, ((void *)(v13->f0x28_64)), *(uint32_u *)(this->f0x8_64 + 104));
    if ((uint8_t)v14 == 0 || (v10 & 1) != 0) {
        v14 = ((uint64_t)(this->sub_144253e50(v8)));
        v12 = this->f0xec_8;
    }
    this->f0xec_8 = v12 & 0xfe;
    return v14;
}

void class_1465c0810::vf3(struct s_1407fe150_1 *a2)
{
    struct s_144258420_32 *v1;
    uint64_t v2;

    v1 = (struct s_144258420_32 *)this->f0xc8_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = this->f0xe0_64;
    }
    if (v2 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(this->f0x30_64)));
        v1 = (struct s_144258420_32 *)this->f0xc8_64;
    }
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), v1); return;
}

void class_1465c0810::vf4(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xc8_64)));
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, *(uint32_u *)(this->f0x8_64 + 12));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, this->f0xc8_64); return;
}

int8_t class_1465c0810::vf5(void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0xc8_64))) ^ 1;
    return v1;
}

void class_1465c0810::sub_144258530(void *a2)
{
    struct class_1466500f0 *v1;
    struct s_1407fd270_0 *v2;
    struct s_1407fd270_0 *v3;

    v1 = (struct class_1466500f0 *)this->f0x8_64;
    v2 = (struct s_1407fd270_0 *)v1->f0x48_64;
    if (v2 != NULL) {
        sub_1407fd010(v2, a2, this->f0xec_8 & 1, ((char *)((void *)this)) + 208);
        v1 = (struct class_1466500f0 *)this->f0x8_64;
    }
    v3 = (struct s_1407fd270_0 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    sub_1407fd010(v3, a2, this->f0xec_8 & 1, ((char *)((void *)this)) + 212); return;
}

uint128_t class_1465c0810::sub_1442585a0(struct s_144255f60_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v7, v12;
    uint8_t v3;
    struct s_1442585a0_32 *v4;
    struct s_1442585a0_33 *v5;
    uint32_t v6, v11;
    uint128_t v8, v9, v13;
    float v10;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 2)(v1);
    v3 = this->f0xec_8;
    if ((((v3 & 2) == 0) | ((uint32_t)v2 != 1)) != 0) {
        v4 = (struct s_1442585a0_32 *)sub_14520d610();
        v5 = (struct s_1442585a0_33 *)sub_144f96b80();
        v6 = *(uint32_u *)(this->f0x8_64 + 8);
        if (v6 > 46) {
            return 0;
        }
        v7 = *(int32_u *)(g_1467657e0 + ((uint64_t)v6 << 2)) + (uint64_t)g_1467657e0;
        switch ((uint64_t)v6) {
        case 0:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcfb0)(a2, (v3 & 4) >> 2, a3)));
        case 1:
            if (v4 == NULL) {
                return 0;
            }
            v8 = v4->f0x60_32;
            v9 = v4->f0x40_32;
            v10 = v4->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 2:
            if (v5 == NULL) {
                return 0;
            }
            v8 = v5->f0x60_32;
            v9 = v5->f0x40_32;
            v10 = v5->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 3:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fd4e0)(a2, 224)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fccf0)(a2, 224)));
        case 4:
            if ((v3 & 4) != 0) {
                return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ec0)(a2, 224)));
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144254ea0)(a2, 224)));
        case 5:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254fd0)()));
        case 6:
            return ((uint128_t)(sub_1407fcd10()));
        case 7:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255100)(a2, g_1467657e0)));
        case 8:
            return sub_144255190();
        case 9:
            return sub_144255800();
        case 10:
            return ((uint128_t)(sub_14423fc30()));
        case 11:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442558e0)()));
        case 12:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255f60)(a2, 224)));
        case 13:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255a40)()));
        case 14:
            if ((uint32_t)v2 == 1) {
                return this->f0xe8_32;
            }
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_144255aa0)(a2, 224)));
        case 15:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255b00)(a2, g_1467657e0);
        case 16:
            return ((float (*)(FD_ANYARGS))sub_144255c10)(a2, g_1467657e0);
        case 17:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442559a0)()));
        case 18:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255940)()));
        case 19:
            return sub_144255dc0();
        case 20:
            return sub_144255ee0();
        case 21:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254c20)()));
        case 22:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254ce0)()));
        case 23:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14208dcf0)()));
        case 24:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e90)()));
        case 25:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d10)()));
        case 26:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d50)()));
        case 27:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d80)()));
        case 28:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcd50)()));
        case 29:
            return sub_144254f90();
        case 30:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1407fcd30)(a2, 224)));
        case 31:
            return ((float (*)(FD_ANYARGS))sub_144254d40)(a2, 224);
        case 32:
            return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1456da970)(a2, 224)));
        case 33:
            return sub_1407fccc0();
        case 34:
            return sub_1407fccd0();
        case 35:
            return sub_144254d60();
        case 36:
            return 0;
        case 37:
            return sub_144254df0();
        case 38:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e00)()));
        case 39:
            return sub_144254e70();
        case 40:
            return sub_144254bb0(a2, a3);
        case 41:
            return sub_144255240();
        case 42:
            return ((float (*)(FD_ANYARGS))sub_144254ef0)(a2, 224);
        case 43:
            return ((uint128_t (*)(FD_ANYARGS))sub_1442552d0)(a2, 224);
        case 44:
            return sub_1407fd510(a2, (v3 & 4) >> 2);
        case 45:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254aa0)(a2, (v3 & 4) >> 2, a3)));
        case 46:
            return sub_1442554c0(a2, (v3 & 4) >> 2);
        default:
            __unreachable();
        }
        v12 = *(uint64_u *)atan2f;
        v13 = ((fn_t)v12)(v7, g_1467657e0);
        return sub_1407fcd80(a2, (v3 & 4) >> 2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ v11), v10) + -1.0f), ((fn_t)v12)(v8, v9), v13), a3);
    }
    *(uint8_t *)a3 = 1;
    return this->f0xe8_32;
}

void class_1465c0810::sub_144259020()
{
    struct class_1466482b0 *v1;

    v1 = (struct class_1466482b0 *)this->f0xc8_64;
    v1->f0x10_64 = 0;
    v1->vt->vf0(v1, 1);
    sub_144256fe0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16))); return;
}
