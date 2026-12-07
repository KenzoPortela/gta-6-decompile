#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14134a6e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c00e90.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/camera/camera_142f7b930.h"
#include "americas/src/sub_story/game/scene/scene_142f7b990.h"
#include "americas/src/sub_story/game/camera/camera_142f7bba0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9840.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430bd590.h"
#include "americas/src/sub_story/game/animation/animation_1431a70b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a70f0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7120.h"
#include "americas/src/sub_story/game/animation/animation_1431a7150.h"
#include "americas/src/sub_story/game/animation/animation_1431a7440.h"
#include "americas/src/sub_story/game/animation/animation_1431a7470.h"
#include "americas/src/sub_story/game/animation/animation_1431a74a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a74d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9a10.h"
#include "americas/src/sub_story/game/animation/animation_1431a9a50.h"
#include "americas/src/sub_story/game/animation/animation_1431a9c00.h"
#include "americas/src/sub_story/game/animation/animation_1431a9c70.h"
#include "americas/src/sub_story/game/animation/animation_1431a9cb0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/audio/audio_1440c8bc0.h"
#include "americas/src/sub_story/game/peds/peds_14433a890.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/audio/audio_1458215c0.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"

void sub_142f791f0(struct s_142f791f0_0 *a1, struct s_142f791f0_1 *a2)
{
    sub_142f7b580(a1->f0x20_32, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142f79200(struct s_142f7a940_0 *a1, struct s_142f7a940_1 *a2)
{
    sub_142f7a940(a1, a2); return;
}

void sub_142f79210(struct s_142f79210_0 *a1, struct s_142f79210_1 *a2)
{
    sub_142f7a770(a1->f0x20_32, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142f79220(struct s_142f79220_0 *a1, struct s_142f79220_1 *a2)
{
    sub_142f7a570(a1->f0x20_32, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

uint64_t sub_142f79230(struct s_142f7a480_0 *a1, struct s_142f79230_1 *a2)
{
    sub_142f7a480(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
}

void sub_142f79260(struct s_142f7a440_0 *a1, struct s_142f79260_1 *a2)
{
    sub_142f7a440(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

uint64_t sub_142f79270(struct s_1458215c0_0 *a1)
{
    sub_1458215c0(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 272)));
}

void sub_142f792a0(struct s_142f7a430_0 *a1)
{
    sub_142f7a430(a1); return;
}

void sub_142f792b0(struct s_142f7a420_0 *a1)
{
    sub_142f7a420(a1); return;
}

uint64_t sub_142f792c0(struct s_142f7a410_0 *a1)
{
    sub_142f7a410(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1208)))));
}

void sub_142f792f0(struct s_142f7a400_0 *a1)
{
    sub_142f7a400(a1); return;
}

uint64_t sub_142f79300(struct s_142f7a3f0_0 *a1)
{
    sub_142f7a3f0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1472)))));
}

void sub_142f79330(struct s_142f7a3e0_0 *a1)
{
    sub_142f7a3e0(a1); return;
}

uint64_t sub_142f79340(struct s_142f7a3d0_0 *a1)
{
    sub_142f7a3d0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1256)))));
}

uint64_t sub_142f79370(struct s_142f7a3c0_0 *a1)
{
    sub_142f7a3c0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1280)))));
}

uint64_t sub_142f793a0(struct s_142f7a3b0_0 *a1)
{
    sub_142f7a3b0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1304)))));
}

uint64_t sub_142f793d0(struct s_142f7a3a0_0 *a1)
{
    sub_142f7a3a0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1328)))));
}

uint64_t sub_142f79400(struct s_1407a0e70_0 *a1)
{
    sub_1407a0e70(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1352)))));
}

uint64_t sub_142f79430(struct s_1407a0e70_0 *a1)
{
    sub_1407a0e70(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1376)))));
}

uint64_t sub_142f79460(struct s_142f7a360_0 *a1)
{
    sub_142f7a360(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1400)))));
}

uint64_t sub_142f79490(struct s_142f7a360_0 *a1)
{
    sub_142f7a360(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1424)))));
}

int8_t sub_142f794c0(struct s_142f794c0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 ^ 1)) != 0), 0)) {
        return 0;
    }
    return a1->f0x58_16 != 0;
}

void sub_142f794e0(struct s_142f79fc0_0 *a1, struct s_142f794e0_1 *a2)
{
    sub_142f79fc0(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

uint64_t sub_142f794f0(struct s_142f794f0_0 *a1)
{
    sub_142f79e80(a1->f0x20_32);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 128)));
}

uint64_t sub_142f79520(struct s_142f79520_0 *a1)
{
    sub_142f797e0(a1->f0x20_32);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 152)));
}

void sub_142f79550(struct s_142f795f0_0 *a1, struct s_142f795f0_1 *a2)
{
    sub_142f795f0(a1, a2); return;
}

void sub_142f79560(struct s_142f795e0_0 *a1)
{
    sub_142f795e0(a1); return;
}

void sub_142f79570(struct s_142f79570_0 *a1)
{
    sub_142f79580(a1->f0x20_32); return;
}

void sub_142f79580(uint32_t a1)
{
    uint64_t rdx;
    struct s_142f79580_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            VCALL(v6, 25)(v6, rdx, v1, v5); return;
        }
    }
    return;
}

void sub_142f795e0(struct s_142f795e0_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 0x20;
    return;
}

void sub_142f795f0(struct s_142f795f0_0 *a1, struct s_142f795f0_1 *a2)
{
    struct s_142f795f0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_142f795f0_33 *v3;
    void *v7, *v13;
    uint64_t v8;
    struct s_142f795f0_34 *v9;
    struct s_142f795f0_35 *v10;
    uint8_t v11, v12;
    struct s_142f795f0_36 *v14;
    float v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a2->f0x0_32 != 0x58d7ed49) {
        return;
    }
    v1 = (struct s_142f795f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x1279187b, &local_4c, 1) == 0) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = (struct s_142f795f0_34 *)a2->f0x8_64;
    *(uint8_t *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v10 = (struct s_142f795f0_35 *)sub_144d9e2f0(v9, 0xbfef068a);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x8_8;
        *(uint8_t *)&local_48[16] = v12;
        v11 = v12;
    }
    v13 = ((char *)(v7)) + v8;
    v14 = (struct s_142f795f0_36 *)sub_144d9e2f0(v9, 0x96f299ed);
    if (v14 == NULL) {
        sub_142f797c0(((struct s_1400b87a0_0 *)(v13)), local_48);
        return;
    }
    v15 = as_f32(local_4c);
    *(uint8_t *)&local_48[16] = v11 | (v14->f0x8_8 << 1);
    v16 = v9->f0x48_f32;
    v17 = v9->f0x4c_f32;
    if (v17 >= v16) {
        if (v16 > v15) {
            v18 = 0.0f;
        } else {
            v19 = v17 - v16;
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v15), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 == 0.0f), 0x3f800000, (uint128_t)as_u32((v15 - v16) / v19))));
        }
    } else {
        if (!(v16 > v17)) {
            v20 = v15;
            v21 = v17;
        } else {
            v21 = v17 + 1.0f;
            if (!(v17 > v15)) {
                v20 = v15;
            } else {
                v20 = v15 + 1.0f;
            }
        }
        if (v20 >= v16) {
            if (__builtin_expect(!!(!(v21 >= v20)), 1)) {
                v18 = as_f32((uint32_t)-(int32_t)(v15 < (v16 + v17) * 0.5f) & 0x3f800000);
            } else {
                v22 = v21 - v16;
                if (v22 != 0.0f) {
                    v18 = (v20 - v16) / v22;
                } else {
                    v18 = as_f32((uint32_t)-(int32_t)(v15 < (v16 + v17) * 0.5f) & 0x3f800000);
                }
            }
        } else {
            v18 = as_f32((uint32_t)-(int32_t)(v15 < (v16 + v17) * 0.5f) & 0x3f800000);
        }
    }
    *(uint128_t *)local_48 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
    sub_142f797c0(((struct s_1400b87a0_0 *)(v13)), local_48);
    return;
}

