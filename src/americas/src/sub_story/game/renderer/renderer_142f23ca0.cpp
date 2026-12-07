#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140046030.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/text/text_14042a3a0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f7d0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab410.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140e165a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/animation/animation_140e6d8e0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f10.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c63b0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/audio/audio_1413aca40.h"
#include "americas/src/sub_story/game/task/ai_1413d93b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/peds/peds_1414db190.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_141643990.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/task/ai_141905630.h"
#include "americas/src/sub_story/game/text/text_14195f5d0.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a356a0.h"
#include "americas/src/sub_story/game/stats/stats_141ab48e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a50.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60970.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/system/system_141cffb00.h"
#include "americas/src/sub_story/game/system/system_141cffc10.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e60.h"
#include "americas/src/sub_story/game/scene/scene_141db1830.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9630.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/camera/camera_14243f5a0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"
#include "americas/src/sub_story/game/task/ai_142e34bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e34e30.h"
#include "americas/src/sub_story/game/script/script_142f1dac0.h"
#include "americas/src/sub_story/game/peds/peds_1437ffe10.h"
#include "americas/src/sub_story/game/animation/animation_14479ea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/audio/audio_14513b970.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145438060.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/streaming/streaming_145722e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145830610.h"
#include "americas/src/sub_story/game/renderer/renderer_1458307f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145831470.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"
#include "americas/src/sub_story/game/task/ai_145a6f280.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21910.h"
#include "americas/src/sub_story/game/stats/stats_145eb83f0.h"
#include "americas/src/sub_story/game/scene/scene_145ed01d0.h"

uint64_t sub_142f23ca0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)7418 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 14));
}

void sub_142f23cc0(void *a1, struct class_146398d60 *a2, int32_t a3)
{
    void *v1, *v3, *v4;
    uint8_t v2, v5;
    uint64_t v6;

    v1 = ((char *)(a1)) + 54;
    v2 = *(uint8_t *)v1 + 1;
    *(uint8_t *)v1 = v2;
    v3 = ((char *)(a1)) + 55;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 67) == 0), 1)) {
        v4 = ((char *)(a1)) + 53;
        v5 = *(uint8_t *)v4;
        if (v2 > v5) {
            *(uint8_t *)v4 = v5 + 1;
            v6 = (uint64_t)a2 + a3 + 0x2c54;
            *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
        }
    }
    return;
}

void sub_142f23cf0(struct s_142f23cf0_0 *a1, float a2)
{
    float v1;

    a1->f0x45_8 = 0;
    if (a2 > 0.0f) {
        v1 = a1->f0x2c_f32;
        if (0.0f >= v1 || v1 > a2) {
            a1->f0x2c_f32 = a2;
            return;
        }
    }
    return;
}

void sub_142f23d20(struct s_142f23d20_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3, v6;
    uint8_t v2, v4, v5;
    struct s_142f23d20_32 *v7;

    if (a1->f0x43_8 == 1) {
        a1->f0x43_8 = 0;
        v2 = a1->f0x35_8;
        v1 = a3;
        if (v2 != 0) {
            v3 = (uint64_t)a2 + v1 + 0x2c54;
            *(uint8_t *)v3 = *(uint8_t *)v3 - v2;
        }
        v4 = a1->f0x36_8;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (uint64_t)a2 + v1 + 0x2c54;
            *(uint8_t *)v6 = *(uint8_t *)v6 + v4;
            v5 = a1->f0x36_8;
        }
        a1->f0x35_8 = v5;
    }
    v7 = (struct s_142f23d20_32 *)a1->f0x20_64;
    if (v7 != NULL) {
        if ((v7->f0x10_8 & 0x20) != 0) {
            a1->f0x45_8 = 1;
            a1->f0x47_8 = 0;
        }
    }
    return;
}

int8_t sub_142f23d80(uint8_t a1, uint8_t a2)
{
    return ~(a1 & a2) & 1;
}

void sub_142f23d90(struct s_142f23d90_0 *a1, float a2)
{
    a1->f0x30_32 = as_u32(a2);
    return;
}

void sub_142f23da0(struct s_142f23da0_0 *a1, struct s_142f23da0_1 *a2)
{
    uint32_t v1, v6, v7, v10;
    struct s_141cffc10_0 *v2;
    uint64_t v3, v5, v9;
    struct s_142f23da0_32 *v4;
    uint16_t v8;
    void *v11;
    uint32_t local_1c;

    v1 = a2->f0x2a78_32;
    v2 = (struct s_141cffc10_0 *)a1->f0xf8_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    sub_141cffc10(v2, &local_1c, v5);
    v8 = a1->f0x8_16;
    if (v8 == 0) {
        v9 = 0;
        sub_141cffb00(a1, a2, (uint32_t)v9); return;
    }
    v11 = (void *)a1->f0x0_64;
    v10 = local_1c;
    v9 = 0;
    do {
        if (*(uint32_u *)(*(uint64_u *)v11 + 4) == v10) {
            sub_141cffb00(a1, a2, (uint32_t)v9); return;
        }
        v9 = v9 + 1;
        v11 = ((char *)(v11)) + 16;
    } while (v8 != v9);
    v9 = 0;
    sub_141cffb00(a1, a2, (uint32_t)v9); return;
}

void sub_142f23e70(struct s_142f23e70_0 *a1, struct s_142f24090_1 *a2)
{
    void *v1, *v3, *v7, *v23, *v24, *v28, *v29, *v31, *v34;
    uint64_t v2, v5, v6, v14, v18, v21, v22, v26, v27;
    uint16_t v4, v12, v16, v19, v25, v30;
    struct s_142f23e70_32 *v8;
    uint8_t v9;
    struct s_142f23e70_33 *v10;
    struct s_142f23e70_35 *v11;
    struct s_142f24090_2 *v13;
    struct s_142f23e70_36 *v15;
    struct s_142f24090_2 *v17;
    struct s_142f24090_2 *v20;
    v256_t v32, v33;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (v2 << 4);
        v4 = *(uint16_u *)(((char *)(v3)) + 8);
        if (v4 == 0) goto continue_b10;
        v5 = (uint64_t)((uint32_t)((uint64_t)v4 * 5) << 4) - 80;
        v6 = (uint64_t)v4 + 1;
        do {
            v7 = (void *)(*(uint64_u *)v3 + v5);
            v8 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v7)) + 32)));
            if (v8 == NULL || (v8->f0x10_8 & 0x20) != 0) {
                v9 = 0;
            } else {
                v9 = *(uint8_t *)(((char *)(v7)) + 68);
            }
            *(uint8_t *)(((char *)(v7)) + 74) = v9;
            if (*(uint8_t *)(((char *)(v7)) + 73) == 0) {
                sub_142f23d20(((struct s_142f23d20_0 *)(v7)), a2, (uint32_t)v2);
                *(uint8_t *)(((char *)(v7)) + 70) = 0;
            }
            v6 = v6 - 1;
            v5 = v5 - 80;
        } while (v6 > 1);
    continue_b10:
        v2 = v2 + 1;
    } while (v2 != 14);
    v10 = ((struct s_142f23e70_33 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x104_32 << 4))));
    if (v10 != NULL) {
        v11 = (struct s_142f23e70_35 *)sub_145ed01d0(*(uint32_u *)(a1->f0xf8_64 + 64));
        if (v11 != NULL) {
            v12 = v11->f0x8_16;
            if (v12 != 0) {
                v13 = (struct s_142f24090_2 *)v11->f0x0_64;
                v14 = (uint64_t)v12 * 120;
                do {
                    sub_142f24090(a1, a2, v13, 0);
                    v13 = ((struct s_1407f5610_32 *)(((char *)((void *)v13)) + 120));
                    v14 = v14 - 120;
                } while (v14 != 0);
            }
        }
        v15 = (struct s_142f23e70_36 *)sub_145d21790(v10->f0x0_32);
        if (v15 != NULL) {
            v16 = v15->f0x8_16;
            if (v16 != 0) {
                v17 = (struct s_142f24090_2 *)v15->f0x0_64;
                v18 = (uint64_t)v16 * 120;
                do {
                    sub_142f24090(a1, a2, v17, 0);
                    v17 = ((struct s_1407f5610_32 *)(((char *)((void *)v17)) + 120));
                    v18 = v18 - 120;
                } while (v18 != 0);
            }
        }
        v19 = v10->f0x18_16;
        if (v19 != 0) {
            v20 = (struct s_142f24090_2 *)v10->f0x10_64;
            v21 = (uint64_t)v19 * 120;
            do {
                sub_142f24090(a1, a2, v20, 0);
                v20 = ((struct s_1407f5610_32 *)(((char *)((void *)v20)) + 120));
                v21 = v21 - 120;
            } while (v21 != 0);
        }
    }
    v22 = 0;
    do {
        v23 = ((char *)(v1)) + (v22 << 4);
        v24 = ((char *)(v23)) + 8;
        v25 = *(uint16_u *)v24;
        if (v25 == 0) goto continue_b31;
        v26 = (uint64_t)((uint32_t)((uint64_t)v25 * 5) << 4) - 27;
        v27 = (uint64_t)v25 + 1;
        do {
            v28 = *(ptr_u *)v23;
            v29 = ((char *)(v28)) + v26;
            if (*(uint8_t *)(((char *)(v29)) + 17) == 0 && *(uint8_t *)v29 == 0 && *(uint8_t *)(((char *)(v29)) + 4) == 0) {
                v30 = *(uint32_u *)v24 - 1;
                *(uint16_u *)v24 = v30;
                v31 = ((char *)(v28)) + ((uint32_t)((uint64_t)v30 * 5) << 4);
                v32 = *(v256_u *)v31;
                v33 = *(v256_u *)(((char *)(v31)) + 32);
                v34 = ((char *)(v28)) + ((uint32_t)((uint64_t)(uint16_t)(v27 - 2) * 5) << 4);
                *(v256_u *)(((char *)(v34)) + 48) = *(v256_u *)(((char *)(v31)) + 48);
                *(v256_u *)(((char *)(v34)) + 32) = v33;
                *(v256_u *)v34 = v32;
            }
            v27 = v27 - 1;
            v26 = v26 - 80;
        } while (v27 > 1);
    continue_b31:
        v22 = v22 + 1;
    } while (v22 != 14);
    return;
}

void sub_142f24090(struct s_1407f67f0_0 *a1, struct s_142f24090_1 *a2, struct s_142f24090_2 *a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v10, v16;
    uint64_t v2, v4, v8, v9, v18, v19, v21;
    struct s_142f24090_32 *v3;
    uint8_t v7, v17;
    void *v11, *v12, *v13, *v20, *v22, *v23, *v24;
    uint16_t v14;
    struct s_142f24090_33 *v15;
    uint64_t local_48;

    v1 = a2->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if ((uint8_t)sub_1407f57e0(a3, v4) != 0) {
        v7 = 1;
    } else {
        if ((a3->f0x10_8 & 8) == 0) {
            return;
        }
        v7 = 0;
    }
    v8 = sub_1407f6710(a1, a3);
    if ((uint8_t)v8 == 0 && (a3->f0x10_8 & 0x20) == 0) {
        return;
    }
    v9 = sub_1409a5630(((void *)(a3->f0x68_64)));
    if (a4 != 0) {
        v10 = a4;
    } else {
        v10 = a3->f0x4_32;
    }
    v11 = ((char *)((void *)a1)) + ((int64_t)(int32_t)v9 << 4);
    v12 = ((char *)(v11)) + 16;
    v13 = ((char *)(v11)) + 24;
    v14 = *(uint16_u *)v13;
    if (__builtin_expect(!!(v14 != 0), 1)) {
        v15 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v12));
        if (v15->f0x28_32 == v10) {
            v16 = 0;
            v17 = 1;
            goto L_b21;
        }
        v18 = (uint64_t)v14 - 1;
        v19 = 0;
        v20 = ((char *)((void *)v15)) + 120;
        while (v18 != v19) {
            v19 = v19 + 1;
            if (__builtin_expect(!!(*(uint32_u *)v20 == v10), 0)) {
                v16 = v19;
                v17 = v19 < v14;
                goto L_b21;
            }
            v20 = ((char *)(v20)) + 80;
        }
    }
    local_48 = (uint64_t)a2;
    if (v14 != *(uint16_u *)(((char *)(v11)) + 26)) {
        v21 = v14;
    } else {
        sub_141643990(((struct s_140145b90_0 *)(v12)), (uint64_t)v14 + 16, v14);
        v21 = *(uint16_u *)v13;
    }
    v22 = *(ptr_u *)v12;
    *(uint16_u *)v13 = v21 + 1;
    v23 = ((char *)(v22)) + ((uint32_t)((uint64_t)(uint16_t)v21 * 5) << 4);
    sub_141643a30(((struct s_1400ca9a0_35 *)(v23)));
    *(uint32_u *)(((char *)(v23)) + 40) = v10;
    v16 = v14;
    v15 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v12));
    v17 = 0;
L_b21:
    v24 = ((char *)((void *)v15)) + (uint64_t)v16 * 80;
    if ((a3->f0x10_8 & 0x40) != 0) {
        v7 = *(uint8_t *)(((char *)(v24)) + 74) == 0 ? (uint32_t)v7 : 1;
    }
    sub_14159b490(((struct s_1403c2530_0 *)(v24)), a3);
    *(uint8_t *)(((char *)(v24)) + 70) = 1;
    *(uint8_t *)(((char *)(v24)) + 68) = v7;
    if (v7 != 0) {
        sub_1407f68b0(((struct s_1407f5bd0_0 *)(v24)), (uint8_t)v8, a2);
    }
    if (__builtin_expect(!!(v17 == 0 || *(uint8_t *)(((char *)(v24)) + 54) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v24))) == 0) {
        return;
    }
    *(uint8_t *)(((char *)(v24)) + 71) = 0;
    sub_1410c63b0(((struct s_1407f5bd0_0 *)(v24)), 0); return;
}

uint64_t sub_142f242a0(void *a1)
{
    return ((uint64_t)(sub_14195f5d0(*(uint32_u *)(*(uint64_u *)a1 + 156))));
}

int32_t sub_142f242b0(struct s_142f242b0_0 *a1, struct class_146398d60 *a2, struct s_142f242b0_2 *a3)
{
    uint128_t xmm4;
    void *v1, *v33;
    struct s_142f242b0_32 *v2;
    struct s_142f242b0_33 *v3;
    uint32_t v4, v5, v49;
    uint16_t v6, v31;
    uint128_t v7, v11, v13, v15, v16, v17, v22, v32, v37, v39, v42, v43, v46;
    uint64_t v8, v14, v18, v19, v24, v25, v26, v34, v40, v41, v48;
    v256_t v9, v10, v12, v20, v21, v23, v27, v28, v29, v30, v35, v36, v38, v44, v45, v47;
    struct s_142f242b0_34 *v50;
    struct s_142f242b0_35 *v51;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_142f242b0_32 *)sub_140e16600(v1, a1->f0x104_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_142f242b0_33 *)v2->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = v3->f0x4_32;
            v5 = v2->f0x8_32;
        }
    } else {
        v4 = 0;
        v5 = 0;
    }
    a1->f0xf8_64 = (uint64_t)a3;
    v6 = a1->f0x8_16;
    if (v6 != 0) {
        v7 = v_eq32x4(xmm4, xmm4);
        v8 = (uint32_t)((uint64_t)v6 + 7) >> 3 << 7;
        v9 = zext256_64((uint64_t)v6 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = u128(0x1, 0x0);
        v14 = 0;
        v15 = u128(0x3, 0x2);
        v16 = u128(0x5, 0x4);
        v17 = u128(0x7, 0x6);
        do {
            v18 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v7);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 8) = 0;
            }
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 24) = 0;
            }
            v20 = concat256_128(v15, v13);
            v21 = concat256_128(v17, v16);
            v22 = v_truncsats32to16x8(v21);
            v23 = concat256_128(v22, v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v7);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 40) = 0;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 56) = 0;
            }
            v25 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 72) = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 88) = 0;
            }
            v27 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v28 = concat256_128(v_truncsats32to16x8(v27), v22);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 104) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + v14 + 120) = 0;
            }
            v29 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v30 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v14 = v14 + 128;
            v13 = trunc128_256(v29);
            v15 = extract128_256(v29, 128);
            v16 = trunc128_256(v30);
            v17 = extract128_256(v30, 128);
        } while (v8 != v14);
        sub_144d9c130(((uint64_t)(v1)));
    } else if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v31 = a3->f0x30_16;
    if (v31 != 0) {
        sub_145d21910(((struct s_141cffd40_0 *)(a1)), v31, 0);
        a1->f0x8_16 = v31;
        v32 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v33 = (void *)a1->f0x0_64;
        v34 = (uint32_t)((uint64_t)v31 + 3) >> 2 << 6;
        v35 = zext256_64((uint64_t)v31 - 1);
        v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
        v37 = trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000);
        v38 = xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v39 = u128(0x1, 0x0);
        v40 = a3->f0x28_64;
        v41 = 0;
        v42 = u128(0x3, 0x2);
        do {
            v43 = v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v37);
            if (__builtin_expect(!!(((uint8_t)~(uint32_t)v43 & 1) != 0), 0)) {
                *(uint64_u *)(((char *)(v33)) + v41) = v40;
            }
            if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v32) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v33)) + v41 + 16) = v40 + 56;
            }
            v44 = concat256_128(v42, v39);
            v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
            v46 = extract64_256(v45, 128);
            if (((uint8_t)((v_shuffle64x2(v46, v46, 0, 0) ^ v32) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v33)) + v41 + 32) = v40 + 112;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v45, 128), extract128_256(v45, 128), 2, 2, 2, 2) ^ v32) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v33)) + v41 + 48) = v40 + 168;
            }
            v47 = v_add64x4(v44, v256(0x4, 0x4, 0x4, 0x4));
            v41 = v41 + 64;
            v39 = trunc128_256(v47);
            v40 = v40 + 224;
            v42 = extract128_256(v47, 128);
        } while (v34 != v41);
    }
    a1->f0x104_64 = 0xffffffffffffffff;
    a1->f0x110_32 = 0;
    v48 = sub_145a6f280(a1, ((struct class_146399310 *)(a2)));
    if ((uint8_t)v48 == 0) {
        return v48;
    }
    v49 = a1->f0x104_32;
    v50 = (struct s_142f242b0_34 *)sub_140e16600(((void *)(a1->f0x0_64)), v49);
    if (v50 != NULL) {
        v51 = (struct s_142f242b0_35 *)v50->f0x0_64;
        if (v51 != NULL && v51->f0x4_32 == v4) {
            v50->f0x8_32 = v5;
        }
    }
    a2->vt->vf26(a2, v49);
    return v48;
}

uint64_t sub_142f246c0(void *a1, uint16_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = *(uint128_t *)a3;
        v2 = a2;
        do {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, *(uint128_u *)a1)) & 7) == 0) {
                return (uint64_t)a1;
            }
            a1 = ((char *)(a1)) + 80;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_142f246f0(void *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    struct s_142f246f0_32 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_142f246f0_32 *)sub_14165e650(a1, (uint32_t)a3, a4);
    if (v2 != NULL) {
        v2->f0x39_8 = v2->f0x39_8 + v1;
        if (v1 != 0) {
            v3 = (uint64_t)a2 + a3 + 0x2c62;
            *(uint8_t *)v3 = *(uint8_t *)v3 + v1;
        }
    }
    return;
}

void sub_142f24730(void *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    struct s_142f24730_32 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_142f24730_32 *)sub_14165e650(a1, (uint32_t)a3, a4);
    if (v2 != NULL) {
        v2->f0x39_8 = v2->f0x39_8 - v1;
        if (v1 != 0) {
            v3 = (uint64_t)a2 + a3 + 0x2c62;
            *(uint8_t *)v3 = *(uint8_t *)v3 - v1;
        }
    }
    return;
}

void sub_142f24770(void *a1, void *a2, int32_t a3, uint32_t a4)
{
    struct s_142f24770_32 *v1;
    uint64_t v2;

    v1 = (struct s_142f24770_32 *)sub_14165e650(a1, (uint32_t)a3, a4);
    if (v1 != NULL) {
        v1->f0x3a_8 = v1->f0x3a_8 + 1;
        v2 = (uint64_t)a2 + a3 + 0x2c70;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    }
    return;
}

uint64_t sub_142f247a0(void *a1, struct class_146398d60 *a2, int32_t a3, uint32_t a4)
{
    struct s_142f247a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142f247a0_32 *)sub_14165e650(a1, (uint32_t)a3, a4);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 + 1;
        v1 = (struct s_142f247a0_32 *)(uint64_t)a3;
        v2 = (uint64_t)a2 + (uint64_t)v1 + 0x2c8c;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    }
    return (uint64_t)v1;
}

void sub_142f247d0(struct s_142f247d0_0 *a1)
{
    uint128_t xmm10;
    uint16_t v1, v139, v277, v415, v553, v691, v829, v967, v1105, v1243, v1381, v1519, v1657, v1795;
    void *v2, *v140, *v278, *v416, *v554, *v692, *v830, *v968, *v1106, *v1244, *v1382, *v1520, *v1658,
        *v1796;
    uint64_t v3, v7, v24, v25, v26, v31, v32, v33, v35, v46, v47, v48, v49, v57, v60, v61, v65, v79, v80,
        v81, v85, v86, v87, v89, v99, v100, v101, v102, v109, v112, v113, v117, v141, v145, v162, v163,
        v164, v169, v170, v171, v173, v184, v185, v186, v187, v195, v198, v199, v203, v217, v218, v219,
        v223, v224, v225, v227, v237, v238, v239, v240, v247, v250, v251, v255, v279, v283, v300, v301,
        v302, v307, v308, v309, v311, v322, v323, v324, v325, v333, v336, v337, v341, v355, v356, v357,
        v361, v362, v363, v365, v375, v376, v377, v378, v385, v388, v389, v393, v417, v421, v438, v439,
        v440, v445, v446, v447, v449, v460, v461, v462, v463, v471, v474, v475, v479, v493, v494, v495,
        v499, v500, v501, v503, v513, v514, v515, v516, v523, v526, v527, v531, v555, v559, v576, v577,
        v578, v583, v584, v585, v587, v598, v599, v600, v601, v609, v612, v613, v617, v631, v632, v633,
        v637, v638, v639, v641, v651, v652, v653, v654, v661, v664, v665, v669, v693, v697, v714, v715,
        v716, v721, v722, v723, v725, v736, v737, v738, v739, v747, v750, v751, v755, v769, v770, v771,
        v775, v776, v777, v779, v789, v790, v791, v792, v799, v802, v803, v807, v831, v835, v852, v853,
        v854, v859, v860, v861, v863, v874, v875, v876, v877, v885, v888, v889, v893, v907, v908, v909,
        v913, v914, v915, v917, v927, v928, v929, v930, v937, v940, v941, v945, v969, v973, v990, v991,
        v992, v997, v998, v999, v1001, v1012, v1013, v1014, v1015, v1023, v1026, v1027, v1031, v1045,
        v1046, v1047, v1051, v1052, v1053, v1055, v1065, v1066, v1067, v1068, v1075, v1078, v1079, v1083,
        v1107, v1111, v1128, v1129, v1130, v1135, v1136, v1137, v1139, v1150, v1151, v1152, v1153, v1161,
        v1164, v1165, v1169, v1183, v1184, v1185, v1189, v1190, v1191, v1193, v1203, v1204, v1205, v1206,
        v1213, v1216, v1217, v1221, v1245, v1249, v1266, v1267, v1268, v1273, v1274, v1275, v1277, v1288,
        v1289, v1290, v1291, v1299, v1302, v1303, v1307, v1321, v1322, v1323, v1327, v1328, v1329, v1331,
        v1341, v1342, v1343, v1344, v1351, v1354, v1355, v1359, v1383, v1387, v1404, v1405, v1406, v1411,
        v1412, v1413, v1415, v1426, v1427, v1428, v1429, v1437, v1440, v1441, v1445, v1459, v1460, v1461,
        v1465, v1466, v1467, v1469, v1479, v1480, v1481, v1482, v1489, v1492, v1493, v1497, v1521, v1525,
        v1542, v1543, v1544, v1549, v1550, v1551, v1553, v1564, v1565, v1566, v1567, v1575, v1578, v1579,
        v1583, v1597, v1598, v1599, v1603, v1604, v1605, v1607, v1617, v1618, v1619, v1620, v1627, v1630,
        v1631, v1635, v1659, v1663, v1680, v1681, v1682, v1687, v1688, v1689, v1691, v1702, v1703, v1704,
        v1705, v1713, v1716, v1717, v1721, v1735, v1736, v1737, v1741, v1742, v1743, v1745, v1755, v1756,
        v1757, v1758, v1765, v1768, v1769, v1773, v1798, v1802, v1819, v1820, v1821, v1826, v1827, v1828,
        v1830, v1841, v1842, v1843, v1844, v1852, v1855, v1856, v1860, v1874, v1875, v1876, v1880, v1881,
        v1882, v1884, v1894, v1895, v1896, v1897, v1904, v1907, v1908, v1912;
    v256_t v4, v5, v27, v28, v29, v36, v38, v40, v41, v43, v44, v45, v52, v53, v54, v55, v58, v59, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v90, v91, v93,
        v94, v96, v97, v98, v104, v105, v106, v107, v110, v111, v114, v115, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v142, v143, v165, v166, v167, v174, v176, v178, v179, v181, v182, v183, v190, v191, v192, v193,
        v196, v197, v200, v201, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v220, v221, v228, v229, v231, v232, v234, v235, v236, v242, v243, v244, v245, v248, v249,
        v252, v253, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v280, v281, v303, v304, v305, v312, v314, v316, v317,
        v319, v320, v321, v328, v329, v330, v331, v334, v335, v338, v339, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v358, v359, v366, v367, v369, v370, v372, v373,
        v374, v380, v381, v382, v383, v386, v387, v390, v391, v394, v395, v396, v397, v398, v399, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v418, v419,
        v441, v442, v443, v450, v452, v454, v455, v457, v458, v459, v466, v467, v468, v469, v472, v473,
        v476, v477, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v496,
        v497, v504, v505, v507, v508, v510, v511, v512, v518, v519, v520, v521, v524, v525, v528, v529,
        v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547,
        v548, v549, v550, v551, v552, v556, v557, v579, v580, v581, v588, v590, v592, v593, v595, v596,
        v597, v604, v605, v606, v607, v610, v611, v614, v615, v618, v619, v620, v621, v622, v623, v624,
        v625, v626, v627, v628, v629, v630, v634, v635, v642, v643, v645, v646, v648, v649, v650, v656,
        v657, v658, v659, v662, v663, v666, v667, v670, v671, v672, v673, v674, v675, v676, v677, v678,
        v679, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689, v690, v694, v695, v717, v718,
        v719, v726, v728, v730, v731, v733, v734, v735, v742, v743, v744, v745, v748, v749, v752, v753,
        v756, v757, v758, v759, v760, v761, v762, v763, v764, v765, v766, v767, v768, v772, v773, v780,
        v781, v783, v784, v786, v787, v788, v794, v795, v796, v797, v800, v801, v804, v805, v808, v809,
        v810, v811, v812, v813, v814, v815, v816, v817, v818, v819, v820, v821, v822, v823, v824, v825,
        v826, v827, v828, v832, v833, v855, v856, v857, v864, v866, v868, v869, v871, v872, v873, v880,
        v881, v882, v883, v886, v887, v890, v891, v894, v895, v896, v897, v898, v899, v900, v901, v902,
        v903, v904, v905, v906, v910, v911, v918, v919, v921, v922, v924, v925, v926, v932, v933, v934,
        v935, v938, v939, v942, v943, v946, v947, v948, v949, v950, v951, v952, v953, v954, v955, v956,
        v957, v958, v959, v960, v961, v962, v963, v964, v965, v966, v970, v971, v993, v994, v995, v1002,
        v1004, v1006, v1007, v1009, v1010, v1011, v1018, v1019, v1020, v1021, v1024, v1025, v1028, v1029,
        v1032, v1033, v1034, v1035, v1036, v1037, v1038, v1039, v1040, v1041, v1042, v1043, v1044, v1048,
        v1049, v1056, v1057, v1059, v1060, v1062, v1063, v1064, v1070, v1071, v1072, v1073, v1076, v1077,
        v1080, v1081, v1084, v1085, v1086, v1087, v1088, v1089, v1090, v1091, v1092, v1093, v1094, v1095,
        v1096, v1097, v1098, v1099, v1100, v1101, v1102, v1103, v1104, v1108, v1109, v1131, v1132, v1133,
        v1140, v1142, v1144, v1145, v1147, v1148, v1149, v1156, v1157, v1158, v1159, v1162, v1163, v1166,
        v1167, v1170, v1171, v1172, v1173, v1174, v1175, v1176, v1177, v1178, v1179, v1180, v1181, v1182,
        v1186, v1187, v1194, v1195, v1197, v1198, v1200, v1201, v1202, v1208, v1209, v1210, v1211, v1214,
        v1215, v1218, v1219, v1222, v1223, v1224, v1225, v1226, v1227, v1228, v1229, v1230, v1231, v1232,
        v1233, v1234, v1235, v1236, v1237, v1238, v1239, v1240, v1241, v1242, v1246, v1247, v1269, v1270,
        v1271, v1278, v1280, v1282, v1283, v1285, v1286, v1287, v1294, v1295, v1296, v1297, v1300, v1301,
        v1304, v1305, v1308, v1309, v1310, v1311, v1312, v1313, v1314, v1315, v1316, v1317, v1318, v1319,
        v1320, v1324, v1325, v1332, v1333, v1335, v1336, v1338, v1339, v1340, v1346, v1347, v1348, v1349,
        v1352, v1353, v1356, v1357, v1360, v1361, v1362, v1363, v1364, v1365, v1366, v1367, v1368, v1369,
        v1370, v1371, v1372, v1373, v1374, v1375, v1376, v1377, v1378, v1379, v1380, v1384, v1385, v1407,
        v1408, v1409, v1416, v1418, v1420, v1421, v1423, v1424, v1425, v1432, v1433, v1434, v1435, v1438,
        v1439, v1442, v1443, v1446, v1447, v1448, v1449, v1450, v1451, v1452, v1453, v1454, v1455, v1456,
        v1457, v1458, v1462, v1463, v1470, v1471, v1473, v1474, v1476, v1477, v1478, v1484, v1485, v1486,
        v1487, v1490, v1491, v1494, v1495, v1498, v1499, v1500, v1501, v1502, v1503, v1504, v1505, v1506,
        v1507, v1508, v1509, v1510, v1511, v1512, v1513, v1514, v1515, v1516, v1517, v1518, v1522, v1523,
        v1545, v1546, v1547, v1554, v1556, v1558, v1559, v1561, v1562, v1563, v1570, v1571, v1572, v1573,
        v1576, v1577, v1580, v1581, v1584, v1585, v1586, v1587, v1588, v1589, v1590, v1591, v1592, v1593,
        v1594, v1595, v1596, v1600, v1601, v1608, v1609, v1611, v1612, v1614, v1615, v1616, v1622, v1623,
        v1624, v1625, v1628, v1629, v1632, v1633, v1636, v1637, v1638, v1639, v1640, v1641, v1642, v1643,
        v1644, v1645, v1646, v1647, v1648, v1649, v1650, v1651, v1652, v1653, v1654, v1655, v1656, v1660,
        v1661, v1683, v1684, v1685, v1692, v1694, v1696, v1697, v1699, v1700, v1701, v1708, v1709, v1710,
        v1711, v1714, v1715, v1718, v1719, v1722, v1723, v1724, v1725, v1726, v1727, v1728, v1729, v1730,
        v1731, v1732, v1733, v1734, v1738, v1739, v1746, v1747, v1749, v1750, v1752, v1753, v1754, v1760,
        v1761, v1762, v1763, v1766, v1767, v1770, v1771, v1774, v1775, v1776, v1777, v1778, v1779, v1780,
        v1781, v1782, v1783, v1784, v1785, v1786, v1787, v1788, v1789, v1790, v1791, v1792, v1793, v1794,
        v1799, v1800, v1822, v1823, v1824, v1831, v1833, v1835, v1836, v1838, v1839, v1840, v1847, v1848,
        v1849, v1850, v1853, v1854, v1857, v1858, v1861, v1862, v1863, v1864, v1865, v1866, v1867, v1868,
        v1869, v1870, v1871, v1872, v1873, v1877, v1878, v1885, v1886, v1888, v1889, v1891, v1892, v1893,
        v1899, v1900, v1901, v1902, v1905, v1906, v1909, v1910, v1913, v1914, v1915, v1916, v1917, v1918,
        v1919, v1920, v1921, v1922, v1923, v1924, v1925, v1926, v1927, v1928, v1929, v1930, v1931, v1932,
        v1933;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v34,
        v37, v39, v42, v50, v51, v56, v64, v84, v88, v92, v95, v103, v108, v116, v144, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v168, v172, v175,
        v177, v180, v188, v189, v194, v202, v222, v226, v230, v233, v241, v246, v254, v282, v284, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v306, v310,
        v313, v315, v318, v326, v327, v332, v340, v360, v364, v368, v371, v379, v384, v392, v420, v422,
        v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v444,
        v448, v451, v453, v456, v464, v465, v470, v478, v498, v502, v506, v509, v517, v522, v530, v558,
        v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575,
        v582, v586, v589, v591, v594, v602, v603, v608, v616, v636, v640, v644, v647, v655, v660, v668,
        v696, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709, v710, v711, v712,
        v713, v720, v724, v727, v729, v732, v740, v741, v746, v754, v774, v778, v782, v785, v793, v798,
        v806, v834, v836, v837, v838, v839, v840, v841, v842, v843, v844, v845, v846, v847, v848, v849,
        v850, v851, v858, v862, v865, v867, v870, v878, v879, v884, v892, v912, v916, v920, v923, v931,
        v936, v944, v972, v974, v975, v976, v977, v978, v979, v980, v981, v982, v983, v984, v985, v986,
        v987, v988, v989, v996, v1000, v1003, v1005, v1008, v1016, v1017, v1022, v1030, v1050, v1054,
        v1058, v1061, v1069, v1074, v1082, v1110, v1112, v1113, v1114, v1115, v1116, v1117, v1118, v1119,
        v1120, v1121, v1122, v1123, v1124, v1125, v1126, v1127, v1134, v1138, v1141, v1143, v1146, v1154,
        v1155, v1160, v1168, v1188, v1192, v1196, v1199, v1207, v1212, v1220, v1248, v1250, v1251, v1252,
        v1253, v1254, v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1262, v1263, v1264, v1265, v1272,
        v1276, v1279, v1281, v1284, v1292, v1293, v1298, v1306, v1326, v1330, v1334, v1337, v1345, v1350,
        v1358, v1386, v1388, v1389, v1390, v1391, v1392, v1393, v1394, v1395, v1396, v1397, v1398, v1399,
        v1400, v1401, v1402, v1403, v1410, v1414, v1417, v1419, v1422, v1430, v1431, v1436, v1444, v1464,
        v1468, v1472, v1475, v1483, v1488, v1496, v1524, v1526, v1527, v1528, v1529, v1530, v1531, v1532,
        v1533, v1534, v1535, v1536, v1537, v1538, v1539, v1540, v1541, v1548, v1552, v1555, v1557, v1560,
        v1568, v1569, v1574, v1582, v1602, v1606, v1610, v1613, v1621, v1626, v1634, v1662, v1664, v1665,
        v1666, v1667, v1668, v1669, v1670, v1671, v1672, v1673, v1674, v1675, v1676, v1677, v1678, v1679,
        v1686, v1690, v1693, v1695, v1698, v1706, v1707, v1712, v1720, v1740, v1744, v1748, v1751, v1759,
        v1764, v1772, v1797, v1801, v1803, v1804, v1805, v1806, v1807, v1808, v1809, v1810, v1811, v1812,
        v1813, v1814, v1815, v1816, v1817, v1818, v1825, v1829, v1832, v1834, v1837, v1845, v1846, v1851,
        v1859, v1879, v1883, v1887, v1890, v1898, v1903, v1911;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v3 = (uint64_t)((uint32_t)((uint64_t)v1 + 31) >> 5 << 9) * 5;
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = u128(0x1, 0x0);
        v7 = 0;
        v8 = u128(0x3, 0x2);
        v9 = u128(0x5, 0x4);
        v10 = u128(0x7, 0x6);
        v11 = u128(0x9, 0x8);
        v12 = u128(0xb, 0xa);
        v13 = u128(0xd, 0xc);
        v14 = u128(0xf, 0xe);
        v15 = u128(0x11, 0x10);
        v16 = u128(0x13, 0x12);
        v17 = u128(0x15, 0x14);
        v18 = u128(0x17, 0x16);
        v19 = u128(0x19, 0x18);
        v20 = u128(0x1b, 0x1a);
        v21 = u128(0x1d, 0x1c);
        v22 = u128(0x1f, 0x1e);
        do {
            v23 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
            v24 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ xmm10);
            v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 59) = 0;
            }
            if (((uint8_t)(v26 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 139) = 0;
            }
            v27 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v28 = concat256_128(v8, v6);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 219) = 0;
            }
            v32 = v_truncsats32to16x4(extract128_256(v29, 128));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 299) = 0;
            }
            v34 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v35 = v_truncsats32to16x4(v34);
            v36 = zext256_128((((uint128_t)v35 << 64) | v35) ^ xmm10);
            v37 = v_truncsats32to16x8(v5);
            v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
            v39 = extract16_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 379) = 0;
            }
            v40 = zext256_128(v_shuffle16x8(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
            v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 459) = 0;
            }
            v43 = concat256_128(v10, v9);
            v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v45 = concat256_128(v_truncsats32to16x8(v44), v37);
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 539) = 0;
            }
            v47 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 619) = 0;
            }
            v48 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ xmm10);
            v50 = ((uint128_t)v49 << 64) | v49;
            v51 = v_truncsats16to8x16(v5);
            v52 = concat256_128(v51, v_truncsats16to8x16(v_zext16to32x8(v50)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 699) = 0;
            }
            v53 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v50), zext256_128(v50), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 779) = 0;
            }
            v54 = concat256_128(v12, v11);
            v55 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ xmm10);
            v58 = zext256_128(((uint128_t)v57 << 64) | v57);
            v59 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 859) = 0;
            }
            v60 = v_truncsats32to16x4(extract128_256(v55, 128));
            v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ xmm10);
            v62 = zext256_128(((uint128_t)v61 << 64) | v61);
            v63 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 939) = 0;
            }
            v64 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v65 = v_truncsats32to16x4(v64);
            v66 = zext256_128((((uint128_t)v65 << 64) | v65) ^ xmm10);
            v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v37);
            v68 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1019) = 0;
            }
            v69 = zext256_128(v_shuffle16x8(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v70 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v69, v69, 1, 1, 1, 1)), v37);
            v71 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1099) = 0;
            }
            v72 = concat256_128(v14, v13);
            v73 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v74 = concat256_128(v_truncsats32to16x8(v73), v37);
            v75 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v76 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1179) = 0;
            }
            v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v78 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1259) = 0;
            }
            v79 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ xmm10);
            v81 = v_truncsats16to8x8(((uint128_t)v80 << 64) | v80);
            if (((uint8_t)v81 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1339) = 0;
            }
            if (((uint8_t)(v81 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1419) = 0;
            }
            v82 = concat256_128(v16, v15);
            v83 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v84 = extract32_256(v_shuffle16x16(v83, v83, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v85 = v_truncsats32to16x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1499) = 0;
            }
            v86 = v_truncsats32to16x4(extract128_256(v83, 128));
            v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1579) = 0;
            }
            v88 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v89 = v_truncsats32to16x4(v88);
            v90 = zext256_128((((uint128_t)v89 << 64) | v89) ^ xmm10);
            v91 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
            v92 = extract16_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1659) = 0;
            }
            v93 = zext256_128(v_shuffle16x8(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v94 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
            v95 = extract32_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1739) = 0;
            }
            v96 = concat256_128(v18, v17);
            v97 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v98 = concat256_128(v_truncsats32to16x8(v97), v37);
            v99 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1819) = 0;
            }
            v100 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1899) = 0;
            }
            v101 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ xmm10);
            v103 = ((uint128_t)v102 << 64) | v102;
            v104 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v103)), v51);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1979) = 0;
            }
            v105 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v103), zext256_128(v103), 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2059) = 0;
            }
            v106 = concat256_128(v20, v19);
            v107 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v108 = extract32_256(v_shuffle16x16(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v109 = v_truncsats32to16x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0) ^ xmm10);
            v110 = zext256_128(((uint128_t)v109 << 64) | v109);
            v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2139) = 0;
            }
            v112 = v_truncsats32to16x4(extract128_256(v107, 128));
            v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ xmm10);
            v114 = zext256_128(((uint128_t)v113 << 64) | v113);
            v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2219) = 0;
            }
            v116 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v117 = v_truncsats32to16x4(v116);
            v118 = zext256_128((((uint128_t)v117 << 64) | v117) ^ xmm10);
            v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v37);
            v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2299) = 0;
            }
            v121 = zext256_128(v_shuffle16x8(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v122 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v37);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2379) = 0;
            }
            v124 = concat256_128(v22, v21);
            v125 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v126 = concat256_128(v_truncsats32to16x8(v125), v37);
            v127 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2459) = 0;
            }
            v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2539) = 0;
            }
            v131 = v_add64x4(v28, v256(0x20, 0x20, 0x20, 0x20));
            v132 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
            v133 = v_add64x4(v54, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v72, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v82, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v96, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v106, v256(0x20, 0x20, 0x20, 0x20));
            v138 = v_add64x4(v124, v256(0x20, 0x20, 0x20, 0x20));
            v7 = v7 + 2560;
            v6 = trunc128_256(v131);
            v8 = extract128_256(v131, 128);
            v9 = trunc128_256(v132);
            v10 = extract128_256(v132, 128);
            v11 = trunc128_256(v133);
            v12 = extract128_256(v133, 128);
            v13 = trunc128_256(v134);
            v14 = extract128_256(v134, 128);
            v15 = trunc128_256(v135);
            v16 = extract128_256(v135, 128);
            v17 = trunc128_256(v136);
            v18 = extract128_256(v136, 128);
            v19 = trunc128_256(v137);
            v20 = extract128_256(v137, 128);
            v21 = trunc128_256(v138);
            v22 = extract128_256(v138, 128);
        } while (v3 != v7);
    }
    v139 = a1->f0x28_16;
    if (v139 != 0) {
        v140 = (void *)a1->f0x20_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v141 = (uint64_t)((uint32_t)((uint64_t)v139 + 31) >> 5 << 9) * 5;
        v142 = zext256_64((uint64_t)v139 - 1);
        v143 = v_shuffle64x4(v142, v142, 0, 0, 0, 0);
        v144 = u128(0x1, 0x0);
        v145 = 0;
        v146 = u128(0x3, 0x2);
        v147 = u128(0x5, 0x4);
        v148 = u128(0x7, 0x6);
        v149 = u128(0x9, 0x8);
        v150 = u128(0xb, 0xa);
        v151 = u128(0xd, 0xc);
        v152 = u128(0xf, 0xe);
        v153 = u128(0x11, 0x10);
        v154 = u128(0x13, 0x12);
        v155 = u128(0x15, 0x14);
        v156 = u128(0x17, 0x16);
        v157 = u128(0x19, 0x18);
        v158 = u128(0x1b, 0x1a);
        v159 = u128(0x1d, 0x1c);
        v160 = u128(0x1f, 0x1e);
        do {
            v161 = trunc128_256(v143) ^ u128(0x8000000000000000, 0x8000000000000000);
            v162 = v_truncsats32to16x4(v_sgt64x2(v144 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ xmm10);
            v164 = v_truncsats16to8x8(((uint128_t)v163 << 64) | v163);
            if (((uint8_t)v164 & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 59) = 0;
            }
            if (((uint8_t)(v164 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 139) = 0;
            }
            v165 = xor256(v143, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v166 = concat256_128(v146, v144);
            v167 = v_sgt64x4(xor256(v166, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v168 = extract32_256(v_shuffle16x16(v167, v167, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v169 = v_truncsats32to16x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v169 << 64) | v169) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 219) = 0;
            }
            v170 = v_truncsats32to16x4(extract128_256(v167, 128));
            v171 = v_truncsats32to16x4((((uint128_t)v170 << 64) | v170) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v171 << 64) | v171) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 299) = 0;
            }
            v172 = v_sgt64x2(v147 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v173 = v_truncsats32to16x4(v172);
            v174 = zext256_128((((uint128_t)v173 << 64) | v173) ^ xmm10);
            v175 = v_truncsats32to16x8(v143);
            v176 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v174, v174, 1, 1, 1, 1)));
            v177 = extract16_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v177, v177, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 379) = 0;
            }
            v178 = zext256_128(v_shuffle16x8(v172, v172, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v179 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v178, v178, 1, 1, 1, 1)));
            v180 = extract32_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v180, v180, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 459) = 0;
            }
            v181 = concat256_128(v148, v147);
            v182 = v_sgt64x4(xor256(v181, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v183 = concat256_128(v_truncsats32to16x8(v182), v175);
            v184 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v184 << 64) | v184) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 539) = 0;
            }
            v185 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v182, v182, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v185 << 64) | v185) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 619) = 0;
            }
            v186 = v_truncsats32to16x4(v_sgt64x2(v149 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v187 = v_truncsats32to16x4((((uint128_t)v186 << 64) | v186) ^ xmm10);
            v188 = ((uint128_t)v187 << 64) | v187;
            v189 = v_truncsats16to8x16(v143);
            v190 = concat256_128(v189, v_truncsats16to8x16(v_zext16to32x8(v188)));
            if ((extract8_256(v_shuffle64x4(v190, v190, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 699) = 0;
            }
            v191 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v188), zext256_128(v188), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v191, v191, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 779) = 0;
            }
            v192 = concat256_128(v150, v149);
            v193 = v_sgt64x4(xor256(v192, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v194 = extract32_256(v_shuffle16x16(v193, v193, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v195 = v_truncsats32to16x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0) ^ xmm10);
            v196 = zext256_128(((uint128_t)v195 << 64) | v195);
            v197 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v196, v196, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v197, v197, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 859) = 0;
            }
            v198 = v_truncsats32to16x4(extract128_256(v193, 128));
            v199 = v_truncsats32to16x4((((uint128_t)v198 << 64) | v198) ^ xmm10);
            v200 = zext256_128(((uint128_t)v199 << 64) | v199);
            v201 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v200, v200, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v201, v201, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 939) = 0;
            }
            v202 = v_sgt64x2(v151 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v203 = v_truncsats32to16x4(v202);
            v204 = zext256_128((((uint128_t)v203 << 64) | v203) ^ xmm10);
            v205 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v204, v204, 1, 1, 1, 1)), v175);
            v206 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v205, v205, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v206, v206, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1019) = 0;
            }
            v207 = zext256_128(v_shuffle16x8(v202, v202, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v208 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v207, v207, 1, 1, 1, 1)), v175);
            v209 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v208, v208, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v209, v209, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1099) = 0;
            }
            v210 = concat256_128(v152, v151);
            v211 = v_sgt64x4(xor256(v210, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v212 = concat256_128(v_truncsats32to16x8(v211), v175);
            v213 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v212, v212, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v175);
            v214 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v213, v213, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1179) = 0;
            }
            v215 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v211, v211, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v175);
            v216 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v215, v215, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v216, v216, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1259) = 0;
            }
            v217 = v_truncsats32to16x4(v_sgt64x2(v153 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v218 = v_truncsats32to16x4((((uint128_t)v217 << 64) | v217) ^ xmm10);
            v219 = v_truncsats16to8x8(((uint128_t)v218 << 64) | v218);
            if (((uint8_t)v219 & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1339) = 0;
            }
            if (((uint8_t)(v219 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1419) = 0;
            }
            v220 = concat256_128(v154, v153);
            v221 = v_sgt64x4(xor256(v220, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v222 = extract32_256(v_shuffle16x16(v221, v221, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v223 = v_truncsats32to16x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v223 << 64) | v223) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1499) = 0;
            }
            v224 = v_truncsats32to16x4(extract128_256(v221, 128));
            v225 = v_truncsats32to16x4((((uint128_t)v224 << 64) | v224) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v225 << 64) | v225) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1579) = 0;
            }
            v226 = v_sgt64x2(v155 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v227 = v_truncsats32to16x4(v226);
            v228 = zext256_128((((uint128_t)v227 << 64) | v227) ^ xmm10);
            v229 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v228, v228, 1, 1, 1, 1)));
            v230 = extract16_256(v_shuffle64x4(v229, v229, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v230, v230, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1659) = 0;
            }
            v231 = zext256_128(v_shuffle16x8(v226, v226, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v232 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v231, v231, 1, 1, 1, 1)));
            v233 = extract32_256(v_shuffle64x4(v232, v232, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v233, v233, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1739) = 0;
            }
            v234 = concat256_128(v156, v155);
            v235 = v_sgt64x4(xor256(v234, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v236 = concat256_128(v_truncsats32to16x8(v235), v175);
            v237 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v236, v236, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v237 << 64) | v237) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1819) = 0;
            }
            v238 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v235, v235, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v238 << 64) | v238) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1899) = 0;
            }
            v239 = v_truncsats32to16x4(v_sgt64x2(v157 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v240 = v_truncsats32to16x4((((uint128_t)v239 << 64) | v239) ^ xmm10);
            v241 = ((uint128_t)v240 << 64) | v240;
            v242 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v241)), v189);
            if ((extract8_256(v_shuffle64x4(v242, v242, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1979) = 0;
            }
            v243 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v241), zext256_128(v241), 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v243, v243, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2059) = 0;
            }
            v244 = concat256_128(v158, v157);
            v245 = v_sgt64x4(xor256(v244, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v246 = extract32_256(v_shuffle16x16(v245, v245, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v247 = v_truncsats32to16x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0) ^ xmm10);
            v248 = zext256_128(((uint128_t)v247 << 64) | v247);
            v249 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v248, v248, 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v249, v249, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2139) = 0;
            }
            v250 = v_truncsats32to16x4(extract128_256(v245, 128));
            v251 = v_truncsats32to16x4((((uint128_t)v250 << 64) | v250) ^ xmm10);
            v252 = zext256_128(((uint128_t)v251 << 64) | v251);
            v253 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v252, v252, 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v253, v253, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2219) = 0;
            }
            v254 = v_sgt64x2(v159 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v255 = v_truncsats32to16x4(v254);
            v256 = zext256_128((((uint128_t)v255 << 64) | v255) ^ xmm10);
            v257 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v256, v256, 1, 1, 1, 1)), v175);
            v258 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v257, v257, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v258, v258, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2299) = 0;
            }
            v259 = zext256_128(v_shuffle16x8(v254, v254, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v260 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v259, v259, 1, 1, 1, 1)), v175);
            v261 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v260, v260, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v261, v261, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2379) = 0;
            }
            v262 = concat256_128(v160, v159);
            v263 = v_sgt64x4(xor256(v262, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v264 = concat256_128(v_truncsats32to16x8(v263), v175);
            v265 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v264, v264, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v175);
            v266 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v265, v265, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v266, v266, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2459) = 0;
            }
            v267 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v263, v263, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v175);
            v268 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v267, v267, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v268, v268, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2539) = 0;
            }
            v269 = v_add64x4(v166, v256(0x20, 0x20, 0x20, 0x20));
            v270 = v_add64x4(v181, v256(0x20, 0x20, 0x20, 0x20));
            v271 = v_add64x4(v192, v256(0x20, 0x20, 0x20, 0x20));
            v272 = v_add64x4(v210, v256(0x20, 0x20, 0x20, 0x20));
            v273 = v_add64x4(v220, v256(0x20, 0x20, 0x20, 0x20));
            v274 = v_add64x4(v234, v256(0x20, 0x20, 0x20, 0x20));
            v275 = v_add64x4(v244, v256(0x20, 0x20, 0x20, 0x20));
            v276 = v_add64x4(v262, v256(0x20, 0x20, 0x20, 0x20));
            v145 = v145 + 2560;
            v144 = trunc128_256(v269);
            v146 = extract128_256(v269, 128);
            v147 = trunc128_256(v270);
            v148 = extract128_256(v270, 128);
            v149 = trunc128_256(v271);
            v150 = extract128_256(v271, 128);
            v151 = trunc128_256(v272);
            v152 = extract128_256(v272, 128);
            v153 = trunc128_256(v273);
            v154 = extract128_256(v273, 128);
            v155 = trunc128_256(v274);
            v156 = extract128_256(v274, 128);
            v157 = trunc128_256(v275);
            v158 = extract128_256(v275, 128);
            v159 = trunc128_256(v276);
            v160 = extract128_256(v276, 128);
        } while (v141 != v145);
    }
    v277 = a1->f0x38_16;
    if (v277 != 0) {
        v278 = (void *)a1->f0x30_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v279 = (uint64_t)((uint32_t)((uint64_t)v277 + 31) >> 5 << 9) * 5;
        v280 = zext256_64((uint64_t)v277 - 1);
        v281 = v_shuffle64x4(v280, v280, 0, 0, 0, 0);
        v282 = u128(0x1, 0x0);
        v283 = 0;
        v284 = u128(0x3, 0x2);
        v285 = u128(0x5, 0x4);
        v286 = u128(0x7, 0x6);
        v287 = u128(0x9, 0x8);
        v288 = u128(0xb, 0xa);
        v289 = u128(0xd, 0xc);
        v290 = u128(0xf, 0xe);
        v291 = u128(0x11, 0x10);
        v292 = u128(0x13, 0x12);
        v293 = u128(0x15, 0x14);
        v294 = u128(0x17, 0x16);
        v295 = u128(0x19, 0x18);
        v296 = u128(0x1b, 0x1a);
        v297 = u128(0x1d, 0x1c);
        v298 = u128(0x1f, 0x1e);
        do {
            v299 = trunc128_256(v281) ^ u128(0x8000000000000000, 0x8000000000000000);
            v300 = v_truncsats32to16x4(v_sgt64x2(v282 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v301 = v_truncsats32to16x4((((uint128_t)v300 << 64) | v300) ^ xmm10);
            v302 = v_truncsats16to8x8(((uint128_t)v301 << 64) | v301);
            if (((uint8_t)v302 & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 59) = 0;
            }
            if (((uint8_t)(v302 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 139) = 0;
            }
            v303 = xor256(v281, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v304 = concat256_128(v284, v282);
            v305 = v_sgt64x4(xor256(v304, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v306 = extract32_256(v_shuffle16x16(v305, v305, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v307 = v_truncsats32to16x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v307 << 64) | v307) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 219) = 0;
            }
            v308 = v_truncsats32to16x4(extract128_256(v305, 128));
            v309 = v_truncsats32to16x4((((uint128_t)v308 << 64) | v308) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v309 << 64) | v309) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 299) = 0;
            }
            v310 = v_sgt64x2(v285 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v311 = v_truncsats32to16x4(v310);
            v312 = zext256_128((((uint128_t)v311 << 64) | v311) ^ xmm10);
            v313 = v_truncsats32to16x8(v281);
            v314 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v312, v312, 1, 1, 1, 1)));
            v315 = extract16_256(v_shuffle64x4(v314, v314, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v315, v315, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 379) = 0;
            }
            v316 = zext256_128(v_shuffle16x8(v310, v310, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v317 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v316, v316, 1, 1, 1, 1)));
            v318 = extract32_256(v_shuffle64x4(v317, v317, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v318, v318, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 459) = 0;
            }
            v319 = concat256_128(v286, v285);
            v320 = v_sgt64x4(xor256(v319, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v321 = concat256_128(v_truncsats32to16x8(v320), v313);
            v322 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v321, v321, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v322 << 64) | v322) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 539) = 0;
            }
            v323 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v320, v320, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v323 << 64) | v323) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 619) = 0;
            }
            v324 = v_truncsats32to16x4(v_sgt64x2(v287 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v325 = v_truncsats32to16x4((((uint128_t)v324 << 64) | v324) ^ xmm10);
            v326 = ((uint128_t)v325 << 64) | v325;
            v327 = v_truncsats16to8x16(v281);
            v328 = concat256_128(v327, v_truncsats16to8x16(v_zext16to32x8(v326)));
            if ((extract8_256(v_shuffle64x4(v328, v328, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 699) = 0;
            }
            v329 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v326), zext256_128(v326), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v329, v329, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 779) = 0;
            }
            v330 = concat256_128(v288, v287);
            v331 = v_sgt64x4(xor256(v330, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v332 = extract32_256(v_shuffle16x16(v331, v331, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v333 = v_truncsats32to16x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0) ^ xmm10);
            v334 = zext256_128(((uint128_t)v333 << 64) | v333);
            v335 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v334, v334, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v335, v335, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 859) = 0;
            }
            v336 = v_truncsats32to16x4(extract128_256(v331, 128));
            v337 = v_truncsats32to16x4((((uint128_t)v336 << 64) | v336) ^ xmm10);
            v338 = zext256_128(((uint128_t)v337 << 64) | v337);
            v339 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v338, v338, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v339, v339, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 939) = 0;
            }
            v340 = v_sgt64x2(v289 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v341 = v_truncsats32to16x4(v340);
            v342 = zext256_128((((uint128_t)v341 << 64) | v341) ^ xmm10);
            v343 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v342, v342, 1, 1, 1, 1)), v313);
            v344 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v343, v343, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v344, v344, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1019) = 0;
            }
            v345 = zext256_128(v_shuffle16x8(v340, v340, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v346 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v345, v345, 1, 1, 1, 1)), v313);
            v347 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v346, v346, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1099) = 0;
            }
            v348 = concat256_128(v290, v289);
            v349 = v_sgt64x4(xor256(v348, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v350 = concat256_128(v_truncsats32to16x8(v349), v313);
            v351 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v350, v350, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v313);
            v352 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v351, v351, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v352, v352, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1179) = 0;
            }
            v353 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v349, v349, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v313);
            v354 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v353, v353, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v354, v354, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1259) = 0;
            }
            v355 = v_truncsats32to16x4(v_sgt64x2(v291 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v356 = v_truncsats32to16x4((((uint128_t)v355 << 64) | v355) ^ xmm10);
            v357 = v_truncsats16to8x8(((uint128_t)v356 << 64) | v356);
            if (((uint8_t)v357 & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1339) = 0;
            }
            if (((uint8_t)(v357 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1419) = 0;
            }
            v358 = concat256_128(v292, v291);
            v359 = v_sgt64x4(xor256(v358, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v360 = extract32_256(v_shuffle16x16(v359, v359, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v361 = v_truncsats32to16x4(v_shuffle32x4(v360, v360, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v361 << 64) | v361) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1499) = 0;
            }
            v362 = v_truncsats32to16x4(extract128_256(v359, 128));
            v363 = v_truncsats32to16x4((((uint128_t)v362 << 64) | v362) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v363 << 64) | v363) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1579) = 0;
            }
            v364 = v_sgt64x2(v293 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v365 = v_truncsats32to16x4(v364);
            v366 = zext256_128((((uint128_t)v365 << 64) | v365) ^ xmm10);
            v367 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v366, v366, 1, 1, 1, 1)));
            v368 = extract16_256(v_shuffle64x4(v367, v367, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v368, v368, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1659) = 0;
            }
            v369 = zext256_128(v_shuffle16x8(v364, v364, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v370 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v369, v369, 1, 1, 1, 1)));
            v371 = extract32_256(v_shuffle64x4(v370, v370, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v371, v371, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1739) = 0;
            }
            v372 = concat256_128(v294, v293);
            v373 = v_sgt64x4(xor256(v372, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v374 = concat256_128(v_truncsats32to16x8(v373), v313);
            v375 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v374, v374, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v375 << 64) | v375) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1819) = 0;
            }
            v376 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v373, v373, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v376 << 64) | v376) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1899) = 0;
            }
            v377 = v_truncsats32to16x4(v_sgt64x2(v295 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v378 = v_truncsats32to16x4((((uint128_t)v377 << 64) | v377) ^ xmm10);
            v379 = ((uint128_t)v378 << 64) | v378;
            v380 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v379)), v327);
            if ((extract8_256(v_shuffle64x4(v380, v380, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1979) = 0;
            }
            v381 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v379), zext256_128(v379), 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v381, v381, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2059) = 0;
            }
            v382 = concat256_128(v296, v295);
            v383 = v_sgt64x4(xor256(v382, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v384 = extract32_256(v_shuffle16x16(v383, v383, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v385 = v_truncsats32to16x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0) ^ xmm10);
            v386 = zext256_128(((uint128_t)v385 << 64) | v385);
            v387 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v386, v386, 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v387, v387, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2139) = 0;
            }
            v388 = v_truncsats32to16x4(extract128_256(v383, 128));
            v389 = v_truncsats32to16x4((((uint128_t)v388 << 64) | v388) ^ xmm10);
            v390 = zext256_128(((uint128_t)v389 << 64) | v389);
            v391 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v390, v390, 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v391, v391, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2219) = 0;
            }
            v392 = v_sgt64x2(v297 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v393 = v_truncsats32to16x4(v392);
            v394 = zext256_128((((uint128_t)v393 << 64) | v393) ^ xmm10);
            v395 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v394, v394, 1, 1, 1, 1)), v313);
            v396 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v395, v395, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v396, v396, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2299) = 0;
            }
            v397 = zext256_128(v_shuffle16x8(v392, v392, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v398 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v397, v397, 1, 1, 1, 1)), v313);
            v399 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v398, v398, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v399, v399, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2379) = 0;
            }
            v400 = concat256_128(v298, v297);
            v401 = v_sgt64x4(xor256(v400, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v402 = concat256_128(v_truncsats32to16x8(v401), v313);
            v403 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v402, v402, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v313);
            v404 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v403, v403, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v404, v404, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2459) = 0;
            }
            v405 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v401, v401, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v313);
            v406 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v405, v405, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v406, v406, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2539) = 0;
            }
            v407 = v_add64x4(v304, v256(0x20, 0x20, 0x20, 0x20));
            v408 = v_add64x4(v319, v256(0x20, 0x20, 0x20, 0x20));
            v409 = v_add64x4(v330, v256(0x20, 0x20, 0x20, 0x20));
            v410 = v_add64x4(v348, v256(0x20, 0x20, 0x20, 0x20));
            v411 = v_add64x4(v358, v256(0x20, 0x20, 0x20, 0x20));
            v412 = v_add64x4(v372, v256(0x20, 0x20, 0x20, 0x20));
            v413 = v_add64x4(v382, v256(0x20, 0x20, 0x20, 0x20));
            v414 = v_add64x4(v400, v256(0x20, 0x20, 0x20, 0x20));
            v283 = v283 + 2560;
            v282 = trunc128_256(v407);
            v284 = extract128_256(v407, 128);
            v285 = trunc128_256(v408);
            v286 = extract128_256(v408, 128);
            v287 = trunc128_256(v409);
            v288 = extract128_256(v409, 128);
            v289 = trunc128_256(v410);
            v290 = extract128_256(v410, 128);
            v291 = trunc128_256(v411);
            v292 = extract128_256(v411, 128);
            v293 = trunc128_256(v412);
            v294 = extract128_256(v412, 128);
            v295 = trunc128_256(v413);
            v296 = extract128_256(v413, 128);
            v297 = trunc128_256(v414);
            v298 = extract128_256(v414, 128);
        } while (v279 != v283);
    }
    v415 = a1->f0x48_16;
    if (v415 != 0) {
        v416 = (void *)a1->f0x40_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v417 = (uint64_t)((uint32_t)((uint64_t)v415 + 31) >> 5 << 9) * 5;
        v418 = zext256_64((uint64_t)v415 - 1);
        v419 = v_shuffle64x4(v418, v418, 0, 0, 0, 0);
        v420 = u128(0x1, 0x0);
        v421 = 0;
        v422 = u128(0x3, 0x2);
        v423 = u128(0x5, 0x4);
        v424 = u128(0x7, 0x6);
        v425 = u128(0x9, 0x8);
        v426 = u128(0xb, 0xa);
        v427 = u128(0xd, 0xc);
        v428 = u128(0xf, 0xe);
        v429 = u128(0x11, 0x10);
        v430 = u128(0x13, 0x12);
        v431 = u128(0x15, 0x14);
        v432 = u128(0x17, 0x16);
        v433 = u128(0x19, 0x18);
        v434 = u128(0x1b, 0x1a);
        v435 = u128(0x1d, 0x1c);
        v436 = u128(0x1f, 0x1e);
        do {
            v437 = trunc128_256(v419) ^ u128(0x8000000000000000, 0x8000000000000000);
            v438 = v_truncsats32to16x4(v_sgt64x2(v420 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v439 = v_truncsats32to16x4((((uint128_t)v438 << 64) | v438) ^ xmm10);
            v440 = v_truncsats16to8x8(((uint128_t)v439 << 64) | v439);
            if (((uint8_t)v440 & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 59) = 0;
            }
            if (((uint8_t)(v440 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 139) = 0;
            }
            v441 = xor256(v419, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v442 = concat256_128(v422, v420);
            v443 = v_sgt64x4(xor256(v442, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v444 = extract32_256(v_shuffle16x16(v443, v443, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v445 = v_truncsats32to16x4(v_shuffle32x4(v444, v444, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v445 << 64) | v445) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 219) = 0;
            }
            v446 = v_truncsats32to16x4(extract128_256(v443, 128));
            v447 = v_truncsats32to16x4((((uint128_t)v446 << 64) | v446) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v447 << 64) | v447) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 299) = 0;
            }
            v448 = v_sgt64x2(v423 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v449 = v_truncsats32to16x4(v448);
            v450 = zext256_128((((uint128_t)v449 << 64) | v449) ^ xmm10);
            v451 = v_truncsats32to16x8(v419);
            v452 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v450, v450, 1, 1, 1, 1)));
            v453 = extract16_256(v_shuffle64x4(v452, v452, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v453, v453, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 379) = 0;
            }
            v454 = zext256_128(v_shuffle16x8(v448, v448, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v455 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v454, v454, 1, 1, 1, 1)));
            v456 = extract32_256(v_shuffle64x4(v455, v455, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v456, v456, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 459) = 0;
            }
            v457 = concat256_128(v424, v423);
            v458 = v_sgt64x4(xor256(v457, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v459 = concat256_128(v_truncsats32to16x8(v458), v451);
            v460 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v459, v459, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v460 << 64) | v460) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 539) = 0;
            }
            v461 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v458, v458, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v461 << 64) | v461) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 619) = 0;
            }
            v462 = v_truncsats32to16x4(v_sgt64x2(v425 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v463 = v_truncsats32to16x4((((uint128_t)v462 << 64) | v462) ^ xmm10);
            v464 = ((uint128_t)v463 << 64) | v463;
            v465 = v_truncsats16to8x16(v419);
            v466 = concat256_128(v465, v_truncsats16to8x16(v_zext16to32x8(v464)));
            if ((extract8_256(v_shuffle64x4(v466, v466, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 699) = 0;
            }
            v467 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v464), zext256_128(v464), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v467, v467, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 779) = 0;
            }
            v468 = concat256_128(v426, v425);
            v469 = v_sgt64x4(xor256(v468, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v470 = extract32_256(v_shuffle16x16(v469, v469, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v471 = v_truncsats32to16x4(v_shuffle32x4(v470, v470, 0, 0, 0, 0) ^ xmm10);
            v472 = zext256_128(((uint128_t)v471 << 64) | v471);
            v473 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v472, v472, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v473, v473, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 859) = 0;
            }
            v474 = v_truncsats32to16x4(extract128_256(v469, 128));
            v475 = v_truncsats32to16x4((((uint128_t)v474 << 64) | v474) ^ xmm10);
            v476 = zext256_128(((uint128_t)v475 << 64) | v475);
            v477 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v476, v476, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v477, v477, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 939) = 0;
            }
            v478 = v_sgt64x2(v427 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v479 = v_truncsats32to16x4(v478);
            v480 = zext256_128((((uint128_t)v479 << 64) | v479) ^ xmm10);
            v481 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v480, v480, 1, 1, 1, 1)), v451);
            v482 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v481, v481, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v482, v482, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1019) = 0;
            }
            v483 = zext256_128(v_shuffle16x8(v478, v478, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v484 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v483, v483, 1, 1, 1, 1)), v451);
            v485 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v484, v484, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v485, v485, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1099) = 0;
            }
            v486 = concat256_128(v428, v427);
            v487 = v_sgt64x4(xor256(v486, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v488 = concat256_128(v_truncsats32to16x8(v487), v451);
            v489 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v488, v488, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v451);
            v490 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v489, v489, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v490, v490, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1179) = 0;
            }
            v491 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v487, v487, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v451);
            v492 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v491, v491, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v492, v492, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1259) = 0;
            }
            v493 = v_truncsats32to16x4(v_sgt64x2(v429 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v494 = v_truncsats32to16x4((((uint128_t)v493 << 64) | v493) ^ xmm10);
            v495 = v_truncsats16to8x8(((uint128_t)v494 << 64) | v494);
            if (((uint8_t)v495 & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1339) = 0;
            }
            if (((uint8_t)(v495 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1419) = 0;
            }
            v496 = concat256_128(v430, v429);
            v497 = v_sgt64x4(xor256(v496, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v498 = extract32_256(v_shuffle16x16(v497, v497, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v499 = v_truncsats32to16x4(v_shuffle32x4(v498, v498, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v499 << 64) | v499) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1499) = 0;
            }
            v500 = v_truncsats32to16x4(extract128_256(v497, 128));
            v501 = v_truncsats32to16x4((((uint128_t)v500 << 64) | v500) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v501 << 64) | v501) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1579) = 0;
            }
            v502 = v_sgt64x2(v431 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v503 = v_truncsats32to16x4(v502);
            v504 = zext256_128((((uint128_t)v503 << 64) | v503) ^ xmm10);
            v505 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v504, v504, 1, 1, 1, 1)));
            v506 = extract16_256(v_shuffle64x4(v505, v505, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v506, v506, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1659) = 0;
            }
            v507 = zext256_128(v_shuffle16x8(v502, v502, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v508 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v507, v507, 1, 1, 1, 1)));
            v509 = extract32_256(v_shuffle64x4(v508, v508, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v509, v509, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1739) = 0;
            }
            v510 = concat256_128(v432, v431);
            v511 = v_sgt64x4(xor256(v510, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v512 = concat256_128(v_truncsats32to16x8(v511), v451);
            v513 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v512, v512, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v513 << 64) | v513) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1819) = 0;
            }
            v514 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v511, v511, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v514 << 64) | v514) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1899) = 0;
            }
            v515 = v_truncsats32to16x4(v_sgt64x2(v433 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v516 = v_truncsats32to16x4((((uint128_t)v515 << 64) | v515) ^ xmm10);
            v517 = ((uint128_t)v516 << 64) | v516;
            v518 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v517)), v465);
            if ((extract8_256(v_shuffle64x4(v518, v518, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1979) = 0;
            }
            v519 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v517), zext256_128(v517), 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v519, v519, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2059) = 0;
            }
            v520 = concat256_128(v434, v433);
            v521 = v_sgt64x4(xor256(v520, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v522 = extract32_256(v_shuffle16x16(v521, v521, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v523 = v_truncsats32to16x4(v_shuffle32x4(v522, v522, 0, 0, 0, 0) ^ xmm10);
            v524 = zext256_128(((uint128_t)v523 << 64) | v523);
            v525 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v524, v524, 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v525, v525, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2139) = 0;
            }
            v526 = v_truncsats32to16x4(extract128_256(v521, 128));
            v527 = v_truncsats32to16x4((((uint128_t)v526 << 64) | v526) ^ xmm10);
            v528 = zext256_128(((uint128_t)v527 << 64) | v527);
            v529 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v528, v528, 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v529, v529, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2219) = 0;
            }
            v530 = v_sgt64x2(v435 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v531 = v_truncsats32to16x4(v530);
            v532 = zext256_128((((uint128_t)v531 << 64) | v531) ^ xmm10);
            v533 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v532, v532, 1, 1, 1, 1)), v451);
            v534 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v533, v533, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v534, v534, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2299) = 0;
            }
            v535 = zext256_128(v_shuffle16x8(v530, v530, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v536 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v535, v535, 1, 1, 1, 1)), v451);
            v537 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v536, v536, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v537, v537, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2379) = 0;
            }
            v538 = concat256_128(v436, v435);
            v539 = v_sgt64x4(xor256(v538, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v540 = concat256_128(v_truncsats32to16x8(v539), v451);
            v541 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v540, v540, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v451);
            v542 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v541, v541, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v542, v542, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2459) = 0;
            }
            v543 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v539, v539, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v451);
            v544 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v543, v543, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v544, v544, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2539) = 0;
            }
            v545 = v_add64x4(v442, v256(0x20, 0x20, 0x20, 0x20));
            v546 = v_add64x4(v457, v256(0x20, 0x20, 0x20, 0x20));
            v547 = v_add64x4(v468, v256(0x20, 0x20, 0x20, 0x20));
            v548 = v_add64x4(v486, v256(0x20, 0x20, 0x20, 0x20));
            v549 = v_add64x4(v496, v256(0x20, 0x20, 0x20, 0x20));
            v550 = v_add64x4(v510, v256(0x20, 0x20, 0x20, 0x20));
            v551 = v_add64x4(v520, v256(0x20, 0x20, 0x20, 0x20));
            v552 = v_add64x4(v538, v256(0x20, 0x20, 0x20, 0x20));
            v421 = v421 + 2560;
            v420 = trunc128_256(v545);
            v422 = extract128_256(v545, 128);
            v423 = trunc128_256(v546);
            v424 = extract128_256(v546, 128);
            v425 = trunc128_256(v547);
            v426 = extract128_256(v547, 128);
            v427 = trunc128_256(v548);
            v428 = extract128_256(v548, 128);
            v429 = trunc128_256(v549);
            v430 = extract128_256(v549, 128);
            v431 = trunc128_256(v550);
            v432 = extract128_256(v550, 128);
            v433 = trunc128_256(v551);
            v434 = extract128_256(v551, 128);
            v435 = trunc128_256(v552);
            v436 = extract128_256(v552, 128);
        } while (v417 != v421);
    }
    v553 = a1->f0x58_16;
    if (v553 != 0) {
        v554 = (void *)a1->f0x50_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v555 = (uint64_t)((uint32_t)((uint64_t)v553 + 31) >> 5 << 9) * 5;
        v556 = zext256_64((uint64_t)v553 - 1);
        v557 = v_shuffle64x4(v556, v556, 0, 0, 0, 0);
        v558 = u128(0x1, 0x0);
        v559 = 0;
        v560 = u128(0x3, 0x2);
        v561 = u128(0x5, 0x4);
        v562 = u128(0x7, 0x6);
        v563 = u128(0x9, 0x8);
        v564 = u128(0xb, 0xa);
        v565 = u128(0xd, 0xc);
        v566 = u128(0xf, 0xe);
        v567 = u128(0x11, 0x10);
        v568 = u128(0x13, 0x12);
        v569 = u128(0x15, 0x14);
        v570 = u128(0x17, 0x16);
        v571 = u128(0x19, 0x18);
        v572 = u128(0x1b, 0x1a);
        v573 = u128(0x1d, 0x1c);
        v574 = u128(0x1f, 0x1e);
        do {
            v575 = trunc128_256(v557) ^ u128(0x8000000000000000, 0x8000000000000000);
            v576 = v_truncsats32to16x4(v_sgt64x2(v558 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v577 = v_truncsats32to16x4((((uint128_t)v576 << 64) | v576) ^ xmm10);
            v578 = v_truncsats16to8x8(((uint128_t)v577 << 64) | v577);
            if (((uint8_t)v578 & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 59) = 0;
            }
            if (((uint8_t)(v578 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 139) = 0;
            }
            v579 = xor256(v557, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v580 = concat256_128(v560, v558);
            v581 = v_sgt64x4(xor256(v580, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v582 = extract32_256(v_shuffle16x16(v581, v581, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v583 = v_truncsats32to16x4(v_shuffle32x4(v582, v582, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v583 << 64) | v583) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 219) = 0;
            }
            v584 = v_truncsats32to16x4(extract128_256(v581, 128));
            v585 = v_truncsats32to16x4((((uint128_t)v584 << 64) | v584) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v585 << 64) | v585) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 299) = 0;
            }
            v586 = v_sgt64x2(v561 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v587 = v_truncsats32to16x4(v586);
            v588 = zext256_128((((uint128_t)v587 << 64) | v587) ^ xmm10);
            v589 = v_truncsats32to16x8(v557);
            v590 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v588, v588, 1, 1, 1, 1)));
            v591 = extract16_256(v_shuffle64x4(v590, v590, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v591, v591, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 379) = 0;
            }
            v592 = zext256_128(v_shuffle16x8(v586, v586, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v593 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v592, v592, 1, 1, 1, 1)));
            v594 = extract32_256(v_shuffle64x4(v593, v593, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v594, v594, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 459) = 0;
            }
            v595 = concat256_128(v562, v561);
            v596 = v_sgt64x4(xor256(v595, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v597 = concat256_128(v_truncsats32to16x8(v596), v589);
            v598 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v597, v597, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v598 << 64) | v598) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 539) = 0;
            }
            v599 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v596, v596, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v599 << 64) | v599) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 619) = 0;
            }
            v600 = v_truncsats32to16x4(v_sgt64x2(v563 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v601 = v_truncsats32to16x4((((uint128_t)v600 << 64) | v600) ^ xmm10);
            v602 = ((uint128_t)v601 << 64) | v601;
            v603 = v_truncsats16to8x16(v557);
            v604 = concat256_128(v603, v_truncsats16to8x16(v_zext16to32x8(v602)));
            if ((extract8_256(v_shuffle64x4(v604, v604, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 699) = 0;
            }
            v605 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v602), zext256_128(v602), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v605, v605, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 779) = 0;
            }
            v606 = concat256_128(v564, v563);
            v607 = v_sgt64x4(xor256(v606, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v608 = extract32_256(v_shuffle16x16(v607, v607, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v609 = v_truncsats32to16x4(v_shuffle32x4(v608, v608, 0, 0, 0, 0) ^ xmm10);
            v610 = zext256_128(((uint128_t)v609 << 64) | v609);
            v611 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v610, v610, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v611, v611, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 859) = 0;
            }
            v612 = v_truncsats32to16x4(extract128_256(v607, 128));
            v613 = v_truncsats32to16x4((((uint128_t)v612 << 64) | v612) ^ xmm10);
            v614 = zext256_128(((uint128_t)v613 << 64) | v613);
            v615 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v614, v614, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v615, v615, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 939) = 0;
            }
            v616 = v_sgt64x2(v565 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v617 = v_truncsats32to16x4(v616);
            v618 = zext256_128((((uint128_t)v617 << 64) | v617) ^ xmm10);
            v619 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v618, v618, 1, 1, 1, 1)), v589);
            v620 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v619, v619, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v620, v620, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1019) = 0;
            }
            v621 = zext256_128(v_shuffle16x8(v616, v616, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v622 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v621, v621, 1, 1, 1, 1)), v589);
            v623 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v622, v622, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v623, v623, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1099) = 0;
            }
            v624 = concat256_128(v566, v565);
            v625 = v_sgt64x4(xor256(v624, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v626 = concat256_128(v_truncsats32to16x8(v625), v589);
            v627 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v626, v626, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v589);
            v628 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v627, v627, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v628, v628, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1179) = 0;
            }
            v629 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v625, v625, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v589);
            v630 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v629, v629, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v630, v630, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1259) = 0;
            }
            v631 = v_truncsats32to16x4(v_sgt64x2(v567 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v632 = v_truncsats32to16x4((((uint128_t)v631 << 64) | v631) ^ xmm10);
            v633 = v_truncsats16to8x8(((uint128_t)v632 << 64) | v632);
            if (((uint8_t)v633 & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1339) = 0;
            }
            if (((uint8_t)(v633 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1419) = 0;
            }
            v634 = concat256_128(v568, v567);
            v635 = v_sgt64x4(xor256(v634, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v636 = extract32_256(v_shuffle16x16(v635, v635, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v637 = v_truncsats32to16x4(v_shuffle32x4(v636, v636, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v637 << 64) | v637) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1499) = 0;
            }
            v638 = v_truncsats32to16x4(extract128_256(v635, 128));
            v639 = v_truncsats32to16x4((((uint128_t)v638 << 64) | v638) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v639 << 64) | v639) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1579) = 0;
            }
            v640 = v_sgt64x2(v569 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v641 = v_truncsats32to16x4(v640);
            v642 = zext256_128((((uint128_t)v641 << 64) | v641) ^ xmm10);
            v643 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v642, v642, 1, 1, 1, 1)));
            v644 = extract16_256(v_shuffle64x4(v643, v643, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v644, v644, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1659) = 0;
            }
            v645 = zext256_128(v_shuffle16x8(v640, v640, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v646 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v645, v645, 1, 1, 1, 1)));
            v647 = extract32_256(v_shuffle64x4(v646, v646, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v647, v647, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1739) = 0;
            }
            v648 = concat256_128(v570, v569);
            v649 = v_sgt64x4(xor256(v648, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v650 = concat256_128(v_truncsats32to16x8(v649), v589);
            v651 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v650, v650, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v651 << 64) | v651) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1819) = 0;
            }
            v652 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v649, v649, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v652 << 64) | v652) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1899) = 0;
            }
            v653 = v_truncsats32to16x4(v_sgt64x2(v571 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v654 = v_truncsats32to16x4((((uint128_t)v653 << 64) | v653) ^ xmm10);
            v655 = ((uint128_t)v654 << 64) | v654;
            v656 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v655)), v603);
            if ((extract8_256(v_shuffle64x4(v656, v656, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1979) = 0;
            }
            v657 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v655), zext256_128(v655), 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v657, v657, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2059) = 0;
            }
            v658 = concat256_128(v572, v571);
            v659 = v_sgt64x4(xor256(v658, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v660 = extract32_256(v_shuffle16x16(v659, v659, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v661 = v_truncsats32to16x4(v_shuffle32x4(v660, v660, 0, 0, 0, 0) ^ xmm10);
            v662 = zext256_128(((uint128_t)v661 << 64) | v661);
            v663 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v662, v662, 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v663, v663, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2139) = 0;
            }
            v664 = v_truncsats32to16x4(extract128_256(v659, 128));
            v665 = v_truncsats32to16x4((((uint128_t)v664 << 64) | v664) ^ xmm10);
            v666 = zext256_128(((uint128_t)v665 << 64) | v665);
            v667 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v666, v666, 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v667, v667, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2219) = 0;
            }
            v668 = v_sgt64x2(v573 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v669 = v_truncsats32to16x4(v668);
            v670 = zext256_128((((uint128_t)v669 << 64) | v669) ^ xmm10);
            v671 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v670, v670, 1, 1, 1, 1)), v589);
            v672 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v671, v671, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v672, v672, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2299) = 0;
            }
            v673 = zext256_128(v_shuffle16x8(v668, v668, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v674 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v673, v673, 1, 1, 1, 1)), v589);
            v675 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v674, v674, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v675, v675, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2379) = 0;
            }
            v676 = concat256_128(v574, v573);
            v677 = v_sgt64x4(xor256(v676, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v678 = concat256_128(v_truncsats32to16x8(v677), v589);
            v679 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v678, v678, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v589);
            v680 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v679, v679, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v680, v680, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2459) = 0;
            }
            v681 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v677, v677, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v589);
            v682 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v681, v681, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v682, v682, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2539) = 0;
            }
            v683 = v_add64x4(v580, v256(0x20, 0x20, 0x20, 0x20));
            v684 = v_add64x4(v595, v256(0x20, 0x20, 0x20, 0x20));
            v685 = v_add64x4(v606, v256(0x20, 0x20, 0x20, 0x20));
            v686 = v_add64x4(v624, v256(0x20, 0x20, 0x20, 0x20));
            v687 = v_add64x4(v634, v256(0x20, 0x20, 0x20, 0x20));
            v688 = v_add64x4(v648, v256(0x20, 0x20, 0x20, 0x20));
            v689 = v_add64x4(v658, v256(0x20, 0x20, 0x20, 0x20));
            v690 = v_add64x4(v676, v256(0x20, 0x20, 0x20, 0x20));
            v559 = v559 + 2560;
            v558 = trunc128_256(v683);
            v560 = extract128_256(v683, 128);
            v561 = trunc128_256(v684);
            v562 = extract128_256(v684, 128);
            v563 = trunc128_256(v685);
            v564 = extract128_256(v685, 128);
            v565 = trunc128_256(v686);
            v566 = extract128_256(v686, 128);
            v567 = trunc128_256(v687);
            v568 = extract128_256(v687, 128);
            v569 = trunc128_256(v688);
            v570 = extract128_256(v688, 128);
            v571 = trunc128_256(v689);
            v572 = extract128_256(v689, 128);
            v573 = trunc128_256(v690);
            v574 = extract128_256(v690, 128);
        } while (v555 != v559);
    }
    v691 = a1->f0x68_16;
    if (v691 != 0) {
        v692 = (void *)a1->f0x60_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v693 = (uint64_t)((uint32_t)((uint64_t)v691 + 31) >> 5 << 9) * 5;
        v694 = zext256_64((uint64_t)v691 - 1);
        v695 = v_shuffle64x4(v694, v694, 0, 0, 0, 0);
        v696 = u128(0x1, 0x0);
        v697 = 0;
        v698 = u128(0x3, 0x2);
        v699 = u128(0x5, 0x4);
        v700 = u128(0x7, 0x6);
        v701 = u128(0x9, 0x8);
        v702 = u128(0xb, 0xa);
        v703 = u128(0xd, 0xc);
        v704 = u128(0xf, 0xe);
        v705 = u128(0x11, 0x10);
        v706 = u128(0x13, 0x12);
        v707 = u128(0x15, 0x14);
        v708 = u128(0x17, 0x16);
        v709 = u128(0x19, 0x18);
        v710 = u128(0x1b, 0x1a);
        v711 = u128(0x1d, 0x1c);
        v712 = u128(0x1f, 0x1e);
        do {
            v713 = trunc128_256(v695) ^ u128(0x8000000000000000, 0x8000000000000000);
            v714 = v_truncsats32to16x4(v_sgt64x2(v696 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v715 = v_truncsats32to16x4((((uint128_t)v714 << 64) | v714) ^ xmm10);
            v716 = v_truncsats16to8x8(((uint128_t)v715 << 64) | v715);
            if (((uint8_t)v716 & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 59) = 0;
            }
            if (((uint8_t)(v716 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 139) = 0;
            }
            v717 = xor256(v695, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v718 = concat256_128(v698, v696);
            v719 = v_sgt64x4(xor256(v718, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v720 = extract32_256(v_shuffle16x16(v719, v719, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v721 = v_truncsats32to16x4(v_shuffle32x4(v720, v720, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v721 << 64) | v721) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 219) = 0;
            }
            v722 = v_truncsats32to16x4(extract128_256(v719, 128));
            v723 = v_truncsats32to16x4((((uint128_t)v722 << 64) | v722) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v723 << 64) | v723) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 299) = 0;
            }
            v724 = v_sgt64x2(v699 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v725 = v_truncsats32to16x4(v724);
            v726 = zext256_128((((uint128_t)v725 << 64) | v725) ^ xmm10);
            v727 = v_truncsats32to16x8(v695);
            v728 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v726, v726, 1, 1, 1, 1)));
            v729 = extract16_256(v_shuffle64x4(v728, v728, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v729, v729, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 379) = 0;
            }
            v730 = zext256_128(v_shuffle16x8(v724, v724, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v731 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v730, v730, 1, 1, 1, 1)));
            v732 = extract32_256(v_shuffle64x4(v731, v731, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v732, v732, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 459) = 0;
            }
            v733 = concat256_128(v700, v699);
            v734 = v_sgt64x4(xor256(v733, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v735 = concat256_128(v_truncsats32to16x8(v734), v727);
            v736 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v735, v735, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v736 << 64) | v736) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 539) = 0;
            }
            v737 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v734, v734, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v737 << 64) | v737) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 619) = 0;
            }
            v738 = v_truncsats32to16x4(v_sgt64x2(v701 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v739 = v_truncsats32to16x4((((uint128_t)v738 << 64) | v738) ^ xmm10);
            v740 = ((uint128_t)v739 << 64) | v739;
            v741 = v_truncsats16to8x16(v695);
            v742 = concat256_128(v741, v_truncsats16to8x16(v_zext16to32x8(v740)));
            if ((extract8_256(v_shuffle64x4(v742, v742, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 699) = 0;
            }
            v743 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v740), zext256_128(v740), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v743, v743, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 779) = 0;
            }
            v744 = concat256_128(v702, v701);
            v745 = v_sgt64x4(xor256(v744, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v746 = extract32_256(v_shuffle16x16(v745, v745, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v747 = v_truncsats32to16x4(v_shuffle32x4(v746, v746, 0, 0, 0, 0) ^ xmm10);
            v748 = zext256_128(((uint128_t)v747 << 64) | v747);
            v749 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v748, v748, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v749, v749, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 859) = 0;
            }
            v750 = v_truncsats32to16x4(extract128_256(v745, 128));
            v751 = v_truncsats32to16x4((((uint128_t)v750 << 64) | v750) ^ xmm10);
            v752 = zext256_128(((uint128_t)v751 << 64) | v751);
            v753 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v752, v752, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v753, v753, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 939) = 0;
            }
            v754 = v_sgt64x2(v703 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v755 = v_truncsats32to16x4(v754);
            v756 = zext256_128((((uint128_t)v755 << 64) | v755) ^ xmm10);
            v757 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v756, v756, 1, 1, 1, 1)), v727);
            v758 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v757, v757, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v758, v758, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1019) = 0;
            }
            v759 = zext256_128(v_shuffle16x8(v754, v754, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v760 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v759, v759, 1, 1, 1, 1)), v727);
            v761 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v760, v760, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v761, v761, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1099) = 0;
            }
            v762 = concat256_128(v704, v703);
            v763 = v_sgt64x4(xor256(v762, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v764 = concat256_128(v_truncsats32to16x8(v763), v727);
            v765 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v764, v764, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v727);
            v766 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v765, v765, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v766, v766, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1179) = 0;
            }
            v767 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v763, v763, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v727);
            v768 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v767, v767, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v768, v768, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1259) = 0;
            }
            v769 = v_truncsats32to16x4(v_sgt64x2(v705 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v770 = v_truncsats32to16x4((((uint128_t)v769 << 64) | v769) ^ xmm10);
            v771 = v_truncsats16to8x8(((uint128_t)v770 << 64) | v770);
            if (((uint8_t)v771 & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1339) = 0;
            }
            if (((uint8_t)(v771 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1419) = 0;
            }
            v772 = concat256_128(v706, v705);
            v773 = v_sgt64x4(xor256(v772, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v774 = extract32_256(v_shuffle16x16(v773, v773, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v775 = v_truncsats32to16x4(v_shuffle32x4(v774, v774, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v775 << 64) | v775) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1499) = 0;
            }
            v776 = v_truncsats32to16x4(extract128_256(v773, 128));
            v777 = v_truncsats32to16x4((((uint128_t)v776 << 64) | v776) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v777 << 64) | v777) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1579) = 0;
            }
            v778 = v_sgt64x2(v707 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v779 = v_truncsats32to16x4(v778);
            v780 = zext256_128((((uint128_t)v779 << 64) | v779) ^ xmm10);
            v781 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v780, v780, 1, 1, 1, 1)));
            v782 = extract16_256(v_shuffle64x4(v781, v781, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v782, v782, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1659) = 0;
            }
            v783 = zext256_128(v_shuffle16x8(v778, v778, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v784 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v783, v783, 1, 1, 1, 1)));
            v785 = extract32_256(v_shuffle64x4(v784, v784, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v785, v785, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1739) = 0;
            }
            v786 = concat256_128(v708, v707);
            v787 = v_sgt64x4(xor256(v786, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v788 = concat256_128(v_truncsats32to16x8(v787), v727);
            v789 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v788, v788, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v789 << 64) | v789) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1819) = 0;
            }
            v790 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v787, v787, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v790 << 64) | v790) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1899) = 0;
            }
            v791 = v_truncsats32to16x4(v_sgt64x2(v709 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v792 = v_truncsats32to16x4((((uint128_t)v791 << 64) | v791) ^ xmm10);
            v793 = ((uint128_t)v792 << 64) | v792;
            v794 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v793)), v741);
            if ((extract8_256(v_shuffle64x4(v794, v794, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1979) = 0;
            }
            v795 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v793), zext256_128(v793), 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v795, v795, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2059) = 0;
            }
            v796 = concat256_128(v710, v709);
            v797 = v_sgt64x4(xor256(v796, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v798 = extract32_256(v_shuffle16x16(v797, v797, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v799 = v_truncsats32to16x4(v_shuffle32x4(v798, v798, 0, 0, 0, 0) ^ xmm10);
            v800 = zext256_128(((uint128_t)v799 << 64) | v799);
            v801 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v800, v800, 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v801, v801, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2139) = 0;
            }
            v802 = v_truncsats32to16x4(extract128_256(v797, 128));
            v803 = v_truncsats32to16x4((((uint128_t)v802 << 64) | v802) ^ xmm10);
            v804 = zext256_128(((uint128_t)v803 << 64) | v803);
            v805 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v804, v804, 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v805, v805, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2219) = 0;
            }
            v806 = v_sgt64x2(v711 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v807 = v_truncsats32to16x4(v806);
            v808 = zext256_128((((uint128_t)v807 << 64) | v807) ^ xmm10);
            v809 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v808, v808, 1, 1, 1, 1)), v727);
            v810 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v809, v809, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v810, v810, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2299) = 0;
            }
            v811 = zext256_128(v_shuffle16x8(v806, v806, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v812 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v811, v811, 1, 1, 1, 1)), v727);
            v813 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v812, v812, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v813, v813, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2379) = 0;
            }
            v814 = concat256_128(v712, v711);
            v815 = v_sgt64x4(xor256(v814, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v816 = concat256_128(v_truncsats32to16x8(v815), v727);
            v817 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v816, v816, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v727);
            v818 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v817, v817, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v818, v818, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2459) = 0;
            }
            v819 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v815, v815, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v727);
            v820 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v819, v819, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v820, v820, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2539) = 0;
            }
            v821 = v_add64x4(v718, v256(0x20, 0x20, 0x20, 0x20));
            v822 = v_add64x4(v733, v256(0x20, 0x20, 0x20, 0x20));
            v823 = v_add64x4(v744, v256(0x20, 0x20, 0x20, 0x20));
            v824 = v_add64x4(v762, v256(0x20, 0x20, 0x20, 0x20));
            v825 = v_add64x4(v772, v256(0x20, 0x20, 0x20, 0x20));
            v826 = v_add64x4(v786, v256(0x20, 0x20, 0x20, 0x20));
            v827 = v_add64x4(v796, v256(0x20, 0x20, 0x20, 0x20));
            v828 = v_add64x4(v814, v256(0x20, 0x20, 0x20, 0x20));
            v697 = v697 + 2560;
            v696 = trunc128_256(v821);
            v698 = extract128_256(v821, 128);
            v699 = trunc128_256(v822);
            v700 = extract128_256(v822, 128);
            v701 = trunc128_256(v823);
            v702 = extract128_256(v823, 128);
            v703 = trunc128_256(v824);
            v704 = extract128_256(v824, 128);
            v705 = trunc128_256(v825);
            v706 = extract128_256(v825, 128);
            v707 = trunc128_256(v826);
            v708 = extract128_256(v826, 128);
            v709 = trunc128_256(v827);
            v710 = extract128_256(v827, 128);
            v711 = trunc128_256(v828);
            v712 = extract128_256(v828, 128);
        } while (v693 != v697);
    }
    v829 = a1->f0x78_16;
    if (v829 != 0) {
        v830 = (void *)a1->f0x70_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v831 = (uint64_t)((uint32_t)((uint64_t)v829 + 31) >> 5 << 9) * 5;
        v832 = zext256_64((uint64_t)v829 - 1);
        v833 = v_shuffle64x4(v832, v832, 0, 0, 0, 0);
        v834 = u128(0x1, 0x0);
        v835 = 0;
        v836 = u128(0x3, 0x2);
        v837 = u128(0x5, 0x4);
        v838 = u128(0x7, 0x6);
        v839 = u128(0x9, 0x8);
        v840 = u128(0xb, 0xa);
        v841 = u128(0xd, 0xc);
        v842 = u128(0xf, 0xe);
        v843 = u128(0x11, 0x10);
        v844 = u128(0x13, 0x12);
        v845 = u128(0x15, 0x14);
        v846 = u128(0x17, 0x16);
        v847 = u128(0x19, 0x18);
        v848 = u128(0x1b, 0x1a);
        v849 = u128(0x1d, 0x1c);
        v850 = u128(0x1f, 0x1e);
        do {
            v851 = trunc128_256(v833) ^ u128(0x8000000000000000, 0x8000000000000000);
            v852 = v_truncsats32to16x4(v_sgt64x2(v834 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v853 = v_truncsats32to16x4((((uint128_t)v852 << 64) | v852) ^ xmm10);
            v854 = v_truncsats16to8x8(((uint128_t)v853 << 64) | v853);
            if (((uint8_t)v854 & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 59) = 0;
            }
            if (((uint8_t)(v854 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 139) = 0;
            }
            v855 = xor256(v833, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v856 = concat256_128(v836, v834);
            v857 = v_sgt64x4(xor256(v856, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v858 = extract32_256(v_shuffle16x16(v857, v857, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v859 = v_truncsats32to16x4(v_shuffle32x4(v858, v858, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v859 << 64) | v859) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 219) = 0;
            }
            v860 = v_truncsats32to16x4(extract128_256(v857, 128));
            v861 = v_truncsats32to16x4((((uint128_t)v860 << 64) | v860) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v861 << 64) | v861) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 299) = 0;
            }
            v862 = v_sgt64x2(v837 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v863 = v_truncsats32to16x4(v862);
            v864 = zext256_128((((uint128_t)v863 << 64) | v863) ^ xmm10);
            v865 = v_truncsats32to16x8(v833);
            v866 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v864, v864, 1, 1, 1, 1)));
            v867 = extract16_256(v_shuffle64x4(v866, v866, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v867, v867, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 379) = 0;
            }
            v868 = zext256_128(v_shuffle16x8(v862, v862, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v869 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v868, v868, 1, 1, 1, 1)));
            v870 = extract32_256(v_shuffle64x4(v869, v869, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v870, v870, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 459) = 0;
            }
            v871 = concat256_128(v838, v837);
            v872 = v_sgt64x4(xor256(v871, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v873 = concat256_128(v_truncsats32to16x8(v872), v865);
            v874 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v873, v873, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v874 << 64) | v874) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 539) = 0;
            }
            v875 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v872, v872, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v875 << 64) | v875) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 619) = 0;
            }
            v876 = v_truncsats32to16x4(v_sgt64x2(v839 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v877 = v_truncsats32to16x4((((uint128_t)v876 << 64) | v876) ^ xmm10);
            v878 = ((uint128_t)v877 << 64) | v877;
            v879 = v_truncsats16to8x16(v833);
            v880 = concat256_128(v879, v_truncsats16to8x16(v_zext16to32x8(v878)));
            if ((extract8_256(v_shuffle64x4(v880, v880, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 699) = 0;
            }
            v881 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v878), zext256_128(v878), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v881, v881, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 779) = 0;
            }
            v882 = concat256_128(v840, v839);
            v883 = v_sgt64x4(xor256(v882, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v884 = extract32_256(v_shuffle16x16(v883, v883, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v885 = v_truncsats32to16x4(v_shuffle32x4(v884, v884, 0, 0, 0, 0) ^ xmm10);
            v886 = zext256_128(((uint128_t)v885 << 64) | v885);
            v887 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v886, v886, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v887, v887, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 859) = 0;
            }
            v888 = v_truncsats32to16x4(extract128_256(v883, 128));
            v889 = v_truncsats32to16x4((((uint128_t)v888 << 64) | v888) ^ xmm10);
            v890 = zext256_128(((uint128_t)v889 << 64) | v889);
            v891 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v890, v890, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v891, v891, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 939) = 0;
            }
            v892 = v_sgt64x2(v841 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v893 = v_truncsats32to16x4(v892);
            v894 = zext256_128((((uint128_t)v893 << 64) | v893) ^ xmm10);
            v895 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v894, v894, 1, 1, 1, 1)), v865);
            v896 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v895, v895, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v896, v896, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1019) = 0;
            }
            v897 = zext256_128(v_shuffle16x8(v892, v892, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v898 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v897, v897, 1, 1, 1, 1)), v865);
            v899 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v898, v898, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v899, v899, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1099) = 0;
            }
            v900 = concat256_128(v842, v841);
            v901 = v_sgt64x4(xor256(v900, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v902 = concat256_128(v_truncsats32to16x8(v901), v865);
            v903 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v902, v902, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v865);
            v904 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v903, v903, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v904, v904, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1179) = 0;
            }
            v905 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v901, v901, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v865);
            v906 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v905, v905, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v906, v906, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1259) = 0;
            }
            v907 = v_truncsats32to16x4(v_sgt64x2(v843 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v908 = v_truncsats32to16x4((((uint128_t)v907 << 64) | v907) ^ xmm10);
            v909 = v_truncsats16to8x8(((uint128_t)v908 << 64) | v908);
            if (((uint8_t)v909 & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1339) = 0;
            }
            if (((uint8_t)(v909 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1419) = 0;
            }
            v910 = concat256_128(v844, v843);
            v911 = v_sgt64x4(xor256(v910, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v912 = extract32_256(v_shuffle16x16(v911, v911, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v913 = v_truncsats32to16x4(v_shuffle32x4(v912, v912, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v913 << 64) | v913) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1499) = 0;
            }
            v914 = v_truncsats32to16x4(extract128_256(v911, 128));
            v915 = v_truncsats32to16x4((((uint128_t)v914 << 64) | v914) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v915 << 64) | v915) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1579) = 0;
            }
            v916 = v_sgt64x2(v845 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v917 = v_truncsats32to16x4(v916);
            v918 = zext256_128((((uint128_t)v917 << 64) | v917) ^ xmm10);
            v919 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v918, v918, 1, 1, 1, 1)));
            v920 = extract16_256(v_shuffle64x4(v919, v919, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v920, v920, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1659) = 0;
            }
            v921 = zext256_128(v_shuffle16x8(v916, v916, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v922 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v921, v921, 1, 1, 1, 1)));
            v923 = extract32_256(v_shuffle64x4(v922, v922, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v923, v923, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1739) = 0;
            }
            v924 = concat256_128(v846, v845);
            v925 = v_sgt64x4(xor256(v924, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v926 = concat256_128(v_truncsats32to16x8(v925), v865);
            v927 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v926, v926, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v927 << 64) | v927) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1819) = 0;
            }
            v928 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v925, v925, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v928 << 64) | v928) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1899) = 0;
            }
            v929 = v_truncsats32to16x4(v_sgt64x2(v847 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v930 = v_truncsats32to16x4((((uint128_t)v929 << 64) | v929) ^ xmm10);
            v931 = ((uint128_t)v930 << 64) | v930;
            v932 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v931)), v879);
            if ((extract8_256(v_shuffle64x4(v932, v932, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1979) = 0;
            }
            v933 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v931), zext256_128(v931), 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v933, v933, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2059) = 0;
            }
            v934 = concat256_128(v848, v847);
            v935 = v_sgt64x4(xor256(v934, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v936 = extract32_256(v_shuffle16x16(v935, v935, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v937 = v_truncsats32to16x4(v_shuffle32x4(v936, v936, 0, 0, 0, 0) ^ xmm10);
            v938 = zext256_128(((uint128_t)v937 << 64) | v937);
            v939 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v938, v938, 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v939, v939, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2139) = 0;
            }
            v940 = v_truncsats32to16x4(extract128_256(v935, 128));
            v941 = v_truncsats32to16x4((((uint128_t)v940 << 64) | v940) ^ xmm10);
            v942 = zext256_128(((uint128_t)v941 << 64) | v941);
            v943 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v942, v942, 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v943, v943, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2219) = 0;
            }
            v944 = v_sgt64x2(v849 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v945 = v_truncsats32to16x4(v944);
            v946 = zext256_128((((uint128_t)v945 << 64) | v945) ^ xmm10);
            v947 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v946, v946, 1, 1, 1, 1)), v865);
            v948 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v947, v947, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v948, v948, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2299) = 0;
            }
            v949 = zext256_128(v_shuffle16x8(v944, v944, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v950 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v949, v949, 1, 1, 1, 1)), v865);
            v951 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v950, v950, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v951, v951, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2379) = 0;
            }
            v952 = concat256_128(v850, v849);
            v953 = v_sgt64x4(xor256(v952, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v954 = concat256_128(v_truncsats32to16x8(v953), v865);
            v955 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v954, v954, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v865);
            v956 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v955, v955, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v956, v956, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2459) = 0;
            }
            v957 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v953, v953, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v865);
            v958 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v957, v957, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v958, v958, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2539) = 0;
            }
            v959 = v_add64x4(v856, v256(0x20, 0x20, 0x20, 0x20));
            v960 = v_add64x4(v871, v256(0x20, 0x20, 0x20, 0x20));
            v961 = v_add64x4(v882, v256(0x20, 0x20, 0x20, 0x20));
            v962 = v_add64x4(v900, v256(0x20, 0x20, 0x20, 0x20));
            v963 = v_add64x4(v910, v256(0x20, 0x20, 0x20, 0x20));
            v964 = v_add64x4(v924, v256(0x20, 0x20, 0x20, 0x20));
            v965 = v_add64x4(v934, v256(0x20, 0x20, 0x20, 0x20));
            v966 = v_add64x4(v952, v256(0x20, 0x20, 0x20, 0x20));
            v835 = v835 + 2560;
            v834 = trunc128_256(v959);
            v836 = extract128_256(v959, 128);
            v837 = trunc128_256(v960);
            v838 = extract128_256(v960, 128);
            v839 = trunc128_256(v961);
            v840 = extract128_256(v961, 128);
            v841 = trunc128_256(v962);
            v842 = extract128_256(v962, 128);
            v843 = trunc128_256(v963);
            v844 = extract128_256(v963, 128);
            v845 = trunc128_256(v964);
            v846 = extract128_256(v964, 128);
            v847 = trunc128_256(v965);
            v848 = extract128_256(v965, 128);
            v849 = trunc128_256(v966);
            v850 = extract128_256(v966, 128);
        } while (v831 != v835);
    }
    v967 = a1->f0x88_16;
    if (v967 != 0) {
        v968 = (void *)a1->f0x80_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v969 = (uint64_t)((uint32_t)((uint64_t)v967 + 31) >> 5 << 9) * 5;
        v970 = zext256_64((uint64_t)v967 - 1);
        v971 = v_shuffle64x4(v970, v970, 0, 0, 0, 0);
        v972 = u128(0x1, 0x0);
        v973 = 0;
        v974 = u128(0x3, 0x2);
        v975 = u128(0x5, 0x4);
        v976 = u128(0x7, 0x6);
        v977 = u128(0x9, 0x8);
        v978 = u128(0xb, 0xa);
        v979 = u128(0xd, 0xc);
        v980 = u128(0xf, 0xe);
        v981 = u128(0x11, 0x10);
        v982 = u128(0x13, 0x12);
        v983 = u128(0x15, 0x14);
        v984 = u128(0x17, 0x16);
        v985 = u128(0x19, 0x18);
        v986 = u128(0x1b, 0x1a);
        v987 = u128(0x1d, 0x1c);
        v988 = u128(0x1f, 0x1e);
        do {
            v989 = trunc128_256(v971) ^ u128(0x8000000000000000, 0x8000000000000000);
            v990 = v_truncsats32to16x4(v_sgt64x2(v972 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v991 = v_truncsats32to16x4((((uint128_t)v990 << 64) | v990) ^ xmm10);
            v992 = v_truncsats16to8x8(((uint128_t)v991 << 64) | v991);
            if (((uint8_t)v992 & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 59) = 0;
            }
            if (((uint8_t)(v992 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 139) = 0;
            }
            v993 = xor256(v971, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v994 = concat256_128(v974, v972);
            v995 = v_sgt64x4(xor256(v994, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v996 = extract32_256(v_shuffle16x16(v995, v995, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v997 = v_truncsats32to16x4(v_shuffle32x4(v996, v996, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v997 << 64) | v997) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 219) = 0;
            }
            v998 = v_truncsats32to16x4(extract128_256(v995, 128));
            v999 = v_truncsats32to16x4((((uint128_t)v998 << 64) | v998) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v999 << 64) | v999) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 299) = 0;
            }
            v1000 = v_sgt64x2(v975 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1001 = v_truncsats32to16x4(v1000);
            v1002 = zext256_128((((uint128_t)v1001 << 64) | v1001) ^ xmm10);
            v1003 = v_truncsats32to16x8(v971);
            v1004 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1002, v1002, 1, 1, 1, 1)));
            v1005 = extract16_256(v_shuffle64x4(v1004, v1004, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1005, v1005, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 379) = 0;
            }
            v1006 = zext256_128(v_shuffle16x8(v1000, v1000, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1007 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1006, v1006, 1, 1, 1, 1)));
            v1008 = extract32_256(v_shuffle64x4(v1007, v1007, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1008, v1008, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 459) = 0;
            }
            v1009 = concat256_128(v976, v975);
            v1010 = v_sgt64x4(xor256(v1009, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1011 = concat256_128(v_truncsats32to16x8(v1010), v1003);
            v1012 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1011, v1011, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1012 << 64) | v1012) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 539) = 0;
            }
            v1013 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1010, v1010, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1013 << 64) | v1013) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 619) = 0;
            }
            v1014 = v_truncsats32to16x4(v_sgt64x2(v977 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1015 = v_truncsats32to16x4((((uint128_t)v1014 << 64) | v1014) ^ xmm10);
            v1016 = ((uint128_t)v1015 << 64) | v1015;
            v1017 = v_truncsats16to8x16(v971);
            v1018 = concat256_128(v1017, v_truncsats16to8x16(v_zext16to32x8(v1016)));
            if ((extract8_256(v_shuffle64x4(v1018, v1018, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 699) = 0;
            }
            v1019 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1016), zext256_128(v1016), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1019, v1019, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 779) = 0;
            }
            v1020 = concat256_128(v978, v977);
            v1021 = v_sgt64x4(xor256(v1020, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1022 = extract32_256(v_shuffle16x16(v1021, v1021, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1023 = v_truncsats32to16x4(v_shuffle32x4(v1022, v1022, 0, 0, 0, 0) ^ xmm10);
            v1024 = zext256_128(((uint128_t)v1023 << 64) | v1023);
            v1025 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1024, v1024, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1025, v1025, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 859) = 0;
            }
            v1026 = v_truncsats32to16x4(extract128_256(v1021, 128));
            v1027 = v_truncsats32to16x4((((uint128_t)v1026 << 64) | v1026) ^ xmm10);
            v1028 = zext256_128(((uint128_t)v1027 << 64) | v1027);
            v1029 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1028, v1028, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1029, v1029, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 939) = 0;
            }
            v1030 = v_sgt64x2(v979 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1031 = v_truncsats32to16x4(v1030);
            v1032 = zext256_128((((uint128_t)v1031 << 64) | v1031) ^ xmm10);
            v1033 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1032, v1032, 1, 1, 1, 1)), v1003);
            v1034 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1033, v1033, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1034, v1034, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1019) = 0;
            }
            v1035 = zext256_128(v_shuffle16x8(v1030, v1030, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1036 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1035, v1035, 1, 1, 1, 1)), v1003);
            v1037 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1036, v1036, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1037, v1037, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1099) = 0;
            }
            v1038 = concat256_128(v980, v979);
            v1039 = v_sgt64x4(xor256(v1038, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1040 = concat256_128(v_truncsats32to16x8(v1039), v1003);
            v1041 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1040, v1040, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1003);
            v1042 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1041, v1041, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1042, v1042, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1179) = 0;
            }
            v1043 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1039, v1039, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1003);
            v1044 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1043, v1043, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1044, v1044, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1259) = 0;
            }
            v1045 = v_truncsats32to16x4(v_sgt64x2(v981 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1046 = v_truncsats32to16x4((((uint128_t)v1045 << 64) | v1045) ^ xmm10);
            v1047 = v_truncsats16to8x8(((uint128_t)v1046 << 64) | v1046);
            if (((uint8_t)v1047 & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1339) = 0;
            }
            if (((uint8_t)(v1047 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1419) = 0;
            }
            v1048 = concat256_128(v982, v981);
            v1049 = v_sgt64x4(xor256(v1048, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1050 = extract32_256(v_shuffle16x16(v1049, v1049, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1051 = v_truncsats32to16x4(v_shuffle32x4(v1050, v1050, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1051 << 64) | v1051) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1499) = 0;
            }
            v1052 = v_truncsats32to16x4(extract128_256(v1049, 128));
            v1053 = v_truncsats32to16x4((((uint128_t)v1052 << 64) | v1052) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1053 << 64) | v1053) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1579) = 0;
            }
            v1054 = v_sgt64x2(v983 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1055 = v_truncsats32to16x4(v1054);
            v1056 = zext256_128((((uint128_t)v1055 << 64) | v1055) ^ xmm10);
            v1057 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1056, v1056, 1, 1, 1, 1)));
            v1058 = extract16_256(v_shuffle64x4(v1057, v1057, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1058, v1058, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1659) = 0;
            }
            v1059 = zext256_128(v_shuffle16x8(v1054, v1054, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1060 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1059, v1059, 1, 1, 1, 1)));
            v1061 = extract32_256(v_shuffle64x4(v1060, v1060, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1061, v1061, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1739) = 0;
            }
            v1062 = concat256_128(v984, v983);
            v1063 = v_sgt64x4(xor256(v1062, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1064 = concat256_128(v_truncsats32to16x8(v1063), v1003);
            v1065 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1064, v1064, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1065 << 64) | v1065) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1819) = 0;
            }
            v1066 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1063, v1063, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1066 << 64) | v1066) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1899) = 0;
            }
            v1067 = v_truncsats32to16x4(v_sgt64x2(v985 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1068 = v_truncsats32to16x4((((uint128_t)v1067 << 64) | v1067) ^ xmm10);
            v1069 = ((uint128_t)v1068 << 64) | v1068;
            v1070 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1069)), v1017);
            if ((extract8_256(v_shuffle64x4(v1070, v1070, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1979) = 0;
            }
            v1071 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1069), zext256_128(v1069), 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1071, v1071, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2059) = 0;
            }
            v1072 = concat256_128(v986, v985);
            v1073 = v_sgt64x4(xor256(v1072, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1074 = extract32_256(v_shuffle16x16(v1073, v1073, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1075 = v_truncsats32to16x4(v_shuffle32x4(v1074, v1074, 0, 0, 0, 0) ^ xmm10);
            v1076 = zext256_128(((uint128_t)v1075 << 64) | v1075);
            v1077 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1076, v1076, 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1077, v1077, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2139) = 0;
            }
            v1078 = v_truncsats32to16x4(extract128_256(v1073, 128));
            v1079 = v_truncsats32to16x4((((uint128_t)v1078 << 64) | v1078) ^ xmm10);
            v1080 = zext256_128(((uint128_t)v1079 << 64) | v1079);
            v1081 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1080, v1080, 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1081, v1081, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2219) = 0;
            }
            v1082 = v_sgt64x2(v987 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1083 = v_truncsats32to16x4(v1082);
            v1084 = zext256_128((((uint128_t)v1083 << 64) | v1083) ^ xmm10);
            v1085 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1084, v1084, 1, 1, 1, 1)), v1003);
            v1086 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1085, v1085, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1086, v1086, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2299) = 0;
            }
            v1087 = zext256_128(v_shuffle16x8(v1082, v1082, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1088 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1087, v1087, 1, 1, 1, 1)), v1003);
            v1089 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1088, v1088, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1089, v1089, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2379) = 0;
            }
            v1090 = concat256_128(v988, v987);
            v1091 = v_sgt64x4(xor256(v1090, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1092 = concat256_128(v_truncsats32to16x8(v1091), v1003);
            v1093 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1092, v1092, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1003);
            v1094 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1093, v1093, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1094, v1094, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2459) = 0;
            }
            v1095 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1091, v1091, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1003);
            v1096 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1095, v1095, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1096, v1096, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2539) = 0;
            }
            v1097 = v_add64x4(v994, v256(0x20, 0x20, 0x20, 0x20));
            v1098 = v_add64x4(v1009, v256(0x20, 0x20, 0x20, 0x20));
            v1099 = v_add64x4(v1020, v256(0x20, 0x20, 0x20, 0x20));
            v1100 = v_add64x4(v1038, v256(0x20, 0x20, 0x20, 0x20));
            v1101 = v_add64x4(v1048, v256(0x20, 0x20, 0x20, 0x20));
            v1102 = v_add64x4(v1062, v256(0x20, 0x20, 0x20, 0x20));
            v1103 = v_add64x4(v1072, v256(0x20, 0x20, 0x20, 0x20));
            v1104 = v_add64x4(v1090, v256(0x20, 0x20, 0x20, 0x20));
            v973 = v973 + 2560;
            v972 = trunc128_256(v1097);
            v974 = extract128_256(v1097, 128);
            v975 = trunc128_256(v1098);
            v976 = extract128_256(v1098, 128);
            v977 = trunc128_256(v1099);
            v978 = extract128_256(v1099, 128);
            v979 = trunc128_256(v1100);
            v980 = extract128_256(v1100, 128);
            v981 = trunc128_256(v1101);
            v982 = extract128_256(v1101, 128);
            v983 = trunc128_256(v1102);
            v984 = extract128_256(v1102, 128);
            v985 = trunc128_256(v1103);
            v986 = extract128_256(v1103, 128);
            v987 = trunc128_256(v1104);
            v988 = extract128_256(v1104, 128);
        } while (v969 != v973);
    }
    v1105 = a1->f0x98_16;
    if (v1105 != 0) {
        v1106 = (void *)a1->f0x90_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1107 = (uint64_t)((uint32_t)((uint64_t)v1105 + 31) >> 5 << 9) * 5;
        v1108 = zext256_64((uint64_t)v1105 - 1);
        v1109 = v_shuffle64x4(v1108, v1108, 0, 0, 0, 0);
        v1110 = u128(0x1, 0x0);
        v1111 = 0;
        v1112 = u128(0x3, 0x2);
        v1113 = u128(0x5, 0x4);
        v1114 = u128(0x7, 0x6);
        v1115 = u128(0x9, 0x8);
        v1116 = u128(0xb, 0xa);
        v1117 = u128(0xd, 0xc);
        v1118 = u128(0xf, 0xe);
        v1119 = u128(0x11, 0x10);
        v1120 = u128(0x13, 0x12);
        v1121 = u128(0x15, 0x14);
        v1122 = u128(0x17, 0x16);
        v1123 = u128(0x19, 0x18);
        v1124 = u128(0x1b, 0x1a);
        v1125 = u128(0x1d, 0x1c);
        v1126 = u128(0x1f, 0x1e);
        do {
            v1127 = trunc128_256(v1109) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1128 = v_truncsats32to16x4(v_sgt64x2(v1110 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1129 = v_truncsats32to16x4((((uint128_t)v1128 << 64) | v1128) ^ xmm10);
            v1130 = v_truncsats16to8x8(((uint128_t)v1129 << 64) | v1129);
            if (((uint8_t)v1130 & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 59) = 0;
            }
            if (((uint8_t)(v1130 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 139) = 0;
            }
            v1131 = xor256(v1109, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1132 = concat256_128(v1112, v1110);
            v1133 = v_sgt64x4(xor256(v1132, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1134 = extract32_256(v_shuffle16x16(v1133, v1133, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1135 = v_truncsats32to16x4(v_shuffle32x4(v1134, v1134, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1135 << 64) | v1135) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 219) = 0;
            }
            v1136 = v_truncsats32to16x4(extract128_256(v1133, 128));
            v1137 = v_truncsats32to16x4((((uint128_t)v1136 << 64) | v1136) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1137 << 64) | v1137) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 299) = 0;
            }
            v1138 = v_sgt64x2(v1113 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1139 = v_truncsats32to16x4(v1138);
            v1140 = zext256_128((((uint128_t)v1139 << 64) | v1139) ^ xmm10);
            v1141 = v_truncsats32to16x8(v1109);
            v1142 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1140, v1140, 1, 1, 1, 1)));
            v1143 = extract16_256(v_shuffle64x4(v1142, v1142, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1143, v1143, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 379) = 0;
            }
            v1144 = zext256_128(v_shuffle16x8(v1138, v1138, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1145 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1144, v1144, 1, 1, 1, 1)));
            v1146 = extract32_256(v_shuffle64x4(v1145, v1145, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1146, v1146, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 459) = 0;
            }
            v1147 = concat256_128(v1114, v1113);
            v1148 = v_sgt64x4(xor256(v1147, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1149 = concat256_128(v_truncsats32to16x8(v1148), v1141);
            v1150 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1149, v1149, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1150 << 64) | v1150) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 539) = 0;
            }
            v1151 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1148, v1148, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1151 << 64) | v1151) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 619) = 0;
            }
            v1152 = v_truncsats32to16x4(v_sgt64x2(v1115 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1153 = v_truncsats32to16x4((((uint128_t)v1152 << 64) | v1152) ^ xmm10);
            v1154 = ((uint128_t)v1153 << 64) | v1153;
            v1155 = v_truncsats16to8x16(v1109);
            v1156 = concat256_128(v1155, v_truncsats16to8x16(v_zext16to32x8(v1154)));
            if ((extract8_256(v_shuffle64x4(v1156, v1156, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 699) = 0;
            }
            v1157 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1154), zext256_128(v1154), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1157, v1157, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 779) = 0;
            }
            v1158 = concat256_128(v1116, v1115);
            v1159 = v_sgt64x4(xor256(v1158, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1160 = extract32_256(v_shuffle16x16(v1159, v1159, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1161 = v_truncsats32to16x4(v_shuffle32x4(v1160, v1160, 0, 0, 0, 0) ^ xmm10);
            v1162 = zext256_128(((uint128_t)v1161 << 64) | v1161);
            v1163 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1162, v1162, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1163, v1163, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 859) = 0;
            }
            v1164 = v_truncsats32to16x4(extract128_256(v1159, 128));
            v1165 = v_truncsats32to16x4((((uint128_t)v1164 << 64) | v1164) ^ xmm10);
            v1166 = zext256_128(((uint128_t)v1165 << 64) | v1165);
            v1167 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1166, v1166, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1167, v1167, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 939) = 0;
            }
            v1168 = v_sgt64x2(v1117 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1169 = v_truncsats32to16x4(v1168);
            v1170 = zext256_128((((uint128_t)v1169 << 64) | v1169) ^ xmm10);
            v1171 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1170, v1170, 1, 1, 1, 1)), v1141);
            v1172 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1171, v1171, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1172, v1172, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1019) = 0;
            }
            v1173 = zext256_128(v_shuffle16x8(v1168, v1168, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1174 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1173, v1173, 1, 1, 1, 1)), v1141);
            v1175 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1174, v1174, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1175, v1175, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1099) = 0;
            }
            v1176 = concat256_128(v1118, v1117);
            v1177 = v_sgt64x4(xor256(v1176, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1178 = concat256_128(v_truncsats32to16x8(v1177), v1141);
            v1179 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1178, v1178, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1141);
            v1180 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1179, v1179, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1180, v1180, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1179) = 0;
            }
            v1181 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1177, v1177, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1141);
            v1182 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1181, v1181, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1182, v1182, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1259) = 0;
            }
            v1183 = v_truncsats32to16x4(v_sgt64x2(v1119 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1184 = v_truncsats32to16x4((((uint128_t)v1183 << 64) | v1183) ^ xmm10);
            v1185 = v_truncsats16to8x8(((uint128_t)v1184 << 64) | v1184);
            if (((uint8_t)v1185 & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1339) = 0;
            }
            if (((uint8_t)(v1185 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1419) = 0;
            }
            v1186 = concat256_128(v1120, v1119);
            v1187 = v_sgt64x4(xor256(v1186, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1188 = extract32_256(v_shuffle16x16(v1187, v1187, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1189 = v_truncsats32to16x4(v_shuffle32x4(v1188, v1188, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1189 << 64) | v1189) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1499) = 0;
            }
            v1190 = v_truncsats32to16x4(extract128_256(v1187, 128));
            v1191 = v_truncsats32to16x4((((uint128_t)v1190 << 64) | v1190) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1191 << 64) | v1191) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1579) = 0;
            }
            v1192 = v_sgt64x2(v1121 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1193 = v_truncsats32to16x4(v1192);
            v1194 = zext256_128((((uint128_t)v1193 << 64) | v1193) ^ xmm10);
            v1195 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1194, v1194, 1, 1, 1, 1)));
            v1196 = extract16_256(v_shuffle64x4(v1195, v1195, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1196, v1196, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1659) = 0;
            }
            v1197 = zext256_128(v_shuffle16x8(v1192, v1192, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1198 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1197, v1197, 1, 1, 1, 1)));
            v1199 = extract32_256(v_shuffle64x4(v1198, v1198, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1199, v1199, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1739) = 0;
            }
            v1200 = concat256_128(v1122, v1121);
            v1201 = v_sgt64x4(xor256(v1200, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1202 = concat256_128(v_truncsats32to16x8(v1201), v1141);
            v1203 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1202, v1202, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1203 << 64) | v1203) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1819) = 0;
            }
            v1204 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1201, v1201, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1204 << 64) | v1204) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1899) = 0;
            }
            v1205 = v_truncsats32to16x4(v_sgt64x2(v1123 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1206 = v_truncsats32to16x4((((uint128_t)v1205 << 64) | v1205) ^ xmm10);
            v1207 = ((uint128_t)v1206 << 64) | v1206;
            v1208 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1207)), v1155);
            if ((extract8_256(v_shuffle64x4(v1208, v1208, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1979) = 0;
            }
            v1209 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1207), zext256_128(v1207), 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1209, v1209, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2059) = 0;
            }
            v1210 = concat256_128(v1124, v1123);
            v1211 = v_sgt64x4(xor256(v1210, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1212 = extract32_256(v_shuffle16x16(v1211, v1211, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1213 = v_truncsats32to16x4(v_shuffle32x4(v1212, v1212, 0, 0, 0, 0) ^ xmm10);
            v1214 = zext256_128(((uint128_t)v1213 << 64) | v1213);
            v1215 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1214, v1214, 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1215, v1215, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2139) = 0;
            }
            v1216 = v_truncsats32to16x4(extract128_256(v1211, 128));
            v1217 = v_truncsats32to16x4((((uint128_t)v1216 << 64) | v1216) ^ xmm10);
            v1218 = zext256_128(((uint128_t)v1217 << 64) | v1217);
            v1219 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1218, v1218, 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1219, v1219, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2219) = 0;
            }
            v1220 = v_sgt64x2(v1125 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1221 = v_truncsats32to16x4(v1220);
            v1222 = zext256_128((((uint128_t)v1221 << 64) | v1221) ^ xmm10);
            v1223 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1222, v1222, 1, 1, 1, 1)), v1141);
            v1224 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1223, v1223, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1224, v1224, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2299) = 0;
            }
            v1225 = zext256_128(v_shuffle16x8(v1220, v1220, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1226 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1225, v1225, 1, 1, 1, 1)), v1141);
            v1227 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1226, v1226, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1227, v1227, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2379) = 0;
            }
            v1228 = concat256_128(v1126, v1125);
            v1229 = v_sgt64x4(xor256(v1228, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1230 = concat256_128(v_truncsats32to16x8(v1229), v1141);
            v1231 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1230, v1230, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1141);
            v1232 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1231, v1231, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1232, v1232, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2459) = 0;
            }
            v1233 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1229, v1229, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1141);
            v1234 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1233, v1233, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1234, v1234, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2539) = 0;
            }
            v1235 = v_add64x4(v1132, v256(0x20, 0x20, 0x20, 0x20));
            v1236 = v_add64x4(v1147, v256(0x20, 0x20, 0x20, 0x20));
            v1237 = v_add64x4(v1158, v256(0x20, 0x20, 0x20, 0x20));
            v1238 = v_add64x4(v1176, v256(0x20, 0x20, 0x20, 0x20));
            v1239 = v_add64x4(v1186, v256(0x20, 0x20, 0x20, 0x20));
            v1240 = v_add64x4(v1200, v256(0x20, 0x20, 0x20, 0x20));
            v1241 = v_add64x4(v1210, v256(0x20, 0x20, 0x20, 0x20));
            v1242 = v_add64x4(v1228, v256(0x20, 0x20, 0x20, 0x20));
            v1111 = v1111 + 2560;
            v1110 = trunc128_256(v1235);
            v1112 = extract128_256(v1235, 128);
            v1113 = trunc128_256(v1236);
            v1114 = extract128_256(v1236, 128);
            v1115 = trunc128_256(v1237);
            v1116 = extract128_256(v1237, 128);
            v1117 = trunc128_256(v1238);
            v1118 = extract128_256(v1238, 128);
            v1119 = trunc128_256(v1239);
            v1120 = extract128_256(v1239, 128);
            v1121 = trunc128_256(v1240);
            v1122 = extract128_256(v1240, 128);
            v1123 = trunc128_256(v1241);
            v1124 = extract128_256(v1241, 128);
            v1125 = trunc128_256(v1242);
            v1126 = extract128_256(v1242, 128);
        } while (v1107 != v1111);
    }
    v1243 = a1->f0xa8_16;
    if (v1243 != 0) {
        v1244 = (void *)a1->f0xa0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1245 = (uint64_t)((uint32_t)((uint64_t)v1243 + 31) >> 5 << 9) * 5;
        v1246 = zext256_64((uint64_t)v1243 - 1);
        v1247 = v_shuffle64x4(v1246, v1246, 0, 0, 0, 0);
        v1248 = u128(0x1, 0x0);
        v1249 = 0;
        v1250 = u128(0x3, 0x2);
        v1251 = u128(0x5, 0x4);
        v1252 = u128(0x7, 0x6);
        v1253 = u128(0x9, 0x8);
        v1254 = u128(0xb, 0xa);
        v1255 = u128(0xd, 0xc);
        v1256 = u128(0xf, 0xe);
        v1257 = u128(0x11, 0x10);
        v1258 = u128(0x13, 0x12);
        v1259 = u128(0x15, 0x14);
        v1260 = u128(0x17, 0x16);
        v1261 = u128(0x19, 0x18);
        v1262 = u128(0x1b, 0x1a);
        v1263 = u128(0x1d, 0x1c);
        v1264 = u128(0x1f, 0x1e);
        do {
            v1265 = trunc128_256(v1247) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1266 = v_truncsats32to16x4(v_sgt64x2(v1248 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1267 = v_truncsats32to16x4((((uint128_t)v1266 << 64) | v1266) ^ xmm10);
            v1268 = v_truncsats16to8x8(((uint128_t)v1267 << 64) | v1267);
            if (((uint8_t)v1268 & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 59) = 0;
            }
            if (((uint8_t)(v1268 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 139) = 0;
            }
            v1269 = xor256(v1247, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1270 = concat256_128(v1250, v1248);
            v1271 = v_sgt64x4(xor256(v1270, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1272 = extract32_256(v_shuffle16x16(v1271, v1271, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1273 = v_truncsats32to16x4(v_shuffle32x4(v1272, v1272, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1273 << 64) | v1273) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 219) = 0;
            }
            v1274 = v_truncsats32to16x4(extract128_256(v1271, 128));
            v1275 = v_truncsats32to16x4((((uint128_t)v1274 << 64) | v1274) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1275 << 64) | v1275) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 299) = 0;
            }
            v1276 = v_sgt64x2(v1251 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1277 = v_truncsats32to16x4(v1276);
            v1278 = zext256_128((((uint128_t)v1277 << 64) | v1277) ^ xmm10);
            v1279 = v_truncsats32to16x8(v1247);
            v1280 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1278, v1278, 1, 1, 1, 1)));
            v1281 = extract16_256(v_shuffle64x4(v1280, v1280, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1281, v1281, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 379) = 0;
            }
            v1282 = zext256_128(v_shuffle16x8(v1276, v1276, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1283 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1282, v1282, 1, 1, 1, 1)));
            v1284 = extract32_256(v_shuffle64x4(v1283, v1283, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1284, v1284, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 459) = 0;
            }
            v1285 = concat256_128(v1252, v1251);
            v1286 = v_sgt64x4(xor256(v1285, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1287 = concat256_128(v_truncsats32to16x8(v1286), v1279);
            v1288 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1287, v1287, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1288 << 64) | v1288) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 539) = 0;
            }
            v1289 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1286, v1286, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1289 << 64) | v1289) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 619) = 0;
            }
            v1290 = v_truncsats32to16x4(v_sgt64x2(v1253 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1291 = v_truncsats32to16x4((((uint128_t)v1290 << 64) | v1290) ^ xmm10);
            v1292 = ((uint128_t)v1291 << 64) | v1291;
            v1293 = v_truncsats16to8x16(v1247);
            v1294 = concat256_128(v1293, v_truncsats16to8x16(v_zext16to32x8(v1292)));
            if ((extract8_256(v_shuffle64x4(v1294, v1294, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 699) = 0;
            }
            v1295 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1292), zext256_128(v1292), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1295, v1295, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 779) = 0;
            }
            v1296 = concat256_128(v1254, v1253);
            v1297 = v_sgt64x4(xor256(v1296, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1298 = extract32_256(v_shuffle16x16(v1297, v1297, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1299 = v_truncsats32to16x4(v_shuffle32x4(v1298, v1298, 0, 0, 0, 0) ^ xmm10);
            v1300 = zext256_128(((uint128_t)v1299 << 64) | v1299);
            v1301 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1300, v1300, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1301, v1301, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 859) = 0;
            }
            v1302 = v_truncsats32to16x4(extract128_256(v1297, 128));
            v1303 = v_truncsats32to16x4((((uint128_t)v1302 << 64) | v1302) ^ xmm10);
            v1304 = zext256_128(((uint128_t)v1303 << 64) | v1303);
            v1305 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1304, v1304, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1305, v1305, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 939) = 0;
            }
            v1306 = v_sgt64x2(v1255 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1307 = v_truncsats32to16x4(v1306);
            v1308 = zext256_128((((uint128_t)v1307 << 64) | v1307) ^ xmm10);
            v1309 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1308, v1308, 1, 1, 1, 1)), v1279);
            v1310 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1309, v1309, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1310, v1310, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1019) = 0;
            }
            v1311 = zext256_128(v_shuffle16x8(v1306, v1306, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1312 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1311, v1311, 1, 1, 1, 1)), v1279);
            v1313 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1312, v1312, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1313, v1313, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1099) = 0;
            }
            v1314 = concat256_128(v1256, v1255);
            v1315 = v_sgt64x4(xor256(v1314, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1316 = concat256_128(v_truncsats32to16x8(v1315), v1279);
            v1317 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1316, v1316, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1279);
            v1318 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1317, v1317, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1318, v1318, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1179) = 0;
            }
            v1319 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1315, v1315, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1279);
            v1320 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1319, v1319, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1320, v1320, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1259) = 0;
            }
            v1321 = v_truncsats32to16x4(v_sgt64x2(v1257 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1322 = v_truncsats32to16x4((((uint128_t)v1321 << 64) | v1321) ^ xmm10);
            v1323 = v_truncsats16to8x8(((uint128_t)v1322 << 64) | v1322);
            if (((uint8_t)v1323 & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1339) = 0;
            }
            if (((uint8_t)(v1323 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1419) = 0;
            }
            v1324 = concat256_128(v1258, v1257);
            v1325 = v_sgt64x4(xor256(v1324, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1326 = extract32_256(v_shuffle16x16(v1325, v1325, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1327 = v_truncsats32to16x4(v_shuffle32x4(v1326, v1326, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1327 << 64) | v1327) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1499) = 0;
            }
            v1328 = v_truncsats32to16x4(extract128_256(v1325, 128));
            v1329 = v_truncsats32to16x4((((uint128_t)v1328 << 64) | v1328) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1329 << 64) | v1329) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1579) = 0;
            }
            v1330 = v_sgt64x2(v1259 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1331 = v_truncsats32to16x4(v1330);
            v1332 = zext256_128((((uint128_t)v1331 << 64) | v1331) ^ xmm10);
            v1333 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1332, v1332, 1, 1, 1, 1)));
            v1334 = extract16_256(v_shuffle64x4(v1333, v1333, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1334, v1334, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1659) = 0;
            }
            v1335 = zext256_128(v_shuffle16x8(v1330, v1330, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1336 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1335, v1335, 1, 1, 1, 1)));
            v1337 = extract32_256(v_shuffle64x4(v1336, v1336, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1337, v1337, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1739) = 0;
            }
            v1338 = concat256_128(v1260, v1259);
            v1339 = v_sgt64x4(xor256(v1338, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1340 = concat256_128(v_truncsats32to16x8(v1339), v1279);
            v1341 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1340, v1340, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1341 << 64) | v1341) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1819) = 0;
            }
            v1342 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1339, v1339, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1342 << 64) | v1342) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1899) = 0;
            }
            v1343 = v_truncsats32to16x4(v_sgt64x2(v1261 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1344 = v_truncsats32to16x4((((uint128_t)v1343 << 64) | v1343) ^ xmm10);
            v1345 = ((uint128_t)v1344 << 64) | v1344;
            v1346 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1345)), v1293);
            if ((extract8_256(v_shuffle64x4(v1346, v1346, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1979) = 0;
            }
            v1347 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1345), zext256_128(v1345), 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1347, v1347, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2059) = 0;
            }
            v1348 = concat256_128(v1262, v1261);
            v1349 = v_sgt64x4(xor256(v1348, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1350 = extract32_256(v_shuffle16x16(v1349, v1349, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1351 = v_truncsats32to16x4(v_shuffle32x4(v1350, v1350, 0, 0, 0, 0) ^ xmm10);
            v1352 = zext256_128(((uint128_t)v1351 << 64) | v1351);
            v1353 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1352, v1352, 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1353, v1353, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2139) = 0;
            }
            v1354 = v_truncsats32to16x4(extract128_256(v1349, 128));
            v1355 = v_truncsats32to16x4((((uint128_t)v1354 << 64) | v1354) ^ xmm10);
            v1356 = zext256_128(((uint128_t)v1355 << 64) | v1355);
            v1357 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1356, v1356, 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1357, v1357, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2219) = 0;
            }
            v1358 = v_sgt64x2(v1263 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1359 = v_truncsats32to16x4(v1358);
            v1360 = zext256_128((((uint128_t)v1359 << 64) | v1359) ^ xmm10);
            v1361 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1360, v1360, 1, 1, 1, 1)), v1279);
            v1362 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1361, v1361, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1362, v1362, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2299) = 0;
            }
            v1363 = zext256_128(v_shuffle16x8(v1358, v1358, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1364 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1363, v1363, 1, 1, 1, 1)), v1279);
            v1365 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1364, v1364, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1365, v1365, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2379) = 0;
            }
            v1366 = concat256_128(v1264, v1263);
            v1367 = v_sgt64x4(xor256(v1366, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1368 = concat256_128(v_truncsats32to16x8(v1367), v1279);
            v1369 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1368, v1368, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1279);
            v1370 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1369, v1369, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1370, v1370, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2459) = 0;
            }
            v1371 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1367, v1367, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1279);
            v1372 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1371, v1371, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1372, v1372, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2539) = 0;
            }
            v1373 = v_add64x4(v1270, v256(0x20, 0x20, 0x20, 0x20));
            v1374 = v_add64x4(v1285, v256(0x20, 0x20, 0x20, 0x20));
            v1375 = v_add64x4(v1296, v256(0x20, 0x20, 0x20, 0x20));
            v1376 = v_add64x4(v1314, v256(0x20, 0x20, 0x20, 0x20));
            v1377 = v_add64x4(v1324, v256(0x20, 0x20, 0x20, 0x20));
            v1378 = v_add64x4(v1338, v256(0x20, 0x20, 0x20, 0x20));
            v1379 = v_add64x4(v1348, v256(0x20, 0x20, 0x20, 0x20));
            v1380 = v_add64x4(v1366, v256(0x20, 0x20, 0x20, 0x20));
            v1249 = v1249 + 2560;
            v1248 = trunc128_256(v1373);
            v1250 = extract128_256(v1373, 128);
            v1251 = trunc128_256(v1374);
            v1252 = extract128_256(v1374, 128);
            v1253 = trunc128_256(v1375);
            v1254 = extract128_256(v1375, 128);
            v1255 = trunc128_256(v1376);
            v1256 = extract128_256(v1376, 128);
            v1257 = trunc128_256(v1377);
            v1258 = extract128_256(v1377, 128);
            v1259 = trunc128_256(v1378);
            v1260 = extract128_256(v1378, 128);
            v1261 = trunc128_256(v1379);
            v1262 = extract128_256(v1379, 128);
            v1263 = trunc128_256(v1380);
            v1264 = extract128_256(v1380, 128);
        } while (v1245 != v1249);
    }
    v1381 = a1->f0xb8_16;
    if (v1381 != 0) {
        v1382 = (void *)a1->f0xb0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1383 = (uint64_t)((uint32_t)((uint64_t)v1381 + 31) >> 5 << 9) * 5;
        v1384 = zext256_64((uint64_t)v1381 - 1);
        v1385 = v_shuffle64x4(v1384, v1384, 0, 0, 0, 0);
        v1386 = u128(0x1, 0x0);
        v1387 = 0;
        v1388 = u128(0x3, 0x2);
        v1389 = u128(0x5, 0x4);
        v1390 = u128(0x7, 0x6);
        v1391 = u128(0x9, 0x8);
        v1392 = u128(0xb, 0xa);
        v1393 = u128(0xd, 0xc);
        v1394 = u128(0xf, 0xe);
        v1395 = u128(0x11, 0x10);
        v1396 = u128(0x13, 0x12);
        v1397 = u128(0x15, 0x14);
        v1398 = u128(0x17, 0x16);
        v1399 = u128(0x19, 0x18);
        v1400 = u128(0x1b, 0x1a);
        v1401 = u128(0x1d, 0x1c);
        v1402 = u128(0x1f, 0x1e);
        do {
            v1403 = trunc128_256(v1385) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1404 = v_truncsats32to16x4(v_sgt64x2(v1386 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1405 = v_truncsats32to16x4((((uint128_t)v1404 << 64) | v1404) ^ xmm10);
            v1406 = v_truncsats16to8x8(((uint128_t)v1405 << 64) | v1405);
            if (((uint8_t)v1406 & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 59) = 0;
            }
            if (((uint8_t)(v1406 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 139) = 0;
            }
            v1407 = xor256(v1385, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1408 = concat256_128(v1388, v1386);
            v1409 = v_sgt64x4(xor256(v1408, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1410 = extract32_256(v_shuffle16x16(v1409, v1409, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1411 = v_truncsats32to16x4(v_shuffle32x4(v1410, v1410, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1411 << 64) | v1411) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 219) = 0;
            }
            v1412 = v_truncsats32to16x4(extract128_256(v1409, 128));
            v1413 = v_truncsats32to16x4((((uint128_t)v1412 << 64) | v1412) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1413 << 64) | v1413) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 299) = 0;
            }
            v1414 = v_sgt64x2(v1389 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1415 = v_truncsats32to16x4(v1414);
            v1416 = zext256_128((((uint128_t)v1415 << 64) | v1415) ^ xmm10);
            v1417 = v_truncsats32to16x8(v1385);
            v1418 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1416, v1416, 1, 1, 1, 1)));
            v1419 = extract16_256(v_shuffle64x4(v1418, v1418, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1419, v1419, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 379) = 0;
            }
            v1420 = zext256_128(v_shuffle16x8(v1414, v1414, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1421 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1420, v1420, 1, 1, 1, 1)));
            v1422 = extract32_256(v_shuffle64x4(v1421, v1421, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1422, v1422, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 459) = 0;
            }
            v1423 = concat256_128(v1390, v1389);
            v1424 = v_sgt64x4(xor256(v1423, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1425 = concat256_128(v_truncsats32to16x8(v1424), v1417);
            v1426 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1425, v1425, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1426 << 64) | v1426) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 539) = 0;
            }
            v1427 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1424, v1424, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1427 << 64) | v1427) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 619) = 0;
            }
            v1428 = v_truncsats32to16x4(v_sgt64x2(v1391 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1429 = v_truncsats32to16x4((((uint128_t)v1428 << 64) | v1428) ^ xmm10);
            v1430 = ((uint128_t)v1429 << 64) | v1429;
            v1431 = v_truncsats16to8x16(v1385);
            v1432 = concat256_128(v1431, v_truncsats16to8x16(v_zext16to32x8(v1430)));
            if ((extract8_256(v_shuffle64x4(v1432, v1432, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 699) = 0;
            }
            v1433 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1430), zext256_128(v1430), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1433, v1433, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 779) = 0;
            }
            v1434 = concat256_128(v1392, v1391);
            v1435 = v_sgt64x4(xor256(v1434, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1436 = extract32_256(v_shuffle16x16(v1435, v1435, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1437 = v_truncsats32to16x4(v_shuffle32x4(v1436, v1436, 0, 0, 0, 0) ^ xmm10);
            v1438 = zext256_128(((uint128_t)v1437 << 64) | v1437);
            v1439 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1438, v1438, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1439, v1439, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 859) = 0;
            }
            v1440 = v_truncsats32to16x4(extract128_256(v1435, 128));
            v1441 = v_truncsats32to16x4((((uint128_t)v1440 << 64) | v1440) ^ xmm10);
            v1442 = zext256_128(((uint128_t)v1441 << 64) | v1441);
            v1443 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1442, v1442, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1443, v1443, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 939) = 0;
            }
            v1444 = v_sgt64x2(v1393 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1445 = v_truncsats32to16x4(v1444);
            v1446 = zext256_128((((uint128_t)v1445 << 64) | v1445) ^ xmm10);
            v1447 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1446, v1446, 1, 1, 1, 1)), v1417);
            v1448 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1447, v1447, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1448, v1448, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1019) = 0;
            }
            v1449 = zext256_128(v_shuffle16x8(v1444, v1444, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1450 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1449, v1449, 1, 1, 1, 1)), v1417);
            v1451 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1450, v1450, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1451, v1451, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1099) = 0;
            }
            v1452 = concat256_128(v1394, v1393);
            v1453 = v_sgt64x4(xor256(v1452, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1454 = concat256_128(v_truncsats32to16x8(v1453), v1417);
            v1455 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1454, v1454, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1417);
            v1456 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1455, v1455, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1456, v1456, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1179) = 0;
            }
            v1457 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1453, v1453, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1417);
            v1458 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1457, v1457, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1458, v1458, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1259) = 0;
            }
            v1459 = v_truncsats32to16x4(v_sgt64x2(v1395 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1460 = v_truncsats32to16x4((((uint128_t)v1459 << 64) | v1459) ^ xmm10);
            v1461 = v_truncsats16to8x8(((uint128_t)v1460 << 64) | v1460);
            if (((uint8_t)v1461 & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1339) = 0;
            }
            if (((uint8_t)(v1461 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1419) = 0;
            }
            v1462 = concat256_128(v1396, v1395);
            v1463 = v_sgt64x4(xor256(v1462, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1464 = extract32_256(v_shuffle16x16(v1463, v1463, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1465 = v_truncsats32to16x4(v_shuffle32x4(v1464, v1464, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1465 << 64) | v1465) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1499) = 0;
            }
            v1466 = v_truncsats32to16x4(extract128_256(v1463, 128));
            v1467 = v_truncsats32to16x4((((uint128_t)v1466 << 64) | v1466) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1467 << 64) | v1467) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1579) = 0;
            }
            v1468 = v_sgt64x2(v1397 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1469 = v_truncsats32to16x4(v1468);
            v1470 = zext256_128((((uint128_t)v1469 << 64) | v1469) ^ xmm10);
            v1471 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1470, v1470, 1, 1, 1, 1)));
            v1472 = extract16_256(v_shuffle64x4(v1471, v1471, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1472, v1472, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1659) = 0;
            }
            v1473 = zext256_128(v_shuffle16x8(v1468, v1468, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1474 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1473, v1473, 1, 1, 1, 1)));
            v1475 = extract32_256(v_shuffle64x4(v1474, v1474, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1475, v1475, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1739) = 0;
            }
            v1476 = concat256_128(v1398, v1397);
            v1477 = v_sgt64x4(xor256(v1476, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1478 = concat256_128(v_truncsats32to16x8(v1477), v1417);
            v1479 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1478, v1478, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1479 << 64) | v1479) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1819) = 0;
            }
            v1480 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1477, v1477, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1480 << 64) | v1480) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1899) = 0;
            }
            v1481 = v_truncsats32to16x4(v_sgt64x2(v1399 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1482 = v_truncsats32to16x4((((uint128_t)v1481 << 64) | v1481) ^ xmm10);
            v1483 = ((uint128_t)v1482 << 64) | v1482;
            v1484 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1483)), v1431);
            if ((extract8_256(v_shuffle64x4(v1484, v1484, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1979) = 0;
            }
            v1485 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1483), zext256_128(v1483), 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1485, v1485, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2059) = 0;
            }
            v1486 = concat256_128(v1400, v1399);
            v1487 = v_sgt64x4(xor256(v1486, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1488 = extract32_256(v_shuffle16x16(v1487, v1487, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1489 = v_truncsats32to16x4(v_shuffle32x4(v1488, v1488, 0, 0, 0, 0) ^ xmm10);
            v1490 = zext256_128(((uint128_t)v1489 << 64) | v1489);
            v1491 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1490, v1490, 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1491, v1491, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2139) = 0;
            }
            v1492 = v_truncsats32to16x4(extract128_256(v1487, 128));
            v1493 = v_truncsats32to16x4((((uint128_t)v1492 << 64) | v1492) ^ xmm10);
            v1494 = zext256_128(((uint128_t)v1493 << 64) | v1493);
            v1495 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1494, v1494, 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1495, v1495, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2219) = 0;
            }
            v1496 = v_sgt64x2(v1401 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1497 = v_truncsats32to16x4(v1496);
            v1498 = zext256_128((((uint128_t)v1497 << 64) | v1497) ^ xmm10);
            v1499 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1498, v1498, 1, 1, 1, 1)), v1417);
            v1500 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1499, v1499, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1500, v1500, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2299) = 0;
            }
            v1501 = zext256_128(v_shuffle16x8(v1496, v1496, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1502 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1501, v1501, 1, 1, 1, 1)), v1417);
            v1503 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1502, v1502, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1503, v1503, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2379) = 0;
            }
            v1504 = concat256_128(v1402, v1401);
            v1505 = v_sgt64x4(xor256(v1504, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1506 = concat256_128(v_truncsats32to16x8(v1505), v1417);
            v1507 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1506, v1506, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1417);
            v1508 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1507, v1507, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1508, v1508, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2459) = 0;
            }
            v1509 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1505, v1505, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1417);
            v1510 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1509, v1509, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1510, v1510, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2539) = 0;
            }
            v1511 = v_add64x4(v1408, v256(0x20, 0x20, 0x20, 0x20));
            v1512 = v_add64x4(v1423, v256(0x20, 0x20, 0x20, 0x20));
            v1513 = v_add64x4(v1434, v256(0x20, 0x20, 0x20, 0x20));
            v1514 = v_add64x4(v1452, v256(0x20, 0x20, 0x20, 0x20));
            v1515 = v_add64x4(v1462, v256(0x20, 0x20, 0x20, 0x20));
            v1516 = v_add64x4(v1476, v256(0x20, 0x20, 0x20, 0x20));
            v1517 = v_add64x4(v1486, v256(0x20, 0x20, 0x20, 0x20));
            v1518 = v_add64x4(v1504, v256(0x20, 0x20, 0x20, 0x20));
            v1387 = v1387 + 2560;
            v1386 = trunc128_256(v1511);
            v1388 = extract128_256(v1511, 128);
            v1389 = trunc128_256(v1512);
            v1390 = extract128_256(v1512, 128);
            v1391 = trunc128_256(v1513);
            v1392 = extract128_256(v1513, 128);
            v1393 = trunc128_256(v1514);
            v1394 = extract128_256(v1514, 128);
            v1395 = trunc128_256(v1515);
            v1396 = extract128_256(v1515, 128);
            v1397 = trunc128_256(v1516);
            v1398 = extract128_256(v1516, 128);
            v1399 = trunc128_256(v1517);
            v1400 = extract128_256(v1517, 128);
            v1401 = trunc128_256(v1518);
            v1402 = extract128_256(v1518, 128);
        } while (v1383 != v1387);
    }
    v1519 = a1->f0xc8_16;
    if (v1519 != 0) {
        v1520 = (void *)a1->f0xc0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1521 = (uint64_t)((uint32_t)((uint64_t)v1519 + 31) >> 5 << 9) * 5;
        v1522 = zext256_64((uint64_t)v1519 - 1);
        v1523 = v_shuffle64x4(v1522, v1522, 0, 0, 0, 0);
        v1524 = u128(0x1, 0x0);
        v1525 = 0;
        v1526 = u128(0x3, 0x2);
        v1527 = u128(0x5, 0x4);
        v1528 = u128(0x7, 0x6);
        v1529 = u128(0x9, 0x8);
        v1530 = u128(0xb, 0xa);
        v1531 = u128(0xd, 0xc);
        v1532 = u128(0xf, 0xe);
        v1533 = u128(0x11, 0x10);
        v1534 = u128(0x13, 0x12);
        v1535 = u128(0x15, 0x14);
        v1536 = u128(0x17, 0x16);
        v1537 = u128(0x19, 0x18);
        v1538 = u128(0x1b, 0x1a);
        v1539 = u128(0x1d, 0x1c);
        v1540 = u128(0x1f, 0x1e);
        do {
            v1541 = trunc128_256(v1523) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1542 = v_truncsats32to16x4(v_sgt64x2(v1524 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1543 = v_truncsats32to16x4((((uint128_t)v1542 << 64) | v1542) ^ xmm10);
            v1544 = v_truncsats16to8x8(((uint128_t)v1543 << 64) | v1543);
            if (((uint8_t)v1544 & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 59) = 0;
            }
            if (((uint8_t)(v1544 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 139) = 0;
            }
            v1545 = xor256(v1523, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1546 = concat256_128(v1526, v1524);
            v1547 = v_sgt64x4(xor256(v1546, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1548 = extract32_256(v_shuffle16x16(v1547, v1547, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1549 = v_truncsats32to16x4(v_shuffle32x4(v1548, v1548, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1549 << 64) | v1549) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 219) = 0;
            }
            v1550 = v_truncsats32to16x4(extract128_256(v1547, 128));
            v1551 = v_truncsats32to16x4((((uint128_t)v1550 << 64) | v1550) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1551 << 64) | v1551) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 299) = 0;
            }
            v1552 = v_sgt64x2(v1527 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1553 = v_truncsats32to16x4(v1552);
            v1554 = zext256_128((((uint128_t)v1553 << 64) | v1553) ^ xmm10);
            v1555 = v_truncsats32to16x8(v1523);
            v1556 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1554, v1554, 1, 1, 1, 1)));
            v1557 = extract16_256(v_shuffle64x4(v1556, v1556, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1557, v1557, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 379) = 0;
            }
            v1558 = zext256_128(v_shuffle16x8(v1552, v1552, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1559 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1558, v1558, 1, 1, 1, 1)));
            v1560 = extract32_256(v_shuffle64x4(v1559, v1559, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1560, v1560, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 459) = 0;
            }
            v1561 = concat256_128(v1528, v1527);
            v1562 = v_sgt64x4(xor256(v1561, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1563 = concat256_128(v_truncsats32to16x8(v1562), v1555);
            v1564 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1563, v1563, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1564 << 64) | v1564) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 539) = 0;
            }
            v1565 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1562, v1562, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1565 << 64) | v1565) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 619) = 0;
            }
            v1566 = v_truncsats32to16x4(v_sgt64x2(v1529 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1567 = v_truncsats32to16x4((((uint128_t)v1566 << 64) | v1566) ^ xmm10);
            v1568 = ((uint128_t)v1567 << 64) | v1567;
            v1569 = v_truncsats16to8x16(v1523);
            v1570 = concat256_128(v1569, v_truncsats16to8x16(v_zext16to32x8(v1568)));
            if ((extract8_256(v_shuffle64x4(v1570, v1570, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 699) = 0;
            }
            v1571 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1568), zext256_128(v1568), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1571, v1571, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 779) = 0;
            }
            v1572 = concat256_128(v1530, v1529);
            v1573 = v_sgt64x4(xor256(v1572, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1574 = extract32_256(v_shuffle16x16(v1573, v1573, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1575 = v_truncsats32to16x4(v_shuffle32x4(v1574, v1574, 0, 0, 0, 0) ^ xmm10);
            v1576 = zext256_128(((uint128_t)v1575 << 64) | v1575);
            v1577 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1576, v1576, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1577, v1577, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 859) = 0;
            }
            v1578 = v_truncsats32to16x4(extract128_256(v1573, 128));
            v1579 = v_truncsats32to16x4((((uint128_t)v1578 << 64) | v1578) ^ xmm10);
            v1580 = zext256_128(((uint128_t)v1579 << 64) | v1579);
            v1581 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1580, v1580, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1581, v1581, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 939) = 0;
            }
            v1582 = v_sgt64x2(v1531 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1583 = v_truncsats32to16x4(v1582);
            v1584 = zext256_128((((uint128_t)v1583 << 64) | v1583) ^ xmm10);
            v1585 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1584, v1584, 1, 1, 1, 1)), v1555);
            v1586 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1585, v1585, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1586, v1586, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1019) = 0;
            }
            v1587 = zext256_128(v_shuffle16x8(v1582, v1582, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1588 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1587, v1587, 1, 1, 1, 1)), v1555);
            v1589 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1588, v1588, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1589, v1589, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1099) = 0;
            }
            v1590 = concat256_128(v1532, v1531);
            v1591 = v_sgt64x4(xor256(v1590, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1592 = concat256_128(v_truncsats32to16x8(v1591), v1555);
            v1593 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1592, v1592, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1555);
            v1594 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1593, v1593, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1594, v1594, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1179) = 0;
            }
            v1595 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1591, v1591, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1555);
            v1596 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1595, v1595, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1596, v1596, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1259) = 0;
            }
            v1597 = v_truncsats32to16x4(v_sgt64x2(v1533 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1598 = v_truncsats32to16x4((((uint128_t)v1597 << 64) | v1597) ^ xmm10);
            v1599 = v_truncsats16to8x8(((uint128_t)v1598 << 64) | v1598);
            if (((uint8_t)v1599 & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1339) = 0;
            }
            if (((uint8_t)(v1599 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1419) = 0;
            }
            v1600 = concat256_128(v1534, v1533);
            v1601 = v_sgt64x4(xor256(v1600, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1602 = extract32_256(v_shuffle16x16(v1601, v1601, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1603 = v_truncsats32to16x4(v_shuffle32x4(v1602, v1602, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1603 << 64) | v1603) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1499) = 0;
            }
            v1604 = v_truncsats32to16x4(extract128_256(v1601, 128));
            v1605 = v_truncsats32to16x4((((uint128_t)v1604 << 64) | v1604) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1605 << 64) | v1605) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1579) = 0;
            }
            v1606 = v_sgt64x2(v1535 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1607 = v_truncsats32to16x4(v1606);
            v1608 = zext256_128((((uint128_t)v1607 << 64) | v1607) ^ xmm10);
            v1609 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1608, v1608, 1, 1, 1, 1)));
            v1610 = extract16_256(v_shuffle64x4(v1609, v1609, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1610, v1610, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1659) = 0;
            }
            v1611 = zext256_128(v_shuffle16x8(v1606, v1606, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1612 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1611, v1611, 1, 1, 1, 1)));
            v1613 = extract32_256(v_shuffle64x4(v1612, v1612, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1613, v1613, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1739) = 0;
            }
            v1614 = concat256_128(v1536, v1535);
            v1615 = v_sgt64x4(xor256(v1614, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1616 = concat256_128(v_truncsats32to16x8(v1615), v1555);
            v1617 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1616, v1616, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1617 << 64) | v1617) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1819) = 0;
            }
            v1618 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1615, v1615, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1618 << 64) | v1618) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1899) = 0;
            }
            v1619 = v_truncsats32to16x4(v_sgt64x2(v1537 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1620 = v_truncsats32to16x4((((uint128_t)v1619 << 64) | v1619) ^ xmm10);
            v1621 = ((uint128_t)v1620 << 64) | v1620;
            v1622 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1621)), v1569);
            if ((extract8_256(v_shuffle64x4(v1622, v1622, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1979) = 0;
            }
            v1623 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1621), zext256_128(v1621), 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1623, v1623, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2059) = 0;
            }
            v1624 = concat256_128(v1538, v1537);
            v1625 = v_sgt64x4(xor256(v1624, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1626 = extract32_256(v_shuffle16x16(v1625, v1625, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1627 = v_truncsats32to16x4(v_shuffle32x4(v1626, v1626, 0, 0, 0, 0) ^ xmm10);
            v1628 = zext256_128(((uint128_t)v1627 << 64) | v1627);
            v1629 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1628, v1628, 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1629, v1629, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2139) = 0;
            }
            v1630 = v_truncsats32to16x4(extract128_256(v1625, 128));
            v1631 = v_truncsats32to16x4((((uint128_t)v1630 << 64) | v1630) ^ xmm10);
            v1632 = zext256_128(((uint128_t)v1631 << 64) | v1631);
            v1633 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1632, v1632, 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1633, v1633, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2219) = 0;
            }
            v1634 = v_sgt64x2(v1539 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1635 = v_truncsats32to16x4(v1634);
            v1636 = zext256_128((((uint128_t)v1635 << 64) | v1635) ^ xmm10);
            v1637 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1636, v1636, 1, 1, 1, 1)), v1555);
            v1638 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1637, v1637, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1638, v1638, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2299) = 0;
            }
            v1639 = zext256_128(v_shuffle16x8(v1634, v1634, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1640 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1639, v1639, 1, 1, 1, 1)), v1555);
            v1641 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1640, v1640, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1641, v1641, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2379) = 0;
            }
            v1642 = concat256_128(v1540, v1539);
            v1643 = v_sgt64x4(xor256(v1642, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1644 = concat256_128(v_truncsats32to16x8(v1643), v1555);
            v1645 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1644, v1644, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1555);
            v1646 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1645, v1645, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1646, v1646, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2459) = 0;
            }
            v1647 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1643, v1643, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1555);
            v1648 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1647, v1647, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1648, v1648, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2539) = 0;
            }
            v1649 = v_add64x4(v1546, v256(0x20, 0x20, 0x20, 0x20));
            v1650 = v_add64x4(v1561, v256(0x20, 0x20, 0x20, 0x20));
            v1651 = v_add64x4(v1572, v256(0x20, 0x20, 0x20, 0x20));
            v1652 = v_add64x4(v1590, v256(0x20, 0x20, 0x20, 0x20));
            v1653 = v_add64x4(v1600, v256(0x20, 0x20, 0x20, 0x20));
            v1654 = v_add64x4(v1614, v256(0x20, 0x20, 0x20, 0x20));
            v1655 = v_add64x4(v1624, v256(0x20, 0x20, 0x20, 0x20));
            v1656 = v_add64x4(v1642, v256(0x20, 0x20, 0x20, 0x20));
            v1525 = v1525 + 2560;
            v1524 = trunc128_256(v1649);
            v1526 = extract128_256(v1649, 128);
            v1527 = trunc128_256(v1650);
            v1528 = extract128_256(v1650, 128);
            v1529 = trunc128_256(v1651);
            v1530 = extract128_256(v1651, 128);
            v1531 = trunc128_256(v1652);
            v1532 = extract128_256(v1652, 128);
            v1533 = trunc128_256(v1653);
            v1534 = extract128_256(v1653, 128);
            v1535 = trunc128_256(v1654);
            v1536 = extract128_256(v1654, 128);
            v1537 = trunc128_256(v1655);
            v1538 = extract128_256(v1655, 128);
            v1539 = trunc128_256(v1656);
            v1540 = extract128_256(v1656, 128);
        } while (v1521 != v1525);
    }
    v1657 = a1->f0xd8_16;
    if (v1657 != 0) {
        v1658 = (void *)a1->f0xd0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1659 = (uint64_t)((uint32_t)((uint64_t)v1657 + 31) >> 5 << 9) * 5;
        v1660 = zext256_64((uint64_t)v1657 - 1);
        v1661 = v_shuffle64x4(v1660, v1660, 0, 0, 0, 0);
        v1662 = u128(0x1, 0x0);
        v1663 = 0;
        v1664 = u128(0x3, 0x2);
        v1665 = u128(0x5, 0x4);
        v1666 = u128(0x7, 0x6);
        v1667 = u128(0x9, 0x8);
        v1668 = u128(0xb, 0xa);
        v1669 = u128(0xd, 0xc);
        v1670 = u128(0xf, 0xe);
        v1671 = u128(0x11, 0x10);
        v1672 = u128(0x13, 0x12);
        v1673 = u128(0x15, 0x14);
        v1674 = u128(0x17, 0x16);
        v1675 = u128(0x19, 0x18);
        v1676 = u128(0x1b, 0x1a);
        v1677 = u128(0x1d, 0x1c);
        v1678 = u128(0x1f, 0x1e);
        do {
            v1679 = trunc128_256(v1661) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1680 = v_truncsats32to16x4(v_sgt64x2(v1662 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1681 = v_truncsats32to16x4((((uint128_t)v1680 << 64) | v1680) ^ xmm10);
            v1682 = v_truncsats16to8x8(((uint128_t)v1681 << 64) | v1681);
            if (((uint8_t)v1682 & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 59) = 0;
            }
            if (((uint8_t)(v1682 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 139) = 0;
            }
            v1683 = xor256(v1661, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1684 = concat256_128(v1664, v1662);
            v1685 = v_sgt64x4(xor256(v1684, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1686 = extract32_256(v_shuffle16x16(v1685, v1685, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1687 = v_truncsats32to16x4(v_shuffle32x4(v1686, v1686, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1687 << 64) | v1687) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 219) = 0;
            }
            v1688 = v_truncsats32to16x4(extract128_256(v1685, 128));
            v1689 = v_truncsats32to16x4((((uint128_t)v1688 << 64) | v1688) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1689 << 64) | v1689) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 299) = 0;
            }
            v1690 = v_sgt64x2(v1665 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1691 = v_truncsats32to16x4(v1690);
            v1692 = zext256_128((((uint128_t)v1691 << 64) | v1691) ^ xmm10);
            v1693 = v_truncsats32to16x8(v1661);
            v1694 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1692, v1692, 1, 1, 1, 1)));
            v1695 = extract16_256(v_shuffle64x4(v1694, v1694, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1695, v1695, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 379) = 0;
            }
            v1696 = zext256_128(v_shuffle16x8(v1690, v1690, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1697 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1696, v1696, 1, 1, 1, 1)));
            v1698 = extract32_256(v_shuffle64x4(v1697, v1697, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1698, v1698, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 459) = 0;
            }
            v1699 = concat256_128(v1666, v1665);
            v1700 = v_sgt64x4(xor256(v1699, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1701 = concat256_128(v_truncsats32to16x8(v1700), v1693);
            v1702 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1701, v1701, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1702 << 64) | v1702) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 539) = 0;
            }
            v1703 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1700, v1700, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1703 << 64) | v1703) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 619) = 0;
            }
            v1704 = v_truncsats32to16x4(v_sgt64x2(v1667 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1705 = v_truncsats32to16x4((((uint128_t)v1704 << 64) | v1704) ^ xmm10);
            v1706 = ((uint128_t)v1705 << 64) | v1705;
            v1707 = v_truncsats16to8x16(v1661);
            v1708 = concat256_128(v1707, v_truncsats16to8x16(v_zext16to32x8(v1706)));
            if ((extract8_256(v_shuffle64x4(v1708, v1708, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 699) = 0;
            }
            v1709 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1706), zext256_128(v1706), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1709, v1709, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 779) = 0;
            }
            v1710 = concat256_128(v1668, v1667);
            v1711 = v_sgt64x4(xor256(v1710, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1712 = extract32_256(v_shuffle16x16(v1711, v1711, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1713 = v_truncsats32to16x4(v_shuffle32x4(v1712, v1712, 0, 0, 0, 0) ^ xmm10);
            v1714 = zext256_128(((uint128_t)v1713 << 64) | v1713);
            v1715 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1714, v1714, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1715, v1715, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 859) = 0;
            }
            v1716 = v_truncsats32to16x4(extract128_256(v1711, 128));
            v1717 = v_truncsats32to16x4((((uint128_t)v1716 << 64) | v1716) ^ xmm10);
            v1718 = zext256_128(((uint128_t)v1717 << 64) | v1717);
            v1719 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1718, v1718, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1719, v1719, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 939) = 0;
            }
            v1720 = v_sgt64x2(v1669 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1721 = v_truncsats32to16x4(v1720);
            v1722 = zext256_128((((uint128_t)v1721 << 64) | v1721) ^ xmm10);
            v1723 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1722, v1722, 1, 1, 1, 1)), v1693);
            v1724 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1723, v1723, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1724, v1724, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1019) = 0;
            }
            v1725 = zext256_128(v_shuffle16x8(v1720, v1720, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1726 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1725, v1725, 1, 1, 1, 1)), v1693);
            v1727 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1726, v1726, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1727, v1727, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1099) = 0;
            }
            v1728 = concat256_128(v1670, v1669);
            v1729 = v_sgt64x4(xor256(v1728, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1730 = concat256_128(v_truncsats32to16x8(v1729), v1693);
            v1731 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1730, v1730, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1693);
            v1732 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1731, v1731, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1732, v1732, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1179) = 0;
            }
            v1733 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1729, v1729, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1693);
            v1734 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1733, v1733, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1734, v1734, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1259) = 0;
            }
            v1735 = v_truncsats32to16x4(v_sgt64x2(v1671 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1736 = v_truncsats32to16x4((((uint128_t)v1735 << 64) | v1735) ^ xmm10);
            v1737 = v_truncsats16to8x8(((uint128_t)v1736 << 64) | v1736);
            if (((uint8_t)v1737 & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1339) = 0;
            }
            if (((uint8_t)(v1737 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1419) = 0;
            }
            v1738 = concat256_128(v1672, v1671);
            v1739 = v_sgt64x4(xor256(v1738, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1740 = extract32_256(v_shuffle16x16(v1739, v1739, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1741 = v_truncsats32to16x4(v_shuffle32x4(v1740, v1740, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1741 << 64) | v1741) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1499) = 0;
            }
            v1742 = v_truncsats32to16x4(extract128_256(v1739, 128));
            v1743 = v_truncsats32to16x4((((uint128_t)v1742 << 64) | v1742) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1743 << 64) | v1743) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1579) = 0;
            }
            v1744 = v_sgt64x2(v1673 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1745 = v_truncsats32to16x4(v1744);
            v1746 = zext256_128((((uint128_t)v1745 << 64) | v1745) ^ xmm10);
            v1747 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1746, v1746, 1, 1, 1, 1)));
            v1748 = extract16_256(v_shuffle64x4(v1747, v1747, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1748, v1748, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1659) = 0;
            }
            v1749 = zext256_128(v_shuffle16x8(v1744, v1744, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1750 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1749, v1749, 1, 1, 1, 1)));
            v1751 = extract32_256(v_shuffle64x4(v1750, v1750, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1751, v1751, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1739) = 0;
            }
            v1752 = concat256_128(v1674, v1673);
            v1753 = v_sgt64x4(xor256(v1752, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1754 = concat256_128(v_truncsats32to16x8(v1753), v1693);
            v1755 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1754, v1754, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1755 << 64) | v1755) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1819) = 0;
            }
            v1756 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1753, v1753, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1756 << 64) | v1756) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1899) = 0;
            }
            v1757 = v_truncsats32to16x4(v_sgt64x2(v1675 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1758 = v_truncsats32to16x4((((uint128_t)v1757 << 64) | v1757) ^ xmm10);
            v1759 = ((uint128_t)v1758 << 64) | v1758;
            v1760 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1759)), v1707);
            if ((extract8_256(v_shuffle64x4(v1760, v1760, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1979) = 0;
            }
            v1761 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1759), zext256_128(v1759), 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1761, v1761, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2059) = 0;
            }
            v1762 = concat256_128(v1676, v1675);
            v1763 = v_sgt64x4(xor256(v1762, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1764 = extract32_256(v_shuffle16x16(v1763, v1763, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1765 = v_truncsats32to16x4(v_shuffle32x4(v1764, v1764, 0, 0, 0, 0) ^ xmm10);
            v1766 = zext256_128(((uint128_t)v1765 << 64) | v1765);
            v1767 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1766, v1766, 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1767, v1767, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2139) = 0;
            }
            v1768 = v_truncsats32to16x4(extract128_256(v1763, 128));
            v1769 = v_truncsats32to16x4((((uint128_t)v1768 << 64) | v1768) ^ xmm10);
            v1770 = zext256_128(((uint128_t)v1769 << 64) | v1769);
            v1771 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1770, v1770, 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1771, v1771, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2219) = 0;
            }
            v1772 = v_sgt64x2(v1677 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1773 = v_truncsats32to16x4(v1772);
            v1774 = zext256_128((((uint128_t)v1773 << 64) | v1773) ^ xmm10);
            v1775 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1774, v1774, 1, 1, 1, 1)), v1693);
            v1776 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1775, v1775, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1776, v1776, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2299) = 0;
            }
            v1777 = zext256_128(v_shuffle16x8(v1772, v1772, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1778 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1777, v1777, 1, 1, 1, 1)), v1693);
            v1779 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1778, v1778, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1779, v1779, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2379) = 0;
            }
            v1780 = concat256_128(v1678, v1677);
            v1781 = v_sgt64x4(xor256(v1780, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1782 = concat256_128(v_truncsats32to16x8(v1781), v1693);
            v1783 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1782, v1782, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1693);
            v1784 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1783, v1783, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1784, v1784, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2459) = 0;
            }
            v1785 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1781, v1781, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1693);
            v1786 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1785, v1785, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1786, v1786, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2539) = 0;
            }
            v1787 = v_add64x4(v1684, v256(0x20, 0x20, 0x20, 0x20));
            v1788 = v_add64x4(v1699, v256(0x20, 0x20, 0x20, 0x20));
            v1789 = v_add64x4(v1710, v256(0x20, 0x20, 0x20, 0x20));
            v1790 = v_add64x4(v1728, v256(0x20, 0x20, 0x20, 0x20));
            v1791 = v_add64x4(v1738, v256(0x20, 0x20, 0x20, 0x20));
            v1792 = v_add64x4(v1752, v256(0x20, 0x20, 0x20, 0x20));
            v1793 = v_add64x4(v1762, v256(0x20, 0x20, 0x20, 0x20));
            v1794 = v_add64x4(v1780, v256(0x20, 0x20, 0x20, 0x20));
            v1663 = v1663 + 2560;
            v1662 = trunc128_256(v1787);
            v1664 = extract128_256(v1787, 128);
            v1665 = trunc128_256(v1788);
            v1666 = extract128_256(v1788, 128);
            v1667 = trunc128_256(v1789);
            v1668 = extract128_256(v1789, 128);
            v1669 = trunc128_256(v1790);
            v1670 = extract128_256(v1790, 128);
            v1671 = trunc128_256(v1791);
            v1672 = extract128_256(v1791, 128);
            v1673 = trunc128_256(v1792);
            v1674 = extract128_256(v1792, 128);
            v1675 = trunc128_256(v1793);
            v1676 = extract128_256(v1793, 128);
            v1677 = trunc128_256(v1794);
            v1678 = extract128_256(v1794, 128);
        } while (v1659 != v1663);
    }
    v1795 = a1->f0xe8_16;
    if (v1795 == 0) {
        return;
    }
    v1796 = (void *)a1->f0xe0_64;
    v1797 = v_eq32x4(xmm10, xmm10);
    v1798 = (uint64_t)((uint32_t)((uint64_t)v1795 + 31) >> 5 << 9) * 5;
    v1799 = zext256_64((uint64_t)v1795 - 1);
    v1800 = v_shuffle64x4(v1799, v1799, 0, 0, 0, 0);
    v1801 = u128(0x1, 0x0);
    v1802 = 0;
    v1803 = u128(0x3, 0x2);
    v1804 = u128(0x5, 0x4);
    v1805 = u128(0x7, 0x6);
    v1806 = u128(0x9, 0x8);
    v1807 = u128(0xb, 0xa);
    v1808 = u128(0xd, 0xc);
    v1809 = u128(0xf, 0xe);
    v1810 = u128(0x11, 0x10);
    v1811 = u128(0x13, 0x12);
    v1812 = u128(0x15, 0x14);
    v1813 = u128(0x17, 0x16);
    v1814 = u128(0x19, 0x18);
    v1815 = u128(0x1b, 0x1a);
    v1816 = u128(0x1d, 0x1c);
    v1817 = u128(0x1f, 0x1e);
    do {
        v1818 = trunc128_256(v1800) ^ u128(0x8000000000000000, 0x8000000000000000);
        v1819 = v_truncsats32to16x4(v_sgt64x2(v1801 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1820 = v_truncsats32to16x4((((uint128_t)v1819 << 64) | v1819) ^ v1797);
        v1821 = v_truncsats16to8x8(((uint128_t)v1820 << 64) | v1820);
        if (((uint8_t)v1821 & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 59) = 0;
        }
        if (((uint8_t)(v1821 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 139) = 0;
        }
        v1822 = xor256(v1800, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v1823 = concat256_128(v1803, v1801);
        v1824 = v_sgt64x4(xor256(v1823, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1825 = extract32_256(v_shuffle16x16(v1824, v1824, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1826 = v_truncsats32to16x4(v_shuffle32x4(v1825, v1825, 0, 0, 0, 0) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1826 << 64) | v1826) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 219) = 0;
        }
        v1827 = v_truncsats32to16x4(extract128_256(v1824, 128));
        v1828 = v_truncsats32to16x4((((uint128_t)v1827 << 64) | v1827) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1828 << 64) | v1828) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 299) = 0;
        }
        v1829 = v_sgt64x2(v1804 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1830 = v_truncsats32to16x4(v1829);
        v1831 = zext256_128((((uint128_t)v1830 << 64) | v1830) ^ v1797);
        v1832 = v_truncsats32to16x8(v1800);
        v1833 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1831, v1831, 1, 1, 1, 1)));
        v1834 = extract16_256(v_shuffle64x4(v1833, v1833, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1834, v1834, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 379) = 0;
        }
        v1835 = zext256_128(v_shuffle16x8(v1829, v1829, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1836 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1835, v1835, 1, 1, 1, 1)));
        v1837 = extract32_256(v_shuffle64x4(v1836, v1836, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1837, v1837, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 459) = 0;
        }
        v1838 = concat256_128(v1805, v1804);
        v1839 = v_sgt64x4(xor256(v1838, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1840 = concat256_128(v_truncsats32to16x8(v1839), v1832);
        v1841 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1840, v1840, 0, 2, 1, 3), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1841 << 64) | v1841) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 539) = 0;
        }
        v1842 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1839, v1839, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1842 << 64) | v1842) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 619) = 0;
        }
        v1843 = v_truncsats32to16x4(v_sgt64x2(v1806 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1844 = v_truncsats32to16x4((((uint128_t)v1843 << 64) | v1843) ^ v1797);
        v1845 = ((uint128_t)v1844 << 64) | v1844;
        v1846 = v_truncsats16to8x16(v1800);
        v1847 = concat256_128(v1846, v_truncsats16to8x16(v_zext16to32x8(v1845)));
        if ((extract8_256(v_shuffle64x4(v1847, v1847, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 699) = 0;
        }
        v1848 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1845), zext256_128(v1845), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1848, v1848, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 779) = 0;
        }
        v1849 = concat256_128(v1807, v1806);
        v1850 = v_sgt64x4(xor256(v1849, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1851 = extract32_256(v_shuffle16x16(v1850, v1850, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1852 = v_truncsats32to16x4(v_shuffle32x4(v1851, v1851, 0, 0, 0, 0) ^ v1797);
        v1853 = zext256_128(((uint128_t)v1852 << 64) | v1852);
        v1854 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1853, v1853, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1854, v1854, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 859) = 0;
        }
        v1855 = v_truncsats32to16x4(extract128_256(v1850, 128));
        v1856 = v_truncsats32to16x4((((uint128_t)v1855 << 64) | v1855) ^ v1797);
        v1857 = zext256_128(((uint128_t)v1856 << 64) | v1856);
        v1858 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1857, v1857, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1858, v1858, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 939) = 0;
        }
        v1859 = v_sgt64x2(v1808 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1860 = v_truncsats32to16x4(v1859);
        v1861 = zext256_128((((uint128_t)v1860 << 64) | v1860) ^ v1797);
        v1862 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1861, v1861, 1, 1, 1, 1)), v1832);
        v1863 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1862, v1862, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1863, v1863, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1019) = 0;
        }
        v1864 = zext256_128(v_shuffle16x8(v1859, v1859, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1865 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1864, v1864, 1, 1, 1, 1)), v1832);
        v1866 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1865, v1865, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1866, v1866, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1099) = 0;
        }
        v1867 = concat256_128(v1809, v1808);
        v1868 = v_sgt64x4(xor256(v1867, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1869 = concat256_128(v_truncsats32to16x8(v1868), v1832);
        v1870 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1869, v1869, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1832);
        v1871 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1870, v1870, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1871, v1871, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1179) = 0;
        }
        v1872 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1868, v1868, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1832);
        v1873 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1872, v1872, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1873, v1873, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1259) = 0;
        }
        v1874 = v_truncsats32to16x4(v_sgt64x2(v1810 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1875 = v_truncsats32to16x4((((uint128_t)v1874 << 64) | v1874) ^ v1797);
        v1876 = v_truncsats16to8x8(((uint128_t)v1875 << 64) | v1875);
        if (((uint8_t)v1876 & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1339) = 0;
        }
        if (((uint8_t)(v1876 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1419) = 0;
        }
        v1877 = concat256_128(v1811, v1810);
        v1878 = v_sgt64x4(xor256(v1877, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1879 = extract32_256(v_shuffle16x16(v1878, v1878, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1880 = v_truncsats32to16x4(v_shuffle32x4(v1879, v1879, 0, 0, 0, 0) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1880 << 64) | v1880) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1499) = 0;
        }
        v1881 = v_truncsats32to16x4(extract128_256(v1878, 128));
        v1882 = v_truncsats32to16x4((((uint128_t)v1881 << 64) | v1881) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1882 << 64) | v1882) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1579) = 0;
        }
        v1883 = v_sgt64x2(v1812 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1884 = v_truncsats32to16x4(v1883);
        v1885 = zext256_128((((uint128_t)v1884 << 64) | v1884) ^ v1797);
        v1886 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1885, v1885, 1, 1, 1, 1)));
        v1887 = extract16_256(v_shuffle64x4(v1886, v1886, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1887, v1887, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1659) = 0;
        }
        v1888 = zext256_128(v_shuffle16x8(v1883, v1883, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1889 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1888, v1888, 1, 1, 1, 1)));
        v1890 = extract32_256(v_shuffle64x4(v1889, v1889, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1890, v1890, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1739) = 0;
        }
        v1891 = concat256_128(v1813, v1812);
        v1892 = v_sgt64x4(xor256(v1891, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1893 = concat256_128(v_truncsats32to16x8(v1892), v1832);
        v1894 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1893, v1893, 0, 2, 1, 3), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1894 << 64) | v1894) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1819) = 0;
        }
        v1895 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1892, v1892, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1895 << 64) | v1895) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1899) = 0;
        }
        v1896 = v_truncsats32to16x4(v_sgt64x2(v1814 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1897 = v_truncsats32to16x4((((uint128_t)v1896 << 64) | v1896) ^ v1797);
        v1898 = ((uint128_t)v1897 << 64) | v1897;
        v1899 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1898)), v1846);
        if ((extract8_256(v_shuffle64x4(v1899, v1899, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1979) = 0;
        }
        v1900 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1898), zext256_128(v1898), 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1900, v1900, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2059) = 0;
        }
        v1901 = concat256_128(v1815, v1814);
        v1902 = v_sgt64x4(xor256(v1901, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1903 = extract32_256(v_shuffle16x16(v1902, v1902, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1904 = v_truncsats32to16x4(v_shuffle32x4(v1903, v1903, 0, 0, 0, 0) ^ v1797);
        v1905 = zext256_128(((uint128_t)v1904 << 64) | v1904);
        v1906 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1905, v1905, 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1906, v1906, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2139) = 0;
        }
        v1907 = v_truncsats32to16x4(extract128_256(v1902, 128));
        v1908 = v_truncsats32to16x4((((uint128_t)v1907 << 64) | v1907) ^ v1797);
        v1909 = zext256_128(((uint128_t)v1908 << 64) | v1908);
        v1910 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1909, v1909, 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1910, v1910, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2219) = 0;
        }
        v1911 = v_sgt64x2(v1816 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1912 = v_truncsats32to16x4(v1911);
        v1913 = zext256_128((((uint128_t)v1912 << 64) | v1912) ^ v1797);
        v1914 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1913, v1913, 1, 1, 1, 1)), v1832);
        v1915 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1914, v1914, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1915, v1915, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2299) = 0;
        }
        v1916 = zext256_128(v_shuffle16x8(v1911, v1911, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1917 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1916, v1916, 1, 1, 1, 1)), v1832);
        v1918 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1917, v1917, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1918, v1918, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2379) = 0;
        }
        v1919 = concat256_128(v1817, v1816);
        v1920 = v_sgt64x4(xor256(v1919, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1921 = concat256_128(v_truncsats32to16x8(v1920), v1832);
        v1922 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1921, v1921, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1832);
        v1923 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1922, v1922, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1923, v1923, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2459) = 0;
        }
        v1924 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1920, v1920, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1832);
        v1925 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1924, v1924, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1925, v1925, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2539) = 0;
        }
        v1926 = v_add64x4(v1823, v256(0x20, 0x20, 0x20, 0x20));
        v1927 = v_add64x4(v1838, v256(0x20, 0x20, 0x20, 0x20));
        v1928 = v_add64x4(v1849, v256(0x20, 0x20, 0x20, 0x20));
        v1929 = v_add64x4(v1867, v256(0x20, 0x20, 0x20, 0x20));
        v1930 = v_add64x4(v1877, v256(0x20, 0x20, 0x20, 0x20));
        v1931 = v_add64x4(v1891, v256(0x20, 0x20, 0x20, 0x20));
        v1932 = v_add64x4(v1901, v256(0x20, 0x20, 0x20, 0x20));
        v1933 = v_add64x4(v1919, v256(0x20, 0x20, 0x20, 0x20));
        v1802 = v1802 + 2560;
        v1801 = trunc128_256(v1926);
        v1803 = extract128_256(v1926, 128);
        v1804 = trunc128_256(v1927);
        v1805 = extract128_256(v1927, 128);
        v1806 = trunc128_256(v1928);
        v1807 = extract128_256(v1928, 128);
        v1808 = trunc128_256(v1929);
        v1809 = extract128_256(v1929, 128);
        v1810 = trunc128_256(v1930);
        v1811 = extract128_256(v1930, 128);
        v1812 = trunc128_256(v1931);
        v1813 = extract128_256(v1931, 128);
        v1814 = trunc128_256(v1932);
        v1815 = extract128_256(v1932, 128);
        v1816 = trunc128_256(v1933);
        v1817 = extract128_256(v1933, 128);
    } while (v1798 != v1802);
    return;
}

void sub_142f2bd20(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v5, *v8;
    uint8_t v3, v4, v6, v7, v9;

    v1 = ((uint64_t)(sub_14165e650(a1, a3, a2)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 + 61);
    v3 = *(uint8_t *)v2;
    v4 = v3;
    if (v3 != 0) {
        *(uint8_t *)v2 = v4 - 1;
    } else {
        v5 = (void *)(v1 + 63);
        v6 = *(uint8_t *)v5;
        v7 = v6;
        if (v6 != 0) {
            *(uint8_t *)v5 = v7 - 1;
        }
    }
    v8 = (void *)(v1 + 65);
    v9 = *(uint8_t *)v8;
    if (v9 != 0) {
        *(uint8_t *)v8 = v9 - 1;
    }
    return;
}

void sub_142f2bd50(struct s_142f2bd50_0 *a1, struct s_142f2bd50_1 *a2)
{
    struct s_142f2bd50_32 *v1;
    int32_t v2;
    struct s_142f2bd50_34 *v3;
    uint32_t v4;
    uint16_t v5;
    void *v6, *v8, *v10, *v11, *v12, *v13;
    uint64_t v7;
    int64_t v9;
    struct s_142f2bd50_35 *v14;
    struct s_1452dfd90_0 *v15;
    struct s_142652dc0_0 *v16;

    v1 = (struct s_142f2bd50_32 *)sub_144eda820(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x328_32 != *(uint32_u *)(a1->f0x0_64 + 56)) {
        return;
    }
    v2 = v1->f0x32c_32;
    if (v2 == -1) {
        return;
    }
    v3 = (struct s_142f2bd50_34 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x21c_32;
    }
    v5 = a1->f0x18_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = v5;
    v8 = v6;
    v9 = v5;
    do {
        v7 = v7 >> 1;
        v10 = ((char *)(v8)) + v7 * 88;
        if (*(uint32_u *)v10 < v4) {
            v7 = ~v7 + v9;
            v8 = ((char *)(v10)) + 88;
        }
        v9 = v7;
    } while (v9 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v5 * 88 || *(uint32_u *)v8 != v4) {
        return;
    }
    v11 = ((char *)(v8)) + ((int64_t)v2 << 4);
    v12 = ((char *)(v11)) + 8;
    if (*(uint64_u *)v12 != (uint64_t)a2) {
        return;
    }
    v13 = ((char *)(v11)) + 16;
    v14 = ((struct s_140001550_33 *)(*(ptr_u *)v13));
    if (v14 == NULL || v14->f0x4_32 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
    if (v15 != NULL) {
        sub_1452dfd90(v15, v12);
    }
    *(uint64_u *)v12 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v16 = ((struct s_142652dc0_0 *)(*(ptr_u *)v13));
    if (v16 != NULL) {
        sub_142652dc0(v16);
    }
    v1->f0x328_64 = 0xffffffff00000000;
    return;
}

struct class_146398990 *class_146398990::deleting_dtor(uint32_t a2)
{
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void *class_146398990__vf3(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a3 = a2;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 0;
    return v1;
}

uint64_t class_1463985b0::vf15(void *a2)
{
    VCALL(a2, 15)(a2);
    return this->vt->vf16(this, a2, 0);
}

uint64_t class_1463985b0::vf17(struct s_142f2bf10_1 *a2, void *a3)
{
    uint8_t v1, v4, v5;
    struct s_142f2bf10_32 *v2;
    uint64_t v3, v7;
    struct s_14479ea30_0 *v6;
    uint32_t v8;

    sub_1419be2f0(a3, ((struct s_140439600_32 *)(a2)), this->f0x8_32);
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        sub_142f2c1e0(a2, __noarg, __noarg);
        v2 = (struct s_142f2bf10_32 *)sub_144e591d0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = sub_140aa5ab0(((struct class_14653f2c0 *)(v2)), 0x7530);
            *(uint8_t *)(((char *)((void *)v2)) + 16) = *(uint8_t *)(((char *)((void *)v2)) + 16) | 1;
            v2 = (struct s_142f2bf10_32 *)v3;
        }
    } else {
        if (v1 != 2) {
            return v1;
        }
        v4 = a2->f0xfa_8;
        if ((uint8_t)(v4 - 5) > 1) {
            v5 = v4;
        } else {
            v6 = (struct s_14479ea30_0 *)sub_140aa52a0(a2->f0x9c_32, 0x1324c9da);
            if (v6 == NULL) goto L_b7;
            sub_14479ea30(v6, 0);
            v5 = a2->f0xfa_8;
        }
        if (v5 == 1) {
            a2->f0xec_8 = a2->f0xec_8 & 0xbf;
        }
    L_b7:
        v2 = (struct s_142f2bf10_32 *)sub_144f855e0(a2->f0x9c_32);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140f41f10)(v2, 0x7530,   &v7);
            v8 = atomic_or32((uint64_t)&v2->f0x14_32, 1);
            v2 = (struct s_142f2bf10_32 *)v7;
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463985b0::vf19(struct s_1400016d0_33 *a2, uint32_t a3, struct s_142f2bfd0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_142f2bfd0_32 *v2;
    struct s_142f2bfd0_33 *v4;
    struct s_142f2bfd0_34 *v5;
    struct s_140aa5ab0_0 *v6;
    struct s_141fe9630_0 *v7;
    struct s_141d46e60_16 *v8;
    uint64_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_140e6d8e0(a2, a3);
    v1 = a2->f0x9c_32;
    v2 = (struct s_142f2bfd0_32 *)sub_144e591d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x10_8 = v2->f0x10_8 | 1;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_142f2bfd0_33 *)sub_141460980(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 25, 1, 1, 1, 1, 5);
        v4 = (struct s_142f2bfd0_33 *)sub_141460980(a2->f0x9c_32);
    }
    v5 = (struct s_142f2bfd0_34 *)a4->f0x2aa8_64;
    if (v5 != NULL) {
        sub_142f2c170(a2, v5->f0x38_32);
    }
    v6 = (struct s_140aa5ab0_0 *)sub_144e591d0(a2->f0x9c_32);
    if (v6 != NULL) {
        sub_140aa5ab0(v6, 0x7530);
    }
    v7 = (struct s_141fe9630_0 *)a4->f0x2aa0_64;
    if (v7 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_48);
        sub_141fe9630(v7, local_48);
    }
    v8 = (struct s_141d46e60_16 *)sub_141d46e60(a4);
    if (v4 != NULL) {
        v8 = (struct s_141d46e60_16 *)sub_144fce000(v4->f0x14_32);
        if (v8 != NULL) {
            v9 = VCALL(a4, 31)(a4, v8);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            *(uint128_t *)(((char *)((void *)v8)) + 48) = local_58;
            v8 = (struct s_141d46e60_16 *)v9;
        }
    }
    return (uint64_t)v8;
}

uint64_t sub_142f2c150(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x33be >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 14));
}

void sub_142f2c170(struct s_141ab48e0_1 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)sub_142f2c1a0(a2);
    if (*(uint16_u *)&g_14a951630 <= v1) {
        return;
    }
    sub_141ab48e0(((struct s_141ab48e0_0 *)(((uint64_t)v1 << 5) + *(uint64_u *)&g_14a951628)), a1); return;
}

int32_t sub_142f2c1a0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a951630;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a951628;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)v2 + 56) != a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 32;
    }
    return v3;
}

void sub_142f2c1e0(struct s_142f2c1e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27;
    uint64_t v2, v28;
    uint32_t v3, v5;
    struct s_142f2c1e0_32 *v4;
    v256_t v23;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v1 = local_c8;
    local_e8 = v1;
    v2 = sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_e8, (a3 & 0xffffffffffff0000) | 1, 0);
    v3 = a1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_142f2c1e0_32 *)sub_144ecfea0(sub_144d9f7c0(v3));
        local_f8 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v5, 1,   &v6);
        v7 = (uint32_t)v6;
        v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
        v12 = v_sitof32x4(v11);
        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v17 = v11 & u128(0x100000001, 0x100000001);
        v18 = v_select32x4(v_eq32x4(v17, 0), v16, v15);
        v19 = v_select32x4(v_sub32x4(0, v17), v16, v15);
        v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_shuffle32x4(v21, (uint128_t)*(uint32_u *)(*(uint64_u *)(sub_144e63d10(v3) + 2344) + 40), -1, -1, 4, -1);
        v23 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
        v24 = v_fadd32x4(v1, v22);
        *(v256_u *)local_b8 = v23;
        v25 = *(uint128_t *)&local_b8[32];
        *(uint128_t *)local_b8 = v_fmuladd32x4(v20, 0x3f80000000000000, v_fmul32x4(v21, 0x3f800000));
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v24));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), 0x3f800000, v_fmul32x4(v21, 0x3f80000000000000)), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v25, 0x3f800000, -1, -1, 4, 3);
        VCALL(a1, 46)(a1, local_b8, 1, 1, 1);
    } else {
        sub_141cc8640(((struct s_141cc8640_0 *)(sub_144e63d10(v3))), 10.0f, 1, 0, 0);
    }
    return;
}

void sub_142f2c4e0(struct s_142f2c4e0_0 *a1)
{
    struct s_142f2c600_0 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_142f2c4e0_32 *v4;
    struct s_142f2c4e0_33 *v5;
    struct s_142f2c4e0_34 *v8;

    if (a1->f0x30_8 != 0) {
        return;
    }
    a1->f0x30_8 = 1;
    v1 = (struct s_142f2c600_0 *)sub_140f371e0(a1->f0x20_32);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_142f2c4e0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    if (v1 != NULL) {
        sub_142f2c600(v1, a1);
    }
    if (v5 == NULL) {
        return;
    }
    v8 = (struct s_142f2c4e0_34 *)sub_141460980(v5->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, v5->f0xc0_16, 25, 1, 1, 1, 1, 5);
        v8 = (struct s_142f2c4e0_34 *)sub_141460980(v5->f0x9c_32);
        if (v8 == NULL) {
            return;
        }
    }
    sub_1437ffe10(((struct s_142f40a80_35 *)(v8)), a1);
    v8->f0x10_8 = v8->f0x10_8 | 8;
    return;
}

void sub_142f2c600(struct s_142f2c600_0 *a1, struct s_142f2c600_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v6, *v7, *v8;
    uint64_t v3, v5;
    struct s_14243f5a0_0 *v9;

    v1 = a1->f0x2c_32;
    if ((int32_t)v1 >= 1) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 1;
        } while ((uint64_t)(int32_t)v1 != v3);
    }
    if (__builtin_expect(!!(v1 == a1->f0x28_32), 0)) {
        v4 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 40, (v1 > 1 ? v4 : 1) + v1, (uint8_t)v4);
        v5 = a1->f0x2c_32;
    } else {
        v5 = (int32_t)v1;
    }
    v6 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    v7 = (void *)a1->f0x2ab8_64;
    if (v7 != NULL) {
        sub_141905630(v7, a2->f0x18_32, a2->f0x1c_32);
    }
    if (a1->f0x2b58_32 != 1) {
        return;
    }
    v8 = (void *)sub_141637000(a2->f0x10_32);
    if (v8 == NULL) {
        return;
    }
    v9 = ((struct s_140047530_1 *)(*(ptr_u *)&g_14aab7e58));
    if (v9 == NULL) {
        return;
    }
    sub_14243f5a0(((struct class_1461dd630 *)(v9)), v8); return;
}

void sub_142f2c6b0(struct s_142f2c6b0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 0;
    return;
}

int32_t sub_142f2c6c0(struct s_142f2cc50_0 *a1, void *a2, uint32_t a3, struct s_142f2c6c0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    uint32_t v2, v3;
    uint8_t v8;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)a4->f0x99_8 & 7;
    if (v3 == 5) {
        v4 = 248;
        v5 = 2117;
        v6 = 2118;
    } else {
        if (v3 != 6) {
            return 0;
        }
        v4 = 440;
        v5 = 2109;
        v6 = 2110;
    }
    v7 = *(uint64_u *)(((char *)((void *)a4)) + v4);
    v8 = *(uint8_t *)(v7 + v5);
    *(uint32_u *)a2 = *(int8_t *)(v7 + v6);
    v9 = sub_142f2cc50(a1, a3, v8, v2, v1);
    return v9;
}

int32_t class_1463985b0::sub_142f2c740(struct s_142f2c740_1 *a2, struct s_14034f950_33 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    struct s_14034fa30_0 *v1;
    uint32_t v2, v4, v6, v7, v19, v21, v22, v23, v24, v25, v28, v30, v32;
    struct s_142f2c740_32 *v3;
    uint64_t v5, v10, v27;
    struct s_142f2c740_33 *v8;
    uint8_t v9, v31;
    v256_t v11;
    void *v12, *v26, *v29, *v33, *v34, *v35, *v37;
    struct s_142f2c740_34 *v13;
    float v14, v15, v16;
    int32_t v17;
    struct s_142f2c740_35 *v18;
    struct s_142f2c740_36 *v20;
    struct s_1450cb0e0_0 *v36;
    uint8_t local_3e8[36];
    uint32_t local_3c4;
    uint8_t local_3c0[24];
    uint8_t local_3a8[28];
    uint8_t local_388[64];
    uint8_t local_348[280];
    uint8_t local_218[60];
    uint8_t local_1d8[12];

    v1 = (struct s_14034fa30_0 *)a3->f0x20_64;
    v2 = a11;
    sub_14034fa30(v1, &local_3c4);
    v3 = (struct s_142f2c740_32 *)sub_1407f5bc0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)(sub_140fc6620(v3->f0xc_32)));
        if (v5 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)v5;
        }
    }
    v6 = local_3c4;
    *(uint128_u *)&local_3c0[8] = 0;
    *(uint64_u *)local_3a8 = 0x3fffff00000000;
    *(uint32_u *)&local_3a8[8] = 0xffffffff;
    *(uint64_u *)&local_3a8[16] = 0;
    *(uint32_u *)&local_3a8[24] = 0;
    *(uint32_u *)local_3c0 = v6;
    sub_1409a7200(a2->f0x2aa0_64, a2->f0x2b50_32, local_3a8, this->f0x8_32);
    *(ptr_u *)&local_3c0[16] = a3;
    *(uint32_u *)&local_3c0[4] = v2;
    if ((uint8_t)sub_1409ab410(((struct s_1409ab410_0 *)(local_3c0))) == 0) {
        return 0xffffffff;
    }
    v7 = a10;
    v8 = (struct s_142f2c740_33 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a3->f0x20_64)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = VCALL(v8, 2)(v8);
        if ((uint32_t)v10 != 12) {
            v9 = 0;
        } else {
            v9 = v8->f0x30_32 == 2;
        }
    }
    v11 = *(v256_u *)a4;
    v12 = (void *)a7;
    *(v256_u *)&local_388[32] = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)local_388 = v11;
    if (v7 == -1 && v9 == 0) {
        v13 = (struct s_142f2c740_34 *)sub_144e929d0(*(uint32_u *)&local_3a8[4]);
        if (v13 == NULL) {
            v14 = *(float_u *)(g_1461693b0 + ((uint64_t)(v2 == 0xb7ae6c6a) << 2));
            *(float_u *)&local_388[56] = v14 + *(float_u *)&local_388[56];
        } else {
            v15 = v13->f0x38_f32;
            if (v15 != 0.0f) {
                v16 = as_f32(as_u32(v15) ^ 0x80000000);
            } else {
                v16 = *(float_u *)(g_1461693b0 + ((uint64_t)(v2 == 0xb7ae6c6a) << 2));
            }
            *(float_u *)&local_388[56] = v16 + *(float_u *)&local_388[56];
        }
    }
    v17 = a6;
    sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_348)), &local_3a8[4], local_388);
    v18 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_3a8[16]));
    v19 = *(uint32_u *)&local_3a8[24];
    *(uint16_u *)local_348 = 5;
    *(uint32_u *)&local_348[4] = 5;
    *(uint8_t *)&local_348[8] = 27;
    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    *(ptr_u *)&local_348[152] = v18;
    *(uint32_u *)&local_348[160] = v19;
    *(uint8_t *)&local_348[96] = 1;
    *(uint16_u *)&local_348[103] = 257;
    v21 = *(uint32_u *)&local_348[168];
    *(uint32_u *)&local_348[168] = v21 + 1;
    *(uint32_u *)(local_3e8 + ((uint64_t)v21 << 2) + 332) = 0xe704e412;
    v22 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[44] = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(uint32_u *)&local_218[48] = v4;
    *(uint8_t *)&local_348[111] = 1;
    *(uint32_u *)&local_218[56] = *(int8_t *)v12;
    *(uint8_t *)&local_348[97] = 1;
    *(uint8_t *)&local_348[108] = 0;
    if (v18 != NULL) {
        v23 = v18->f0xc_32;
        if (v23 != 0) {
            sub_14075e940(((struct s_1405e81e0_0 *)(local_1d8)), *(uint32_u *)&local_3a8[4], v23);
            *(uint64_u *)&local_348[84] = *(uint64_u *)local_1d8;
            v24 = *(uint32_u *)&local_1d8[8];
            *(uint32_u *)&local_348[92] = v24;
        }
    }
    sub_140c50380(((struct s_140c4ff40_3 *)(local_348)));
    if (v17 < 0) {
        v25 = 2;
    } else {
        *(uint8_t *)&local_348[105] = 1;
        v25 = 1;
    }
    *(uint32_u *)&local_348[124] = v25;
    sub_140c500a0(((struct s_140c500a0_0 *)(local_1d8)), ((struct s_140c50580_1 *)(local_348)));
    v26 = ((char *)((void *)a2)) + 0x2918;
    v27 = sub_1409ab5e0(((struct s_1409ab5e0_0 *)(v26)), ((struct s_1409ab630_1 *)(local_1d8)), 0);
    v28 = v27;
    if ((uint32_t)v27 != -1) {
        v29 = (void *)a9;
        v30 = a5;
        v31 = a8;
        if (v7 != -1) {
            sub_141425f80(((struct s_1409ab5e0_0 *)(v26)), ((struct s_140792b20_0 *)(local_1d8)), (uint32_t)v27, v7);
        }
        v32 = a2->f0x253c_32;
        a2->f0x253c_32 = v32 + 1;
        v33 = ((char *)((void *)a2)) + (uint64_t)v32 * 40;
        v34 = ((char *)(v33)) + 9536;
        *(uint32_u *)v34 = 0x1ffff;
        v35 = ((char *)(v33)) + 9552;
        *(uint32_u *)v35 = 0;
        sub_141ae3a00(((struct s_141508c10_0 *)(v34)));
        *(uint32_u *)v34 = *(uint32_u *)v29;
        *(uint64_u *)(((char *)(v33)) + 9544) = *(uint64_u *)&local_3a8[16];
        *(uint32_u *)v35 = *(uint32_u *)&local_3a8[24];
        *(uint32_u *)(((char *)(v33)) + 9556) = v27;
        *(uint32_u *)(((char *)(v33)) + 9560) = v30;
        *(uint32_u *)(((char *)(v33)) + 9564) = *(int8_t *)v12;
        *(uint32_u *)(((char *)(v33)) + 9568) = v17;
        *(uint8_t *)(((char *)(v33)) + 9572) = v31;
        *(uint8_t *)(((char *)(v33)) + 9573) = *(uint8_t *)(((char *)(v12)) + 1);
        *(uint8_t *)(((char *)(v33)) + 9575) = *(uint8_t *)(((char *)(v12)) + 2);
    }
    sub_140c50220(((struct s_140579ad0_0 *)(local_1d8)));
    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_218));
    if (v36 != NULL) {
        sub_1450cb0e0(v36, local_218);
    }
    *(uint64_u *)local_218 = 0;
    v37 = *(ptr_u *)&local_348[272];
    if (v37 != NULL) {
        VCALL(v37, 2)(v37);
    }
    return v28;
}

int32_t sub_142f2cb20(uint32_t a1)
{
    struct s_142f2cb20_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v12, v13;
    struct s_142f2cb20_35 *v6;
    struct s_142f2cb20_36 *v7;
    struct s_142f2cb20_33 *v11;

    v1 = (struct s_142f2cb20_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (!(v2 == 6)) {
        if (v2 != 5) {
            return 0;
        }
        v9 = (uint32_t)sub_14042a280(((struct s_14042a280_0 *)(v1)));
        if (v9 == 0) {
            return 0;
        }
        v10 = 0;
        v5 = 0;
        do {
            v11 = (struct s_142f2cb20_33 *)sub_14042a3a0(((struct s_14042a280_0 *)(v1)), v10);
            if (v11 == NULL || (v11->f0xa4_32 & 0xfffe) == 0x7ffe) goto continue_b12;
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_1453d0230(v12) != 0) {
                if ((*(uint8_t *)(((char *)(sub_144eb34d0(v12))) + 16) & 2) != 0) goto continue_b12;
            }
            if (((v11->f0xe8_32 >> 18) & 0xf) - 1 > 4) goto continue_b12;
            if ((uint8_t)sub_14525ef70(v12) != 0) {
                v5 = v5 + ((v11->f0xb4_32 & 0x3e) == 52);
            }
        continue_b12:
            v13 = v10 + 1;
            v10 = v13;
        } while (v9 != v10);
    } else {
        v3 = (uint32_t)sub_14044f6b0(((struct s_14044f6b0_0 *)(v1)));
        if (v3 == 0) {
            return 0;
        }
        v4 = 0;
        v5 = 0;
            if (__builtin_expect(!!((uint8_t)sub_1453d0230(v12) != 0), 1)) {
            v6 = (struct s_142f2cb20_35 *)sub_14044f7d0(((struct s_14044f7d0_0 *)(v1)), v4);
            if (v6 == NULL) goto continue_b19;
            v7 = (struct s_142f2cb20_36 *)sub_144e591d0(v6->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)sub_14525ef70(v12) != 0), 1)) {
                v5 = v5 + ((v7->f0x10_32 >> 3) & 1);
            }
        continue_b19:
            v8 = v4 + 1;
            v4 = v8;
        } while (v3 != v4);
    }
    return v5;
}

int32_t sub_142f2cc50(struct s_142f2cc50_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5)
{
    uint64_t r13;
    uint64_t v1, v9, v15, v20, v23, v29, v31, v36, v39, v48, v52, v53, v55, v56, v59;
    struct s_142f2cc50_32 *v2;
    struct s_142f2cc50_33 *v3;
    struct s_142f2cc50_34 *v4;
    struct s_142f2cc50_35 *v5;
    uint16_t v6, v14, v46, v49;
    struct s_142f2cc50_36 *v7, *v10, *v47;
    uint32_t v8, v16, v17, v32, v34, v62, v66;
    int64_t v11;
    void *v12, *v19, *v21, *v22, *v25, *v26, *v27, *v30, *v35, *v37, *v38, *v41, *v42, *v43, *v45, *v54,
        *v57, *v58, *v61, *v63, *v68;
    uint8_t v13, v24, v40, v51, v60, v64;
    int8_t v18;
    uint32_t v28, v33, v44, v50, v65, v67, v69;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];

    v1 = a5;
    v2 = ((struct s_14034f950_34 *)(*(ptr_u *)&g_149e40a68));
    v3 = (struct s_142f2cc50_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xf0_64)), v2->f0xf8_16, a2);
    if (v3 != NULL) {
        v4 = (struct s_142f2cc50_34 *)sub_1413aca40(((struct s_140040120_33 *)(v3->f0x18_64)), v1);
        if (v4 != NULL) {
            v5 = ((struct s_142f2cc50_35 *)(*(ptr_u *)&g_149e40a68));
            v6 = v5->f0x90_16;
            if (v6 != 0) {
                v7 = (struct s_142f2cc50_36 *)v5->f0x88_64;
                v8 = v4->f0x4_32;
                v9 = v6;
                v10 = v7;
                v11 = v6;
                do {
                    v9 = v9 >> 1;
                    v12 = ((char *)((void *)v10)) + v9 * 80;
                    if (*(uint32_u *)v12 < v8) {
                        v9 = ~v9 + v11;
                        v10 = ((struct s_142f2cc50_36 *)(((char *)(v12)) + 80));
                    }
                    v11 = v9;
                } while (v11 > 0);
                if ((uint64_t)v10 != (uint64_t)v7 + ((uint32_t)((uint64_t)v6 * 5) << 4) && v10->f0x0_32 == v8) {
                    v13 = v10->f0x48_8;
                    v14 = v10->f0x10_16;
                    local_68 = (uint64_t)&v10->f0x8_64;
                    if (v13 == 0) {
                        if (((v14 == 0) | (a4 < 1)) != 0) {
                            v15 = 0;
                        } else {
                            v16 = a4 - 1;
                            v17 = (uint32_t)v14 - 1;
                            *(uint64_u *)local_70 = (v16 < v17 ? v16 : v17) + 1;
                            v15 = 0;
                            for (;;) {
                                v18 = *(uint8_t *)(v10->f0x8_64 + v15);
                                if (v18 >= a3) break;
                                v19 = (void *)v10->f0x18_64;
                                v20 = v10->f0x20_16;
                                v21 = ((char *)(v19)) + v20;
                                v22 = (void *)memchr(v19, (uint8_t)v18, v20);
                                v23 = v10->f0x40_16;
                                v24 = (v22 != v21) & (v22 != NULL);
                                v25 = (void *)v10->f0x38_64;
                                v26 = ((char *)(v25)) + v23;
                                v27 = (void *)memchr(v25, (uint8_t)v18, v23);
                                v15 = v15 + 1;
                                v28 = a1->f0x30_32;
                                a1->f0x30_32 = v28 + 1;
                                v29 = *(uint64_u *)local_70;
                                v30 = ((char *)((void *)a1)) + (int64_t)v28 * 3;
                                *(uint8_t *)v30 = v18;
                                *(uint8_t *)(((char *)(v30)) + 1) = v24;
                                *(uint8_t *)(((char *)(v30)) + 2) = (v27 != v26) & (v27 != NULL);
                                if (__builtin_expect(!!(v29 == v15), 1)) {
                                    v15 = v29;
                                    break;
                                }
                            }
                        }
                    } else if (((a3 < 1) | (a4 < 1)) != 0) {
                        v15 = 0;
                    } else {
                        *(uint64_u *)local_70 = v14;
                        v31 = (r13 & 0xffffffffffffff00) | 1;
                        v32 = 0;
                        v33 = v14;
                        v15 = 0;
                        for (;;) {
                            v34 = v31 - 1;
                            if ((int32_t)v32 >= v33 || (uint8_t)v34 != *(uint8_t *)(v10->f0x8_64 + v32)) {
                                *(uint32_u *)local_58 = v32;
                                v35 = (void *)v10->f0x18_64;
                                v36 = v10->f0x20_16;
                                *(uint32_u *)local_60 = v34;
                                v37 = ((char *)(v35)) + v36;
                                v38 = (void *)memchr(v35, (uint8_t)v34, v36);
                                v39 = v10->f0x40_16;
                                v40 = (v38 != v37) & (v38 != NULL);
                                v41 = (void *)v10->f0x38_64;
                                v42 = ((char *)(v41)) + v39;
                                v43 = (void *)memchr(v41, (uint8_t)v34, v39);
                                v32 = *(uint32_u *)local_58;
                                v44 = a1->f0x30_32;
                                a1->f0x30_32 = v44 + 1;
                                v45 = ((char *)((void *)a1)) + (int64_t)v44 * 3;
                                *(uint8_t *)v45 = *(uint32_u *)local_60;
                                *(uint8_t *)(((char *)(v45)) + 1) = v40;
                                *(uint8_t *)(((char *)(v45)) + 2) = (v43 != v42) & (v43 != NULL);
                                v15 = (uint32_t)v15 + 1;
                            } else {
                                v32 = v32 + 1;
                            }
                            if ((int8_t)v31 >= a3) break;
                            if ((int32_t)v15 >= a4) break;
                            v31 = (v31 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v31 + 1);
                            v33 = *(uint64_u *)local_70;
                        }
                    }
                    v46 = v10->f0x30_16;
                    if (v46 == 0 || (int32_t)v15 >= a4) {
                        return v15;
                    }
                    *(ptr_u *)local_60 = v10;
                    v47 = v10;
                    v48 = 0;
                    v49 = v46;
                    do {
                        v50 = a1->f0x30_32;
                        v51 = *(uint8_t *)(v47->f0x28_64 + v48);
                        v52 = (int64_t)v50 * 3;
                        if (v50 != 0) {
                            v53 = 0;
                            do {
                                if (*(uint8_t *)(((char *)((void *)a1)) + v53) == v51) goto L_b38;
                                v53 = v53 + 3;
                            } while (v52 != v53);
                        }
                        v54 = (void *)v47->f0x18_64;
                        v55 = v10->f0x20_16;
                        v56 = v52 + (uint64_t)a1;
                        *(uint32_u *)local_70 = v51;
                        v57 = ((char *)(v54)) + v55;
                        v58 = (void *)memchr(v54, v51, v55);
                        v59 = v10->f0x40_16;
                        v60 = (v58 != v57) & (v58 != NULL);
                        v61 = (void *)v47->f0x38_64;
                        v62 = *(uint32_u *)local_70;
                        *(ptr_u *)local_58 = ((char *)(v61)) + v59;
                        v63 = (void *)memchr(v61, v62, v59);
                        a1->f0x30_32 = v50 + 1;
                        v64 = ((uint64_t)v63 != *(uint64_u *)local_58) & (v63 != NULL);
                        *(uint8_t *)v56 = v62;
                        *(uint8_t *)(v56 + 1) = v60;
                        *(uint8_t *)(v56 + 2) = v64;
                        v49 = v10->f0x30_16;
                        v15 = (uint32_t)v15 + 1;
                    L_b38:
                        v48 = v48 + 1;
                        if (v48 >= v49) {
                            return v15;
                        }
                        v47 = ((struct s_142f2cc50_36 *)(*(ptr_u *)local_60));
                    } while ((int32_t)v15 < a4);
                    return v15;
                }
            }
        }
    }
    if (((a4 < 1) | (a3 < 1)) != 0) {
        return 0;
    }
    v65 = 0x1000000;
    v66 = 0;
    for (;;) {
        v67 = a1->f0x30_32;
        a1->f0x30_32 = v67 + 1;
        v68 = ((char *)((void *)a1)) + (int64_t)v67 * 3;
        *(uint8_t *)v68 = v66;
        v69 = v66 + 1;
        *(uint16_u *)(((char *)(v68)) + 1) = 0;
        if (v65 >> 24 >= a3) {
            return (uint64_t)(uint32_t)v69;
        }
        if (v69 >= a4) {
            return (uint64_t)(uint32_t)v69;
        }
        v65 = v65 + 16777216;
        v66 = v69;
    }
}

struct class_146398cb0 *class_146398cb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146398cb0_vtbl *)((void *)&g_146398cb0));
    sub_1409a5150(((char *)((void *)this)) + 48);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t sub_142f2d050(uint32_t a1, void *a2, void *a3, uint128_t a4)
{
    struct s_142f2d050_32 *v1;
    uint8_t v2, v5, v6, v17, v51;
    uint32_t v3, v18, v50;
    struct s_142f2d050_33 *v4;
    uint64_t v7, v11, v15, v16, v21;
    uint128_t v8, v9, v10, v13, v20, v22, v24, v26, v28, v29, v31, v32, v34, v36, v37, v38, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    float v12, v14, v19, v23, v25, v27, v30, v33, v35, v39;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_142f2d050_32 *)sub_140f37130(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_138);
        v3 = v1->f0x9c_32;
        v4 = (struct s_142f2d050_33 *)sub_144dd7510(v3);
        if (v4 != NULL) {
            v5 = v4->f0xfa_8;
            if (v5 <= 6 && ((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1) {
                if ((uint8_t)sub_144efb370(v3) != 0) {
                    v6 = v4->f0x30_8;
                    v7 = sub_144dd12a0(v6, v4->f0x9c_32, &local_13c);
                    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
                        v8 = 0;
                    } else {
                        v7 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8);
                        v8 = *(uint128_t *)(v7 + ((uint64_t)local_13c << 4));
                    }
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x441c4000441c4000, 0x441c4000441c4000), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v11 = (v7 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)local_140 = v11;
                        v12 = 400.0f;
                        goto L_b9;
                    }
                }
            }
        }
        v11 = sub_142f2d620(a1);
        *(uint32_u *)local_140 = 0;
        v12 = 250.0f;
    L_b9:
        v13 = *(uint128_t *)local_138;
        v14 = *(float_u *)&local_138[4];
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = *(uint64_u *)atan2f;
        v17 = (v4 != NULL) & (uint8_t)v11;
        *(uint64_u *)&local_138[16] = 0x8000000080000000;
        *(uint64_u *)&local_138[24] = 0x8000000080000000;
        v18 = 5;
        for (;;) {
            v15 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            v19 = (float)(int32_t)((uint32_t)v15 & 0x7fff);
            if (v17 == 0) {
                v20 = insert128(a4, as_u32(v19 * 0.00019175345f), 0, 32);
            } else {
                v21 = (uint32_t)v15;
                v22 = insert128(a4, as_u32(f32_fma(v19, 2.396918e-5f, 0.3926991f)), 0, 32);
                v15 = v21 * 0x5cdcfaa7 + (v15 >> 32);
                if (__builtin_expect(!!(((uint32_t)v15 & 0x7fff) >= 0x3fff), 0)) {
                    v22 = v22 ^ *(uint128_u *)&local_138[16];
                }
                v23 = as_f32((uint32_t)v22) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v21, v4->f0x54_32));
                v24 = insert128(v22, as_u32(v23), 0, 32);
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v26 = fmodf(v25 + v23, 6.2831855f);
                v27 = as_f32((uint32_t)v26) - v25;
                v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
                v20 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v23), v24, v28), v28);
            }
            *(uint64_u *)&g_146df5b88 = v15;
            v29 = sinf(v20);
            v30 = f32_fma(-v12, as_f32((uint32_t)v29), as_f32((uint32_t)v13));
            v31 = insert128(v29, as_u32(v30), 0, 32);
            v32 = cosf(v20);
            v33 = f32_fma(v12, as_f32((uint32_t)v32), v14);
            v34 = insert128(v32, as_u32(v33), 0, 32);
            if (__builtin_expect(!!((uint8_t)sub_145eb83f0(v30, v33) == 0), 1)) {
                v35 = as_f32((uint32_t)v20) + 3.1415927f;
                v20 = insert128(v20, as_u32(v35), 0, 32);
                v36 = cosf(v35);
                v37 = v_shuffle32x4(v13, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_shuffle32x4(v36, as_u128(sinf(v35)), 0, 4, 2, 3), v13), 4, 5, 2, 3);
            } else {
                v37 = v_shuffle32x4(v_shuffle32x4(v13, v31, 4, 5, 2, 3), v34, 0, 4, 2, 3);
            }
            v38 = v_shuffle64x2(v37, v37, 1, 2);
            v39 = as_f32((uint32_t)v38) + 40.0f;
            v40 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v37, v40, __noarg, __noarg,   &v41);
            v42 = insert128(v38, as_u32(f32_max_x86(v39, as_f32((uint32_t)v41))), 0, 32);
            local_118 = v_shuffle32x4(v40, v42, 0, 4, 2, 3);
            if ((uint8_t)sub_144e3bf50(v37, &local_118, 7.5f) != 0) goto continue_142f2d394;
            v43 = v_shuffle32x4(v37, v42, 0, 1, 4, 3);
            if (*(uint8_t *)local_140 != 0) break;
            v44 = cosf(v20);
            v45 = insert128(v44, as_u32(f32_fma(-75.0f, as_f32((uint32_t)v44), as_f32((uint32_t)v37))), 0, 32);
            v46 = sinf(v20);
            v47 = insert128(v46, as_u32(f32_fma(-75.0f, as_f32((uint32_t)v46), as_f32((uint32_t)v40))), 0, 32);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v45, v47, __noarg, __noarg,   &v48);
            v49 = insert128(v38, as_u32(f32_max_x86(v39, as_f32((uint32_t)v48))), 0, 32);
            local_108 = v_shuffle32x4(v47, v49, 0, 4, 2, 3);
            if ((uint8_t)sub_144e3bf50(v45, &local_108, 7.5f) != 0) break;
            v43 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v45, 4, 5, 2, 3), v47, 0, 4, 2, 3), v49, 0, 1, 4, 3);
            break;
        continue_142f2d394:
            if (__builtin_expect(!!(v18 == 1), 1)) {
                v43 = 0;
                break;
            }
            a4 = __clobbered_xmm3;
            v18 = v18 - 1;
        }
        v50 = movemask32x4(v_fcmp_oeq32x4(v43, 0));
        v51 = (uint8_t)v50 & 7;
        v2 = v51 != 7;
        if (__builtin_expect(!!(v51 != 7), 1)) {
            *(uint8_t *)a3 = 1;
            v52 = v_shuffle32x4(v_fsub32x4(v13, v43), 0, 0, 1, 6, 3);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), 0x3f80000000000000);
            v58 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), 0x3f800000));
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v61), v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0x3f800000);
            *(uint128_t *)(((char *)(a2)) + 16) = v57;
            *(uint64_u *)(((char *)(a2)) + 32) = 0;
            *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
            *(uint128_t *)(((char *)(a2)) + 48) = v43;
        }
    }
    return v2;
}

float sub_142f2d5b0(struct s_142f2d5b0_0 *a1)
{
    float v1;
    uint32_t local_18;
    uint32_t local_14;

    if ((a1->f0x99_8 & 7) != 5) {
        v1 = f32_fma(a1->f0x48_f32 - a1->f0x38_f32, 0.5f, -0.35f);
    } else {
        sub_1404532f0(a1, &local_14, &local_18);
        v1 = f32_fma(as_f32(local_18) + as_f32(local_14), 0.5f, -0.15f);
    }
    return f32_max_x86(v1, 0.0f);
}

int8_t sub_142f2d620(uint32_t a1)
{
    struct s_142f2d620_32 *v1;
    struct s_142f2d620_33 *v2;
    struct s_142f2d620_34 *v3;

    v1 = (struct s_142f2d620_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    v2 = (struct s_142f2d620_33 *)sub_1451ad2b0(v1->f0x2a78_32);
    if (v2 != NULL) {
        if ((v1->f0x2b5c_8 & 1) != 0) {
            v3 = (struct s_142f2d620_34 *)sub_144f68b80(v2->f0x9c_32);
            if (v3 != NULL) {
                return v3->f0xcc60_8 & 1;
            }
        }
    }
    return 0;
}

void sub_142f2d680(struct s_142f2d680_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142f2d680_32 *v2;
    uint64_t v7;
    void *v8, *v9;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = v2->f0x0_64;
            if (v7 != 0) {
                v8 = (void *)a1->f0x0_64;
                v9 = *(ptr_u *)v8;
                VTCALL(v9, 13)(v8, v7 + v3 * v2->f0x8_32, v9, v6); return;
            }
        }
    }
    return;
}

void sub_142f2d6e0(struct s_142f2d6e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142f2d6e0_32 *v2;
    uint64_t v7;
    void *v8, *v9;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = v2->f0x0_64;
            if (v7 != 0) {
                v8 = (void *)a1->f0x0_64;
                v9 = *(ptr_u *)v8;
                VTCALL(v9, 15)(v8, v7 + v3 * v2->f0x8_32, v9, v6); return;
            }
        }
    }
    return;
}

int32_t sub_142f2d740(struct s_1409a5640_0 *a1, uint128_t a2, struct class_146398cb0 *a3, struct s_142f2d740_3 *a4)
{
    struct s_1409a5640_2 *v1;
    void *v2;
    struct s_1409a6040_0 *v3;
    struct class_146398cb0 *v4;
    uint64_t local_150;
    uint128_t local_148;
    uint8_t local_138[39];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[24];
    uint8_t local_c8[106];

    local_150 = (uint64_t)a3;
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0;
    *(uint32_u *)&local_138[24] = 0xbf800000;
    *(uint16_u *)&local_138[28] = 257;
    *(uint8_t *)&local_138[30] = 1;
    *(uint64_u *)&local_138[31] = 0;
    *(v256_u *)&local_c8[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[84] = 0x3f800000bf800000;
    *(uint64_u *)&local_c8[92] = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x40a0000000000000;
    *(uint64_u *)&local_c8[98] = 0;
    *(uint64_u *)&local_e8[16] = 0x40a000003f800000;
    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_1409a5640_2 *)a4->f0x20_64;
    }
    sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(local_138)), v1);
    sub_142f2e140(a1, ((struct s_140300b20_1 *)(local_e8)), ((struct s_142f2e140_2 *)(local_c8)));
    v2 = ((char *)((void *)a1)) + 0x3430;
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(v2)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3480)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x34d0)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3520)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3570)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x35c0)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3610)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3660)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x36b0)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3700)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x3750)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 0x37a0)), ((struct s_140040580_32 *)(local_e8)), ((struct s_1409a64b0_3 *)(local_c8)));
    v3 = (struct s_1409a6040_0 *)sub_142f2e1a0(((struct s_142f2e1a0_0 *)(v2)));
    if (v3 == NULL) {
        return 0;
    }
    do {
        if ((uint8_t)sub_1409a6040(v3, &local_148) == 0) goto continue_b8;
        if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_138)), a4, 0) == 0) goto continue_b8;
        local_f8 = local_148;
        if ((uint8_t)sub_1413d93b0(&local_f8) == 0) goto continue_b8;
        local_108 = local_148;
        if ((uint8_t)sub_141ae4c60(&local_108, a2, 0) != 0) {
            v4 = (struct class_146398cb0 *)local_150;
            sub_1409a7130(v4, v3);
            return sub_1409a6020(v4);
        }
    continue_b8:
        v3 = (struct s_1409a6040_0 *)sub_142f2e1f0(((struct s_142f2e1a0_0 *)(v2)));
    } while (v3 != NULL);
    return 0;
}

void *sub_142f2da30(struct s_142f2da30_0 *a1, struct s_142f2da30_1 *a2)
{
    uint32_t v1;
    struct s_142f2da30_32 *v2;
    struct s_1409a6040_0 *v3;
    uint8_t local_88[39];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x4010_32;
    a1->f0x4010_32 = v1 | 8;
    if (__builtin_expect(!!((uint8_t)sub_1458308f0(a1) != 0), 0)) {
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[24] = 0xbf800000;
        *(uint16_u *)&local_88[28] = 257;
        *(uint8_t *)&local_88[30] = 1;
        *(uint64_u *)&local_88[31] = 0;
        if (a2 != NULL) {
            v2 = (struct s_142f2da30_32 *)a2->f0x20_64;
            if (v2 != NULL) {
                *(uint8_t *)&local_88[31] = v2->f0x40_32 == 1;
            }
        }
        v3 = (struct s_1409a6040_0 *)sub_145830b40(a1);
        if (v3 == NULL) {
            a1->f0x4010_8 = a1->f0x4010_8 & 0xf7;
            return NULL;
        }
        do {
            if ((uint8_t)sub_1409a6040(v3, &local_48) == 0) goto continue_b12;
            if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_88)), a2, 0) == 0) goto continue_b12;
            local_58 = local_48;
            if ((uint8_t)sub_1452fb540(&local_58) != 0) {
                a1->f0x4010_8 = a1->f0x4010_8 & 0xf7;
                return (void *)v3;
            }
        continue_b12:
            v3 = (struct s_1409a6040_0 *)sub_145831470(a1);
        } while (v3 != NULL);
        a1->f0x4010_8 = a1->f0x4010_8 & 0xf7;
    } else {
        a1->f0x4010_32 = v1 & 0xfffffff7;
    }
    return NULL;
}

void *sub_142f2db50(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_142f2db50_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return NULL;
    }
    v2 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3 || (v5 | v6) == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)((uint64_t)v4 * 52 + v2->f0x0_64);
    }
    return v7;
}

int8_t sub_142f2dbb0(struct s_142f2dbb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x87_8 & 0x40) >> 6;
}

int8_t sub_142f2dbd0(uint64_t a1, struct s_142f2dbd0_1 *a2)
{
    struct s_142f2dbd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f2dbd0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 30);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 0x3da6786c;
    }
    return v2;
}

int8_t sub_142f2dc00(void *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v2;
    uint128_t local_18;

    if ((*(uint8_t *)&g_1498f82a8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v1 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8290)), &local_18);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f82c8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v3 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f82b0)), &local_18);
        v2 = 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f82e8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v4 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f82d0)), &local_18);
        v2 = 1;
        if ((uint8_t)v4 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8308 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v5 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f82f0)), &local_18);
        v2 = 1;
        if ((uint8_t)v5 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8328 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v6 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8310)), &local_18);
        v2 = 1;
        if ((uint8_t)v6 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8348 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v7 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8330)), &local_18);
        v2 = 1;
        if ((uint8_t)v7 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8368 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v8 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8350)), &local_18);
        v2 = 1;
        if ((uint8_t)v8 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8388 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v9 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8370)), &local_18);
        v2 = 1;
        if ((uint8_t)v9 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f83a8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v10 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8390)), &local_18);
        v2 = 1;
        if ((uint8_t)v10 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f83c8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v11 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f83b0)), &local_18);
        v2 = 1;
        if ((uint8_t)v11 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f83e8 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v12 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f83d0)), &local_18);
        v2 = 1;
        if ((uint8_t)v12 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8408 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v13 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f83f0)), &local_18);
        v2 = 1;
        if ((uint8_t)v13 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8428 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v14 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8410)), &local_18);
        v2 = 1;
        if ((uint8_t)v14 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8448 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v15 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8430)), &local_18);
        v2 = 1;
        if ((uint8_t)v15 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8468 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v16 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8450)), &local_18);
        v2 = 1;
        if ((uint8_t)v16 != 0) {
            return v2;
        }
    }
    if ((*(uint8_t *)&g_1498f8488 & 1) != 0) {
        local_18 = *(uint128_t *)a1;
        v17 = sub_1405bd320(((struct s_1402b7250_1 *)(&g_1498f8470)), &local_18);
        v2 = 1;
        if ((uint8_t)v17 != 0) {
            return v2;
        }
    }
    return 0;
}

float sub_142f2e000(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)a1, v1);
    local_28 = v1;
    local_18 = v3;
    local_38 = v2;
    return as_f32((uint32_t)sub_142f2e040(&local_18, &local_28, &local_38));
}

float sub_142f2e040(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v2), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(rsqrtps(v5), v1)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0.5f, 0.5f);
}

int8_t sub_142f2e0c0(uint32_t a1)
{
    bool v1;

    v1 = sub_140f370c0(a1) != 0;
    return v1;
}

int8_t sub_142f2e0e0(uint32_t a1, uint32_t a2)
{
    struct s_142f2e0e0_32 *v1;
    uint8_t v2;
    struct s_142f2e0e0_33 *v3;
    uint32_t v4;

    v1 = (struct s_142f2e0e0_32 *)sub_140f371e0(a1);
    v2 = 1;
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return v2;
    }
    v3 = (struct s_142f2e0e0_33 *)v1->f0x2aa8_64;
    if (v3 == NULL) {
        v2 = 0;
    } else {
        v4 = a2 - 1;
        if (v4 <= 6 && ((uint32_t)105 >> (v4 & 0x1f)) & 1) {
            v2 = (*(uint32_u *)(g_1463ae978 + ((uint64_t)v4 << 2)) & v3->f0x84_32) == 0;
        }
    }
    return v2;
}

void sub_142f2e140(struct s_142f2e140_0 *a1, struct s_142f2e140_1 *a2, struct s_142f2e140_2 *a3)
{
    float v1;
    uint128_t local_38;

    sub_140f37030(a1->f0x3fac_32, &local_38);
    *(uint128_t *)a3 = local_38;
    a3->f0x64_8 = 1;
    v1 = as_f32((uint32_t)sub_1409a5e60(a1, 6));
    a3->f0x50_f32 = v1 + v1;
    a2->f0x4_32 = 0x3f800000;
    a2->f0x10_32 = 0;
    return;
}

uint64_t sub_142f2e1a0(struct s_142f2e1a0_0 *a1)
{
    a1->f0x48_8 = 0;
    a1->f0x98_8 = 0;
    a1->f0xe8_8 = 0;
    a1->f0x138_8 = 0;
    a1->f0x188_8 = 0;
    a1->f0x1d8_8 = 0;
    a1->f0x228_8 = 0;
    a1->f0x278_8 = 0;
    a1->f0x2c8_8 = 0;
    a1->f0x318_8 = 0;
    a1->f0x368_8 = 0;
    a1->f0x3b8_8 = 0;
    return ((uint64_t)(sub_142f2e1f0(a1)));
}

void *sub_142f2e1f0(struct s_142f2e1f0_0 *a1)
{
    struct s_142f2e1f0_0 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;

    if (a1->f0x48_8 == 0) {
        v1 = (uint8_t)sub_1409a6020(((struct class_146398cb0 *)(a1))) != 0 ? a1 : NULL;
    } else {
        v1 = NULL;
    }
    if (a1->f0x98_8 == 0) {
        v2 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 80));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v2))) != 0) {
            if (v1 == NULL) {
                v1 = v2;
            } else if (!(v1->f0x40_f32 >= a1->f0x90_f32)) {
                v1 = v2;
            }
        }
    }
    if (a1->f0xe8_8 == 0) {
        v3 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 160));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) != 0) {
            if (v1 == NULL) {
                v1 = v3;
            } else if (!(v1->f0x40_f32 >= a1->f0xe0_f32)) {
                v1 = v3;
            }
        }
    }
    if (a1->f0x138_8 == 0) {
        v4 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 240));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v4))) != 0) {
            if (v1 == NULL) {
                v1 = v4;
            } else if (!(v1->f0x40_f32 >= a1->f0x130_f32)) {
                v1 = v4;
            }
        }
    }
    if (a1->f0x188_8 == 0) {
        v5 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 320));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v5))) != 0) {
            if (v1 == NULL) {
                v1 = v5;
            } else if (!(v1->f0x40_f32 >= a1->f0x180_f32)) {
                v1 = v5;
            }
        }
    }
    if (a1->f0x1d8_8 == 0) {
        v6 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 400));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v6))) != 0) {
            if (v1 == NULL) {
                v1 = v6;
            } else if (!(v1->f0x40_f32 >= a1->f0x1d0_f32)) {
                v1 = v6;
            }
        }
    }
    if (a1->f0x228_8 == 0) {
        v7 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 480));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v7))) != 0) {
            if (v1 == NULL) {
                v1 = v7;
            } else if (!(v1->f0x40_f32 >= a1->f0x220_f32)) {
                v1 = v7;
            }
        }
    }
    if (a1->f0x278_8 == 0) {
        v8 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 560));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v8))) != 0) {
            if (v1 == NULL) {
                v1 = v8;
            } else if (!(v1->f0x40_f32 >= a1->f0x270_f32)) {
                v1 = v8;
            }
        }
    }
    if (a1->f0x2c8_8 == 0) {
        v9 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 640));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v9))) != 0) {
            if (v1 == NULL) {
                v1 = v9;
            } else if (!(v1->f0x40_f32 >= a1->f0x2c0_f32)) {
                v1 = v9;
            }
        }
    }
    if (a1->f0x318_8 == 0) {
        v10 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 720));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v10))) != 0) {
            if (v1 == NULL) {
                v1 = v10;
            } else if (!(v1->f0x40_f32 >= a1->f0x310_f32)) {
                v1 = v10;
            }
        }
    }
    if (a1->f0x368_8 == 0) {
        v11 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 800));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v11))) != 0) {
            if (v1 == NULL) {
                v1 = v11;
            } else if (!(v1->f0x40_f32 >= a1->f0x360_f32)) {
                v1 = v11;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x3b8_8 == 0), 1)) {
        v12 = ((struct s_142f2e1a0_0 *)(((char *)((void *)a1)) + 880));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v12))) != 0) {
            if (v1 != NULL) {
                if (__builtin_expect(!!(v1->f0x40_f32 >= a1->f0x3b0_f32), 0)) {
                    v1->f0x48_8 = 1;
                    return (void *)v1;
                }
            }
            v1 = v12;
            v1->f0x48_8 = 1;
            return (void *)v1;
        }
    }
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x48_8 = 1;
    return (void *)v1;
}

void sub_142f2e460(void *a1, struct s_142f2e460_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint128_t xmm6;
    uint64_t v1, v4, v6, v10, v14, v16, v17, v18, v20, v42, v43, v52, v55, v60, v67, v68, v70, v71, v96,
        v97, v100, v121, v122, v125, v147;
    struct s_142f2e460_32 *v2;
    uint16_t v3, v13, v56, v63, v123;
    void *v5, *v11, *v21, *v22, *v23, *v27, *v28, *v44, *v46, *v50, *v53, *v61, *v64, *v65, *v72, *v73,
        *v74, *v78, *v79, *v93, *v101, *v102, *v103, *v106, *v108, *v126, *v127, *v128, *v131, *v133;
    struct s_142f2e460_33 *v7, *v9;
    uint32_t v8, v12, v15, v19, v40, v41, v48, v58, v62, v66, v69, v91, v92, v94, v95, v98, v99, v120,
        v124, v145;
    v256_t v24, v25, v29, v30, v35, v36, v37, v39, v75, v76, v80, v81, v86, v87, v88, v90, v104, v105,
        v109, v110, v115, v116, v117, v119, v129, v130, v134, v135, v140, v141, v142, v144;
    uint128_t v26, v31, v32, v33, v34, v38, v77, v82, v83, v84, v85, v89, v107, v111, v112, v113, v114,
        v118, v132, v136, v137, v138, v139, v143;
    int32_t v45, v49;
    int64_t v47;
    struct s_142f2e460_34 *v51;
    struct s_142f2e460_35 *v54;
    struct s_142f2e460_36 *v57, *v59;
    struct s_142f2f110_0 *v146;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[20];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = VCALL(a2, 2)(a2);
    if (__builtin_expect(!!((uint8_t)sub_142f23ca0((uint32_t)v1) == 0), 0)) {
        return;
    }
    v2 = ((struct s_142f2e460_32 *)(*(ptr_u *)&g_149e40a68));
    local_70 = a3;
    local_80 = (uint64_t)a1;
    v3 = v2->f0x78_16;
    if (v3 == 0) {
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v7 = (struct s_142f2e460_33 *)v2->f0x70_64;
        v8 = a2->f0x10_32;
        rsi = v3;
        v9 = v7;
        do {
            v10 = rsi >> 1;
            v11 = ((char *)((void *)v9)) + ((v10 + (rsi & 0xfffffffffffffffe)) << 3);
            v12 = *(uint32_u *)v11;
            rsi = v12 >= v8 ? v10 : ~v10 + rsi;
            v9 = (struct s_142f2e460_33 *)(v12 < v8 ? (uint64_t)v11 + 24 : (uint64_t)v9);
        } while ((int64_t)rsi > 0);
        if (__builtin_expect(!!((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v3 * 24), 0)) {
            v4 = 0;
            v5 = NULL;
            v6 = 0;
        } else if (v9->f0x0_32 != v8) {
            v4 = 0;
            v5 = NULL;
            v6 = 0;
        } else {
            v13 = v9->f0x10_16;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                v4 = 0;
                v5 = NULL;
                v6 = 0;
            } else {
                rsi = v9->f0x8_64;
                local_88 = (uint64_t)a2;
                v14 = rsi + (uint64_t)v13 * 24;
                v4 = 0;
                v5 = NULL;
                v6 = 0;
                do {
                    v15 = *(uint32_u *)rsi;
                    if (v15 == 0) goto continue_b19;
                    v16 = (uint16_t)v4;
                    if ((uint16_t)v4 != 0) {
                        v17 = v16 << 2;
                        v18 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v5)) + v18) == v15) goto continue_b19;
                            v18 = v18 + 4;
                        } while (v17 != v18);
                    }
                    if ((uint16_t)v4 != (uint16_t)v6) {
                        v19 = v15;
                        *(uint32_u *)(((char *)(v5)) + (v16 << 2)) = v19;
                        v4 = (uint32_t)v4 + 1;
                    } else {
                        local_a8 = v4;
                        v20 = (uint64_t)(uint16_t)v6 << 2;
                        v21 = (void *)sub_144d9c140(4, v20 + 64);
                        memcpy(v21, v5, v20);
                        v22 = ((char *)(v21)) + v20;
                        v23 = ((char *)(v22)) + 28;
                        v24 = concat256_128(__clobbered_ymm6h, xmm6);
                        v25 = v_eq32x8(v24, v24);
                        v26 = (uint64_t)v22 + 48;
                        v27 = ((char *)(v22)) + 52;
                        v28 = ((char *)(v22)) + 60;
                        v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v25);
                        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                        v32 = v_shuffle64x2((uint128_t)((uint64_t)v22 + 40), (uint128_t)((uint64_t)v22 + 44), 0, 2);
                        v33 = v_shuffle64x2((uint128_t)((uint64_t)v22 + 32), (uint128_t)((uint64_t)v22 + 36), 0, 2);
                        v34 = (uint64_t)v22 + 56;
                        v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v23,   trunc128_256(v35),   0,   extract128_256(v35, 128),   0);
                        v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v34, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2(v26, (uint128_t)(uint64_t)v27, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v32, v33), v256(0, 0, 0, 0))));
                        v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v25);
                        v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                        v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v28,   trunc128_256(v39),   0,   extract128_256(v39, 128),   0);
                        if (v5 != NULL) {
                            sub_144d9c130(((uint64_t)(v5)));
                        }
                        v40 = local_a8;
                        v41 = *(uint32_u *)rsi;
                        v6 = (uint32_t)(uint16_t)v6 + 16;
                        xmm6 = trunc128_256(v25);
                        a2 = (struct s_142f2e460_1 *)local_88;
                        *(uint32_u *)(((char *)(v21)) + (v16 << 2)) = v41;
                        v4 = v40 + 1;
                        v5 = v21;
                    }
                continue_b19:
                    rsi = rsi + 24;
                } while (rsi != v14);
            }
        }
    }
    v42 = VCALL(a2, 2)(a2);
    v43 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v42 != 7) {
        *(uint64_u *)local_a0 = v6;
        v44 = NULL;
    } else {
        v45 = a2->f0xa8_32;
        if (v45 < 1) {
            *(uint64_u *)local_a0 = v6;
            v44 = NULL;
        } else {
            local_88 = (uint64_t)a2;
            v46 = ((char *)((void *)a2)) + 72;
            *(uint64_u *)local_b0 = 0;
            local_78 = (uint64_t)v46;
            v47 = 0;
            v48 = 0;
            v44 = NULL;
            v49 = v45;
            do {
                v50 = ((char *)(v46)) + (v47 << 5);
                if (*(uint16_u *)(((char *)(v50)) + 24) == 0) goto continue_b70;
                v51 = ((struct s_140040120_33 *)(((char *)(v50)) + 16));
                local_98 = v47;
                *(ptr_u *)&local_6c[4] = v51;
                v52 = 0;
                do {
                    v53 = (void *)v51->f0x0_64;
                    v54 = ((struct s_142f2e460_35 *)(*(ptr_u *)&g_149e40a68));
                    v55 = v52 * 52;
                    local_bc = v48;
                    *(uint64_u *)&local_6c[12] = v52;
                    v56 = v54->f0x78_16;
                    if (v56 != 0) {
                        v57 = (struct s_142f2e460_36 *)v54->f0x70_64;
                        v58 = *(uint32_u *)(((char *)(v53)) + v55 + 8);
                        local_b8 = (uint64_t)v53;
                        local_90 = v55;
                        v43 = v56;
                        v59 = v57;
                        do {
                            v60 = v43 >> 1;
                            v61 = ((char *)((void *)v59)) + ((v60 + (v43 & 0xfffffffffffffffe)) << 3);
                            v62 = *(uint32_u *)v61;
                            v43 = v62 >= v58 ? v60 : ~v60 + v43;
                            v59 = (struct s_142f2e460_36 *)(v62 < v58 ? (uint64_t)v61 + 24 : (uint64_t)v59);
                        } while ((int64_t)v43 > 0);
                        if ((uint64_t)v59 == (uint64_t)v57 + (uint64_t)v56 * 24 || v59->f0x0_32 != v58) {
                            v53 = (void *)local_b8;
                            v55 = local_90;
                        } else {
                            v63 = v59->f0x10_16;
                            v53 = (void *)local_b8;
                            v55 = local_90;
                            if (v63 != 0) {
                                v64 = (void *)v59->f0x8_64;
                                v65 = ((char *)(v64)) + (uint64_t)v63 * 24;
                                do {
                                    v66 = *(uint32_u *)v64;
                                    if (v66 == 0) goto continue_b44;
                                    v43 = (uint16_t)v4;
                                    if (__builtin_expect(!!((uint16_t)v4 != 0), 1)) {
                                        v67 = v43 << 2;
                                        v68 = 0;
                                        do {
                                            if (*(uint32_u *)(((char *)(v5)) + v68) == v66) goto continue_b44;
                                            v68 = v68 + 4;
                                        } while (v67 != v68);
                                    }
                                    if ((uint16_t)v4 != (uint16_t)v6) {
                                        v69 = v66;
                                        *(uint32_u *)(((char *)(v5)) + (v43 << 2)) = v69;
                                        v4 = (uint32_t)v4 + 1;
                                    } else {
                                        v70 = (uint16_t)v6;
                                        local_a8 = v4;
                                        v71 = v70 << 2;
                                        v72 = (void *)sub_144d9c140(4, v71 + 64);
                                        *(uint64_u *)local_a0 = v70;
                                        memcpy(v72, v5, v71);
                                        v73 = ((char *)(v72)) + v71;
                                        v74 = ((char *)(v73)) + 28;
                                        v75 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v76 = v_eq32x8(v75, v75);
                                        v77 = (uint64_t)v73 + 48;
                                        v78 = ((char *)(v73)) + 52;
                                        v79 = ((char *)(v73)) + 60;
                                        v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 24), (uint128_t)(uint64_t)v74, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v73 + 16), (uint128_t)((uint64_t)v73 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 8), (uint128_t)((uint64_t)v73 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)((uint64_t)v73 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v81 = xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), v76);
                                        v82 = ((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81));
                                        v83 = v_shuffle64x2((uint128_t)((uint64_t)v73 + 40), (uint128_t)((uint64_t)v73 + 44), 0, 2);
                                        v84 = v_shuffle64x2((uint128_t)((uint64_t)v73 + 32), (uint128_t)((uint64_t)v73 + 36), 0, 2);
                                        v85 = (uint64_t)v73 + 56;
                                        v86 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v82, v82, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v74,   trunc128_256(v86),   0,   extract128_256(v86, 128),   0);
                                        v87 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v85, (uint128_t)(uint64_t)v79, 0, 2), v_shuffle64x2(v77, (uint128_t)(uint64_t)v78, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v83, v84), v256(0, 0, 0, 0))));
                                        v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v76);
                                        v89 = ((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88));
                                        v90 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v89, v89, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v79,   trunc128_256(v90),   0,   extract128_256(v90, 128),   0);
                                        if (v5 != NULL) {
                                            sub_144d9c130(((uint64_t)(v5)));
                                        }
                                        v91 = local_a8;
                                        v92 = *(uint32_u *)v64;
                                        v6 = (uint32_t)*(uint64_u *)local_a0 + 16;
                                        v53 = (void *)local_b8;
                                        xmm6 = trunc128_256(v76);
                                        v55 = local_90;
                                        v46 = (void *)local_78;
                                        *(uint32_u *)(((char *)(v72)) + (v43 << 2)) = v92;
                                        v4 = v91 + 1;
                                        v5 = v72;
                                    }
                                continue_b44:
                                    v64 = ((char *)(v64)) + 24;
                                } while (v64 != v65);
                            }
                        }
                    }
                    v93 = ((char *)(v53)) + v55;
                    v94 = *(uint32_u *)v93;
                    if (v94 == 0) {
                        v48 = local_bc;
                        v47 = local_98;
                    } else {
                        v95 = local_bc;
                        v47 = local_98;
                        v43 = (uint16_t)v95;
                        if (__builtin_expect(!!((uint16_t)v95 != 0), 1)) {
                            v96 = v43 << 2;
                            v97 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v44)) + v97) == v94) {
                                    v48 = v95;
                                    goto L_b58;
                                }
                                v97 = v97 + 4;
                            } while (v96 != v97);
                        }
                        if ((uint16_t)v95 != *(uint16_u *)local_b0) {
                            v98 = v94;
                            v99 = v95;
                        } else {
                            v100 = v43 << 2;
                            local_b8 = (uint64_t)v93;
                            local_a8 = v4;
                            v101 = (void *)sub_144d9c140(4, v100 + 64);
                            memcpy(v101, v44, v100);
                            v102 = ((char *)(v101)) + v100;
                            v103 = ((char *)(v102)) + 28;
                            v104 = concat256_128(__clobbered_ymm6h, xmm6);
                            v105 = v_eq32x8(v104, v104);
                            v106 = ((char *)(v102)) + 60;
                            v107 = (uint64_t)v102 + 48;
                            v108 = ((char *)(v102)) + 52;
                            v109 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 24), (uint128_t)(uint64_t)v103, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v102 + 16), (uint128_t)((uint64_t)v102 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 8), (uint128_t)((uint64_t)v102 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)((uint64_t)v102 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v110 = xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v105);
                            v111 = ((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110));
                            v112 = v_shuffle64x2((uint128_t)((uint64_t)v102 + 40), (uint128_t)((uint64_t)v102 + 44), 0, 2);
                            v113 = v_shuffle64x2((uint128_t)((uint64_t)v102 + 32), (uint128_t)((uint64_t)v102 + 36), 0, 2);
                            v114 = (uint64_t)v102 + 56;
                            v115 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v111, v111, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v103,   trunc128_256(v115),   0,   extract128_256(v115, 128),   0);
                            v116 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v114, (uint128_t)(uint64_t)v106, 0, 2), v_shuffle64x2(v107, (uint128_t)(uint64_t)v108, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v112, v113), v256(0, 0, 0, 0))));
                            v117 = xor256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v105);
                            v118 = ((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117));
                            v119 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v118, v118, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v106,   trunc128_256(v119),   0,   extract128_256(v119, 128),   0);
                            if (v44 != NULL) {
                                sub_144d9c130(((uint64_t)(v44)));
                            }
                            *(uint64_u *)local_b0 = (uint32_t)(uint16_t)v95 + 16;
                            v93 = (void *)local_b8;
                            v98 = *(uint32_u *)v93;
                            v44 = v101;
                            v99 = local_bc;
                            v4 = local_a8;
                            xmm6 = trunc128_256(v105);
                            v47 = local_98;
                            v46 = (void *)local_78;
                        }
                        *(uint32_u *)(((char *)(v44)) + (v43 << 2)) = v98;
                        v48 = v99 + 1;
                        sub_142f2f070(((struct s_142f2f110_0 *)(local_80)), 1, *(uint32_u *)v93);
                        v43 = (uint64_t)v93;
                    }
                L_b58:
                    v120 = *(uint32_u *)(((char *)(v93)) + 4);
                    if (v120 == 0) goto continue_b68;
                    v43 = (uint16_t)v48;
                    if ((uint16_t)v48 != 0) {
                        v121 = v43 << 2;
                        v122 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v44)) + v122) == v120) goto continue_b68;
                            v122 = v122 + 4;
                        } while (v121 != v122);
                    }
                    v123 = *(uint64_u *)local_b0;
                    if ((uint16_t)v48 != v123) {
                        v124 = v120;
                    } else {
                        local_b8 = (uint64_t)v93;
                        local_bc = v48;
                        local_a8 = v4;
                        v125 = (uint64_t)v123 << 2;
                        v126 = (void *)sub_144d9c140(4, v125 + 64);
                        *(uint64_u *)local_b0 = v123;
                        memcpy(v126, v44, v125);
                        v127 = ((char *)(v126)) + v125;
                        v128 = ((char *)(v127)) + 28;
                        v129 = concat256_128(__clobbered_ymm6h, xmm6);
                        v130 = v_eq32x8(v129, v129);
                        v131 = ((char *)(v127)) + 60;
                        v132 = (uint64_t)v127 + 48;
                        v133 = ((char *)(v127)) + 52;
                        v134 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 24), (uint128_t)(uint64_t)v128, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v127 + 16), (uint128_t)((uint64_t)v127 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 8), (uint128_t)((uint64_t)v127 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v127, (uint128_t)((uint64_t)v127 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v135 = xor256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), v130);
                        v136 = ((uint128_t)v_truncsats32to16x4(extract128_256(v135, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v135));
                        v137 = v_shuffle64x2((uint128_t)((uint64_t)v127 + 40), (uint128_t)((uint64_t)v127 + 44), 0, 2);
                        v138 = v_shuffle64x2((uint128_t)((uint64_t)v127 + 32), (uint128_t)((uint64_t)v127 + 36), 0, 2);
                        v139 = (uint64_t)v127 + 56;
                        v140 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v136, v136, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v128,   trunc128_256(v140),   0,   extract128_256(v140, 128),   0);
                        v141 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v139, (uint128_t)(uint64_t)v131, 0, 2), v_shuffle64x2(v132, (uint128_t)(uint64_t)v133, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v137, v138), v256(0, 0, 0, 0))));
                        v142 = xor256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), v130);
                        v143 = ((uint128_t)v_truncsats32to16x4(extract128_256(v142, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v142));
                        v144 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v143, v143, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v131,   trunc128_256(v144),   0,   extract128_256(v144, 128),   0);
                        if (v44 != NULL) {
                            sub_144d9c130(((uint64_t)(v44)));
                        }
                        *(uint64_u *)local_b0 = (uint32_t)*(uint64_u *)local_b0 + 16;
                        v93 = (void *)local_b8;
                        v124 = *(uint32_u *)(((char *)(v93)) + 4);
                        v44 = v126;
                        v48 = local_bc;
                        v4 = local_a8;
                        xmm6 = trunc128_256(v130);
                        v47 = local_98;
                        v46 = (void *)local_78;
                    }
                    *(uint32_u *)(((char *)(v44)) + (v43 << 2)) = v124;
                    v48 = v48 + 1;
                    sub_142f2f070(((struct s_142f2f110_0 *)(local_80)), 1, *(uint32_u *)(((char *)(v93)) + 4));
                continue_b68:
                    v51 = ((struct s_140040120_33 *)(*(ptr_u *)&local_6c[4]));
                    v52 = *(uint64_u *)&local_6c[12] + 1;
                } while (v52 < v51->f0x8_16);
                v49 = *(uint32_u *)(local_88 + 168);
            continue_b70:
                v47 = v47 + 1;
            } while (v47 < v49);
            *(uint64_u *)local_a0 = v6;
            v43 = (v43 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)local_b0 == 0);
        }
    }
    v145 = local_70;
    v146 = (struct s_142f2f110_0 *)local_80;
    if ((uint16_t)v4 != 0) {
        v147 = 0;
        do {
            sub_1418be9f0(local_6c, v145, *(uint32_u *)(((char *)(v5)) + (v147 << 2)));
            sub_142f2f070(v146, 2, *(uint32_u *)local_6c);
            v147 = v147 + 1;
        } while ((uint16_t)v4 != v147);
    }
    if (((uint8_t)v43 | (v44 == NULL)) == 0) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    if (*(uint16_u *)local_a0 != 0 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    return;
}

int8_t sub_142f2efb0(uint32_t a1, struct s_1409ab4a0_3 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142f2efb0_32 *v1;
    struct s_142f2f000_0 *v2;

    v1 = ((struct s_14034f950_34 *)(*(ptr_u *)&g_149e40a68));
    v2 = (struct s_142f2f000_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xf0_64)), v1->f0xf8_16, a1);
    return sub_142f2f000(v2, a2, a3, a4);
}

int8_t sub_142f2f000(struct s_142f2f000_0 *a1, struct s_1409ab4a0_3 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rax;
    struct s_142f2f000_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint32_t local_1c;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x10_32 != 0) {
        v1 = (struct s_142f2f000_32 *)sub_1413aca40(((struct s_140040120_33 *)(a1->f0x18_64)), a4);
        if (v1 == NULL) {
            return 0;
        }
        sub_1418be9f0(&local_1c, a3, v1->f0x0_32);
        v2 = v1->f0x10_32;
        v3 = local_1c;
        local_38 = 0;
        rax = sub_1409ab4a0(2, v3, v2, a2, __unset(stack_28), __unset(stack_30));
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142f2f070(struct s_142f2f110_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    int32_t v2;
    struct s_142f2f070_32 *v3;
    uint16_t v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, a2, a3);
    if (v2 >= 0) {
        v3 = ((struct s_1404298d0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + (uint64_t)a2 * 56 + 32) + ((uint64_t)(uint32_t)v2 << 3))));
        v4 = v3->f0x18_16;
        if (v4 != 0) {
            v5 = (uint64_t)0x210008001f >> ((uint8_t)(a2 << 4) & 0x3f);
            v6 = (uint64_t)((uint32_t)v4 << 3) * 9;
            v7 = 0;
            do {
                sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v3->f0x10_64 + v7)), &local_38);
                sub_142f2f110(a1, local_38, v5);
                v7 = v7 + 72;
            } while (v6 != v7);
        }
    }
    return;
}

void sub_142f2f110(struct s_142f2f110_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v3, v5, v7;
    void *v6, *v10;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_3c;

    sub_140e2a370(local_58, a2);
    if ((~*(uint32_u *)local_58 & 0x3fffff) != 0) {
        v1 = a1->f0x6c_32;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 4;
            v3 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)a1)) + v3 + 112) == a2) {
                    return;
                }
                v3 = v3 + 16;
            } while (v2 != v3);
        }
        if (v1 != a1->f0x68_32) {
            *(uint64_u *)local_58 = 0;
            *(uint16_u *)&local_58[8] = 1;
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_58)), a2, (uint16_t)a3, 1) != 0) {
                a1->f0x2c20_8 = a1->f0x2c20_8 & 0xef;
                v4 = a1->f0x6c_32;
                a1->f0x6c_32 = v4 + 1;
                sub_140c52940(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + ((uint64_t)v4 << 4) + 112)), ((struct s_140324ed0_0 *)(local_58)));
            }
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_58)));
        }
    } else {
        local_5c = 0x3fffff;
        if (sub_1400bf810(a2, &local_5c, 0) == 0) {
            return;
        }
        if (a1->f0x3c_32 == 0) {
            v5 = 0;
        } else {
            v6 = ((char *)((void *)a1)) + 64;
            v7 = 0;
            do {
                sub_1452578d0(v6, local_58);
                v8 = local_5c & 0x3fffff;
                v9 = *(uint32_u *)local_58 & 0x3fffff;
                if ((uint8_t)(v9 != 0x3fffff ? (uint32_t)((v8 == v9) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) != 0) {
                    return;
                }
                v5 = a1->f0x3c_32;
                v7 = v7 + 1;
                v6 = ((char *)(v6)) + 2;
            } while (v7 < v5);
        }
        if ((uint32_t)v5 != a1->f0x38_32) {
            a1->f0x2c20_8 = a1->f0x2c20_8 & 0xef;
            a1->f0x3c_32 = v5 + 1;
            v10 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v5 << 1) + 64;
            *(uint16_u *)v10 = 0;
            *(uint128_t *)local_58 = 0;
            local_3c = 0;
            sub_1407a0f90(((struct s_1404dfad0_0 *)(v10)), &local_5c, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_3c, 27, 1, 0, ((uint64_t)(local_58)));
        }
    }
    return;
}

uint64_t sub_142f2f2b0(void *a1)
{
    struct s_142f2f2b0_32 *v1;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a02ceb8));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void class_1463985b0::dtor()
{
    this->vt = ((struct class_1463985b0_vtbl *)((void *)&g_1463985b0));
    this->f0xb8_64 = 4;
    return;
}

uint64_t class_146398bf0::vf13(struct s_141b60970_1 *a2)
{
    struct s_142f2f300_32 *v1;
    uint32_t v2;
    struct s_141531360_0 *v3;
    struct s_142c11450_0 *v4;

    if ((uint32_t)sub_141021260(((void *)(a2->f0x2ab8_64)), a2->f0x2910_32) != 4) {
        return ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2);
    }
    v1 = (struct s_142f2f300_32 *)a2->f0x2aa0_64;
    if (v1 != NULL) {
        v2 = v1->f0x3ec4_32;
        v3 = (struct s_141531360_0 *)sub_140982620(v2);
        if (v3 != NULL) {
            v4 = (struct s_142c11450_0 *)sub_142c0ffc0(v3, 1, 0, 0);
            if (v4 != NULL) {
                sub_142c11450(v4, 0xe704e412, 0, 0.0, v1->f0x400c_32, 0);
                sub_142f2fb70(((struct class_146399310 *)(a2)), v2);
            }
        }
    }
    return ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2);
}

uint64_t class_146398bf0::vf17(struct s_142f2bf10_1 *a2, struct s_142f2f3a0_2 *a3, uint32_t a4)
{
    struct s_1419b8100_0 *v1;
    uint32_t v2, v4;
    struct s_142f2f3a0_32 *v3;
    uint64_t v5;

    v1 = (struct s_1419b8100_0 *)((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf17(a2, a3);
    if (a3->f0x2b58_32 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1419b8100_0 *)sub_141021260(((void *)(a3->f0x2ab8_64)), a4);
    if ((uint32_t)(uint64_t)v1 != 2) {
        return (uint64_t)v1;
    }
    if (a3->f0xac9c_8 == 0) {
        sub_142f2f830(a3);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142f2f3a0_32 *)sub_141460980(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = ((uint64_t)(sub_14513b8b0(v3->f0x18_32)));
        if (v5 == 0) {
            v4 = v2;
        } else {
            sub_142f2fb50(((struct s_141a357c0_0 *)(((char *)((void *)a3)) + 0xac48)), v5);
            v4 = a2->f0x9c_32;
        }
    }
    v1 = (struct s_1419b8100_0 *)sub_144e9dbe0(v4);
    if (v1 != NULL) {
        v1 = (struct s_1419b8100_0 *)sub_1419b8100(v1, 5, (__clobbered_r8 & 0xffffffffffffff00) | 4, 0, 0, 0);
    }
    return (uint64_t)v1;
}

void class_146398bf0::vf19(struct s_1400016d0_33 *a2, uint32_t a3, struct s_142f2f3a0_2 *a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v13;
    struct s_140872980_1 *v3;
    struct s_142f2f450_32 *v5;
    uint64_t v6, v10, v16, v23;
    void *v7, *v9, *v17;
    struct s_140872980_1 *v8;
    struct s_1450caf90_0 *v11;
    struct s_140651480_0 *v12;
    struct s_142f2f450_33 *v14;
    struct s_1450caf90_0 *v15;
    struct s_1450caf90_0 *v18;
    struct s_140872980_1 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_142f2f450_34 *v22;
    struct s_142f2f450_35 *v24;
    struct s_14116f820_1 *v25;
    struct s_1414ab410_0 *v26;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a5;
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf19(a2, a3, ((struct s_142f2bfd0_3 *)(a4)), v1);
    v2 = (uint32_t)sub_141021260(((void *)(a4->f0x2ab8_64)), v1);
    if (v2 != 2 || a4->f0x2b58_32 != 1) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            return;
        }
        local_48 = u128(0x4100000041000000, 0x4100000041000000);
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        v3 = (struct s_140872980_1 *)sub_1419b0e80(local_58, local_98, &local_48);
        if (v3 == NULL) {
            return;
        }
        v4 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_14501cdb0(v4) != 0), 0)) {
            sub_1458682b0(((struct s_14081c390_0 *)(((char *)(sub_144edb7b0(v4))) + 7024)), 3, v3, 1); return;
        }
        v5 = (struct s_142f2f450_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2000f, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            *(ptr_u *)v7 = v3;
            *(ptr_u *)(((char *)(v7)) + 8) = a2;
        }
        v5->f0x60_64 = (uint64_t)sub_142f2fb10;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        if (a4->f0xac9c_8 == 0) {
            sub_142f2f830(a4);
        }
        v8 = (struct s_140872980_1 *)a4->f0xac90_64;
        v9 = ((char *)((void *)a4)) + 0xac48;
        if (v8 == NULL) {
            sub_142f2f910(((struct s_141a357c0_0 *)(v9)));
            v8 = (struct s_140872980_1 *)a4->f0xac90_64;
            if (v8 == NULL) goto L_b36;
        }
        v10 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_1458682b0(((struct s_14081c390_0 *)(v10 + 7024)), 3, v8, 0);
        } else {
            local_a0 = (uint64_t)v8;
            sub_1450caf90(v8, &local_a0);
            v11 = (struct s_1450caf90_0 *)local_a0;
            v12 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            local_a8 = (uint64_t)v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, &local_a8);
            }
            v13 = a2->f0x9c_32;
            if ((uint8_t)sub_14501cdb0(v13) == 0) {
                v14 = (struct s_142f2f450_33 *)sub_140651480(v12, a2, 0x2000f, 0, 1, 5);
                if (v14 != NULL) {
                    v15 = (struct s_1450caf90_0 *)local_a8;
                    *(ptr_u *)local_98 = v15;
                    if (v15 != NULL) {
                        sub_1450caf90(v15, local_98);
                    }
                    *(ptr_u *)&local_98[8] = a2;
                    v16 = v14->f0x70_64;
                    v17 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
                    if (v16 != 0) {
                        ((fn_t)v16)(v17);
                    }
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
                    if (v17 != NULL) {
                        *(ptr_u *)v17 = v18;
                        if (__builtin_expect(!!(v18 != NULL), 1)) {
                            sub_1450caf90(v18, v17);
                        }
                        *(uint64_u *)(((char *)(v17)) + 8) = *(uint64_u *)&local_98[8];
                        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
                    }
                    v14->f0x60_64 = (uint64_t)sub_142f2fa60;
                    v14->f0x68_64 = (uint64_t)sub_142f2fab0;
                    v14->f0x70_64 = (uint64_t)sub_142ad7320;
                    if (__builtin_expect(!!(v18 != NULL), 0)) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v18, local_98, 176);
                    }
                }
            } else {
                v19 = (struct s_140872980_1 *)local_a8;
                if (v19 == NULL) goto L_b34;
                sub_1458682b0(((struct s_14081c390_0 *)(((char *)(sub_144edb7b0(v13))) + 7024)), 3, v19, 0);
            }
            v20 = (struct s_1450cb0e0_0 *)local_a8;
            if (v20 != NULL) {
                sub_1450cb0e0(v20, &local_a8);
            }
        L_b34:
            v21 = (struct s_1450cb0e0_0 *)local_a0;
            local_a8 = 0;
            if (v21 != NULL) {
                sub_1450cb0e0(v21, &local_a0);
            }
        }
    L_b36:
        v22 = (struct s_142f2f450_34 *)sub_141460980(a2->f0x9c_32);
        if (v22 != NULL) {
            v23 = ((uint64_t)(sub_144fce000(v22->f0x14_32)));
            if (v23 != 0) {
                sub_142f2faf0(((struct s_141a357c0_0 *)(v9)), v23);
            }
        }
        if (a4->f0xac84_32 == 0) {
            return;
        }
        v24 = (struct s_142f2f450_35 *)a4->f0xac88_64;
        if (v24 != NULL) {
            v25 = (struct s_14116f820_1 *)sub_141637000(v24->f0x10_32);
            if (v25 != NULL) {
                v26 = (struct s_1414ab410_0 *)sub_144dd7540(a2->f0x9c_32);
                if (v26 != NULL) {
                    sub_1414ab410(v26, v25);
                }
            }
        }
    }
    return;
}

void sub_142f2f830(struct s_142f2f830_0 *a1)
{
    uint32_t v1, v3, v4, v10;
    struct s_142f2f830_32 *v2;
    void *v5, *v6, *v7;
    uint8_t v8;
    struct s_142f2f830_33 *v9;

    v1 = a1->f0xac34_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)((void *)a1)) + 0xac48;
                v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_145a8f170(((struct s_141a357c0_0 *)(v6)));
                v8 = *(uint8_t *)(((char *)(v7)) + 48);
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a1->f0xac98_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
                ((void (*)(FD_ANYARGS))sub_142f2f910)(v6, 0);
                a1->f0xac9c_8 = 1;
            }
        }
    }
    return;
}

void sub_142f2f910(struct s_142f2f910_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f2f910_32 *v3;
    void *v6, *v7, *v8;
    uint128_t v9, v10, v12;
    float v11;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[48];

    if (a1->f0x48_64 != 0) {
        return;
    }
    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            v8 = *(ptr_u *)(((char *)(v7)) + 32);
            if (v8 != NULL) {
                v9 = *(uint128_t *)(((char *)(v7)) + 96);
                v10 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 64), *(uint128_u *)(((char *)(v8)) + 48));
                *(v256_u *)local_58 = *(v256_u *)(((char *)(v7)) + 64);
                v11 = *(float_u *)&g_149e44920;
                *(uint128_t *)&local_58[32] = v9;
                v12 = (uint128_t)as_u32(v11 + v11);
                local_88 = *(uint128_t *)(((char *)(v7)) + 112);
                sub_144dc3790(&local_88, local_78);
                local_68 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 1, 6, 4));
                sub_140872980(((char *)((void *)a1)) + 72, ((struct s_1400016d0_33 *)(sub_1416a2f10(local_78, local_58, &local_68))));
            }
        }
    }
    return;
}

void *sub_142f2fa60(struct s_142f2fa60_0 *a1)
{
    void *v1;
    struct s_140872980_1 *v2;

    v1 = (void *)sub_144edb7b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140872980_1 *)a1->f0x0_64;
        if (v2 != NULL) {
            return sub_1458682b0(((struct s_14081c390_0 *)(((char *)(v1)) + 7024)), 3, v2, 0);
        }
    }
    return v1;
}

void sub_142f2fab0(struct s_142f2fab0_0 *a1, struct s_142f2fab0_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)a2->f0x0_64;
        a1->f0x0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, a1);
        }
        a1->f0x8_64 = a2->f0x8_64;
    }
    return;
}

void sub_142f2faf0(struct s_142f2faf0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        a1->f0x4_32 = v1 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 8) = a2;
    }
    return;
}

void *sub_142f2fb10(struct s_142f2fb10_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144edb7b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1458682b0(((struct s_14081c390_0 *)(((char *)(v1)) + 7024)), 3, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 1);
    }
    return v1;
}

void sub_142f2fb50(struct s_142f2fb50_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        a1->f0x3c_32 = v1 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 64) = a2;
    }
    return;
}

void sub_142f2fb70(struct s_142f2fb70_0 *a1, uint32_t a2)
{
    a1->f0xacfc_32 = a2;
    a1->f0xb12c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_142f2fb90(struct s_142f2fb90_0 *a1, struct s_142f2fb90_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142f2fb90_32 *v1;
    struct s_1409a5640_2 *v2;
    uint64_t v3, v12, v14, v31, v42, v51, v54;
    uint32_t v4, v7, v9, v13, v17, v25, v26, v36, v37, v43, v44, v55;
    struct s_1409a6040_0 *v5, *v10;
    uint128_t v6, v47, v50, v53, v59, v60, v61;
    float v8;
    struct s_140f3a7b0_0 *v11, *v21;
    struct s_142f2fb90_33 *v15;
    uint16_t v16;
    bool v18;
    uint8_t v19, v34, v35, v45;
    void *v20, *v22, *v23, *v24, *v27, *v28, *v29, *v30, *v32, *v33, *v38, *v39, *v40, *v46, *v48, *v49,
        *v52, *v56, *v57, *v58, *v62;
    struct s_142f30f00_2 *v41;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint8_t local_88[39];

    v1 = (struct s_142f2fb90_32 *)a6;
    *(ptr_u *)&local_108[24] = a3;
    local_118 = 0;
    v2 = (struct s_1409a5640_2 *)v1->f0x20_64;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0xbf800000;
    *(uint16_u *)&local_88[28] = 257;
    *(uint8_t *)&local_88[30] = 1;
    *(uint64_u *)&local_88[31] = 0;
    sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(local_88)), v2);
    local_110 = (uint64_t)a2 + 16;
    *(uint64_u *)local_e8 = 0x3fa666663f000000;
    *(uint32_u *)&local_e8[8] = 0x3e800000;
    v3 = 0x2850;
    do {
        v4 = a2->f0x4_32;
        if (v4 >= a4 || v4 == a2->f0x0_32) break;
        v5 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v3));
        if ((uint8_t)sub_1409a6040(v5, local_108) == 0) goto continue_b10;
        v6 = *(uint128_t *)local_108;
        v7 = a1->f0x3fac_32;
        local_b8 = v6;
        sub_145438060(v7, &local_98, &local_b8, 12, 1);
        v8 = *(float_u *)&g_147ed60ac;
        if (v8 * v8 > as_f32(local_98)) goto continue_b10;
        if ((uint8_t)sub_1409a68d0(a1, v5, ((struct s_1409a68d0_2 *)(local_88)), ((struct s_1409a4d50_2 *)(a6)), 0) == 0) goto continue_b10;
        local_a8 = *(uint128_t *)local_108;
        if ((uint8_t)sub_1452fb540(&local_a8) == 0) goto continue_b10;
        local_c8 = v6;
        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_c8, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0) goto continue_b10;
        local_d8 = v6;
        if ((uint8_t)sub_1414db240(&local_d8, ((struct s_140005a50_0 *)(local_e8))) != 0) {
            v9 = a2->f0x4_32;
            a2->f0x4_32 = v9 + 1;
            *(uint128_t *)(local_110 + ((uint64_t)v9 << 4)) = *(uint128_t *)local_108;
            v10 = (struct s_1409a6040_0 *)local_118;
            local_118 = v10 == NULL ? (uint64_t)v5 : (uint64_t)v10;
        }
    continue_b10:
        v3 = v3 + 80;
    } while (v3 != 0x2a30);
    if (a1->f0x3f3c_16 == 0xffff) {
        v11 = NULL;
        v12 = local_118;
    } else {
        v12 = local_118;
        if (v12 == 0) {
            v11 = NULL;
        } else {
            v13 = a1->f0x3f3c_32;
            v14 = (uint64_t)v13 & 0xffff;
            if (__builtin_expect(!!(v14 == 0xffff), 1)) {
                v11 = NULL;
            } else if ((uint32_t)v14 > 4799) {
                v11 = NULL;
            } else {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v14 << 3) + 3120)));
                if (v15 == NULL) {
                    v11 = NULL;
                } else {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v16 != 0;
                    v19 = v15->f0x48_16 != 0;
                    if (v17 >= v16) {
                        v11 = NULL;
                    } else {
                        local_110 = (uint64_t)&a1->f0x3f3c_16;
                        if ((v18 | v19) == 0) {
                            v11 = NULL;
                        } else {
                            v20 = (void *)v15->f0x0_64;
                            if (v20 == NULL) {
                                v11 = NULL;
                            } else {
                                v21 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3dd0));
                                v22 = ((char *)(v20)) + (uint64_t)v17 * 52;
                                sub_140f3a7b0(v21, v13, 0xffffffff);
                                if (__builtin_expect(!!((uint8_t)sub_142f30f00(a1, v21, ((struct s_140068c00_35 *)(a5)), ((struct s_1409a68d0_2 *)(local_88)), a6) == 0), 0)) {
                                    v23 = ((char *)(v22)) + 44;
                                    if (*(uint8_t *)v23 == 0) {
                                        v11 = NULL;
                                    } else {
                                        v24 = *(ptr_u *)&g_14a9e88c0;
                                        v25 = 0;
                                        v11 = NULL;
                                        do {
                                            v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(((char *)(v22)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v22)) + 38) + v25) << 5) + 4);
                                            v27 = *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v26 << 3) + 3120);
                                            if (v27 == NULL) goto continue_b47;
                                            v28 = *(ptr_u *)v27;
                                            if (v28 == NULL) goto continue_b47;
                                            v29 = ((char *)(v28)) + (uint64_t)(v26 >> 16) * 52;
                                            v30 = ((char *)(v29)) + 20;
                                            sub_140f3a7b0(v21, *(uint32_u *)v30, 0xffffffff);
                                            v31 = sub_142f30f00(a1, v21, ((struct s_140068c00_35 *)(a5)), ((struct s_1409a68d0_2 *)(local_88)), a6);
                                            if ((uint8_t)v31 != 0) {
                                                v32 = (void *)local_110;
                                                v11 = v21;
                                                sub_140f3a7b0(v21, *(uint32_u *)v30, *(uint32_u *)v32);
                                                goto L_b50;
                                            }
                                            v24 = *(ptr_u *)&g_14a9e88c0;
                                            v33 = ((char *)(v29)) + 44;
                                            v34 = *(uint8_t *)v33;
                                            v35 = v34;
                                            if (v34 == 0) goto continue_b47;
                                            v36 = 0;
                                            for (;;) {
                                                v37 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)v30 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v29)) + 38) + v36) << 5) + 4);
                                                v38 = *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v37 << 3) + 3120);
                                                if (v38 == NULL) goto continue_b43;
                                                v39 = *(ptr_u *)v38;
                                                if (v39 == NULL) goto continue_b43;
                                                v40 = ((char *)(v39)) + (uint64_t)(v37 >> 16) * 52;
                                                if (v40 == v22) goto continue_b43;
                                                v41 = (struct s_142f30f00_2 *)a5;
                                                a1->f0x3df0_32 = *(uint32_u *)(((char *)(v40)) + 20);
                                                v42 = sub_142f30f00(a1, v21, v41, ((struct s_1409a68d0_2 *)(local_88)), a6);
                                                v24 = *(ptr_u *)&g_14a9e88c0;
                                                if ((uint8_t)v42 != 0) {
                                                    a1->f0x3df4_32 = a1->f0x3f3c_32;
                                                    v11 = v21;
                                                    break;
                                                }
                                                v35 = *(uint8_t *)v33;
                                            continue_b43:
                                                v43 = v36 + 1;
                                                if (v43 >= v35) break;
                                                v36 = v43;
                                            }
                                            v12 = local_118;
                                        continue_b47:
                                            v44 = v25 + 1;
                                            v25 = v44;
                                        } while (v25 < *(uint8_t *)v23);
                                    }
                                } else {
                                    v45 = *(uint8_t *)(((char *)(v22)) + 44);
                                    if (v45 == 0) {
                                        v11 = NULL;
                                    } else {
                                        v46 = *(ptr_u *)&g_14a9e88c0;
                                        v47 = *(uint128_u *)v22;
                                        v48 = (void *)local_110;
                                        v49 = *(ptr_u *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint16_u *)(((char *)(v22)) + 20) << 3) + 3120) + 16);
                                        v50 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3f20), v47);
                                        v51 = *(int16_u *)(((char *)(v22)) + 38);
                                        v52 = NULL;
                                        v53 = __clobbered_xmm3;
                                        v54 = v45;
                                        do {
                                            v55 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v51 << 5) + 4);
                                            v56 = *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v55 << 3) + 3120);
                                            if (v56 == NULL) goto continue_b27;
                                            v57 = *(ptr_u *)v56;
                                            if (v57 == NULL) goto continue_b27;
                                            v58 = ((char *)(v57)) + (uint64_t)(v55 >> 16) * 52;
                                            v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)v58, v47), v50), 0, 0, 1, 2, 7);
                                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                            if (v52 != NULL) {
                                                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v53, v61)) != 0) goto continue_b27;
                                            }
                                            v52 = v58;
                                            v53 = v61;
                                        continue_b27:
                                            v51 = v51 + 1;
                                            v54 = v54 - 1;
                                        } while (v54 != 0);
                                        if (v52 == NULL) {
                                            v11 = NULL;
                                        } else {
                                            v62 = ((char *)(v52)) + 20;
                                            v11 = NULL;
                                            sub_140f3a7b0(v21, *(uint32_u *)v48, *(uint32_u *)v62);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b50:
    if (a2->f0x4_32 == 0) {
        v12 = 0;
    } else if (v11 != NULL) {
        *(uint8_t *)*(uint64_u *)&local_108[24] = 1;
        v12 = (uint64_t)v11;
    }
    return v12;
}

void *sub_142f30110(struct s_142f30110_0 *a1, void *a2, uint64_t a3, struct s_142f30110_3 *a4)
{
    struct s_1409a5640_2 *v1;
    void *v2;
    struct s_1409a6040_0 *v3;
    uint128_t v4;
    uint32_t v5;
    float v6;
    uint8_t local_1b8[32];
    uint8_t local_198[12];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[39];
    uint8_t local_f8[24];
    uint8_t local_d8[106];

    *(uint8_t *)a2 = 0;
    *(uint64_u *)&local_1b8[24] = a3;
    *(ptr_u *)&local_1b8[16] = a2;
    v1 = (struct s_1409a5640_2 *)a4->f0x20_64;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[24] = 0xbf800000;
    *(uint16_u *)&local_128[28] = 257;
    *(uint8_t *)&local_128[30] = 1;
    *(uint64_u *)&local_128[31] = 0;
    *(v256_u *)&local_d8[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[84] = 0x3f800000bf800000;
    *(uint64_u *)&local_d8[92] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x40a0000000000000;
    *(uint64_u *)&local_d8[98] = 0;
    *(uint64_u *)&local_f8[16] = 0x40a000003f800000;
    sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(local_128)), v1);
    *(uint8_t *)&local_128[37] = 1;
    sub_142f30e50(a1, ((struct s_140300b20_1 *)(local_f8)), ((struct s_142f2e140_2 *)(local_d8)));
    v2 = ((char *)((void *)a1)) + 0x2a30;
    sub_142f30930(a1, ((struct class_14650ef70 *)(v2)), ((struct s_1409a64b0_3 *)(local_d8)), ((struct s_140040580_32 *)(local_f8)));
    *(uint64_u *)local_198 = 0x3fa666663f000000;
    *(uint32_u *)&local_198[8] = 0x3e800000;
    v3 = (struct s_1409a6040_0 *)sub_142f30aa0(((struct s_142f30aa0_0 *)(v2)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return NULL;
    }
    do {
        if ((uint8_t)sub_1409a6040(v3, &local_188) == 0) goto continue_b9;
        v4 = local_188;
        v5 = a1->f0x3fac_32;
        local_158 = v4;
        sub_145438060(v5, local_1b8, &local_158, 12, 0);
        v6 = *(float_u *)&g_147ed60a8;
        if (v6 * v6 > *(float_u *)local_1b8) goto continue_b9;
        if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_128)), a4, 0) == 0) goto continue_b9;
        local_138 = local_188;
        if ((uint8_t)sub_1452fb540(&local_138) == 0) goto continue_b9;
        local_168 = v4;
        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_168, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0) goto continue_b9;
        local_178 = v4;
        if ((uint8_t)sub_1414db240(&local_178, ((struct s_140005a50_0 *)(local_198))) == 0) goto continue_b9;
        local_148 = v_fadd32x4(v4, u128(0x3f000000, 0x0));
        sub_144decea0(((struct s_1401decb0_0 *)(local_1b8)), &local_148, 0);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_1b8, *(uint16_u *)&local_1b8[2]) != 0) goto continue_b9;
        if ((uint8_t)sub_142f30eb0(a1, v3, ((struct s_140068c00_35 *)(*(uint64_u *)&local_1b8[24])), ((struct s_1409a68d0_2 *)(local_128)), ((uint64_t)(a4))) == 0) {
            return (void *)v3;
        }
        *(uint8_t *)*(uint64_u *)&local_1b8[16] = 1;
        return (void *)v3;
    continue_b9:
        v3 = (struct s_1409a6040_0 *)sub_142f30b10(((struct s_142f30aa0_0 *)(v2)));
    } while (v3 != NULL);
    return NULL;
}

void *sub_142f303d0(struct s_142f303d0_0 *a1, struct s_142f303d0_1 *a2)
{
    struct s_1409a5640_2 *v1;
    void *v2;
    struct s_1409a6040_0 *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint8_t local_178[12];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[24];
    uint8_t local_108[39];
    uint8_t local_d8[106];

    v1 = (struct s_1409a5640_2 *)a2->f0x20_64;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint32_u *)&local_108[24] = 0xbf800000;
    *(uint16_u *)&local_108[28] = 257;
    *(uint8_t *)&local_108[30] = 1;
    *(uint64_u *)&local_108[31] = 0;
    *(v256_u *)&local_d8[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[84] = 0x3f800000bf800000;
    *(uint64_u *)&local_d8[92] = 0;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0x40a0000000000000;
    *(uint64_u *)&local_d8[98] = 0;
    *(uint64_u *)&local_128[16] = 0x40a000003f800000;
    sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(local_108)), v1);
    sub_142f30920(a1, ((struct s_140300b20_1 *)(local_128)), ((struct s_142f2e140_2 *)(local_d8)));
    v2 = ((char *)((void *)a1)) + 0x2f30;
    sub_142f30930(a1, ((struct class_14650ef70 *)(v2)), ((struct s_1409a64b0_3 *)(local_d8)), ((struct s_140040580_32 *)(local_128)));
    *(uint64_u *)local_178 = 0x3fa666663f000000;
    *(uint32_u *)&local_178[8] = 0x3e800000;
    sub_140f37030(a1->f0x3fac_32, &local_138);
    v3 = (struct s_1409a6040_0 *)sub_142f30aa0(((struct s_142f30aa0_0 *)(v2)));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = local_138;
    do {
        if ((uint8_t)sub_1409a6040(v3, &local_148) == 0) goto continue_b7;
        v5 = local_148;
        v6 = *(float_u *)&g_147ed60b4;
        v7 = v_fsub32x4(v4, v5);
        v8 = v_fmul32x4(v7, v7);
        if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) goto continue_b7;
        if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_108)), a2, 0) == 0) goto continue_b7;
        local_158 = v5;
        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_158, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
            local_168 = v5;
            if ((uint8_t)sub_1414db240(&local_168, ((struct s_140005a50_0 *)(local_178))) != 0) {
                return (void *)v3;
            }
        }
    continue_b7:
        v3 = (struct s_1409a6040_0 *)sub_142f30b10(((struct s_142f30aa0_0 *)(v2)));
    } while (v3 != NULL);
    return NULL;
}

int8_t sub_142f305d0(uint32_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((~a2 & 0x100000010000) != 0) {
        v1 = 0;
    } else {
        v2 = sub_140655950(a1);
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_142f30600(struct s_142f30600_0 *a1, struct s_142f30600_1 *a2)
{
    uint32_t v1, v11, v13, v20, v21;
    uint64_t v2, v12, v27, v31, v32;
    uint8_t v3, v35;
    void *v4, *v7, *v9, *v22, *v29, *v33, *v34, *v36;
    uint128_t v5, v8, v14, v15, v23, v24, v26, v30, v37, v38, v39, v40;
    uint16_t v6;
    float v10, v16, v17, v18, v19, v25;
    int32_t v28;
    uint128_t local_88;

    v1 = a2->f0x0_32;
    if (v1 == *(uint32_u *)(a1->f0x0_64 + 0x3ec8) || v1 == *(uint32_u *)a1->f0x8_64) {
        return v1;
    }
    v2 = a1->f0x10_64;
    v3 = *(uint8_t *)v2;
    v4 = (void *)((v2 & 0xffffffffffffff00) | v3);
    if (v3 == 1) {
        v5 = *(uint32_u *)&g_147ed6090;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)a1->f0x18_64, *(uint128_u *)(((char *)((void *)a2)) + 128)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 144)))) & 7) != 0) {
            return (uint64_t)v4;
        }
    }
    v6 = a2->f0x70_16;
    if (v6 == 0) {
        return (uint64_t)v4;
    }
    v7 = (void *)a2->f0x68_64;
    v8 = *(uint128_t *)a1->f0x20_64;
    v9 = v7;
    v10 = 3.4028235e38f;
    v11 = 0xffffffff;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v_fsub32x4(*(uint128_t *)v9, v8);
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
        v19 = f32_fma(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18), 2.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16)));
        v20 = v10 > v19 ? (uint32_t)v12 : v11;
        v21 = (*(uint8_t *)(((char *)(v9)) + 52) & 0x20) != 0 ? (uint32_t)v12 : v13;
        v12 = v12 + 1;
        v9 = ((char *)(v9)) + 128;
        v10 = f32_min_x86(v19, v10);
        v11 = v20;
        v13 = v21;
    } while (v6 != v12);
    if (((v20 == -1) | (v20 == v21)) != 0) {
        return (uint64_t)v4;
    }
    v22 = ((char *)(v7)) + ((uint64_t)v20 << 7);
    if ((*(uint8_t *)(((char *)(v22)) + 52) & 0xa) != 0) {
        return (uint64_t)v4;
    }
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        v23 = v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v4);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = *(float_u *)&g_147ed6090;
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v25 * v25) {
            return (uint64_t)v4;
        }
    }
    if (*(uint8_t *)a1->f0x28_64 == 0) {
        local_88 = *(uint128_t *)v22;
        v4 = (void *)sub_1454ada80(((struct s_140025f40_2 *)(&local_88)), 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            return (uint64_t)v4;
        }
    }
    v27 = a1->f0x30_64;
    v28 = *(uint32_u *)v27;
    if (v28 >= 1) {
        v29 = (void *)a1->f0x38_64;
        v30 = *(uint128_t *)v22;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v30, *(uint128_u *)(((char *)(v29)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)v29, v30)) & 7) == 0), 0)) {
            v4 = (void *)((v27 & 0xffffffffffffff00) | 1);
        } else {
            v31 = (int64_t)v28 - 1;
            v32 = 0;
            v33 = ((char *)(v29)) + 48;
            for (;;) {
                if (v31 == v32) goto L_b21;
                v32 = v32 + 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v30, *(uint128_u *)v33) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v33)) - 16), v30)) & 7) == 0) {
                    v4 = (void *)((v32 & 0xffffffffffffff00) | (uint8_t)(v32 < (uint64_t)v28));
                    break;
                }
                v33 = ((char *)(v33)) + 32;
            }
        }
        v34 = (void *)a1->f0x40_64;
        v35 = *(uint8_t *)v34 ^ 1;
        goto L_b23;
    }
L_b21:
    v4 = (void *)a1->f0x40_64;
    if (*(uint8_t *)v4 != 0) {
        return (uint64_t)v4;
    }
    v30 = *(uint128_t *)v22;
    v4 = NULL;
    v35 = 1;
L_b23:
    v36 = (void *)a1->f0x48_64;
    v37 = v_fsub32x4(v30, *(uint128_u *)a1->f0x20_64);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (*(uint64_u *)v36 == 0 || ((uint8_t)(uint64_t)v4 & v35) != 0 || *(float_u *)a1->f0x50_64 > as_f32((uint32_t)v40)) {
        *(uint32_u *)a1->f0x50_64 = v40;
        *(ptr_u *)v36 = a2;
        *(uint32_u *)a1->f0x58_64 = v20;
        *(uint8_t *)a1->f0x40_64 = (uint8_t)(uint64_t)v4;
    }
    return (uint64_t)v4;
}

void sub_142f30920(struct s_142f30e50_0 *a1, struct s_142f30e50_1 *a2, struct s_142f30e50_2 *a3)
{
    sub_142f30e50(a1, a2, a3); return;
}

void sub_142f30930(struct s_1409a64b0_0 *a1, struct class_14650ef70 *a2, struct s_1409a64b0_3 *a3, struct s_1409a64b0_2 *a4)
{
    sub_1409a64b0(a1, a2, a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 80)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 160)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 240)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 320)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 400)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 480)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 560)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 640)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 720)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 800)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 880)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 960)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1040)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1120)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1200)), a4, a3); return;
}

uint64_t sub_142f30aa0(struct s_142f30aa0_0 *a1)
{
    a1->f0x48_8 = 0;
    a1->f0x98_8 = 0;
    a1->f0xe8_8 = 0;
    a1->f0x138_8 = 0;
    a1->f0x188_8 = 0;
    a1->f0x1d8_8 = 0;
    a1->f0x228_8 = 0;
    a1->f0x278_8 = 0;
    a1->f0x2c8_8 = 0;
    a1->f0x318_8 = 0;
    a1->f0x368_8 = 0;
    a1->f0x3b8_8 = 0;
    a1->f0x408_8 = 0;
    a1->f0x458_8 = 0;
    a1->f0x4a8_8 = 0;
    a1->f0x4f8_8 = 0;
    return ((uint64_t)(sub_142f30b10(a1)));
}

void *sub_142f30b10(struct s_142f30b10_0 *a1)
{
    struct s_142f30b10_0 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16;

    if (a1->f0x48_8 == 0) {
        v1 = (uint8_t)sub_1409a6020(((struct class_146398cb0 *)(a1))) != 0 ? a1 : NULL;
    } else {
        v1 = NULL;
    }
    if (a1->f0x98_8 == 0) {
        v2 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 80));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v2))) != 0) {
            if (v1 == NULL) {
                v1 = v2;
            } else if (!(v1->f0x40_f32 >= a1->f0x90_f32)) {
                v1 = v2;
            }
        }
    }
    if (a1->f0xe8_8 == 0) {
        v3 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 160));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) != 0) {
            if (v1 == NULL) {
                v1 = v3;
            } else if (!(v1->f0x40_f32 >= a1->f0xe0_f32)) {
                v1 = v3;
            }
        }
    }
    if (a1->f0x138_8 == 0) {
        v4 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 240));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v4))) != 0) {
            if (v1 == NULL) {
                v1 = v4;
            } else if (!(v1->f0x40_f32 >= a1->f0x130_f32)) {
                v1 = v4;
            }
        }
    }
    if (a1->f0x188_8 == 0) {
        v5 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 320));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v5))) != 0) {
            if (v1 == NULL) {
                v1 = v5;
            } else if (!(v1->f0x40_f32 >= a1->f0x180_f32)) {
                v1 = v5;
            }
        }
    }
    if (a1->f0x1d8_8 == 0) {
        v6 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 400));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v6))) != 0) {
            if (v1 == NULL) {
                v1 = v6;
            } else if (!(v1->f0x40_f32 >= a1->f0x1d0_f32)) {
                v1 = v6;
            }
        }
    }
    if (a1->f0x228_8 == 0) {
        v7 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 480));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v7))) != 0) {
            if (v1 == NULL) {
                v1 = v7;
            } else if (!(v1->f0x40_f32 >= a1->f0x220_f32)) {
                v1 = v7;
            }
        }
    }
    if (a1->f0x278_8 == 0) {
        v8 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 560));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v8))) != 0) {
            if (v1 == NULL) {
                v1 = v8;
            } else if (!(v1->f0x40_f32 >= a1->f0x270_f32)) {
                v1 = v8;
            }
        }
    }
    if (a1->f0x2c8_8 == 0) {
        v9 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 640));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v9))) != 0) {
            if (v1 == NULL) {
                v1 = v9;
            } else if (!(v1->f0x40_f32 >= a1->f0x2c0_f32)) {
                v1 = v9;
            }
        }
    }
    if (a1->f0x318_8 == 0) {
        v10 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 720));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v10))) != 0) {
            if (v1 == NULL) {
                v1 = v10;
            } else if (!(v1->f0x40_f32 >= a1->f0x310_f32)) {
                v1 = v10;
            }
        }
    }
    if (a1->f0x368_8 == 0) {
        v11 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 800));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v11))) != 0) {
            if (v1 == NULL) {
                v1 = v11;
            } else if (!(v1->f0x40_f32 >= a1->f0x360_f32)) {
                v1 = v11;
            }
        }
    }
    if (a1->f0x3b8_8 == 0) {
        v12 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 880));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v12))) != 0) {
            if (v1 == NULL) {
                v1 = v12;
            } else if (!(v1->f0x40_f32 >= a1->f0x3b0_f32)) {
                v1 = v12;
            }
        }
    }
    if (a1->f0x408_8 == 0) {
        v13 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 960));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v13))) != 0) {
            if (v1 == NULL) {
                v1 = v13;
            } else if (!(v1->f0x40_f32 >= a1->f0x400_f32)) {
                v1 = v13;
            }
        }
    }
    if (a1->f0x458_8 == 0) {
        v14 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 1040));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v14))) != 0) {
            if (v1 == NULL) {
                v1 = v14;
            } else if (!(v1->f0x40_f32 >= a1->f0x450_f32)) {
                v1 = v14;
            }
        }
    }
    if (a1->f0x4a8_8 == 0) {
        v15 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 1120));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v15))) != 0) {
            if (v1 == NULL) {
                v1 = v15;
            } else if (!(v1->f0x40_f32 >= a1->f0x4a0_f32)) {
                v1 = v15;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x4f8_8 == 0), 1)) {
        v16 = ((struct s_142f30aa0_0 *)(((char *)((void *)a1)) + 1200));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v16))) != 0) {
            if (v1 != NULL) {
                if (v1->f0x40_f32 >= a1->f0x4f0_f32) {
                    v1->f0x48_8 = 1;
                    return (void *)v1;
                }
            }
            v1 = v16;
            v1->f0x48_8 = 1;
            return (void *)v1;
        }
    }
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x48_8 = 1;
    return (void *)v1;
}

void sub_142f30e50(struct s_142f30e50_0 *a1, struct s_142f30e50_1 *a2, struct s_142f30e50_2 *a3)
{
    float v1;
    uint128_t local_38;

    sub_140f37030(a1->f0x3fac_32, &local_38);
    *(uint128_t *)a3 = local_38;
    a3->f0x64_8 = 1;
    v1 = as_f32((uint32_t)sub_1409a5e60(a1, 4));
    a3->f0x50_f32 = v1 + v1;
    a2->f0x4_32 = 0x3f800000;
    a2->f0x10_32 = 0;
    return;
}

int8_t sub_142f30eb0(struct s_1409a68d0_0 *a1, struct s_142f30eb0_1 *a2, struct s_142f30f00_2 *a3, struct s_1409a68d0_2 *a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_18;

    if ((uint8_t)sub_142f30f00(a1, a2, a3, a4, a5) == 0) {
        v1 = 0;
    } else {
        local_18 = *(uint128_u *)sub_142f2db50(a2->f0x20_32);
        v2 = sub_142e34bc0(&local_18);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_142f30f00(struct s_1409a68d0_0 *a1, struct s_142f30f00_1 *a2, struct s_142f30f00_2 *a3, struct s_1409a68d0_2 *a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_142f2db50(a2->f0x20_32)));
    if (v1 != 0) {
        v2 = *(uint128_u *)v1;
        if ((uint8_t)sub_1409a68d0(a1, a2, a4, ((struct s_1409a4d50_2 *)(a5)), 0) != 0) {
            v3 = a3->f0x2c_32;
            local_48 = v2;
            v4 = sub_141ae4c60(&local_48, v3, 1);
            return v4;
        }
    }
    return 0;
}

void *class_146398b30__vf3(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a3 = a2;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    return v1;
}

int8_t class_146398a50__vf5(uint64_t a1, struct s_142f31560_0 *a2, uint64_t a3, struct class_146398cb0 *a4, uint64_t a5)
{
    struct s_1409a7130_1 *v1;

    v1 = (struct s_1409a7130_1 *)sub_142f31560(a2, ((struct s_1409a4d50_2 *)(a5)));
    if (v1 != NULL) {
        sub_1409a7130(a4, v1);
    }
    return v1 != NULL;
}

int32_t class_146398b30::vf11(struct s_142f2c740_1 *a2, struct s_14034f950_33 *a3, uint64_t a4, uint64_t a5)
{
    struct s_142f30fd0_32 *v1;
    void *v2;
    uint32_t v3, v20, v21, v37, v38;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_143[3];
    uint8_t local_140[8];
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = (struct s_142f30fd0_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a3->f0x20_64)));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 11) {
        return 0xffffffff;
    }
    v2 = (void *)a5;
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&local_118))->ctor();
    local_128 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a4, *(uint32_u *)v2, &local_118, a3)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_1409a6040(((struct class_146398cb0 *)(&local_118)), &local_128);
        v4 = local_128;
        *(uint32_u *)&local_140[4] = v1->f0x8_32;
        sub_140d141e0(a2, &local_138);
        v5 = local_138;
        *(uint16_u *)local_143 = 255;
        *(uint8_t *)&local_143[2] = 0;
        v6 = v_fsub32x4(v5, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v12));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        *(uint128_t *)local_d8 = v19;
        *(uint128_t *)&local_d8[16] = v11;
        *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v13));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 0, 1, -1, 4), v4);
        v20 = v1->f0x20_32;
        *(uint32_u *)local_140 = 0x1ffff;
        v21 = (uint32_t)((struct class_1463985b0 *)(this))->sub_142f2c740(a2, a3, local_d8, 0, 0xffffffff, ((uint64_t)(local_143)), 1, ((uint64_t)(local_140)), 0xffffffff, v20);
        if (__builtin_expect(!!(*(uint32_u *)&local_140[4] == 0), 1)) {
            v3 = v21;
        } else {
            sub_140d141e0(a2, &local_138);
            v22 = local_138;
            *(uint16_u *)local_143 = 255;
            *(uint8_t *)&local_143[2] = 0;
            v23 = v_fsub32x4(v22, v4);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v31 = v_fmuladd32x4(v30, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v29));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
            *(uint128_t *)&local_d8[16] = v28;
            *(uint128_t *)local_d8 = v36;
            *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v30));
            *(uint128_t *)&local_d8[48] = v_fsub32x4(v4, v_shuffle32x4(v28, v28, 0, 1, -1, 4));
            v37 = v1->f0x8_32;
            *(uint32_u *)local_140 = 0x1ffff;
            v38 = (uint32_t)((struct class_1463985b0 *)(this))->sub_142f2c740(a2, a3, local_d8, 23, 0xffffffff, ((uint64_t)(local_143)), 1, ((uint64_t)(local_140)), 0xffffffff, v37);
            v3 = v21 == -1 ? v38 : v21;
        }
    }
    local_118 = (uint64_t)&g_146398cb0;
    sub_1409a5150(local_e8);
    return v3;
}

uint64_t class_146398b30::vf13(struct s_141b60970_1 *a2)
{
    struct s_142f313a0_32 *v1, *v2, *v7;
    int32_t v3;
    uint64_t v4, v5, v10;
    uint32_t v6;
    uint8_t v8;
    struct s_142f313a0_34 *v9;

    if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
        v1 = NULL;
        v2 = NULL;
    } else {
        v3 = a2->f0x253c_32;
        if (v3 < 1) {
            v1 = NULL;
            v2 = NULL;
        } else {
            v4 = ((int64_t)v3 << 3) + ((int64_t)v3 << 5);
            v5 = 0;
            v2 = NULL;
            v1 = NULL;
            do {
                v6 = *(uint32_u *)(((char *)((void *)a2)) + v5 + 9556);
                if (v6 == -1) goto continue_b6;
                v7 = (struct s_142f313a0_32 *)sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v6);
                if (v7 != NULL) {
                    v8 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612));
                    v2 = v8 != 0 ? v7 : v2;
                    v1 = v8 == 0 ? v7 : v1;
                }
            continue_b6:
                v5 = v5 + 40;
            } while (v4 != v5);
        }
    }
    v9 = (struct s_142f313a0_34 *)((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2);
    if (v1 != NULL && v2 != NULL) {
        v9 = (struct s_142f313a0_34 *)sub_14176d9f0(v2);
        if (v9 != NULL) {
            v10 = VCALL(v9, 1)(v9);
            if (__builtin_expect(!!((uint32_t)v10 == 2), 1)) {
                return sub_142f314a0(((struct s_14018d010_32 *)(v9)), v1);
            }
            v9 = (struct s_142f313a0_34 *)v10;
        }
    }
    return (uint64_t)v9;
}

uint64_t sub_142f314a0(struct s_142f314a0_0 *a1, struct s_142f314a0_1 *a2)
{
    struct s_142f314a0_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;

    v1 = (struct s_142f314a0_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142f314a0_32 *)sub_14062de20(*(uint32_u *)v1->f0x1a0_64);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142f314a0_32 *)sub_144ef6160(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xe0_32;
    v1 = ((struct s_1401d04d0_50 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(((char *)((void *)v1)) + 40);
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2));
        if ((~v5 & *(uint32_u *)(((char *)((void *)v1)) + 48)) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            if (v4 * *(uint32_u *)(((char *)((void *)v1)) + 8) + *(uint64_u *)v1 == (uint64_t)a2) {
                return (uint64_t)v1;
            }
        }
    } else {
        v3 = *(ptr_u *)(((char *)((void *)v1)) + 40);
    }
    v6 = (uint32_t)(((uint64_t)a2 - *(uint64_u *)v1) / *(uint32_u *)(((char *)((void *)v1)) + 8)) & 0x1ffff;
    a1->f0xe0_32 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return v6;
}

void *sub_142f31560(struct s_142f31560_0 *a1, struct s_142f31560_1 *a2)
{
    uint8_t v1;
    struct s_142f31560_32 *v2;
    struct s_1409a6040_0 *v3;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[39];

    if (a2 == NULL) {
        v1 = 0;
        v2 = NULL;
    } else {
        v2 = (struct s_142f31560_32 *)a2->f0x20_64;
        if (v2 == NULL) {
            v1 = 0;
            v2 = NULL;
        } else {
            v1 = (uint32_t)sub_1409a5630(((void *)(v2->f0x68_64))) == 11;
        }
    }
    if ((uint8_t)sub_142f316c0(a1->f0x4010_32, v1) == 0) {
        return NULL;
    }
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)local_b8 = 0x3fa666663f000000;
    *(uint32_u *)&local_b8[8] = 0x3e800000;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[24] = 0xbf800000;
    *(uint16_u *)&local_78[28] = 257;
    *(uint8_t *)&local_78[30] = 1;
    *(uint64_u *)&local_78[31] = 0;
    sub_142f316e0(a1, ((struct s_1409a55f0_1 *)(local_78)), v2);
    v3 = (struct s_1409a6040_0 *)sub_142f316f0(a1, v1);
    if (v3 == NULL) {
        return NULL;
    }
    do {
        if ((uint8_t)sub_1409a6040(v3, &local_a8) == 0) goto continue_b11;
        if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_78)), a2, 0) == 0) goto continue_b11;
        local_88 = local_a8;
        if ((uint8_t)sub_1452fb540(&local_88) != 0) {
            local_98 = local_a8;
            if ((uint8_t)sub_1414db240(&local_98, ((struct s_140005a50_0 *)(local_b8))) != 0) {
                return (void *)v3;
            }
        }
    continue_b11:
        v3 = (struct s_1409a6040_0 *)sub_142f31730(a1, v1);
    } while (v3 != NULL);
    return NULL;
}

int32_t sub_142f316c0(uint64_t a1, uint8_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((a1 >> 23) & 1) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (a1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7);
}

void sub_142f316e0(struct s_1409a5640_0 *a1, struct s_1409a5640_1 *a2, struct s_1409a5640_2 *a3)
{
    sub_1409a5640(a1, a2, a3); return;
}

uint64_t sub_142f316f0(struct s_142f32110_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_142f32040(a1);
    }
    sub_142f32110(a1, a2);
    return sub_142f32530(a1, a2);
}

void *sub_142f31730(struct s_142f31730_0 *a1, uint8_t a2)
{
    struct s_142f31730_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44;

    if (a2 == 0) {
        if (a1->f0x21b8_8 == 0) {
            v1 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8560));
            v2 = (uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v1))) != 0 ? v1 : NULL;
        } else {
            v2 = NULL;
        }
        if (a1->f0x2208_8 == 0) {
            v3 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8640));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) != 0) {
                if (v2 == NULL) {
                    v2 = v3;
                } else if (!(v2->f0x40_f32 >= a1->f0x2200_f32)) {
                    v2 = v3;
                }
            }
        }
        if (a1->f0x2258_8 == 0) {
            v4 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8720));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v4))) != 0) {
                if (v2 == NULL) {
                    v2 = v4;
                } else if (!(v2->f0x40_f32 >= a1->f0x2250_f32)) {
                    v2 = v4;
                }
            }
        }
        if (a1->f0x22a8_8 == 0) {
            v5 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8800));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v5))) != 0) {
                if (v2 == NULL) {
                    v2 = v5;
                } else if (!(v2->f0x40_f32 >= a1->f0x22a0_f32)) {
                    v2 = v5;
                }
            }
        }
        if (a1->f0x22f8_8 == 0) {
            v6 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8880));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v6))) != 0) {
                if (v2 == NULL) {
                    v2 = v6;
                } else if (!(v2->f0x40_f32 >= a1->f0x22f0_f32)) {
                    v2 = v6;
                }
            }
        }
        if (a1->f0x2348_8 == 0) {
            v7 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8960));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v7))) != 0) {
                if (v2 == NULL) {
                    v2 = v7;
                } else if (!(v2->f0x40_f32 >= a1->f0x2340_f32)) {
                    v2 = v7;
                }
            }
        }
        if (a1->f0x2398_8 == 0) {
            v8 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9040));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v8))) != 0) {
                if (v2 == NULL) {
                    v2 = v8;
                } else if (!(v2->f0x40_f32 >= a1->f0x2390_f32)) {
                    v2 = v8;
                }
            }
        }
        if (a1->f0x23e8_8 == 0) {
            v9 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9120));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v9))) != 0) {
                if (v2 == NULL) {
                    v2 = v9;
                } else if (!(v2->f0x40_f32 >= a1->f0x23e0_f32)) {
                    v2 = v9;
                }
            }
        }
        if (a1->f0x2438_8 == 0) {
            v10 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9200));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v10))) != 0) {
                if (v2 == NULL) {
                    v2 = v10;
                } else if (!(v2->f0x40_f32 >= a1->f0x2430_f32)) {
                    v2 = v10;
                }
            }
        }
        if (a1->f0x2488_8 == 0) {
            v11 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9280));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v11))) != 0) {
                if (v2 == NULL) {
                    v2 = v11;
                } else if (!(v2->f0x40_f32 >= a1->f0x2480_f32)) {
                    v2 = v11;
                }
            }
        }
        if (a1->f0x24d8_8 == 0) {
            v12 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9360));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v12))) != 0) {
                if (v2 == NULL) {
                    v2 = v12;
                } else if (!(v2->f0x40_f32 >= a1->f0x24d0_f32)) {
                    v2 = v12;
                }
            }
        }
        if (a1->f0x2528_8 == 0) {
            v13 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9440));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v13))) != 0) {
                if (v2 == NULL) {
                    v2 = v13;
                } else if (!(v2->f0x40_f32 >= a1->f0x2520_f32)) {
                    v2 = v13;
                }
            }
        }
        if (a1->f0x2578_8 == 0) {
            v14 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9520));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v14))) != 0) {
                if (v2 == NULL) {
                    v2 = v14;
                } else if (!(v2->f0x40_f32 >= a1->f0x2570_f32)) {
                    v2 = v14;
                }
            }
        }
        if (a1->f0x25c8_8 == 0) {
            v15 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9600));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v15))) != 0) {
                if (v2 == NULL) {
                    v2 = v15;
                } else if (!(v2->f0x40_f32 >= a1->f0x25c0_f32)) {
                    v2 = v15;
                }
            }
        }
        if (a1->f0x2618_8 == 0) {
            v16 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9680));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v16))) != 0) {
                if (v2 == NULL) {
                    v2 = v16;
                } else if (!(v2->f0x40_f32 >= a1->f0x2610_f32)) {
                    v2 = v16;
                }
            }
        }
        if (a1->f0x2668_8 == 0) {
            v17 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 9760));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v17))) != 0) {
                if (v2 == NULL) {
                    v2 = v17;
                } else if (!(v2->f0x40_f32 >= a1->f0x2660_f32)) {
                    v2 = v17;
                }
            }
        }
        if (a1->f0x1cb8_8 == 0) {
            v18 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7280));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v18))) != 0) {
                if (v2 == NULL) {
                    v2 = v18;
                } else if (!(v2->f0x40_f32 >= a1->f0x1cb0_f32)) {
                    v2 = v18;
                }
            }
        }
        if (a1->f0x1d08_8 == 0) {
            v19 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7360));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v19))) != 0) {
                if (v2 == NULL) {
                    v2 = v19;
                } else if (!(v2->f0x40_f32 >= a1->f0x1d00_f32)) {
                    v2 = v19;
                }
            }
        }
        if (a1->f0x1d58_8 == 0) {
            v20 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7440));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v20))) != 0) {
                if (v2 == NULL) {
                    v2 = v20;
                } else if (!(v2->f0x40_f32 >= a1->f0x1d50_f32)) {
                    v2 = v20;
                }
            }
        }
        if (a1->f0x1da8_8 == 0) {
            v21 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7520));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v21))) != 0) {
                if (v2 == NULL) {
                    v2 = v21;
                } else if (!(v2->f0x40_f32 >= a1->f0x1da0_f32)) {
                    v2 = v21;
                }
            }
        }
        if (a1->f0x1df8_8 == 0) {
            v22 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7600));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v22))) != 0) {
                if (v2 == NULL) {
                    v2 = v22;
                } else if (!(v2->f0x40_f32 >= a1->f0x1df0_f32)) {
                    v2 = v22;
                }
            }
        }
        if (a1->f0x1e48_8 == 0) {
            v23 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7680));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v23))) != 0) {
                if (v2 == NULL) {
                    v2 = v23;
                } else if (!(v2->f0x40_f32 >= a1->f0x1e40_f32)) {
                    v2 = v23;
                }
            }
        }
        if (a1->f0x1e98_8 == 0) {
            v24 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7760));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v24))) != 0) {
                if (v2 == NULL) {
                    v2 = v24;
                } else if (!(v2->f0x40_f32 >= a1->f0x1e90_f32)) {
                    v2 = v24;
                }
            }
        }
        if (a1->f0x1ee8_8 == 0) {
            v25 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7840));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v25))) != 0) {
                if (v2 == NULL) {
                    v2 = v25;
                } else if (!(v2->f0x40_f32 >= a1->f0x1ee0_f32)) {
                    v2 = v25;
                }
            }
        }
        if (a1->f0x1f38_8 == 0) {
            v26 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 7920));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v26))) != 0) {
                if (v2 == NULL) {
                    v2 = v26;
                } else if (!(v2->f0x40_f32 >= a1->f0x1f30_f32)) {
                    v2 = v26;
                }
            }
        }
        if (a1->f0x1f88_8 == 0) {
            v27 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8000));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v27))) != 0) {
                if (v2 == NULL) {
                    v2 = v27;
                } else if (!(v2->f0x40_f32 >= a1->f0x1f80_f32)) {
                    v2 = v27;
                }
            }
        }
        if (a1->f0x1fd8_8 == 0) {
            v28 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8080));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v28))) != 0) {
                if (v2 == NULL) {
                    v2 = v28;
                } else if (!(v2->f0x40_f32 >= a1->f0x1fd0_f32)) {
                    v2 = v28;
                }
            }
        }
        if (a1->f0x2028_8 == 0) {
            v29 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8160));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v29))) != 0) {
                if (v2 == NULL) {
                    v2 = v29;
                } else if (!(v2->f0x40_f32 >= a1->f0x2020_f32)) {
                    v2 = v29;
                }
            }
        }
        if (a1->f0x2078_8 == 0) {
            v30 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8240));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v30))) != 0) {
                if (v2 == NULL) {
                    v2 = v30;
                } else if (!(v2->f0x40_f32 >= a1->f0x2070_f32)) {
                    v2 = v30;
                }
            }
        }
        if (a1->f0x20c8_8 == 0) {
            v31 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8320));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v31))) != 0) {
                if (v2 == NULL) {
                    v2 = v31;
                } else if (!(v2->f0x40_f32 >= a1->f0x20c0_f32)) {
                    v2 = v31;
                }
            }
        }
        if (a1->f0x2118_8 == 0) {
            v32 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8400));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v32))) != 0) {
                if (v2 == NULL) {
                    v2 = v32;
                } else if (!(v2->f0x40_f32 >= a1->f0x2110_f32)) {
                    v2 = v32;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x2168_8 == 0), 1)) {
            v33 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 8480));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v33))) != 0) {
                if (v2 == NULL) {
                    v2 = v33;
                    v2->f0x48_8 = 1;
                    return (void *)v2;
                }
                if (v2->f0x40_f32 >= a1->f0x2160_f32) {
                    v2->f0x48_8 = 1;
                    return (void *)v2;
                }
                v2 = v33;
                v2->f0x48_8 = 1;
                return (void *)v2;
            }
        }
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            if (__builtin_expect(!!(a1->f0x3eb8_8 != 0), 0)) {
                return NULL;
            }
            v2 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3e70));
            if (__builtin_expect(!!((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v2))) == 0), 1)) {
                return NULL;
            }
        }
    } else {
        if (a1->f0x3838_8 == 0) {
            v34 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x37f0));
            v2 = (uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v34))) != 0 ? v34 : NULL;
        } else {
            v2 = NULL;
        }
        if (a1->f0x3888_8 == 0) {
            v35 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3840));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v35))) != 0) {
                if (v2 == NULL) {
                    v2 = v35;
                } else if (!(v2->f0x40_f32 >= a1->f0x3880_f32)) {
                    v2 = v35;
                }
            }
        }
        if (a1->f0x38d8_8 == 0) {
            v36 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3890));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v36))) != 0) {
                if (v2 == NULL) {
                    v2 = v36;
                } else if (!(v2->f0x40_f32 >= a1->f0x38d0_f32)) {
                    v2 = v36;
                }
            }
        }
        if (a1->f0x3928_8 == 0) {
            v37 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x38e0));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v37))) != 0) {
                if (v2 == NULL) {
                    v2 = v37;
                } else if (!(v2->f0x40_f32 >= a1->f0x3920_f32)) {
                    v2 = v37;
                }
            }
        }
        if (a1->f0x3978_8 == 0) {
            v38 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3930));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v38))) != 0) {
                if (v2 == NULL) {
                    v2 = v38;
                } else if (!(v2->f0x40_f32 >= a1->f0x3970_f32)) {
                    v2 = v38;
                }
            }
        }
        if (a1->f0x39c8_8 == 0) {
            v39 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3980));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v39))) != 0) {
                if (v2 == NULL) {
                    v2 = v39;
                } else if (!(v2->f0x40_f32 >= a1->f0x39c0_f32)) {
                    v2 = v39;
                }
            }
        }
        if (a1->f0x3a18_8 == 0) {
            v40 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x39d0));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v40))) != 0) {
                if (v2 == NULL) {
                    v2 = v40;
                } else if (!(v2->f0x40_f32 >= a1->f0x3a10_f32)) {
                    v2 = v40;
                }
            }
        }
        if (a1->f0x3a68_8 == 0) {
            v41 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3a20));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v41))) != 0) {
                if (v2 == NULL) {
                    v2 = v41;
                } else if (!(v2->f0x40_f32 >= a1->f0x3a60_f32)) {
                    v2 = v41;
                }
            }
        }
        if (a1->f0x3ab8_8 == 0) {
            v42 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3a70));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v42))) != 0) {
                if (v2 == NULL) {
                    v2 = v42;
                } else if (!(v2->f0x40_f32 >= a1->f0x3ab0_f32)) {
                    v2 = v42;
                }
            }
        }
        if (a1->f0x3b08_8 == 0) {
            v43 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3ac0));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v43))) != 0) {
                if (v2 == NULL) {
                    v2 = v43;
                } else if (!(v2->f0x40_f32 >= a1->f0x3b00_f32)) {
                    v2 = v43;
                }
            }
        }
        if (a1->f0x3b58_8 == 0) {
            v44 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3b10));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v44))) != 0) {
                if (v2 == NULL) {
                    v2 = v44;
                } else if (!(v2->f0x40_f32 >= a1->f0x3b50_f32)) {
                    v2 = v44;
                }
            }
        }
        if (a1->f0x3ba8_8 == 0) {
            v33 = ((struct s_1409a5fb0_16 *)(((char *)((void *)a1)) + 0x3b60));
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v33))) != 0) {
                if (v2 == NULL) {
                    v2 = v33;
                    v2->f0x48_8 = 1;
                    return (void *)v2;
                }
                if (!(v2->f0x40_f32 >= a1->f0x3ba0_f32)) {
                    v2 = v33;
                    v2->f0x48_8 = 1;
                    return (void *)v2;
                }
                v2->f0x48_8 = 1;
                return (void *)v2;
            }
        }
        if (v2 == NULL) {
            return NULL;
        }
    }
    v2->f0x48_8 = 1;
    return (void *)v2;
}

void sub_142f32040(void *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7280)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7360)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7440)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7600)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7680)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 7920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8000)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8080)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8160)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8240)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8320)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 8480))); return;
}

void sub_142f32110(struct s_142f32110_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint8_t local_b8[106];

    *(v256_u *)&local_b8[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[84] = 0x3f800000bf800000;
    *(uint64_u *)&local_b8[92] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x40a0000000000000;
    *(uint64_u *)&local_b8[98] = 0;
    *(uint64_u *)&local_d8[16] = 0x40a000003f800000;
    if (sub_140f371e0(a1->f0x3fac_32) != 0) {
        sub_142f32690(a1, ((struct s_1401994f0_36 *)(local_d8)), ((struct s_145831140_2 *)(local_b8)));
    }
    if (a2 == 0) {
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8560)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8640)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8720)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8800)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8880)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8960)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9040)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9120)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9200)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9280)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9360)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9440)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9520)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9600)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9680)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 9760)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7280)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7360)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7440)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7520)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
        local_e0 = 8480;
        local_e8 = 8400;
        local_f0 = 8320;
        local_f8 = 8240;
        local_100 = 8160;
        v1 = 8080;
        v2 = 7600;
        v3 = 7680;
        v4 = 7760;
        v5 = 7840;
        v6 = 7920;
        v7 = 8000;
    } else {
        local_e0 = 0x3b60;
        local_e8 = 0x3b10;
        local_f0 = 0x3ac0;
        local_f8 = 0x3a70;
        local_100 = 0x3a20;
        v1 = 0x39d0;
        v2 = 0x37f0;
        v3 = 0x3840;
        v4 = 0x3890;
        v5 = 0x38e0;
        v6 = 0x3930;
        v7 = 0x3980;
    }
    local_108 = v1;
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v2)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v3)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v4)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v5)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v6)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + v7)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_108)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_100)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_f8)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_f0)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_e8)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + local_e0)), ((struct s_140040580_32 *)(local_d8)), ((struct s_1409a64b0_3 *)(local_b8)));
    return;
}

uint64_t sub_142f32530(struct s_142f32530_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (a2 == 0) {
        a1->f0x21b8_8 = 0;
        a1->f0x2208_8 = 0;
        a1->f0x2258_8 = 0;
        a1->f0x22a8_8 = 0;
        a1->f0x22f8_8 = 0;
        a1->f0x2348_8 = 0;
        a1->f0x2398_8 = 0;
        a1->f0x23e8_8 = 0;
        a1->f0x2438_8 = 0;
        a1->f0x2488_8 = 0;
        a1->f0x24d8_8 = 0;
        a1->f0x2528_8 = 0;
        a1->f0x2578_8 = 0;
        a1->f0x25c8_8 = 0;
        a1->f0x2618_8 = 0;
        a1->f0x2668_8 = 0;
        a1->f0x1cb8_8 = 0;
        a1->f0x1d08_8 = 0;
        a1->f0x1d58_8 = 0;
        a1->f0x1da8_8 = 0;
        a1->f0x1df8_8 = 0;
        v1 = 7752;
        v2 = 7832;
        v3 = 7912;
        v4 = 7992;
        v5 = 8072;
        v6 = 8152;
        v7 = 8232;
        v8 = 8312;
        v9 = 8392;
        v10 = 8472;
        v11 = 8552;
        v12 = 0x3eb8;
    } else {
        v1 = 0x3838;
        v2 = 0x3888;
        v3 = 0x38d8;
        v4 = 0x3928;
        v5 = 0x3978;
        v6 = 0x39c8;
        v7 = 0x3a18;
        v8 = 0x3a68;
        v9 = 0x3ab8;
        v10 = 0x3b08;
        v11 = 0x3b58;
        v12 = 0x3ba8;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v1) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v2) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v3) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v4) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v5) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v6) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v7) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v8) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v9) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v10) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v11) = 0;
    *(uint8_t *)(((char *)((void *)a1)) + v12) = 0;
    return ((uint64_t)(sub_142f31730(a1, a2)));
}

void sub_142f32690(struct s_145831140_0 *a1, struct s_145831260_0 *a2, struct s_145831140_2 *a3)
{
    sub_145831140(a1, a2, a3); return;
}

int32_t class_146398a50::vf11(struct s_142f326a0_1 *a2, struct s_14034f950_33 *a3, struct class_146398cd8 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v9, *v30;
    uint32_t v2, v3, v4, v7, v8, v25, v27, v28, v29, v31;
    uint64_t v5;
    struct s_142f326a0_32 *v6;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint8_t v26;
    uint32_t local_178;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[44];
    uint8_t local_98[16];

    v1 = (void *)a5;
    ((struct class_146398cb0 *)((struct class_146398cb0 *)local_c8))->ctor();
    local_148 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a4, *(uint32_u *)v1, local_c8, a3)   == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a6;
        sub_1409a6040(((struct class_146398cb0 *)(local_c8)), &local_148);
        v4 = a2->f0x2a78_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                sub_140d141e0(a2, &local_138);
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                    sub_140d141e0(a2, &local_138);
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        sub_140d141e0(a2, &local_138);
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            sub_140d141e0(a2, &local_138);
                        } else {
                            local_e8 = *(uint128_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 112);
                            sub_144dc3790(&local_e8, &local_138);
                        }
                    }
                }
            }
        } else {
            sub_140d141e0(a2, &local_138);
        }
        if ((int32_t)v3 < 1) {
            v2 = 0xffffffff;
        } else {
            v10 = local_148;
            v11 = v_fsub32x4(local_138, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v25 = 0xffffffff;
            v26 = 1;
            for (;;) {
                v27 = *(uint32_u *)&local_c8[40];
                *(uint128_t *)local_128 = v24;
                *(uint128_t *)&local_128[16] = v16;
                *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v18));
                *(uint128_t *)&local_128[48] = v10;
                local_178 = v27;
                v28 = (uint32_t)sub_142f32a00(this, ((struct s_142f2c740_1 *)(a2)), a3, local_128);
                v29 = v25 != -1 ? v25 : v28;
                if (__builtin_expect(!!(v26 < v3), 0)) {
                    v25 = v29;
                    v26 = (uint64_t)v26 + 1;
                } else {
                    break;
                }
            }
            if (v29 == -1) {
                v2 = 0xffffffff;
            } else {
                v30 = (void *)a5;
                v31 = *(uint32_u *)v30;
                if ((~v31 & 0x3fffff) == 0) {
                    v2 = v29;
                } else {
                    local_d8 = local_148;
                    if ((uint8_t)sub_142f32a60(a4, v31, local_128, ((struct s_1414ac5a0_0 *)(a2->f0x2b70_64)), ((uint64_t)(a3)), ((uint64_t)(&local_d8))) != 0) {
                        this->vt->vf12(this, a2, a3, v30, 0, 1, local_128, 0xffffffff, 0xffffffff, 0);
                    }
                    v2 = v29;
                }
            }
        }
    }
    *(ptr_u *)local_c8 = (void *)&g_146398cb0;
    sub_1409a5150(local_98);
    return v2;
}

int32_t sub_142f32a00(struct class_146398a50 *a1, struct s_142f2c740_1 *a2, struct s_142f2c740_2 *a3, void *a4)
{
    uint8_t local_b[3];
    uint8_t stack_arg_0[8];

    *(uint16_u *)local_b = 255;
    *(uint8_t *)&local_b[2] = 0;
    return ((struct class_1463985b0 *)(a1))->sub_142f2c740(a2, a3, a4, 0, 0xffffffff, ((uint64_t)(local_b)), 1, ((uint64_t)(stack_arg_0)), 0xffffffff, 0);
}

int32_t sub_142f32a60(struct s_1409a68d0_0 *a1, uint32_t a2, void *a3, struct s_142e34e30_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142f32a60_32 *v1;
    struct s_142f32a60_33 *v2;
    uint32_t v3, v5, v10;
    void *v4, *v13, *v16;
    uint64_t v6, v7, v8, v11;
    uint128_t v9, v14, v15;
    v256_t v12;
    uint64_t local_290;
    uint128_t local_288;
    uint128_t local_278;
    uint64_t local_268;
    uint8_t local_238[3];
    uint128_t local_228;
    uint8_t local_218[39];
    uint8_t local_1e8[8];
    uint8_t local_1d8[48];
    uint8_t local_1a8[336];

    v1 = (struct s_142f32a60_32 *)sub_144e929d0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (((a4 == NULL) | ((v1->f0x99_8 & 7) != 5)) != 0) {
        return 0;
    }
    v2 = (struct s_142f32a60_33 *)a5;
    v3 = v1->f0x2c_32;
    v4 = (void *)a6;
    local_290 = (uint64_t)v1;
    *(uint64_u *)&local_218[16] = 0;
    *(uint128_t *)local_218 = 0;
    *(uint32_u *)&local_218[24] = 0xbf800000;
    *(uint16_u *)&local_218[28] = 257;
    *(uint8_t *)&local_218[30] = 1;
    *(uint64_u *)&local_218[31] = 0;
    sub_145830b70(a1, ((struct s_1409a55f0_1 *)(local_218)), ((struct s_14034fa30_0 *)(v2->f0x20_64)));
    local_228 = *(uint128_t *)v4;
    *(uint64_u *)local_1e8 = 6;
    sub_142e34e30(a4, ((struct s_140005030_32 *)(local_1e8)), &local_228);
    v5 = *(uint32_u *)&local_1e8[4];
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
    v6 = (uint64_t)v5 << 6;
    v7 = 0;
    do {
        ((struct class_146398cb0 *)((struct class_146398cb0 *)&local_268))->ctor();
        v8 = (uint64_t)local_1a8 + v7;
        v9 = *(uint128_t *)v8;
        *(uint8_t *)&local_238[2] = 3;
        local_278 = v9;
        sub_145722e80(((struct class_146398cb0 *)(&local_268)), &local_278);
        if ((uint8_t)sub_1409a68d0(a1, ((struct class_146398cb0 *)(&local_268)), ((struct s_1409a68d0_2 *)(local_218)), v2, 0) == 0) goto continue_b8;
        local_288 = *(uint128_t *)v8;
        if ((uint8_t)sub_141ae4c60(&local_288, v3, 1) == 0) goto continue_b8;
        v10 = ((uint64_t)&local_268 & 0xffffffffffffff00) | 1;
        v11 = (uint64_t)local_1d8 + v7;
        v12 = *(v256_u *)v11;
        v13 = ((char *)(a3)) + 32;
        *(v256_u *)v13 = *(v256_u *)(v11 + 32);
        *(v256_u *)a3 = v12;
        if ((uint8_t)sub_1409d3e70(0x528f82a3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            v14 = *(uint128_t *)v13;
            v15 = (uint32_t)sub_142f2d5b0(((struct class_1463e5de0 *)(local_290)));
            v16 = ((char *)(a3)) + 48;
            *(uint128_t *)v16 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v16);
        }
        local_268 = (uint64_t)&g_146398cb0;
        sub_1409a5150(local_238);
        return v10;
    continue_b8:
        local_268 = (uint64_t)&g_146398cb0;
        sub_1409a5150(local_238);
        v7 = v7 + 64;
    } while (v6 != v7);
    return 0;
}

struct class_1463a4400 *class_1463a4400::deleting_dtor(uint32_t a2)
{
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

int32_t sub_142f32cb0(struct class_1463a4400 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t r15;
    struct s_142f32cb0_32 *v1;
    struct s_142f32cb0_33 *v2;
    uint32_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    struct s_142f32cb0_34 *v4;
    uint64_t v5, v7;
    struct s_14034fa30_0 *v6;
    struct s_142f32cb0_35 *v8;
    bool v17;
    void *v19, *v20;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[24];
    uint8_t local_130[28];
    uint8_t local_110[12];
    uint8_t local_100[20];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = (struct s_142f32cb0_32 *)a5;
    v2 = (struct s_142f32cb0_33 *)sub_140f371e0(v1->f0x88_32);
    if (v2 != NULL) {
        v3 = v1->f0x40_32;
        v4 = (struct s_142f32cb0_34 *)sub_14034fa40(((void *)(v2->f0x2ab8_64)), v1->f0x84_32, v3);
        if (v4 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
        }
        v6 = (struct s_14034fa30_0 *)v4->f0x20_64;
        local_154 = v3;
        local_150 = a3;
        local_14c = a4;
        sub_14034fa30(v6, local_148);
        *(uint32_u *)&local_148[12] = 0;
        *(uint64_u *)&local_148[4] = 0;
        *(uint64_u *)&local_130[4] = 0xffffffff003fffff;
        *(uint64_u *)&local_130[16] = 0;
        *(uint32_u *)&local_130[24] = 0;
        sub_1409a7200(v2->f0x2aa0_64, v2->f0x2b50_32, local_130, a1->f0x8_32);
        *(ptr_u *)&local_148[16] = v4;
        if (__builtin_expect(!!((uint8_t)sub_1409ab410(((struct s_1409ab410_0 *)(local_148))) == 0), 1)) {
            v5 = 0;
        } else {
            v7 = *(uint64_u *)&g_14aaeb6ec;
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
            *(ptr_u *)local_88 = a2;
            *(uint32_u *)&local_88[12] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint16_u *)&local_88[40] = 256;
            *(uint64_u *)&local_88[48] = 0;
            v9 = local_150;
            *(uint64_u *)&local_88[56] = v7;
            *(uint32_u *)&local_88[64] = *(uint32_u *)&g_14aaeb6f4;
            *(uint32_u *)&local_88[68] = 0;
            v10 = *(uint32_u *)&local_130[4];
            *(uint32_u *)&local_88[8] = v9;
            *(uint32_u *)&local_88[16] = v10;
            *(uint64_u *)&local_88[24] = *(uint64_u *)&local_130[16];
            *(uint32_u *)&local_88[32] = *(uint32_u *)&local_130[24];
            v11 = local_14c;
            v12 = local_154;
            v13 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
            *(ptr_u *)local_a8 = local_110;
            *(ptr_u *)local_110 = a1;
            *(ptr_u *)local_100 = a1;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_a8[8] = (void *)sub_142f32f60;
            v15 = v14 | v13;
            *(uint32_u *)&local_110[8] = v15;
            *(uint32_u *)&local_100[8] = v15;
            *(uint32_u *)&local_100[12] = v11;
            *(uint32_u *)&local_100[16] = v12;
            *(ptr_u *)&local_a8[16] = (void *)sub_1423b0af0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            *(ptr_u *)local_c8 = local_100;
            *(ptr_u *)&local_c8[8] = (void *)sub_142f32fd0;
            *(ptr_u *)&local_c8[16] = (void *)sub_142f330f0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            v16 = (uint32_t)sub_141978b10(((struct s_141978cc0_0 *)(local_88)), local_c8, local_a8, local_e8);
            v2->f0x2928_32 = v16;
            v17 = v16 != -1;
            if (v17) {
                v18 = v2->f0x253c_32;
                v2->f0x253c_32 = v18 + 1;
                v19 = ((char *)((void *)v2)) + (uint64_t)v18 * 40;
                v20 = ((char *)(v19)) + 9536;
                *(uint32_u *)v20 = 0x1ffff;
                *(uint32_u *)(((char *)(v19)) + 9552) = 0;
                sub_141ae3a00(((struct s_141508c10_0 *)(v20)));
                *(uint32_u *)(((char *)(v19)) + 9556) = v2->f0x2928_32;
                *(uint32_u *)(((char *)(v19)) + 9564) = v9;
                v2->f0x2910_32 = v1->f0x40_32;
                v2->f0x2914_32 = v11;
                sub_141ae3a50(v2, a1->f0x8_32, v12, 1);
                sub_145830610(v11);
                v5 = v17;
            } else {
                v5 = v17;
            }
        }
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v5);
    }
    v5 = (r15 & 0xffffffffffffff00) | 1;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
}

void sub_142f32f60(struct s_142f32f60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142f32f60_32 *v2;
    void *v7, *v8, *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                v8 = (void *)a1->f0x0_64;
                v9 = ((char *)(v7)) + v3 * v2->f0x8_32;
                VCALL(v8, 15)(v8, v9, v6);
                *(uint32_u *)(((char *)(v9)) + 0x2928) = 0xffffffff;
            }
        }
    }
    return;
}

uint64_t sub_142f32fd0(struct s_142f32fd0_0 *a1, uint64_t a2, struct s_142f32fd0_2 *a3)
{
    void *v1, *v7, *v8;
    struct s_142f32fd0_32 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_142f32fd0_32 *)sub_141460980(a3->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 25, 1, 1, 1, 1, 5);
        v2 = (struct s_142f32fd0_32 *)sub_141460980(a3->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x11_8 = v2->f0x11_8 | 0x20;
        }
    } else {
        v2->f0x11_8 = v2->f0x11_8 | 0x20;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_140004330_32 *)(*(ptr_u *)&g_14a02ceb8));
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + 40) + ((uint64_t)v4 << 2));
    if ((v3 ^ v5) <= 0x1ffff && (v6 = *(uint32_u *)(((char *)((void *)v2)) + 48), (v5 & v6) == v6)) {
        v7 = *(ptr_u *)v2;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v4 * *(uint32_u *)(((char *)((void *)v2)) + 8);
            VCALL(v1, 19)(v1, a3, a1->f0xc_32, v8, a1->f0x10_32);
            v2 = (struct s_142f32fd0_32 *)VCALL(v1, 16)(v1, v8, 1);
            *(uint32_u *)(((char *)(v8)) + 0x2928) = 0xffffffff;
        }
    }
    return (uint64_t)v2;
}

void sub_142f330f0(struct s_142f330f0_0 *a1, struct s_142f330f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_64 = a2->f0xc_64;
    }
    return;
}

struct class_1463988d0 *class_1463988d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463988d0_vtbl *)((void *)&g_1463988d0));
    this->f0x198_64 = 4;
    this->f0x180_64 = 4;
    this->f0x140_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 368);
    this->f0x100_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 304);
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void *class_1463988d0__vf3(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    return v1;
}

uint64_t class_1463988d0::vf15(void *a2)
{
    struct s_140f63100_0 *v1;

    if (this->f0x1b9_8 == 1) {
        v1 = (struct s_140f63100_0 *)sub_14513b970(this->f0x1b0_32);
        if (v1 != NULL) {
            sub_140f63100(v1);
        }
    }
    return ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf15(a2);
}