void sub_142f797c0(struct s_142f797c0_0 *a1, void *a2)
{
    a1->f0x19_8 = a1->f0x19_8 | 8;
    *(v256_u *)(((char *)((void *)a1)) + 0x2870) = *(v256_u *)a2;
    return;
}

void sub_142f797e0(uint32_t a1)
{
    struct s_142f797e0_32 *v1;
    struct s_142f797e0_33 *v2;
    uint32_t v3, v4, v5;
    void *v6;

    v1 = (struct s_142f797e0_32 *)sub_1403c5d60(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((a1 == 0x1ffff) | (v1->f0x30_8 != 3)) != 0) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_141c00e90(((struct class_1463b5c60 *)(((char *)(v6)) + v3 * v2->f0x8_32)), v1); return;
            }
        }
    }
    return;
}

void sub_142f79860(struct s_142f79860_0 *a1)
{
    struct s_142f79860_32 *v1;
    struct s_142f79860_33 *v2;
    uint64_t v3;
    struct s_142f79860_34 *v4;

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142f79860_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142f79860_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x28c0_64 != 0) {
        return;
    }
    *(uint128_t *)&a1->f0x28a0_64 = 0;
    sub_142f79d80(a1, ((char *)((void *)a1)) + 0x28a8);
    a1->f0x28a0_64 = (uint64_t)a1;
    v3 = atomic_cas64((uint64_t)&a1->f0x28c0_64, 0, (uint64_t)&v2->f0x188_64);
    if (-v3 != 0) {
        return;
    }
    v4 = (struct s_142f79860_34 *)v2->f0x190_64;
    if (v4 == NULL) {
        v2->f0x190_64 = (uint64_t)&a1->f0x28a0_64;
    } else {
        v4->f0x10_64 = (uint64_t)&a1->f0x28a0_64;
        a1->f0x28b8_64 = v2->f0x190_64;
        v2->f0x190_64 = (uint64_t)&a1->f0x28a0_64;
        if (v2->f0x188_64 != 0) {
            v2->f0x198_64 = v2->f0x198_64 + 1;
            return;
        }
    }
    v2->f0x188_64 = (uint64_t)&a1->f0x28a0_64;
    v2->f0x198_64 = v2->f0x198_64 + 1;
    return;
}

void sub_142f79940(struct s_142f79940_0 *a1)
{
    sub_1456d02e0(a1->f0x29f0_32);
    a1->f0x294b_8 = a1->f0x294b_8 | 4;
    return;
}

void sub_142f79960(struct s_142f79960_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v11, v13, v14, v16, v19, v20;
    struct s_142f79960_32 *v2;
    void *v5, *v15;
    struct s_142f79960_33 *v7;
    uint64_t v8, v17;
    struct s_142f79960_35 *v10;
    struct s_142f79960_36 *v12;
    struct s_142f79960_34 *v18;
    uint8_t local_48[48];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142f79960_33 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        return;
    }
    if (a1->f0x10_64 == 0 || a1->f0x18_64 == 0) {
        v8 = sub_1406d91a0(v6, a1->f0x4_32);
    } else {
        v8 = sub_140c59a30(v6, ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 16)));
    }
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0xc_32;
    if (v9 == -1) {
        if (a1->f0x24_8 != 1) {
            *(uint32_u *)&local_48[8] = 0;
            *(uint8_t *)&local_48[12] = 0;
            *(uint16_u *)&local_48[13] = 257;
            *(uint64_u *)local_48 = 0x300000000;
            *(uint32_u *)&local_48[15] = 0;
            *(uint16_u *)&local_48[19] = 0;
            *(uint128_u *)&local_48[24] = 0;
            *(uint64_u *)&local_48[40] = 0;
            sub_140a4ab00(((char *)((void *)v7)) + 16, ((void *)(v8 + 32)), 0, ((struct s_140532b80_3 *)(local_48)));
        } else {
            v10 = (struct s_142f79960_35 *)sub_140533e30(v7->f0x17c_32, ((void *)(v7->f0x180_64)), ((void *)(v8 + 32)));
            if (v10 == NULL) {
                return;
            }
            v11 = v10->f0x18_32;
            if (v11 == 0x1ffff) {
                return;
            }
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v15 + v13 * v12->f0x8_32)))->class_14633e180__vf79_off1(); return;
                    }
                }
            }
        }
    } else {
        *(uint8_t *)&local_48[12] = 0;
        *(uint32_u *)&local_48[8] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint64_u *)local_48 = 0x300000000;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[32] = 0;
        *(uint32_u *)&local_48[44] = a1->f0x8_32;
        v16 = a1->f0x20_32;
        if (v16 == 0x1ffff) {
            v17 = 0;
        } else {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v19 = v16 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v17 = 0;
            } else {
                v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
            }
        }
        *(uint64_u *)&local_48[24] = v17;
        sub_140532b80(((char *)((void *)v7)) + 16, ((void *)(v8 + 32)), ((void *)(v9)), ((struct s_140532b80_3 *)(local_48)));
    }
    return;
}

void sub_142f79bd0(struct s_142f79bd0_0 *a1, struct s_142f79bd0_1 *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(uint128_u *)(((char *)((void *)a2)) + 16);
        *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 4);
        *(uint128_u *)(((char *)((void *)a1)) + 16) = v1;
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x24_8 = a2->f0x24_8;
    }
    return;
}

void sub_142f79c00(struct s_142f79c00_0 *a1, struct s_142f79c00_1 *a2)
{
    struct s_142f79c00_32 *v1;
    struct s_142f79c00_33 *v2;
    uint32_t v3, v4, v7;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_142f79de0_2 *v9;
    uint8_t local_38[16];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142f79c00_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142f79c00_33 *)a1->f0x2298_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
        return;
    }
    v3 = a1->f0x2898_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = (uint32_t)sub_141b532d0(a1, v1, ((struct s_1415a2750_1 *)(v2)));
    }
    *(uint128_t *)local_38 = *(uint128_t *)&g_14abb6900;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 2) {
        *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)a1)) + 0x29c0);
    }
    v5 = *(uint64_u *)local_38;
    if (v4 == 0) {
        if (v5 != 0) {
            if (*(uint64_u *)&local_38[8] != 0) {
                v6 = 1;
                goto L_b13;
            }
        }
        a1->f0x2898_32 = 0;
        sub_1458e9610(a1);
        return;
    }
    v6 = *(uint64_u *)&local_38[8] != 0;
L_b13:
    v7 = v1->f0x9c_32;
    if (__builtin_expect(!!(v5 == 0 || v6 == 0), 0)) {
        v8 = sub_1406d91a0(v7, v4);
    } else {
        v8 = sub_140c59a30(v7, ((struct s_1401eb240_34 *)(local_38)));
    }
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    if (*(uint128_u *)(((char *)((void *)a2)) + 16) != *(uint128_u *)(v8 + 32)) {
        return;
    }
    if ((v2->f0x132_8 & 0x40) == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, a2)   != 3) goto L_b25;
        if (((uint32_t)v2->f0x3b5_16 & 0x380) == 0) goto L_b25;
    }
    v9 = (struct s_142f79de0_2 *)a2->f0x8_64;
    if (v9 != NULL) {
        sub_142f79d90(a1, v9);
    }
L_b25:
    a1->f0x2898_32 = 0;
    sub_1458e9610(a1);
    a1->f0x1e_8 = a1->f0x1e_8 | 0x20;
    return;
}

void *sub_142f79d80(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142f79c00;
    return a1;
}

void sub_142f79d90(struct s_142f79d90_0 *a1, struct s_142f79de0_2 *a2)
{
    struct s_142f79de0_1 *v1;

    v1 = (struct s_142f79de0_1 *)VCALL(a1, 10)(a1);
    sub_14546b690(((char *)((void *)a1)) + 120, a2);
    if ((void *)v1 == a2) {
        return;
    }
    sub_142f79de0(a1, v1, a2); return;
}

void sub_142f79de0(struct s_142f79de0_0 *a1, struct s_142f79de0_1 *a2, struct s_142f79de0_2 *a3)
{
    void *v1, *v2, *v4, *v5;
    struct s_141500bb0_0 *v3;

    if (a2 != NULL) {
        v1 = (void *)a2->f0x28_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v1)) + 24)), 17);
            if (v2 != NULL) {
                sub_14374b3f0(v2, 1);
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    a1->f0x1b_8 = a1->f0x1b_8 | 1;
    v3 = (struct s_141500bb0_0 *)sub_140a0aa60(a3->f0x9c_32);
    if (v3 != NULL) {
        sub_1419cdf80(v3, 0, 3);
    }
    v4 = (void *)a3->f0x28_64;
    if (v4 != NULL) {
        v5 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v4)) + 24)), 17);
        if (v5 != NULL) {
            sub_14374b3f0(v5, 0); return;
        }
    }
    return;
}

void sub_142f79e80(uint32_t a1)
{
    struct s_142f79e80_32 *v1;
    uint64_t v2, v6, v7, v10, v15, v16, v17;
    struct s_142f79e80_33 *v3;
    uint32_t v4, v5, v8, v9;
    void *v11, *v12, *v14;
    struct s_142f79e80_34 *v13;
    uint8_t local_28[16];

    v1 = (struct s_142f79e80_32 *)sub_1403c5d60(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v4 = a1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((a1 ^ v5) > 0x1ffff) {
            v6 = v5;
            v7 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v8 = v3->f0x30_32;
            v9 = v5 & v8;
            if (v9 != v8) {
                v10 = v9;
                v7 = (v10 & 0xffffffffffffff00) | 1;
            } else {
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) {
                    v7 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                } else {
                    v12 = ((char *)(v11)) + v4 * v3->f0x8_32;
                    if ((*(uint8_t *)(((char *)(v12)) + 30) & 0x20) == 0) {
                        v13 = ((struct s_1405eb070_52 *)(*(ptr_u *)(((char *)(v12)) + 8856)));
                        if (v13 != NULL && (v13->f0x133_8 & 2) != 0) {
                            return;
                        }
                    }
                    v14 = *(ptr_u *)v12;
                    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v14, 6))(v12, v14, 1, v3)   == 2 && (*(uint8_t *)(((char *)(v12)) + 0x2940) & 0x40) == 0) {
                        return;
                    }
                    v15 = VCALL(v12, 82)(v12, 0);
                    v16 = VCALL(v12, 84)(v12, 0);
                    if (((uint8_t)v15 | (uint8_t)v16) != 1) {
                        return;
                    }
                    v7 = (uint32_t)v15;
                    v2 = (uint32_t)v16;
                }
            }
        }
    } else {
        v17 = __clobbered_rdx;
        v7 = (v17 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)local_28 = 0x10000;
    *(uint16_u *)&local_28[4] = 0;
    *(uint64_u *)&local_28[8] = 0x100000000;
    sub_140798df0(v1->f0x9c_32, v7, v2, local_28);
    return;
}

int32_t sub_142f79f90(struct s_142f79f90_0 *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)(a1->f0x0_64 + 5136);
    local_18 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    return sub_140407090(((struct s_140407090_0 *)(v1)), a1->f0x8_8, a1->f0x9_8, ((struct s_140407090_3 *)(&local_18)));
}

void sub_142f79fc0(struct s_142f79fc0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    uint32_t v1, v4, v5, v6;
    struct s_142f79fc0_32 *v2;
    struct s_142f79fc0_33 *v3;
    void *v7;
    uint64_t v8, v9;

    if (__builtin_expect(!!(a2 != 0xa365888b), 1)) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (struct s_142f79fc0_32 *)sub_1403c5d60(v1);
    if (v2 == NULL) {
        return;
    }
    if (((v1 == 0x1ffff) | (v2->f0x30_8 != 3)) != 0) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = v4 * v3->f0x8_32;
            v9 = ((uint64_t)(sub_1403c5cd0(a1)));
            if (v9 != 0) {
                sub_142f7a070(((struct class_1463b5c60 *)(((char *)(v7)) + v8)), a3, ((struct s_140001550_33 *)(v9 + 176))); return;
            }
        }
    }
    return;
}

void sub_142f7a070(struct s_142f7a070_0 *a1, struct s_144d9e2f0_0 *a2, struct s_142f7a330_0 *a3)
{
    bool v1;
    struct s_142f7a070_32 *v2, *v3;
    uint32_t v4, v7;
    struct s_1410c0270_2 *v5;
    struct s_1410c0270_1 *v6;
    uint64_t v8, v9;
    struct s_142f7a070_34 *v10;
    struct s_142f7a070_33 *v11;
    uint8_t local_c8[40];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[8];

    v1 = ((uint8_t)a1->f0x10_32 & 1) != 0;
    if (v1) {
        v2 = (struct s_142f7a070_32 *)a1->f0x28_64;
    } else {
        v2 = (struct s_142f7a070_32 *)sub_14134d000(a1);
    }
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    if (v1) {
        v3 = (struct s_142f7a070_32 *)sub_14134d000(a1);
    } else {
        v3 = (struct s_142f7a070_32 *)a1->f0x28_64;
    }
    sub_1412ea550(a1, &local_a0, &local_98);
    sub_1431a9a10(a2, &local_8c);
    v4 = local_8c;
    if (v4 == 0) {
        v5 = (struct s_1410c0270_2 *)local_98;
        v6 = (struct s_1410c0270_1 *)local_a0;
        *(uint32_u *)&local_88[4] = 0;
        sub_1410c0270(((struct s_1405a6a00_1 *)(local_88)), v6, v5, a1->f0x10_8 & 1);
        v7 = *(uint32_u *)&local_88[4];
        if (v7 == 0) {
            return;
        }
        v8 = 0;
        do {
            v9 = sub_1431a9a50(a2);
            v10 = ((struct s_1400b6b80_33 *)(*(ptr_u *)(local_c8 + (v8 << 3) + 72)));
            if ((uint8_t)v9 == 0) {
                sub_1410c0460(((struct s_140051d40_34 *)(v2)), ((struct s_1410c0090_33 *)(v10)), ((struct s_140051d40_34 *)(v3)), a3);
                if (v10 == NULL || (v10->f0x31_8 & 8) == 0) goto continue_b19;
                if ((uint8_t)sub_14433a890(((struct s_140051d40_34 *)(v2))) != 0) {
                    a1->f0x18_64 = a1->f0x18_64 | 0x4000000000000000;
                }
            } else {
                sub_142f7a2b0(((struct s_140051d40_34 *)(v2)), ((struct s_1410c0090_33 *)(v10)), ((struct s_140051d40_34 *)(v3)), a3);
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v7 != v8);
    } else {
        v11 = (struct s_142f7a070_33 *)sub_142f7a220(v4, ((struct s_140613120_0 *)(local_a0)), ((struct s_1410c0270_2 *)(local_98)), a1->f0x10_8 & 1);
        if ((uint8_t)sub_1431a9a50(a2) == 0) {
            sub_1410c0460(((struct s_140051d40_34 *)(v2)), ((struct s_1410c0090_33 *)(v11)), ((struct s_140051d40_34 *)(v3)), a3);
            if (v11 != NULL && (v11->f0x31_8 & 8) != 0) {
                if ((uint8_t)sub_14433a890(((struct s_140051d40_34 *)(v2))) != 0) {
                    a1->f0x1f_8 = a1->f0x1f_8 | 0x40;
                }
            }
        } else {
            sub_142f7a2b0(((struct s_140051d40_34 *)(v2)), ((struct s_1410c0090_33 *)(v11)), ((struct s_140051d40_34 *)(v3)), a3);
        }
    }
    return;
}

void *sub_142f7a220(uint32_t a1, struct s_142f7a220_1 *a2, struct s_142f7a220_2 *a3, uint8_t a4)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7;
    struct s_142f7a220_32 *v4;

    if (a3 != NULL) {
        v1 = a3->f0x1b0_16;
        if (v1 != 0) {
            v2 = (void *)a3->f0x1a8_64;
            v3 = 0;
            do {
                v4 = ((struct s_140590a60_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
                if (v4 != NULL && v4->f0x8_32 == a1 && (v4->f0x30_8 & 4) >> 2 != a4) {
                    return (void *)v4;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    }
    if (a2 == NULL) {
        return NULL;
    }
    v5 = a2->f0x58_16;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)a2->f0x50_64;
    v7 = 0;
    do {
        v4 = ((struct s_140590a60_33 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
        if (v4 != NULL && v4->f0x8_32 == a1 && (v4->f0x30_8 & 4) >> 2 != a4) {
            return (void *)v4;
        }
        v7 = v7 + 1;
    } while (v5 != v7);
    return NULL;
}

void sub_142f7a2b0(struct s_142f7a2b0_0 *a1, struct s_142f7a2b0_1 *a2, struct s_142f7a2b0_0 *a3, struct s_142f7a330_0 *a4)
{
    struct s_142f7a2b0_32 *v1;
    struct s_1440c8bc0_0 *v2;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x30_8 & 4) != 0), 1)) {
        if (a3 == NULL) {
            if (a4 == NULL) {
                return;
            }
            sub_142f7a330(a4, a2->f0x8_32); return;
        }
        v1 = (struct s_142f7a2b0_32 *)a2->f0x0_64;
        a1 = a3;
    } else {
        v1 = (struct s_142f7a2b0_32 *)a2->f0x0_64;
        a3 = a1;
    }
    ((fn_t)v1->f0x28_64)(a2, a1);
    v2 = (struct s_1440c8bc0_0 *)sub_1450da490(a3->f0x9c_32);
    if (v2 != NULL) {
        sub_1440c8bc0(v2, a2->f0x8_32);
    }
    if (a4 != NULL) {
        sub_142f7a330(a4, a2->f0x8_32); return;
    }
    return;
}

void sub_142f7a330(struct s_142f7a330_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 8) == a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    a1->f0x4_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8) = a2;
    return;
}

void sub_142f7a360(struct s_142f7a360_0 *a1)
{
    struct s_142f7a360_32 *v1;

    v1 = (struct s_142f7a360_32 *)sub_1403c5d60(a1->f0x20_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144db7b20(v1->f0x9c_32) != 0) {
            a1->f0x9_8 = a1->f0x9_8 | 4;
        }
    }
    return;
}

void sub_142f7a3a0(struct s_142f7a3a0_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 | 1;
    return;
}

void sub_142f7a3b0(struct s_142f7a3b0_0 *a1)
{
    a1->f0xb_8 = a1->f0xb_8 | 0x40;
    return;
}

void sub_142f7a3c0(struct s_142f7a3c0_0 *a1)
{
    a1->f0xb_8 = a1->f0xb_8 | 0x20;
    return;
}

void sub_142f7a3d0(struct s_142f7a3d0_0 *a1)
{
    a1->f0xe_8 = a1->f0xe_8 | 4;
    return;
}

void sub_142f7a3e0(struct s_142f7a3e0_0 *a1)
{
    a1->f0xb_8 = a1->f0xb_8 | 8;
    return;
}

void sub_142f7a3f0(struct s_142f7a3f0_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 0x10;
    return;
}

void sub_142f7a400(struct s_142f7a400_0 *a1)
{
    a1->f0xd_8 = a1->f0xd_8 | 2;
    return;
}

void sub_142f7a410(struct s_142f7a410_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 0x40;
    return;
}

void sub_142f7a420(struct s_142f7a420_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 0x20;
    return;
}

void sub_142f7a430(struct s_142f7a430_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 4;
    return;
}

void sub_142f7a440(struct s_142f7a440_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142f7a440_32 *v1;

    if (a2 == 0x14c9d21c) {
        a1->f0xc_8 = a1->f0xc_8 | 2;
        v1 = (struct s_142f7a440_32 *)sub_144d9e2f0(a3, 0x75ae2695);
        if (v1 != NULL) {
            a1->f0x4c_32 = (uint32_t)sub_1430bd590(v1->f0x8_32);
        }
    }
    return;
}

void sub_142f7a480(struct s_142f7a480_0 *a1, uint32_t a2, struct s_142f7a480_2 *a3)
{
    uint128_t v1;
    float v2, v5;
    struct s_142f7a480_32 *v3;
    void *v4;
    struct s_142f7a480_33 *v6;

    if (a2 != 0xe8703510) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1403bdf80)(a3,   &v1);
    if (!(0.0f > as_f32((uint32_t)v1))) {
        v2 = as_f32((uint32_t)v1);
    } else {
        v3 = (struct s_142f7a480_32 *)sub_142f7a520(a1);
        if (v3 == NULL) {
            v2 = as_f32((uint32_t)v1);
        } else {
            v4 = (void *)v3->f0x68_64;
            if (v4 == NULL) {
                v2 = as_f32((uint32_t)v1);
            } else {
                v5 = 1.0f - a3->f0x48_f32;
                v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)) * v5;
            }
        }
    }
    if (v2 >= 0.0f) {
        v6 = (struct s_142f7a480_33 *)sub_1403c5cd0(a1);
        if (v6 != NULL) {
            v6->f0x58_f32 = v2;
        }
    }
    a1->f0x8_64 = a1->f0x8_64 | 0x8020000000000;
    return;
}

void *sub_142f7a520(struct s_142f7a520_0 *a1)
{
    struct s_142f7a520_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142f7a520_32 *)sub_1403c5d60(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450da490(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = *(ptr_u *)(v2 + ((uint64_t)a1->f0x2_8 << 3) + 384);
            if (v3 != NULL && *(uint32_u *)v3 == a1->f0x4_32) {
                return v3;
            }
        }
    }
    return NULL;
}

void sub_142f7a570(uint32_t a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142f7a570_32 *v1;
    struct s_142f7a570_33 *v2;
    uint32_t v3, v4, v5;
    void *v6;
    struct s_142f7a570_34 *v7;

    if (__builtin_expect(!!(a2 != 0x7a5e4819), 1)) {
        return;
    }
    v1 = (struct s_142f7a570_32 *)sub_1403c5d60(a1);
    if (a1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142f7a570_34 *)sub_14134d000(((char *)(v6)) + v3 * v2->f0x8_32);
    if (v1 != NULL && v7 != NULL && v1->f0x30_8 == 3 && v7->f0x30_8 == 2) {
        sub_142f7a610(a3, ((struct s_140001440_32 *)(v7))); return;
    }
    return;
}

void sub_142f7a610(struct s_144d9e2f0_0 *a1, struct s_142f7a610_1 *a2)
{
    struct s_142f7a610_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_142f7a610_32 *)sub_144e68150(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_1431a9c00(a1);
    if (!(v2 == 1)) {
        if (v2 != 0) {
            return;
        }
        sub_1431a9c70(a1, &local_34);
        sub_1431a9cb0(a1, &local_38);
        v6 = local_34;
        v7 = local_38;
        if (v6 != 0) {
            v8 = v6;
        } else {
            sub_143816420(&local_3c, v1->f0x2e4_32, v7);
            v9 = local_3c;
            if (v9 != 0) {
                v8 = v9;
            } else if ((uint8_t)sub_1431a9cf0(a1) != 0) {
                v8 = 0;
            } else {
                sub_143816620(&local_3c, a2->f0x9c_32, v7);
                v8 = local_3c;
            }
        }
        sub_143d1ed80(v1->f0x304_32, ((void *)(v1->f0x308_64)), &local_3c, v7);
        sub_143d1e200(v1, local_3c, 0);
        if (v8 != 0) {
            sub_143d1e490(v1, v8);
        }
    } else {
        sub_1431a9c70(a1, &local_34);
        sub_1431a9cb0(a1, &local_38);
        v3 = local_34;
        v4 = local_38;
        if (__builtin_expect(!!(((v4 != 0) & (v3 == 0)) != 1), 0)) {
            v5 = v3;
        } else {
            sub_143d1ed80(v1->f0x304_32, ((void *)(v1->f0x308_64)), &local_3c, v4);
            v5 = local_3c;
        }
        if ((uint32_t)v5 != 0) {
            sub_143d1e200(v1, v5, 0);
        }
    }
    return;
}

void sub_142f7a770(uint32_t a1, uint32_t a2, struct s_14056d9a0_0 *a3)
{
    struct s_142f7a770_32 *v1;
    struct s_142f7a770_33 *v2;
    uint32_t v3, v4, v5;
    void *v6, *v7;
    struct s_142f7a770_34 *v8;

    if (__builtin_expect(!!(a2 != 0x6a287745), 1)) {
        return;
    }
    v1 = (struct s_142f7a770_32 *)sub_1403c5d60(a1);
    if (a1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = (struct s_142f7a770_34 *)sub_14134d000(v7);
    if (v1 != NULL && v8 != NULL && v1->f0x30_8 == 3 && v8->f0x30_8 == 2) {
        sub_142f7a810(v7, a3, ((struct s_1400016d0_33 *)(v8)), ((struct s_140001440_32 *)(v1))); return;
    }
    return;
}

uint64_t sub_142f7a810(void *a1, struct s_14056d9a0_0 *a2, struct s_142f7a810_2 *a3, struct s_14056d9a0_2 *a4)
{
    struct s_142f7a810_32 *v1;
    uint64_t v2;
    struct s_142f7a810_34 *v3;

    sub_14056d9a0(a2, a3, a4, 1.0f, 0);
    v1 = (struct s_142f7a810_32 *)VCALL(a1, 10)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    v3 = (struct s_142f7a810_34 *)sub_140a0aa60(a3->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v3 = (struct s_142f7a810_34 *)sub_140a0aa60(a3->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
    v1 = (struct s_142f7a810_32 *)VCALL(a1, 6)(a1);
    if ((uint32_t)(uint64_t)v1 != 3) {
        v1 = (struct s_142f7a810_32 *)VCALL(a1, 6)(a1);
        if ((uint32_t)(uint64_t)v1 != 2) {
            return (uint64_t)v1;
        }
    } else {
        if ((uint8_t)v2 == 0) {
            return (uint64_t)v1;
        }
        v3->f0x440_8 = v3->f0x440_8 | 4;
    }
    v1 = (struct s_142f7a810_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 != NULL) {
        return sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), ((uint64_t)(v1)));
    }
    return (uint64_t)v1;
}

void sub_142f7a940(struct s_142f7a940_0 *a1, struct s_142f7a940_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f7a940_32 *v2;
    void *v6;

    a1->f0xe_8 = a1->f0xe_8 | 0x10;
    if (a2->f0x0_32 != 0xbef83f1b) {
        return;
    }
    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_142f7a9b0(((struct class_1463b5c60 *)(((char *)(v6)) + v3 * v2->f0x8_32)), a2, a1->f0x44_32, a1->f0x48_32); return;
            }
        }
    }
    return;
}

void sub_142f7a9b0(struct s_142f7a9b0_0 *a1, struct s_142f7a9b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142f7a9b0_32 *v1;
    struct s_141472770_0 *v2;
    uint8_t v3, v11, v13, v27, v34;
    uint64_t v4, v6, v7, v8, v14, v21, v22, v24, v28, v30, v32;
    struct s_142f7a9b0_33 *v5;
    struct s_142f7a9b0_35 *v9;
    struct s_142f7a9b0_36 *v10;
    bool v12, v26;
    uint32_t v15;
    struct s_142f7a9b0_37 *v16, *v18;
    struct s_142f7a9b0_38 *v17;
    struct s_142f7a9b0_40 *v19;
    struct s_142f7a9b0_41 *v20, *v35, *v36;
    struct s_142f7a9b0_42 *v23;
    struct s_142f7a9b0_34 *v25;
    struct s_140072980_0 *v29;
    void *v31, *v33;
    struct s_142f7b110_1 *v37;
    struct s_142f7b110_1 *v38;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if (a2->f0x0_32 != 0xbef83f1b) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    local_8c = a4;
    sub_1412ea550(a1, &local_68, &local_60);
    v1 = (struct s_142f7a9b0_32 *)local_60;
    v2 = (struct s_141472770_0 *)local_68;
    if (((v2 != NULL) & (v1 != NULL)) != 1 || (v1->f0x14d_8 & 0x10) != 0) {
        return;
    }
    v3 = (uint8_t)sub_141b75b80(a3);
    if (v3 == 0) {
        if ((uint8_t)sub_140ad8080(a3) == 0) {
            return;
        }
    }
    v4 = sub_14134d000(a1);
    v5 = (struct s_142f7a9b0_33 *)a2->f0x8_64;
    *(uint64_u *)&local_84[4] = v4;
    if ((uint8_t)sub_1431a7470(v5) == 0) {
        v6 = sub_1431a7440(v5);
        local_90 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 == 0) {
            if ((uint8_t)sub_142f7ae20(a3) == 0) {
                v7 = sub_142f7ae30(a3);
                local_90 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
            }
        }
    } else {
        local_90 = 0;
    }
    if (v3 == 0) {
        v8 = sub_140ad8080(a3);
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)&local_84[4]));
        if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
            return;
        }
        v10 = (struct s_142f7a9b0_36 *)v1->f0x2d0_64;
        v11 = 1;
        v12 = (v10->f0x14_32 >> 8) & 1;
        if (v12) {
            v13 = 0;
        } else if ((uint8_t)sub_1431a74a0(v5) == 0) {
            v14 = sub_1431a74d0(v5);
            v13 = 1;
            v11 = (uint8_t)v14 ^ 1;
        } else {
            v13 = 0;
        }
        if (v9 == NULL) {
            return;
        }
        v15 = v9->f0x9c_32;
        v16 = (struct s_142f7a9b0_37 *)sub_144fbbe70(v15);
        v17 = (struct s_142f7a9b0_38 *)sub_14106b3a0(v15);
        if (__builtin_expect(!!(v16 == NULL || v17 == NULL), 0)) {
            return;
        }
        if (v12) {
            v18 = NULL;
        } else {
            v19 = (struct s_142f7a9b0_40 *)sub_140c82270(*(uint64_u *)(v16->f0x40_64 + 24));
            if (v19 == NULL) {
                v18 = NULL;
            } else {
                v18 = (struct s_142f7a9b0_37 *)sub_144fbbe70(v19->f0x9c_32);
            }
        }
        v20 = (struct s_142f7a9b0_41 *)a1->f0x28_64;
        if (v20 != NULL && v13 != v11 && v18 != NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            sub_144dc3790(&local_58, local_78);
            v21 = ((uint64_t)(sub_1430a9840(((char *)((void *)v17)) + 16, VCALL(&v17->f0x10_64, 30)(((char *)((void *)v17)) + 16, local_78), local_78)));
            v22 = v21 == (uint64_t)&v17->f0x10_64 ? (uint64_t)v16 : (uint64_t)v18;
            v18 = v21 != (uint64_t)&v17->f0x10_64 ? v16 : v18;
            v16 = (struct s_142f7a9b0_37 *)v22;
        }
        if (v11 != 0) {
            sub_142f7b2a0(v16, local_90, v10, 0, 1);
        }
        if (((v13 ^ 1) | (v18 == NULL)) == 0) {
            sub_142f7b2a0(v18, local_90, v10, 0, 1);
        }
        v23 = (struct s_142f7a9b0_42 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (v23 != NULL) {
            v23->f0x15b_8 = v23->f0x15b_8 | 8;
        }
    } else {
        sub_142f7ae40(a2, local_84, &local_88);
        v24 = sub_1431a74a0(v5);
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_84[4]));
        v26 = (uint8_t)v24 != 0;
        if (__builtin_expect(!!(v26), 0)) {
            v27 = 1;
        } else {
            v28 = sub_1431a74d0(v5);
            v27 = (uint8_t)v28 ^ 1;
        }
        if (v25 == NULL || v25->f0x30_8 != 2) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 2) {
                v25 = (struct s_142f7a9b0_34 *)a1->f0x2978_64;
            }
            if (__builtin_expect(!!(v25 == NULL || v25->f0x30_8 != 2), 0)) {
                return;
            }
        }
        v29 = (struct s_140072980_0 *)sub_144f1bf10(v25->f0x9c_32);
        if (v29 == NULL) {
            return;
        }
        if ((uint8_t)sub_141472770(v2, v1) != 0) {
            v30 = VCALL(a1, 6)(a1);
            v31 = (void *)a1->f0x0_64;
            if ((uint32_t)v30 != 2) {
                if (((uint32_t (*)(FD_ANYARGS))VTCALL(v31, 6))(a1)   != 3) goto L_b50;
                v32 = sub_142f7b0a0(a1);
            } else {
                v32 = VTCALL(v31, 140)(a1);
            }
            if ((uint8_t)v32 == 0) {
                return;
            }
        }
    L_b50:
        v33 = (void *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (__builtin_expect(!!(v33 == NULL || ((v25->f0x36_8 & 6) == 0 && (v25->f0x31_8 & 0x41) == 0)), 1)) {
            v34 = 0;
        } else {
            v34 = v5->f0x4c_f32 == v5->f0x48_f32;
        }
        v35 = (struct s_142f7a9b0_41 *)a1->f0x28_64;
        if (v35 == NULL) {
            v36 = NULL;
        } else {
            v36 = v35->f0x30_8 == 3 ? v35 : NULL;
        }
        if (v27 != 0) {
            v37 = (struct s_142f7b110_1 *)sub_140072980(v29, local_8c);
            if (v37 != NULL) {
                if (!(v34 == 0)) {
                    sub_142f7b0f0(v33, (uint8_t)local_90, *(uint32_u *)&g_14abbef40, 0);
                } else {
                    sub_142f7b110(v25, v37, (uint8_t)local_90, local_8c, *(uint32_u *)local_84, 0, ((uint64_t)(v36)));
                }
            }
        }
        if (__builtin_expect(!!(v26), 0)) {
            return;
        }
        v38 = (struct s_142f7b110_1 *)sub_1400729e0(v29, local_8c);
        if (v38 != NULL) {
            if (v34 == 0) {
                sub_142f7b110(v25, v38, (uint8_t)local_90, local_8c, local_88, 0, ((uint64_t)(v36)));
            } else {
                sub_142f7b0f0(v33, (uint8_t)local_90, *(uint32_u *)&g_14abbef40, 1);
            }
        }
    }
    return;
}

int8_t sub_142f7ae20(uint32_t a1)
{
    return lshr8(82, (uint8_t)a1 & 0x1f) & (a1 < 7);
}

int8_t sub_142f7ae30(uint32_t a1)
{
    return lshr8(164, (uint8_t)a1 & 0x1f) & (a1 < 8);
}

void sub_142f7ae40(struct s_142f7ae40_0 *a1, void *a2, void *a3)
{
    struct s_142f7ae40_32 *v1;
    float v2, v3, v4, v7, v8, v10, v11, v14, v16;
    bool v5;
    uint128_t v6, v9, v12;
    struct s_140825d20_0 *v13;
    struct s_140825d20_0 *v15;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = 0x3f800000;
    if (__builtin_expect(!!(a1->f0x0_32 != 0xbef83f1b), 1)) {
        return;
    }
    v1 = (struct s_142f7ae40_32 *)a1->f0x8_64;
    v2 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    if (v2 == v3) {
        return;
    }
    v4 = a1->f0x18_f32;
    v5 = !(v3 >= v2);
    if (!v5) {
        if (!(0.0f > a1->f0x1c_f32)) {
            if (v2 > v4) {
                v6 = 0;
                goto L_b13;
            }
            v7 = v3 - v2;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 == 0.0f), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v4), 0x3f800000, (uint128_t)as_u32((v4 - v2) / v7)));
            goto L_b13;
        }
    }
    if (__builtin_expect(!!(v2 > v3), 0)) {
        v8 = v3 + 1.0f;
        if (!(v3 > v4)) {
            v9 = (uint128_t)as_u32(v4);
        } else {
            v9 = (uint128_t)as_u32(v4 + 1.0f);
        }
    } else {
        v9 = (uint128_t)as_u32(v4);
        v8 = v3;
    }
    if (as_f32((uint32_t)v9) >= v2 && v8 >= as_f32((uint32_t)v9)) {
        v10 = v8 - v2;
        if (v10 != 0.0f) {
            v6 = insert128(v9, as_u32((as_f32((uint32_t)v9) - v2) / v10), 0, 32);
            goto L_b13;
        }
    }
    v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v3), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 1.0f))) + v3) * 0.5f;
    if (v5) {
        v12 = (uint128_t)as_u32(v4);
    } else {
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v2), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 1.0f));
    }
    v6 = insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v11), 0, 32) & 0x3f800000;
L_b13:
    *(uint32_u *)a2 = v6;
    *(uint32_u *)a3 = v6;
    if ((uint8_t)sub_1414397a0(v1) == 0) {
        return;
    }
    sub_144debac0(&local_50, ((void *)(sub_144d9e2f0(v1, 0xbef83f1b))));
    v13 = (struct s_140825d20_0 *)local_50;
    if ((uint8_t)sub_144debeb0(((struct s_140088f00_0 *)(v13))) == 0) {
        return;
    }
    if ((uint32_t)sub_140825d20(v13) >= 2) {
        local_5c = 0;
        sub_144dec240(v13, &local_5c, v6);
        v14 = as_f32(local_5c);
        *(uint32_u *)a2 = ~(uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
        sub_144debac0(&local_58, ((void *)(sub_144d9e2f0(v1, 0x547c4121))));
        v15 = (struct s_140825d20_0 *)local_58;
        if ((uint8_t)sub_144debeb0(((struct s_140088f00_0 *)(v15))) != 0) {
            if ((uint32_t)sub_140825d20(v15) >= 2) {
                local_60 = 0;
                sub_144dec240(v15, &local_60, v6);
                v16 = as_f32(local_60);
                *(uint32_u *)a3 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
            }
        }
    }
    return;
}

uint64_t sub_142f7b0a0(struct s_142f7b0a0_0 *a1)
{
    uint64_t local_18;
    uint64_t local_10;

    sub_1412ea550(a1, &local_18, &local_10);
    if ((uint8_t)sub_141290530(((struct s_1400016d0_33 *)(VCALL(a1, 10)(a1, &local_18, &local_10)))) == 0) {
        return 0;
    }
    return sub_142f7b550(((struct s_140126df0_0 *)(local_18)), ((void *)(local_10)), __noarg);
}

void sub_142f7b0f0(void *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a4 << 3);
    *(uint8_t *)(((char *)(v1)) + 2852) = a2;
    *(uint32_u *)(((char *)(v1)) + 2856) = a3;
    return;
}

void sub_142f7b110(struct s_1405d2850_0 *a1, struct s_142f7b110_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    struct s_142f7b110_32 *v1;
    float v2, v4, v7, v8, v10;
    struct s_145302dc0_1 *v3;
    uint128_t v5, v6, v9;
    uint64_t v11, v12;
    uint32_t v13;
    uint32_t local_9c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f7b110_32 *)a2->f0x8_64;
    v2 = as_f32(a5);
    v3 = (struct s_145302dc0_1 *)a7;
    v4 = v1->f0x8_f32;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    v6 = sub_1405d2850(a1, a2, a3 ^ 1, a4);
    v7 = as_f32((uint32_t)sub_1405d2850(a1, a2, a3, a4));
    v8 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32))), v7 - as_f32((uint32_t)v6), as_f32((uint32_t)v6));
    if (a3 != 1) {
        if ((v1->f0x18_8 & 2) != 0) {
            return;
        }
        v9 = insert128(v5, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v5), v8), v7)), 0, 32);
    } else {
        v10 = f32_max_x86(as_f32((uint32_t)v5), v8);
        if ((uint8_t)sub_1405d29c0(a1, a4, 9) == 0) {
            v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v12 = sub_1407b6c90(a1);
            v11 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
        }
        v9 = insert128(v5, as_u32(f32_min_x86(v10, v7)), 0, 32);
        sub_142f7b4c0(a1, ((struct s_1405d24e0_0 *)(a2)), v11, v3);
    }
    v13 = (uint32_t)(a2->f0x18_32 == 3) << 1;
    local_9c = ((uint32_t)a6 << 6) | 0x200000;
    sub_1414397d0(a2, v9, v13, &local_9c, ((uint64_t)(v3)));
    return;
}

void sub_142f7b2a0(struct s_142f7b2a0_0 *a1, uint32_t a2, struct s_142f7b2a0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14173ca00_0 *v2;
    struct s_142f7b2a0_33 *v3;
    struct s_142f7b2a0_0 *v4;
    bool v5;
    uint128_t v6;
    float v7;
    uint16_t v8;
    struct s_142f7b2a0_32 *v9;
    uint32_t v10;

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((v1 | a3->f0x15_8) & 1) == 0), 1)) {
        v2 = (struct s_14173ca00_0 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
        v3 = (struct s_142f7b2a0_33 *)sub_140c82270(*(uint64_u *)(a1->f0x40_64 + 24));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_142f7b2a0_0 *)sub_144fbbe70(v3->f0x9c_32);
        }
    } else {
        v2 = NULL;
        v4 = NULL;
    }
    v5 = (uint8_t)a2 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = a3->f0x0_f32;
        if (v7 > 0.0f) {
            v6 = (uint128_t)as_u32(v7);
        } else {
            v6 = 0x3f800000;
        }
    }
    v8 = a3->f0x14_32;
    if (((uint8_t)v8 & 8) != 0) {
        v9 = (struct s_142f7b2a0_32 *)a1->f0x40_64;
        if (!((v8 >> 11) & 1) || (v9->f0x39_8 & 0x20) == 0) {
            sub_142f7b3f0(v9);
            if (v2 != NULL) {
                sub_142f7b3f0(v2);
            }
        }
    }
    if (__builtin_expect(!!(!v5), 1)) {
        v10 = *(uint32_u *)(a1->f0x40_64 + 52);
        if ((((v10 & 0x280000) == 0x80000) | (((uint8_t)v10 & 1) == 0)) == 0) {
            sub_1430aa550(a1);
            if (v4 == NULL) {
                if (a4 == 0) {
                    v4 = a1;
                    sub_142f7b420(v4, ((struct s_14003bf10_33 *)(a3)), v6); return;
                }
                return;
            }
            sub_1430aa550(v4);
        }
    }
    if (a4 == 0) {
        sub_142f7b420(a1, ((struct s_14003bf10_33 *)(a3)), v6);
        if (v4 != NULL) {
            sub_142f7b420(v4, ((struct s_14003bf10_33 *)(a3)), v6); return;
        }
    }
    return;
}

void sub_142f7b3f0(struct s_14173ca00_0 *a1)
{
    sub_14173ca00(a1, sub_14036d6c0(5), 3); return;
}

void sub_142f7b420(struct s_142f7b420_0 *a1, struct s_142f7b420_1 *a2, uint128_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if ((f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) && (v1 = *(uint32_u *)(a1->f0x40_64 + 52), (((v1 & 0x280000) == 0x80000) | (((uint8_t)v1 & 1) == 0)) == 0)) {
        sub_1430aa550(a1);
    }
    v2 = a2->f0xc_32;
    v3 = sub_142f7b4a0(a2->f0x10_32);
    sub_143ae64c0(a1, a3, 0, (uint8_t)v3, v2);
    return;
}

int32_t sub_142f7b4a0(uint32_t a1)
{
    return a1 == 0 ? a1 : (uint32_t)(uint8_t)(2 - (a1 == 2));
}

__regs_t sub_142f7b4c0(struct s_142f7b4c0_0 *a1, struct s_142f7b4c0_1 *a2, uint8_t a3, struct s_145302dc0_1 *a4)
{
    uint128_t xmm0;
    struct s_142f7b4c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f7b4c0_32 *)sub_1400f7490(a1->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = v1->f0xf4c_32;
    if (v2 != 1 && (v2 != 11 || a2->f0x40_32 != 1)) {
        if (a3 != 0) {
            sub_140cefbe0(a1, 0, a4, 0xffffffff, 1);
        }
        sub_140fc5030(v1, 11, 0, 0);
        return __tailcall(sub_1405d24e0(a2, 1));
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

uint64_t sub_142f7b550(struct s_142f7b550_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;

    v1 = (a2 == NULL) | (a1 == NULL);
    if (v1 != 0 || (a1->f0x101_8 & 4) != 0) {
        return 0;
    }
    return VCALL(a2, 8)(a2, a2, v1);
}

void sub_142f7b580(uint32_t a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142f7b580_32 *v1;
    struct s_142f7b580_33 *v2;
    uint32_t v3, v4, v5;
    void *v6, *v7;
    uint64_t v8;
    uint8_t local_28;
    uint8_t local_20;

    if (a2 != 0x219926c6) {
        return;
    }
    v1 = (struct s_142f7b580_32 *)sub_1403c5d60(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                v8 = *(uint64_u *)(((char *)(v7)) + 8856);
                local_20 = 0;
                local_28 = 0;
                sub_142f7b630(((struct s_1400016d0_33 *)(v1)), a3, v7, v8, local_28, local_20);
                return;
            }
        }
    }
    local_20 = 0;
    local_28 = 0;
    v7 = NULL;
    v8 = 0;
    sub_142f7b630(((struct s_1400016d0_33 *)(v1)), a3, v7, v8, local_28, local_20);
    return;
}

void sub_142f7b630(struct s_142f7b700_0 *a1, struct s_144d9e2f0_0 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v6;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    sub_1431a7150(a2, &local_6c);
    v2 = sub_1431a7120(a2);
    sub_1431a70b0(a2, &local_70);
    v3 = sub_1431a70f0(a2);
    v4 = local_6c;
    v5 = local_70;
    local_68 = 0;
    v6 = a5;
    local_58 = 0;
    sub_142f7b700(a1, v5, (uint8_t)v3, (uint8_t)v2, v4, ((uint64_t)(a3)), a4, v6, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v1);
    return;
}

void sub_142f7b700(struct s_142f7b700_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint64_t r11;
    struct s_142f7b700_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v22;
    uint16_t v4;
    void *v5, *v20, *v21;
    struct s_142f7b700_33 *v8;
    uint32_t v9, v13, v14, v15, v16, v17, v19;
    uint8_t v11;
    struct s_142f7b700_34 *v12;
    struct s_142f7b700_35 *v18;
    uint8_t local_c0[16];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[32];
    uint8_t local_60[32];

    if ((uint8_t)sub_145449c70(a1->f0x9c_32) != 0) {
        return;
    }
    v1 = (struct s_142f7b700_32 *)a7;
    v2 = a6;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v4 = v1->f0x1e8_16;
        if (v4 != 0) {
            v5 = (void *)v1->f0x1e0_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_142f7b700_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8->f0x8_32 == 0x2c2a0274) {
                    v9 = v8->f0x138_64;
                    v10 = (v9 >> 12) & 1;
                    v11 = (uint8_t)(v9 >> 16) & 1;
                    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v9 & 8) == 0);
                    goto L_b7;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    v10 = 0;
    v11 = 0;
L_b7:
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = a5;
    v14 = (r11 & 0xffffffffffffff00) | a8;
    v15 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v16 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    if (v2 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v19 = (uint32_t)((v2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v13 = a5;
        v14 = v14;
    }
    v20 = (void *)a10;
    v21 = (void *)a9;
    *(uint32_u *)local_c0 = v16;
    *(uint32_u *)&local_c0[4] = v17;
    *(uint32_u *)&local_c0[8] = v13;
    *(uint8_t *)&local_c0[12] = a4;
    *(uint8_t *)&local_c0[13] = v14;
    *(uint8_t *)&local_c0[14] = v10;
    *(uint32_u *)local_b0 = v16;
    *(uint8_t *)&local_c0[15] = v11;
    *(uint32_u *)&local_b0[4] = a2;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v22 = 0;
    } else {
        v22 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (a11 ^ 1));
    }
    *(ptr_u *)local_60 = local_b0;
    *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_60[8] = (void *)sub_142f7b930;
    *(ptr_u *)local_80 = local_c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(ptr_u *)&local_80[16] = (void *)sub_1426b1170;
    *(ptr_u *)&local_80[8] = (void *)sub_142f7b990;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    local_98 = *(uint128_t *)v20;
    local_a8 = *(uint128_t *)v21;
    sub_142f7bba0(a1, a2, v22, v10, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(local_80)), ((uint64_t)(local_60)));
    return;
}
