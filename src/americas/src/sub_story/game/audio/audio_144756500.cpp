#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144756500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9f80.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3140.h"
#include "americas/src/sub_story/game/network/network_141912f50.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e2bc0.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/task/ai_142cd86f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/task/ai_142d065b0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/task/ai_143478d30.h"
#include "americas/src/sub_story/game/physics/physics_14370b310.h"
#include "americas/src/sub_story/game/audio/audio_14370b9b0.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/peds/peds_14471cef0.h"
#include "americas/src/sub_story/game/peds/peds_144723030.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2e290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f476f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145979a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"

struct class_14666fd50 *class_14666fd50::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14666fd50_vtbl *)((void *)&g_14666fd50));
    *(ptr_u *)v1 = (void *)&g_146670170;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x108_64 = (uint64_t)&g_1466dff70;
    sub_145224aa0(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 304)), a2);
    this->f0x170_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 368);
    }
    this->f0x178_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0xffffffff;
    this->f0x190_64 = 0;
    this->f0x198_8 = a3;
    this->f0x19a_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4a;
    if ((*(uint8_t *)&g_14a955019 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 1024);
    }
    if ((*(uint8_t *)&g_14a955099 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 1024);
    }
    sub_144756620(this);
    return this;
}

void sub_144756620(struct class_14666fd50 *a1)
{
    uint64_t v1, v3;
    float v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149e441ac;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v2 > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f) {
        a1->f0x19b_8 = a1->f0x19b_8 | 8;
    }
    return;
}

uint64_t class_1465304f0::class_14666fd50__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14666fd50 *)((struct class_14666fd50 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_14666fd50__vf1_off256(struct s_1400189b0_35 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_144756680_32 *v5;

    v1 = a2->f0x10_32;
    if (v1 > 258) {
        if ((uint32_t)(v1 - 259) > 1) {
            return 7;
        }
    } else if (v1 != 47 && v1 != 69 && v1 != 165) {
        return 7;
    }
    v2 = VCALL(a2, 57)(a2);
    if (v2 == 0) {
        return 7;
    }
    v3 = this->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 7;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 7;
    }
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (v2 != ((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0)) {
        return 7;
    }
    sub_144756750(((struct class_14666fd50 *)(((char *)((void *)this)) - 256)));
    return 7;
}

void sub_144756750(struct s_144756750_0 *a1)
{
    struct s_144756750_32 *v1;
    struct s_144756750_33 *v2;

    v1 = (struct s_144756750_32 *)a1->f0x10_64;
    v2 = (struct s_144756750_33 *)sub_1447567c0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        sub_144756800(a1);
        sub_144756a60(a1); return;
    }
    if (__builtin_expect(!!((v2->f0xaca8_8 & 1) == 0), 0)) {
        if (sub_144f200a0(a1->f0x158_32) != 0) {
            sub_145bb9d70(v2, v1);
            sub_144756800(a1);
            sub_144756a60(a1); return;
        }
    }
    return;
}

uint64_t sub_1447567c0(uint32_t a1)
{
    struct s_1447567c0_32 *v1;
    struct s_1447567c0_33 *v2;

    v1 = (struct s_1447567c0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_1447567c0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            return ((uint64_t)(sub_140f371e0(v2->f0x88_32)));
        }
    }
    return 0;
}

void sub_144756800(struct s_144756800_0 *a1)
{
    struct s_144756800_32 *v1;
    struct s_144756800_33 *v2, *v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_144756800_34 *v16;
    struct s_1419fd800_0 *v17;
    uint32_t v19, v22;
    uint8_t v20;
    struct s_144756800_35 *v21;
    uint64_t v23;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    if (((uint32_t)a1->f0x19a_16 & 0x110) != 0) {
        return;
    }
    v1 = (struct s_144756800_32 *)a1->f0x10_64;
    local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_218, &local_228);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_238);
    v2 = (struct s_144756800_33 *)a1->f0x170_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v_fsub32x4(local_238, local_228);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v13), v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v16 = (struct s_144756800_34 *)sub_1452a8db0(v1, v2, 0);
    if (v16 == NULL || (v16->f0xb270_8 & 0x40) == 0) {
        return;
    }
    if (sub_140ef4af0(v1, -1.0f, 0) == 0) {
        return;
    }
    v17 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
    if (v17 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint32_u *)&local_e8[96] = 2;
        v18 = (struct s_144756800_33 *)a1->f0x170_64;
        if (v18 == NULL) {
            v19 = 0x1ffff;
        } else {
            v20 = v18->f0x30_8;
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
            v22 = (uint32_t)(((uint64_t)v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_208[56] = v19;
        *(uint8_t *)&local_e8[172] = 1;
        local_23c = 0xfc644fa8;
        sub_1419fd800(v17, &local_23c, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v23 = *(uint64_u *)&local_208[216];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        }
    }
    a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x19b_8 = a1->f0x19b_8 | 1;
    return;
}

void sub_144756a60(struct s_144756a60_0 *a1)
{
    struct s_144756a60_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1419fd800_0 *v15;
    uint32_t v16, v18, v20, v21, v26;
    uint64_t v17, v27;
    struct s_144756a60_33 *v19;
    void *v22, *v23;
    int8_t v24;
    struct s_144756a60_34 *v25;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if ((uint16_t)((uint32_t)a1->f0x19a_16 & 0x111) != 17) {
        return;
    }
    local_228 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_228, &local_208);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_218);
    v1 = (struct s_144756a60_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fsub32x4(local_218, local_208);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7), v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v15 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
    if (v15 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        v16 = a1->f0x158_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = 0x1ffff;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v18 = 0x1ffff;
            } else {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                if (((v20 >> 17) & 0x3ff) != v16 >> 22) {
                    v18 = 0x1ffff;
                } else {
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) {
                        v18 = 0x1ffff;
                    } else {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 == NULL) {
                            v18 = 0x1ffff;
                        } else {
                            v23 = ((char *)(v22)) + (uint32_t)v17 * v19->f0x8_32;
                            v24 = *(uint8_t *)(((char *)(v23)) + 48);
                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                            v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            v18 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_1f8[56] = v18;
        *(uint8_t *)&local_d8[172] = 1;
        local_22c = 0xda6f5536;
        sub_1419fd800(v15, &local_22c, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v27 = *(uint64_u *)&local_1f8[216];
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        }
    }
    a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x19b_8 = a1->f0x19b_8 | 1;
    return;
}

struct class_14666fd50 *class_14666fd50::deleting_dtor(uint32_t a2)
{
    struct s_144756cc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144756d90(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, this);
    }
    return this;
}

void sub_144756d90(struct class_14666fd50 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_144756d90_32 *v3;
    int16_t v4;
    uint64_t v5, v6;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x170_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 368);
    }
    a1->f0x170_64 = 0;
    a1->f0x108_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x120_64 != 0) {
        v3 = (struct s_144756d90_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 264)));
        if (v3 != NULL) {
            v4 = a1->f0x118_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v5 << 2)), a1->f0x120_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x118_16 = 0;
    a1->f0x128_64 = 0;
    a1->f0x108_64 = (uint64_t)&g_146187b70;
    if (a1->f0x11a_16 != 0) {
        v6 = a1->f0x110_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_14666fd50 *class_14666fd50::vf4()
{
    struct s_144756ea0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14666fd50 *v10;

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
            v10 = ((struct class_14666fd50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666fd50 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666fd50::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1447583c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144757fb0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_144758a90(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144758760(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144758400(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144758d10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144758aa0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144758a90(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144758ea0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144758d40(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144759090(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144758f20(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1447590c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434558e0(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14666fd50::vf28()
{
    uint32_t v1, v7, v8, v10, v14, v15, v16;
    struct s_1447570b0_32 *v2, *v9;
    void *v3;
    uint64_t v4, v6;
    struct s_1447570b0_33 *v5;
    struct s_1447570b0_34 *v11;
    struct s_144f02e30_0 *v12;
    struct s_1447570b0_35 *v13;
    struct s_1447570b0_36 *v17;
    uint32_t local_4dc;
    uint8_t local_4d8[132];
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[224];

    if (this->f0x170_64 == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1447570b0_32 *)this->f0x10_64;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
        v3 = ((char *)((void *)this)) + 304;
        *(uint32_u *)&local_448[144] = 0x45b44f;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_448)), ((struct s_1401013c0_1 *)(v3)));
        sub_14048acc0(((struct s_14048acc0_0 *)(local_2a8)), 0, 133, ((struct s_14048acc0_3 *)(local_448)), 1);
        sub_1452a2530(v2, ((char *)((void *)this)) + 388, ((struct s_1401013c0_1 *)(local_2a8)), 1);
        if (this->f0x188_32 == -1) {
            local_4dc = 0x4486197b;
            sub_140afa170(((struct s_140afa170_0 *)(local_4d8)), &local_4dc, 2, ((struct s_14048a690_39 *)(v3)), 0);
            sub_140afa120(v2->f0x9c_32, ((char *)((void *)this)) + 392, ((struct s_14007cb10_16 *)(local_4d8)));
            if (*(uint16_u *)&local_4d8[130] != 0) {
                v4 = *(uint64_u *)&local_4d8[120];
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
        }
        v5 = (struct s_1447570b0_33 *)sub_144f200a0(this->f0x158_32);
        sub_1447576a0(this);
        v6 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v2->f0x9c_32))), 13);
        this->f0x19a_16 = ((uint32_t)((uint8_t)v6 ^ 1) << 4) | ((uint32_t)this->f0x19a_16 & 0xffffffef);
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144757710)(this, 13)   == 0), 0)) {
            v7 = 0;
            this->f0x194_32 = v7;
        } else if (this->f0x194_32 == 0) {
            v8 = *(uint32_u *)&g_14abbef40;
            this->f0x194_32 = v8;
        }
        v9 = (struct s_1447570b0_32 *)this->f0x10_64;
        v10 = this->f0x158_32;
        if ((uint8_t)sub_144757800(v9->f0x9c_32, v10) != 0) {
            v1 = 1;
        } else if ((uint8_t)sub_144757870(v9, v10) != 0) {
            v1 = 1;
        } else {
            if (v5 != NULL) {
                v11 = (struct s_1447570b0_34 *)sub_140d01e10(v5->f0x9c_32);
                if (v11 != NULL && v11->f0x5d78_64 == 0) {
                    v12 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
                    if (v12 == NULL) {
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v11)) + 0x5d70)), v2);
                    } else {
                        v13 = (struct s_1447570b0_35 *)sub_144f02e30(v12, 1);
                        if (v13 == NULL) {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v11)) + 0x5d70)), v2);
                        } else if (((uint64_t)(sub_144f3a220(v13->f0xe80_32))) == (uint64_t)v2) {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v11)) + 0x5d70)), v2);
                        }
                    }
                }
            }
            v14 = (uint32_t)this->f0x19a_16 & 0xfffffff7;
            this->f0x19a_16 = v14;
            v15 = *(uint32_u *)&g_14abbef40;
            if (v15 - this->f0x190_32 < 2001) {
                v16 = v14;
            } else {
                this->f0x190_32 = v15;
                sub_1447578e0(this);
                v16 = this->f0x19a_16;
            }
            if (((uint8_t)v16 & 8) != 0) {
                v17 = (struct s_1447570b0_36 *)sub_144fdf400(v2->f0x9c_32);
                if (v17 != NULL) {
                    v17->f0x10_32 = ((~v16 & 1) << 12) | (v17->f0x10_32 & 0xffffefff);
                }
            }
            if (!((v16 >> 9) & 1)) {
                if ((uint8_t)sub_1447579a0(this->f0x158_32) != 0) {
                    this->f0x19a_16 = v16 | 0x200;
                }
            }
            sub_144757a20(this);
            v1 = 0;
        }
        sub_1452a2430(local_120);
        sub_1452a2430(local_2c0);
    }
    return v1;
}

void class_14666fd50::vf31()
{
    struct s_1447573a0_32 *v1;
    uint32_t v2, v4;
    struct s_1447573a0_33 *v3;
    struct s_1447573a0_34 *v5;
    struct s_1447573a0_35 *v6;
    struct s_1447573a0_36 *v7;
    struct s_140439150_0 *v8;
    struct s_1447573a0_37 *v9;
    struct s_1447573a0_38 *v10;

    v1 = (struct s_1447573a0_32 *)this->f0x10_64;
    sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)this)) + 392);
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 388, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447573a0_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 & 0xef;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1447573a0_34 *)sub_141460980(v4);
    if (v5 != NULL) {
        v6 = (struct s_1447573a0_35 *)sub_144fce000(v5->f0x14_32);
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   == 2) {
                v7 = (struct s_1447573a0_36 *)sub_144fcdfb0(v6->f0x88_32);
                if (v7 != NULL && v7->f0x2b58_32 == 1 && (v7->f0xaca8_8 & 1) != 0) {
                    v6->f0x100_32 = 7;
                }
            }
        }
    }
    v8 = (struct s_140439150_0 *)sub_144eda820(v1->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_144f476f0(v8, 4) != 0) {
            sub_140439150(v8, 1, 4, 1.0f, 0);
        }
    }
    v9 = (struct s_1447573a0_37 *)sub_144f200a0(this->f0x158_32);
    if (v9 != NULL) {
        v10 = (struct s_1447573a0_38 *)sub_140d01e10(v9->f0x9c_32);
        if (v10 != NULL && v10->f0x5d78_64 == (uint64_t)v1) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v10)) + 0x5d70)), 0);
        }
    }
    sub_144757610(this); return;
}

uint64_t class_14666fd50::vf87()
{
    struct s_1447574d0_33 *v1;
    struct s_1447574d0_34 *v2;
    uint32_t v3, v4, v6;
    int32_t v5, v9;
    struct s_1447574d0_35 *v7;
    uint64_t v8;
    void *v10, *v12;
    struct s_1450cb0e0_0 *v11;

    v1 = (struct s_1447574d0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (struct s_1447574d0_34 *)this->f0x170_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
    }
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return (uint64_t)v1;
    }
    v4 = this->f0xd0_32;
    v5 = v1->f0x3d4_32;
    v6 = ((uint32_t)((int32_t)(v4 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v4 << 18) >> 17) & 0xfffff000) | ((int32_t)(v4 << 21) >> 5));
    if (v5 >= 1) {
        v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v8 = (uint32_t)v5;
        do {
            if ((v7->f0x0_32 ^ v6) >= 256) goto continue_144757564;
            v9 = v7->f0x4_32;
            if (((uint32_t)v9 & 0x7fffffff) != 0x106b2112) goto continue_144757564;
            if (v9 >= 0) {
                if (v7->f0x8_32 != v3) {
                    v10 = ((char *)((void *)v7)) + 8;
                    *(uint32_u *)v10 = v3;
                }
                return (uint64_t)v1;
            }
            v11 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
            if (v11 == NULL) {
                v1 = (struct s_1447574d0_33 *)0x106b2112;
            } else {
                sub_1450cb0e0(v11, ((char *)((void *)v7)) + 8);
                v1 = (struct s_1447574d0_33 *)(uint64_t)(v7->f0x4_32 & 0x7fffffff);
            }
            v7->f0x8_64 = 0;
            v7->f0x4_32 = (uint32_t)(uint64_t)v1;
            v10 = ((char *)((void *)v7)) + 8;
            *(uint32_u *)v10 = v3;
            return (uint64_t)v1;
        continue_144757564:
            v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((uint32_t)v5 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v5 + 1;
        v12 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint32_u *)(((char *)(v12)) + 984) = v6 | 0xff;
        *(uint32_u *)(((char *)(v12)) + 988) = 0x106b2112;
        v10 = ((char *)(v12)) + 992;
        if (*(uint32_u *)v10 != v3) {
            *(uint32_u *)v10 = v3;
        }
    }
    return (uint64_t)v1;
}

void sub_144757610(struct class_14666fd50 *a1)
{
    struct s_14081bef0_0 *v1, *v2;

    v1 = (struct s_14081bef0_0 *)a1->f0x178_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x180_32 != -1) {
        sub_141912f50(((struct class_1465ad8c0 *)(((char *)((void *)v1)) + 32)), a1->f0x10_64, ((char *)((void *)a1)) + 384);
        v1 = (struct s_14081bef0_0 *)a1->f0x178_64;
    }
    sub_14081bef0(v1);
    if (a1->f0x178_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14081bef0_0 *)a1->f0x178_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 376);
        }
        a1->f0x178_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_1447576a0(struct class_14666fd50 *a1)
{
    void *v1;
    struct s_1447576a0_33 *v2;

    v1 = (void *)sub_144f200a0(a1->f0x158_32);
    if (v1 != NULL) {
        if (a1->f0x178_64 == 0) {
            v2 = (struct s_1447576a0_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 != NULL) {
                sub_140792ee0(((char *)((void *)a1)) + 376, ((struct s_1400016d0_33 *)(sub_140a44800(v1, ((struct s_1400016d0_33 *)(v2->f0x1888_64)))))); return;
            }
        }
    }
    return;
}

int8_t sub_144757710(struct class_14666fd50 *a1)
{
    struct s_144757710_32 *v1;
    uint32_t v2, v4;
    struct s_140079270_0 *v3;
    void *v5;
    uint128_t v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144757710_32 *)sub_144f200a0(a1->f0x158_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) goto L_b5;
        v4 = v1->f0x9c_32;
    }
    if (sub_144e58980(v4) == 0) {
        return 0;
    }
L_b5:
    v5 = ((char *)((void *)a1)) + 304;
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_48);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v5)), &local_58);
    v6 = v_fsub32x4(local_48, local_58);
    sub_144757f80(&local_68, ((struct s_140001440_32 *)(sub_144f200a0(a1->f0x158_32))));
    v7 = v_shuffle32x4(v_fmul32x4(v6, local_68), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_144757800(uint32_t a1, uint32_t a2)
{
    struct s_144757800_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_144757800_32 *)sub_1447567c0(a1);
    v2 = ((uint64_t)(sub_144f200a0(a2)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    if (v1->f0x2b58_32 != 1) {
        return 0;
    }
    v3 = v1->f0xaca8_8;
    if ((v3 & 8) != 0) {
        v4 = sub_144fd53c0();
        if ((uint32_t)v4 < *(uint32_u *)&g_149e448cc + v1->f0xb144_32) {
            return 1;
        }
    } else if (((((int32_t)v1->f0xaca4_32 > 2) | v3) & 1) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_144757870(struct s_144757870_0 *a1, uint32_t a2)
{
    struct s_144757870_32 *v1;
    struct s_144757870_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_144757870_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144757870_33 *)sub_1447567c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x2b58_32 == 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_142f520a0(v2->f0xaca8_8, v2->f0xb25c_32) == 0), 1)) {
            return 0;
        }
    }
    v3 = sub_145979a10(v1->f0x9c_32);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    return 0;
}

void sub_1447578e0(struct class_14666fd50 *a1)
{
    struct s_1447578e0_32 *v1;
    struct s_1447578e0_33 *v2;
    void *v3;
    struct s_1447578e0_34 *v4;
    uint16_t v5, v6, v10;
    uint32_t v7, v11, v12, v13;
    uint64_t v8, v9;

    v1 = (struct s_1447578e0_32 *)a1->f0x10_64;
    v2 = (struct s_1447578e0_33 *)sub_144f200a0(a1->f0x158_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1447578e0_34 *)sub_144f68b80(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (void *)v4->f0x5d78_64;
        }
    }
    v5 = a1->f0x19a_16;
    if (v3 == v1) {
        v6 = 1;
        v7 = v5;
    } else {
        v8 = (uint32_t)sub_144757b10(v1->f0x9c_32, v5);
        v9 = sub_144757be0(a1);
        v10 = a1->f0x19a_16;
        v11 = *(uint32_u *)&g_149e441a8;
        v12 = v11 + 1;
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v10 >> 11) & ((uint32_t)v9 < v12)) != 0), 0)) {
            v6 = 1024;
            v7 = v10;
        } else {
            v6 = ((uint64_t)((uint32_t)v9 >= (uint32_t)(v8 + v11 + 1)) << 1) + 2;
            v7 = v10;
        }
    }
    v13 = v6;
    a1->f0x19a_16 = (((v7 & v13) != 0 ? v7 : v7 | 8) & 0xfffffbf8) | v13;
    return;
}

int8_t sub_1447579a0(uint32_t a1)
{
    struct s_1447579a0_32 *v1;
    uint32_t v2;
    struct s_1447579a0_33 *v3;
    uint64_t v4, v6, v7;
    struct s_1447579a0_34 *v5;

    v1 = (struct s_1447579a0_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447579a0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = sub_140f4fcf0(v3->f0x149c_32, v3->f0x14a0_32);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 1;
        }
    }
    v5 = (struct s_1447579a0_34 *)sub_144f3a1d0(v2);
    if (v5 != NULL) {
        v6 = sub_140d140b0(v5->f0x8_64);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v7 = sub_14062d8c0(v1, 0.0f);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}

void sub_144757a20(struct class_14666fd50 *a1)
{
    uint16_t v1, v3;
    uint32_t v2;
    void *v4, *v5;
    uint128_t v6;
    struct s_1407e7cc0_0 *v7;
    int32_t v8;
    uint64_t v9, v10;
    uint8_t local_2098[72];
    uint32_t local_2050;
    uint32_t local_204c;
    uint128_t local_2048;
    uint8_t local_2038[16];
    uint8_t local_2028[8200];

    __chkstk();
    v1 = a1->f0x19a_16;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
        v3 = v2 | 0x1000;
        a1->f0x19a_16 = v3;
        return;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = (void *)a1->f0x170_64;
    local_2048 = *(uint128_t *)(((char *)(v4)) + 112);
    sub_144dc3790(&local_2048, local_2038);
    v6 = *(uint32_u *)&g_149e44184;
    v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_2050 = 144;
    local_204c = 720;
    v8 = (uint32_t)sub_1453e2820(v7, local_2038, v6, ((uint64_t)(local_2028)), 4, ((uint64_t)(&local_204c)), ((uint64_t)(&local_2050)), 0);
    if (v8 < 1) {
        v3 = (uint32_t)a1->f0x19a_16 & 0xefff;
        a1->f0x19a_16 = v3;
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = *(uint64_u *)(*(uint64_u *)(local_2098 + (v9 << 3) + 112) - 32) & 0xfffffffffffffff0;
        if ((uint64_t)v4 != v10 && (uint64_t)v5 != v10) break;
        v9 = v9 + 1;
        if ((uint32_t)v8 == v9) {
            v3 = (uint32_t)a1->f0x19a_16 & 0xefff;
            a1->f0x19a_16 = v3;
            return;
        }
    }
    v2 = a1->f0x19a_16;
    v3 = v2 | 0x1000;
    a1->f0x19a_16 = v3;
    return;
}

int32_t sub_144757b10(uint32_t a1, uint16_t a2)
{
    struct s_144757b10_32 *v1;
    uint32_t v2;
    int32_t v3, v20, v21;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_144757b10_32 *)sub_1447567c0(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0xfffffffe;
    } else if (v1->f0x2b58_32 != 1) {
        v2 = 0;
        v3 = 0xfffffffe;
    } else {
        v4 = v1->f0x2c62_64;
        v5 = v_subsatu8x16(v4, 0) | v_subsatu8x16(0, v4);
        v6 = v_add16x8(v5 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v5, 8));
        v7 = v_add32x4(v6 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v6, 16));
        v8 = v1->f0x2c6a_32;
        v9 = v_subsatu8x16(v8, 0) | v_subsatu8x16(0, v8);
        v10 = v_add16x8(v9 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v9, 8));
        v11 = v_add32x4(v10 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v10, 16));
        v12 = v1->f0x2c70_64;
        v13 = v_subsatu8x16(v12, 0) | v_subsatu8x16(0, v12);
        v14 = v_add16x8(v13 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v13, 8));
        v15 = v_add32x4(v14 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v14, 16));
        v16 = v1->f0x2c78_32;
        v17 = v_subsatu8x16(v16, 0) | v_subsatu8x16(0, v16);
        v18 = v_add16x8(v17 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v17, 8));
        v19 = v_add32x4(v18 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v18, 16));
        v3 = (uint8_t)((uint8_t)v_add64x2(v19 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v19, 32)) + (uint8_t)v_add64x2(v15 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v15, 32)) + v1->f0x2c7c_8 + v1->f0x2c7d_8) + (uint64_t)((uint8_t)((uint8_t)v_add64x2(v11 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v11, 32)) + (uint8_t)v_add64x2(v7 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v7, 32)) + v1->f0x2c6e_8 + v1->f0x2c6f_8) + (uint32_t)v1->f0x20_16) - 2;
        v2 = v1->f0xb25c_32 + 1;
    }
    v20 = v2 + ((a2 >> 9) & 1);
    v21 = v20 >= v3 ? v3 : v20;
    return ~(v21 >> 31) & v21;
}

int32_t sub_144757be0(struct class_14666fd50 *a1)
{
    struct s_144757be0_32 *v1;
    void *v2, *v17, *v18, *v23, *v24, *v30, *v46;
    uint128_t v3, v4, v5, v6, v10, v19, v20, v21, v31, v34, v35, v36;
    uint32_t v7, v13, v14, v15, v16, v25, v28, v29, v37, v40, v41, v44, v45;
    struct s_144f02e30_0 *v8;
    uint64_t v9, v12, v26, v38, v42;
    struct s_144757be0_33 *v11;
    struct s_145454950_0 *v22;
    struct s_144757be0_34 *v27;
    struct s_144757be0_35 *v32;
    struct s_144757be0_36 *v33;
    struct s_144757be0_37 *v39;
    struct s_144757be0_38 *v43;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144757be0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 304;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_78);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v3 = v_fsub32x4(local_78, local_88);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_108);
    v7 = v1->f0x9c_32;
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7);
    if (v8 != NULL) {
        v9 = sub_144f02e30(v8, 0);
        if (v9 != 0) {
            v10 = local_108;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = 64;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v9 + v12);
                if (v14 == 0x1ffff) goto continue_b9;
                v15 = v14 & 0x1ffff;
                v16 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v11->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b9;
                v17 = (void *)v11->f0x0_64;
                if (v17 == NULL) goto continue_b9;
                v18 = ((char *)(v17)) + v15 * v11->f0x8_32;
                if (v18 != v1) {
                    local_e8 = *(uint128_t *)(((char *)(v18)) + 112);
                    sub_144dc3790(&local_e8, &local_c8);
                    v19 = v_fsub32x4(v10, local_c8);
                    v20 = v_fmul32x4(v19, v19);
                    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v13 = v13 + ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
            continue_b9:
                v12 = v12 + 192;
            } while (v12 != 3904);
            return v13;
        }
    }
    v22 = (struct s_145454950_0 *)sub_144f20050(v7);
    if (v22 == NULL) {
        return 0;
    }
    sub_145454950(v22, ((struct s_140cac2c0_32 *)(local_b0)));
    v23 = *(ptr_u *)&local_b0[8];
    v24 = *(ptr_u *)&local_b0[16];
    if (v23 == v24) {
        return 0;
    }
    do {
        v25 = *(uint32_u *)v23;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) goto continue_144757de0;
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) goto continue_144757de0;
        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
        if (((v28 >> 17) & 0x3ff) != v25 >> 22) goto continue_144757de0;
        v29 = v27->f0x30_32;
        if ((v28 & v29) != v29) goto continue_144757de0;
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) goto continue_144757de0;
        *(ptr_u *)local_b0 = v23;
        v31 = local_108;
        v32 = ((struct s_140001440_32 *)(((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32));
        v13 = 0;
        do {
            v33 = (struct s_144757be0_36 *)sub_144da10f0(v32->f0x9c_32);
            if (v33 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v33->f0x650_64)), 74) != 0) {
                    local_f8 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v34 = v_fsub32x4(v31, local_d8);
                    v35 = v_fmul32x4(v34, v34);
                    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v13 = v13 + ((v_fcmp_uge32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
            }
            v23 = ((char *)(v23)) + 4;
            for (;;) {
                if (v23 == v24) {
                    return v13;
                }
                v37 = *(uint32_u *)v23;
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 != 0x1ffff) {
                    v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                    if (v39 != NULL) {
                        v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                        if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                            v41 = v39->f0x30_32;
                            if ((v40 & v41) != v41) {
                                v42 = 0;
                                goto continue_b35;
                            }
                            v42 = v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64;
                            goto continue_b35;
                        }
                    }
                }
                v42 = 0;
            continue_b35:
                if (v42 == 0) {
                    v23 = ((char *)(v23)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v38 == 0x1ffff) {
                return v13;
            }
            v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
            if (v43 == NULL) {
                return v13;
            }
            v44 = *(uint32_u *)(v43->f0x28_64 + (v38 << 2));
            if (((v44 >> 17) & 0x3ff) != v37 >> 22) {
                return v13;
            }
            v45 = v43->f0x30_32;
            if ((v44 & v45) != v45) {
                return v13;
            }
            v46 = (void *)v43->f0x0_64;
            v32 = ((struct s_140001440_32 *)(((char *)(v46)) + v43->f0x8_32 * (uint32_t)v38));
        } while (v46 != NULL);
        return v13;
    continue_144757de0:
        v23 = ((char *)(v23)) + 4;
    } while (v23 != v24);
    return 0;
}

void sub_144757f80(void *a1, struct s_144757f80_1 *a2)
{
    struct s_144757f80_1 *v1;

    v1 = (struct s_144757f80_1 *)sub_144e58980(a2->f0x9c_32);
    sub_144728af0(a1, ((struct s_140001440_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2))); return;
}

void sub_144757fb0(struct class_14666fd50 *a1)
{
    struct s_144757fb0_32 *v1;
    uint64_t v2, v8, v12, v13, v15, v22, v23, v24;
    struct s_144757fb0_33 *v3;
    struct s_144757fb0_34 *v4;
    struct s_144757fb0_35 *v5;
    uint32_t v6, v7, v16, v17;
    struct s_140439150_0 *v9;
    uint128_t v10;
    struct s_144757fb0_36 *v11;
    void *v14, *v18, *v19, *v27, *v30, *v33, *v36, *v39;
    struct s_144757fb0_37 *v20;
    uint16_t v21, v26, v29, v32, v35, v38;
    struct s_14542dfb0_0 *v25;
    struct s_14542dfb0_0 *v28;
    struct s_14542dfb0_0 *v31;
    struct s_14542dfb0_0 *v34;
    struct s_14542dfb0_0 *v37;
    uint8_t local_11c[28];
    uint8_t local_100[192];

    v1 = (struct s_144757fb0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144f200a0(a1->f0x158_32)));
    v3 = (struct s_144757fb0_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144757fb0_34 *)sub_144fce000(v3->f0x14_32);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
                v5 = (struct s_144757fb0_35 *)sub_144fcdfb0(v4->f0x88_32);
                if (v5 != NULL) {
                    v6 = v4->f0x100_32;
                    v7 = v5->f0x2b58_32;
                    if (v7 != 1) {
                        v8 = 0;
                    } else {
                        v8 = (uint32_t)sub_140f4a770(v5->f0xaca8_8, v5->f0xb25c_32);
                    }
                    if ((uint8_t)sub_1414613d0(v7, v6, v8) != 0) {
                        v9 = (struct s_140439150_0 *)sub_144eda820(v1->f0x9c_32);
                        if (v9 != NULL) {
                            sub_140439150(v9, 1, 4, -1.0f, 0);
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x19a_8 & 1) != 0) {
        *(uint8_t *)&local_11c[6] = 1;
        *(uint32_u *)&local_11c[7] = 0;
        *(uint8_t *)&local_11c[11] = 0;
        *(uint64_u *)&local_11c[16] = 0x44610000;
        *(uint32_u *)&local_11c[24] = 0x1ffff;
        *(uint32_u *)local_11c = 0x1010101;
        *(uint16_u *)&local_11c[4] = 257;
        ((void (*)(FD_ANYARGS))sub_140870c10)(v1,   &v10);
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(uint32_u *)&local_11c[12] = v10;
        v12 = v11->f0x0_64;
        if (v2 == 0) {
            v13 = v11->f0x8_32;
            v14 = (void *)v11->f0x28_64;
            v15 = 0x1ffff;
        } else {
            v13 = v11->f0x8_32;
            v14 = (void *)v11->f0x28_64;
            v16 = (uint32_t)((v2 - v12) / v13) & 0x1ffff;
            v15 = (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        v17 = (uint32_t)(((uint64_t)v1 - v12) / v13) & 0x1ffff;
        ((struct class_1462196e0 *)((struct class_1462196e0 *)local_100))->ctor((*(uint32_u *)(((char *)(v14)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17, v15);
        sub_1408710a0(local_100, v1, ((struct s_1408710a0_2 *)(local_11c)));
        sub_144759af0(a1);
        sub_140557e50(((struct class_146209880 *)(local_100)));
    }
    v18 = ((char *)((void *)a1)) + 264;
    v19 = ((char *)((void *)a1)) + 256;
    if (a1->f0x120_64 != 0) {
        v20 = (struct s_144757fb0_37 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
        if (v20 != NULL) {
            v21 = a1->f0x118_16;
            if (v21 != 0) {
                v22 = 0;
                do {
                    sub_1453b5fd0(v20->f0x1790_32, ((void *)(v20->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v22 << 2)), a1->f0x120_64);
                    v22 = v22 + 1;
                } while (v21 != v22);
            }
        }
    }
    a1->f0x118_16 = 0;
    a1->f0x128_64 = (uint64_t)v1;
    a1->f0x120_64 = (uint64_t)v19;
    if (a1->f0x11a_16 <= 4) {
        v23 = a1->f0x110_64;
        v24 = sub_144d9c140(4, 20);
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x11a_16 = 5;
        a1->f0x110_64 = v24;
        if (a1->f0x120_64 == 0) {
            return;
        }
    }
    v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
    if (v25 != NULL) {
        v27 = (void *)a1->f0x110_64;
        v26 = a1->f0x118_16;
        a1->f0x118_16 = v26 + 1;
        *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = 260;
        sub_1453b9a10(v25, 260, a1->f0x120_64);
    }
    if (a1->f0x120_64 == 0) {
        return;
    }
    v28 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
    if (v28 != NULL) {
        v30 = (void *)a1->f0x110_64;
        v29 = a1->f0x118_16;
        a1->f0x118_16 = v29 + 1;
        *(uint32_u *)(((char *)(v30)) + ((uint64_t)v29 << 2)) = 259;
        sub_1453b9a10(v28, 259, a1->f0x120_64);
    }
    if (a1->f0x120_64 == 0) {
        return;
    }
    v31 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
    if (v31 != NULL) {
        v33 = (void *)a1->f0x110_64;
        v32 = a1->f0x118_16;
        a1->f0x118_16 = v32 + 1;
        *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = 47;
        sub_1453b9a10(v31, 47, a1->f0x120_64);
    }
    if (a1->f0x120_64 == 0) {
        return;
    }
    v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
    if (v34 != NULL) {
        v36 = (void *)a1->f0x110_64;
        v35 = a1->f0x118_16;
        a1->f0x118_16 = v35 + 1;
        *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 165;
        sub_1453b9a10(v34, 165, a1->f0x120_64);
    }
    if (a1->f0x120_64 == 0) {
        return;
    }
    v37 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v18)));
    if (v37 == NULL) {
        return;
    }
    v39 = (void *)a1->f0x110_64;
    v38 = a1->f0x118_16;
    a1->f0x118_16 = v38 + 1;
    *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = 69;
    sub_1453b9a10(v37, 69, a1->f0x120_64);
    return;
}

void sub_1447583c0(struct class_14666fd50 *a1)
{
    if ((uint8_t)sub_144759a10(a1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_144758400(struct class_14666fd50 *a1)
{
    uint16_t v1;
    struct s_144758400_33 *v2;
    uint32_t v3, v16, v20, v21, v28, v37, v38, v41, v42, v43;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v17, v23, v24, v25, v26, v29;
    struct s_144758400_37 *v10;
    bool v15, v27, v36;
    void *v18, *v19, *v30, *v31, *v34;
    struct s_144758400_34 *v22;
    struct s_144758400_35 *v32;
    float v33, v35, v39, v40;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[112];

    v1 = a1->f0x19a_16;
    a1->f0x19a_16 = v1 | 0x2000;
    v2 = (struct s_144758400_33 *)sub_1447567c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        v3 = 0x4194e57e;
    } else {
        v4 = v2->f0xb25c_32;
        if (v4 < 0 || v4 >= *(uint16_u *)&g_149e44160) {
            v3 = 0x4194e57e;
        } else {
            v3 = *(uint32_u *)(*(uint64_u *)&g_149e44158 + ((int64_t)v4 << 2));
        }
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        v5 = sub_144759350(a1);
        v6 = sub_144759490(a1);
        v7 = (uint32_t)(uint8_t)v5 << 10;
        v8 = (((uint32_t)a1->f0x198_8 & 1) << 14) + ((uint8_t)v6 == 0 ? v7 : v7 + 128);
        v9 = sub_144e58980(*(uint32_u *)(a1->f0x170_64 + 156)) != 0 ? v8 : v8 + 256;
        a1->f0x19a_16 = ((uint32_t)(uint8_t)v6 << 5) | ((uint32_t)a1->f0x19a_16 & 0xffffffdf);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_146404350 *)((struct class_146404350 *)v19))->ctor(((void *)(a1->f0x170_64)), v9);
                sub_1419e2e40(((struct class_146404350 *)(v19)), v3);
                *(uint64_u *)(((char *)(v19)) + 1348) = *(uint64_u *)&g_149e44170;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0); return;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    v20 = *(uint32_u *)&g_149e4418c;
    local_ac = *(uint32_u *)&g_149e44188;
    local_b0 = v20;
    if ((v1 >> 10) & 1) {
        v21 = *(uint32_u *)&g_149e44194;
        local_ac = *(uint32_u *)&g_149e44190;
        local_b0 = v21;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0x1fffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (v23 == v26) {
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            sub_1410975e0(((struct class_1464029b0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
            ((struct class_146412c90 *)((struct class_146412c90 *)v31))->ctor(((struct s_140792d60_1 *)(local_a8)), 2449, &local_ac, ((uint64_t)(&local_b0)));
            sub_140a429e0(((struct class_146412c90 *)(v31)), ((struct class_1463ca1c0 *)(sub_144759510(a1))));
            v32 = (struct s_144758400_35 *)sub_1417babf0(v3);
            if (v32 != NULL) {
                v33 = v32->f0x0_f32;
                v34 = ((char *)(v31)) + 1688;
                v35 = *(float_u *)v34;
                v36 = f32_unordered(v33, v35);
                if (!f32_lessgreater(v33, v35) && !v36) {
                    v37 = v32->f0xc_32;
                    if (v37 == *(uint32_u *)(((char *)(v31)) + 1700)) {
                        v38 = v32->f0x8_32;
                        if (v38 == *(uint32_u *)(((char *)(v31)) + 1696)) {
                            if (v34 == v32) goto L_b34;
                            v39 = v32->f0x4_f32;
                            v40 = *(float_u *)(((char *)(v31)) + 1692);
                            if (f32_lessgreater(v39, v40)) {
                                v41 = as_u32(v39);
                                v42 = v37;
                                v43 = v38;
                                goto L_b33;
                            }
                            if (!f32_unordered(v39, v40)) goto L_b34;
                            v41 = as_u32(v39);
                            v42 = v37;
                            v43 = v38;
                            goto L_b33;
                        }
                    }
                }
                if (v34 == v32) goto L_b34;
                v41 = v32->f0x4_32;
                v42 = v32->f0xc_32;
                v43 = v32->f0x8_32;
            L_b33:
                *(float_u *)v34 = v33;
                *(uint32_u *)(((char *)(v31)) + 1692) = v41;
                *(uint32_u *)(((char *)(v31)) + 1700) = v42;
                *(uint32_u *)(((char *)(v31)) + 1696) = v43;
            }
        L_b34:
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v31)), 0);
            sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 21, 1);
            return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_144758760(struct class_14666fd50 *a1)
{
    uint16_t v1;
    struct s_144758760_33 *v2;
    uint64_t v3, v5, v6, v8, v11, v13, v14, v15, v16, v17, v20, v22, v25, v26, v28, v30, v33, v34;
    int32_t v4, v7, v12, v19, v21, v24, v27, v29, v32;
    struct s_144758760_34 *v9;
    uint32_t v10, v18;
    struct s_144758760_36 *v23;
    struct s_144758760_35 *v31;
    uint8_t local_148[39];
    uint8_t local_121;

    v1 = a1->f0x19a_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        a1->f0x19a_16 = v1 & 0xfff7;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        v2 = (struct s_144758760_33 *)sub_1447567c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL && v2->f0x2b58_32 == 1) {
            if ((uint8_t)sub_140f4a770(v2->f0xaca8_8, v2->f0xb25c_32) != 0) {
                if (v2->f0xb258_32 - 2 <= 3) {
                    v3 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
        }
        if (((uint8_t)v1 & 1) != 0) {
            if (!((uint8_t)sub_1447598c0(a1) == 0)) {
                v16 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
            } else {
                v4 = a1->f0x68_32;
                if (v4 < 1) {
                    v5 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                } else {
                    v6 = (int64_t)v4 + 1;
                    v7 = 0;
                    do {
                        v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v8;
                            v7 = v7 + 1;
                        }
                        v6 = v6 - 1;
                    } while (v6 > 1);
                    for (;;) {
                        if (v7 == 0) break;
                        v9 = ((struct s_144758760_34 *)(*(ptr_u *)(local_148 + ((int64_t)v7 << 3) + 32)));
                        v10 = v9->f0xd0_32;
                        if (__builtin_expect(!!((v10 & 0x7ff) == 361), 0)) {
                            if ((uint8_t)sub_140afc880(v10, v9->f0x5f0_64) == 0) goto L_b28;
                            v11 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                            goto L_b28;
                        }
                        v12 = v9->f0x68_32;
                        v7 = v7 - 1;
                        if (v12 < 1) continue;
                        v13 = (int64_t)v12 + 1;
                        do {
                            v14 = *(uint64_u *)(((char *)((void *)v9)) + (v13 << 3) + 16);
                            if (v14 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v14;
                                v7 = v7 + 1;
                            }
                            v13 = v13 - 1;
                        } while (v13 > 1);
                    }
                    v15 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                }
            }
        } else if (((uint32_t)v1 & 0x402) == 0) {
            v17 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17);
        } else {
            local_121 = 0;
            sub_144759960(a1, &local_121);
            if (local_121 == 1) {
                v18 = (uint32_t)(uint8_t)sub_144759a10(a1) ^ 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_144759490(a1) != 0 && (a1->f0x19a_8 & 0x20) == 0), 0)) {
                v19 = a1->f0x68_32;
                if (v19 >= 1) {
                    v20 = (int64_t)v19 + 1;
                    v21 = 0;
                    do {
                        v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
                        if (v22 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v21 << 3) + 40) = v22;
                            v21 = v21 + 1;
                        }
                        v20 = v20 - 1;
                    } while (v20 > 1);
                    if (v21 != 0) {
                        for (;;) {
                            v23 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v21 << 3) + 32)));
                            if ((v23->f0xd0_32 & 0x7ff) == 434) break;
                            v24 = v23->f0x68_32;
                            v21 = v21 - 1;
                            if (v24 < 1) goto continue_b59;
                            v25 = (int64_t)v24 + 1;
                            do {
                                v26 = *(uint64_u *)(((char *)((void *)v23)) + (v25 << 3) + 16);
                                if (v26 != 0) {
                                    *(uint64_u *)(local_148 + ((int64_t)v21 << 3) + 40) = v26;
                                    v21 = v21 + 1;
                                }
                                v25 = v25 - 1;
                            } while (v25 > 1);
                        continue_b59:
                            if (v21 == 0) goto L_b28;
                        }
                        sub_140a429e0(((struct class_146412c90 *)(v23)), ((struct class_1463ca1c0 *)(sub_144759510(a1))));
                    }
                }
            }
        }
    L_b28:
        if ((uint8_t)sub_144759350(a1) != 0) {
            v27 = a1->f0x68_32;
            if (v27 >= 1) {
                v28 = (int64_t)v27 + 1;
                v29 = 0;
                do {
                    v30 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 16);
                    if (v30 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v29 << 3) + 40) = v30;
                        v29 = v29 + 1;
                    }
                    v28 = v28 - 1;
                } while (v28 > 1);
                if (v29 != 0) {
                    for (;;) {
                        v31 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v29 << 3) + 32)));
                        if ((v31->f0xd0_32 & 0x7ff) == 434) break;
                        v32 = v31->f0x68_32;
                        v29 = v29 - 1;
                        if (v32 < 1) goto continue_b42;
                        v33 = (int64_t)v32 + 1;
                        do {
                            v34 = *(uint64_u *)(((char *)((void *)v31)) + (v33 << 3) + 16);
                            if (v34 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v29 << 3) + 40) = v34;
                                v29 = v29 + 1;
                            }
                            v33 = v33 - 1;
                        } while (v33 > 1);
                    continue_b42:
                        if (v29 == 0) goto L_b62;
                    }
                    sub_140a429e0(((struct class_146412c90 *)(v31)), ((struct class_1463ca1c0 *)(sub_144759510(a1))));
                }
            }
        }
    L_b62:
        if ((uint8_t)sub_144759110(a1) != 0) {
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    return;
}

void sub_144758a90(uint32_t a1)
{
    sub_1411b96e0(a1, 21, 0); return;
}

void sub_144758aa0(struct class_14666fd50 *a1)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v6, v8, v10;
    struct s_144758aa0_35 *v3;
    bool v4, v14;
    struct s_1414ab3c0_0 *v9;
    uint128_t v11, v12;
    float v13;
    struct s_144758aa0_36 *v15;
    uint8_t local_2b0[24];
    uint8_t local_298[21];
    uint8_t local_280[32];
    uint8_t local_258[208];
    uint8_t local_178[21];
    uint8_t local_160[96];

    v1 = sub_144759490(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), ((struct s_1400016d0_33 *)(a1->f0x170_64)));
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_144758aa0_35 *)sub_144dd7540(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else if ((v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
        if ((uint8_t)v1 == 0) {
            v5 = 0x100000000000040;
        } else {
            v9 = (struct s_1414ab3c0_0 *)sub_144dd7540(v2);
            if (v9 == NULL) {
                v5 = 0x100000004000040;
            } else {
                sub_1414ab3c0(v9, 35, 1);
                v5 = 0x100000004000040;
            }
        }
        v6 = 0;
        v7 = 0x800000000;
        v8 = 0;
    } else {
        sub_1443c0080(((struct s_140005030_32 *)(local_258)), (uint8_t)v1, 0);
        v10 = *(uint32_u *)&local_258[8];
        v5 = *(uint64_u *)local_258;
        v6 = (uint8_t)v1 != 0 ? v10 : v10 | 0x100000;
        v7 = *(uint64_u *)&local_258[12];
        v8 = *(uint32_u *)&local_258[20];
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    *(uint64_u *)local_2b0 = v5;
    *(uint32_u *)&local_2b0[8] = v6;
    *(uint64_u *)&local_2b0[12] = v7;
    *(uint32_u *)&local_2b0[20] = v8;
    if ((((uint128_t)*(uint64_u *)&local_2b0[16] ^ (uint128_t)*(uint64_u *)&local_258[200]) | (*(uint128_u *)local_2b0 ^ *(uint128_u *)&local_258[184])) != 0) {
        v11 = *(uint128_u *)local_2b0;
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2b0[16];
        *(uint128_u *)&local_258[184] = v11;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_298))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_178)), 1.1920929e-7f) == 0) {
            v12 = *(uint128_t *)local_298;
            *(uint64_u *)&local_178[13] = *(uint64_u *)&local_298[13];
            *(uint128_t *)local_178 = v12;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_280)));
            *(uint64_u *)&local_160[24] = *(uint64_u *)&local_280[24];
        }
        v13 = *(float_u *)&local_160[88];
        v14 = f32_unordered(v13, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v13, 0.0f) || v14 || *(uint32_u *)&local_160[92] != 3), 0)) {
            *(uint64_u *)&local_160[88] = 0x300000000;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_258))))), 0);
    if (__builtin_expect(!!(!v4), 1)) {
        v15 = (struct s_144758aa0_36 *)v3->f0x8f8_64;
        if (v15 != NULL) {
            *(uint8_t *)(((char *)(sub_144fab120(v15->f0x9c_32))) + 244) = 1;
        }
    }
    return;
}

void sub_144758d10(struct class_14666fd50 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(((uint32_t)a1->f0x19a_16 >> 13) & 1) << 1) + 1); return;
    }
    return;
}

void sub_144758d40(struct class_14666fd50 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1452dfc40_1 *v5;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 304;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        v4 = *(uint32_u *)&g_149e44178;
        sub_1418b3140(((struct class_1466e16d8 *)(local_4e8)), 1, 3.0f, 10.0f, v4, v4);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    v5 = (struct s_1452dfc40_1 *)sub_144759510(a1);
    if (v5 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v5, 0);
    }
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 21, 1);
    return;
}

void sub_144758ea0(struct class_14666fd50 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144759350(a1) == 0), 0)) {
        if ((uint8_t)sub_144759490(a1) == 0 || (a1->f0x19a_8 & 0x20) != 0) goto L_144758ee1;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144759510(a1))), 0);
L_144758ee1:
    if ((uint8_t)sub_144759110(a1) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_1447597b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x198_8) == 0) {
            return;
        }
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144758f20(struct class_14666fd50 *a1)
{
    uint32_t v1, v8;
    struct s_144758f20_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint8_t local_448[128];
    uint8_t local_3c8[788];
    uint8_t local_98[128];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[480] == 0) {
        *(uint8_t *)&local_3c8[480] = 1;
    }
    if (*(uint32_u *)&local_3c8[64] != 1) {
        *(uint32_u *)&local_3c8[64] = 1;
    }
    v1 = *(uint32_u *)&local_3c8[784];
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&local_3c8[784] = v1 | 1;
    }
    if (*(uint32_u *)&local_3c8[736] != 1) {
        *(uint32_u *)&local_3c8[736] = 1;
    }
    sub_1410975e0(((struct class_1464029b0 *)(local_448)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
    *(uint128_t *)&local_448[112] = 0;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_448)), ((struct s_14005d3e0_40 *)(local_98))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(local_98)), ((struct s_140792d60_1 *)(local_448)));
        *(uint128_t *)&local_98[112] = *(uint128_t *)&local_448[112];
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144759090(struct class_14666fd50 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_144756750(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

void sub_1447590c0(struct class_14666fd50 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144759110(a1) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 142) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int8_t sub_144759110(struct class_14666fd50 *a1)
{
    struct s_144759110_32 *v1, *v7;
    struct s_144759110_33 *v2;
    struct s_144f01450_0 *v3;
    uint64_t v4;
    void *v5;
    uint32_t v6;
    struct s_140b8eed0_0 *v8;
    float v9, v27;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28;
    struct s_144759110_34 *v29;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0x19a_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_144759110_32 *)a1->f0x10_64;
    v2 = (struct s_144759110_33 *)sub_144f200a0(a1->f0x158_32);
    v3 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_145456240(v3);
    }
    if (v4 == (uint64_t)v2) {
        return 0;
    }
    v5 = ((char *)((void *)a1)) + 304;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v5)), &local_78);
    if ((uint8_t)sub_144757710(a1) != 0) {
        v6 = *(uint32_u *)&g_14abbef40 - a1->f0x194_32;
        if (v6 >= 3001) {
            v7 = (struct s_144759110_32 *)(uint64_t)v6;
            return 1;
        }
        if (v2 != NULL) {
            v8 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v8 != NULL) {
                v7 = (struct s_144759110_32 *)sub_140b8eed0(v8, 0);
                if ((uint8_t)(uint64_t)v7 != 0) {
                    return 1;
                }
            }
        }
    }
    v9 = *(float_u *)&g_149e44168;
    v10 = (uint128_t)as_u32(v9 * v9);
    v11 = v_fsub32x4(local_78, local_68);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v7 = (struct s_144759110_32 *)a1->f0x10_64;
    v15 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
    v24 = rsqrtps(v18);
    v25 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v11), v23), v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if ((a1->f0x19a_8 & 0x10) != 0) {
        return 1;
    }
    v27 = *(float_u *)&g_149e4416c + 1.0f;
    v28 = (uint128_t)as_u32(v27 * v27);
    if ((v_fcmp_ugt32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if (v2 != NULL) {
        v29 = (struct s_144759110_34 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v29 != NULL) {
            v7 = (struct s_144759110_32 *)sub_140f4fcf0(v29->f0x149c_32, v29->f0x14a0_32);
            if ((uint8_t)(uint64_t)v7 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144759350(struct class_14666fd50 *a1)
{
    struct s_144759350_32 *v1;
    struct s_144759350_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_144759350_35 *v7;
    struct s_144759350_36 *v11;
    uint8_t local_138[296];

    v1 = (struct s_144759350_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144759880(v1, a1->f0x158_32) != 0 && (a1->f0x19b_8 & 0x10) != 0) {
        return 0;
    }
    v2 = (struct s_144759350_33 *)sub_144edcc30(v1, 0);
    if (v2 != NULL) {
        if ((*(uint8_t *)(v2->f0x10_64 + 840) & 0x10) != 0) {
            return 0;
        }
        if ((a1->f0x198_8 & 2) == 0) {
            if ((uint8_t)sub_1419dd470(v1->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while (v5 != 0) {
            v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
            if ((v7->f0xd0_32 & 0x7ff) == 18) {
                return 0;
            }
            v8 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                    v5 = v5 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    v11 = (struct s_144759350_36 *)sub_1447567c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 != NULL && v11->f0x2b58_32 == 1 && v11->f0xb258_32 - 2 <= 2) {
        return sub_140a42340(v1, v11, 1, 0);
    }
    return 0;
}

int32_t sub_144759490(struct class_14666fd50 *a1)
{
    struct s_144759490_32 *v1;
    struct s_144759490_33 *v2;
    struct s_144759490_35 *v3;

    v1 = (struct s_144759490_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144759880(v1, a1->f0x158_32) != 0 && (a1->f0x19b_8 & 0x10) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144759490_33 *)sub_144edcc30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 840) & 0x10) != 0) {
        v3 = (struct s_144759490_35 *)sub_1447567c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL && v3->f0x2b58_32 == 1) {
            if (v3->f0xb258_32 == 4) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144759510(struct class_14666fd50 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10, v14, v16, v17, v18, v19, v22;
    uint16_t v2;
    struct s_144759510_34 *v3;
    bool v8, v20;
    uint32_t v9, v21;
    void *v11, *v12, *v23;
    struct s_144759510_32 *v13;
    struct s_144759510_33 *v15;
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    if (__builtin_expect(!!((uint8_t)sub_144759350(a1) == 0), 0)) {
        v1 = sub_144759490(a1);
        v2 = a1->f0x19a_16;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            a1->f0x19a_16 = v2 & 0xffdf;
            return NULL;
        }
        a1->f0x19a_16 = v2 | 0x20;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (v11 != NULL) {
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), local_3d8);
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v12))->ctor_2(1, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x158_32))), local_3d8);
            return v12;
        }
    } else {
        a1->f0x19a_8 = a1->f0x19a_8 & 0xdf;
        v13 = (struct s_144759510_32 *)a1->f0x10_64;
        v14 = ((uint64_t)(sub_1450e1520(v13->f0x9c_32)));
        if (__builtin_expect(!!(v14 == 0), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v13, v13->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
            v14 = ((uint64_t)(sub_1450e1520(v13->f0x9c_32)));
            sub_14166aa10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v14 == 0) goto L_1447595a6;
        } else {
            sub_14166aa10(v13);
        }
        *(uint64_u *)local_3c8 = 0x300000002;
        *(uint8_t *)&local_3c8[12] = 0;
        *(uint32_u *)&local_3c8[8] = 0;
        *(uint16_u *)&local_3c8[13] = 257;
        *(uint32_u *)&local_3c8[15] = 0;
        *(uint16_u *)&local_3c8[19] = 0;
        *(uint128_u *)&local_3c8[24] = 0;
        *(uint64_u *)&local_3c8[40] = 0;
        sub_141463af0(((void *)(v14 + 16)), 1, ((struct s_1405332f0_3 *)(local_3c8)));
    L_1447595a6:
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
        if (*(uint8_t *)&local_3c8[624] == 0) {
            *(uint8_t *)&local_3c8[624] = 1;
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_3c8[648] != 0x40003), 1)) {
            *(uint32_u *)&local_3c8[648] = 0x40003;
        }
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v16 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 != v19) {
                v16 = v20 ? v16 : v19;
            } else {
                break;
            }
        }
        v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
        v22 = v15->f0x28_64 + v17;
        *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
        v23 = (void *)v15->f0x0_64;
        if (v23 != NULL) {
            v12 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v12);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v12))->ctor(((struct s_141416500_1 *)(local_3c8)));
            return v12;
        }
    }
    __trap("bp");
}

int32_t sub_1447597b0(struct s_1447597b0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 1)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 112;
    local_38 = *(uint128_t *)v2;
    v3 = ((uint64_t)(sub_143456c40(&local_38, v1)));
    if (v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    local_4c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_4c = 0;
    }
    local_48 = *(uint128_t *)v2;
    sub_144dc3790(&local_48, local_28);
    v4 = sub_141d5c310(a1, local_28, 0, 0, ((uint64_t)(&local_4c)));
    return v4;
}

int8_t sub_144759880(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144759880_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a2))) + 156);
    v2 = (struct s_144759880_33 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x5d78_64 == (uint64_t)a1;
    }
    return v3;
}

int32_t sub_1447598c0(struct class_14666fd50 *a1)
{
    uint64_t rbx;
    struct s_1447598c0_32 *v1;
    struct s_1447598c0_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;

    v1 = (struct s_1447598c0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144759880(v1, a1->f0x158_32) == 0) {
        return 0;
    }
    v2 = (struct s_1447598c0_33 *)sub_144e58980(v1->f0x9c_32);
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x30_8;
    if (v4 == 2) {
        v5 = v2->f0xfa_8;
        if (v5 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1)) {
            return 0;
        }
        if (v5 > 11) {
            return 0;
        }
        if ((uint8_t)sub_14147a440(v2, v1, 0, 0, 0) == 0) {
            return 0;
        }
    } else if (v4 != 3 || (a1->f0x19b_8 & 0x20) == 0) {
        return 0;
    }
    return v3;
}

void sub_144759960(struct class_14666fd50 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8;
    struct s_144759960_32 *v5;
    uint8_t local_138[304];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = (int64_t)v1 + 1;
    rax = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 40) = v4;
            rax = (uint32_t)rax + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if ((uint32_t)rax == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = v2;
        return;
    }
    for (;;) {
        v5 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 434) break;
        v6 = v5->f0x68_32;
        rax = (uint32_t)rax - 1;
        if (v6 < 1) goto continue_b13;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)rax << 3) + 40) = v8;
                rax = (uint32_t)rax + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b13:
        if (__builtin_expect(!!((uint32_t)rax == 0), 1)) {
            v2 = (rax & 0xffffffffffffff00) | 1;
            *(uint8_t *)a2 = v2;
            return;
        }
    }
    v2 = ((int8_t (*)(FD_ANYARGS))sub_1405bb7f0)(v5, 0, 255);
    *(uint8_t *)a2 = v2;
    return;
}

int32_t sub_144759a10(struct class_14666fd50 *a1)
{
    uint16_t v1;
    struct s_144759a10_32 *v2;
    uint32_t v3, v6, v10, v12;
    struct s_144759a10_33 *v4;
    struct s_144759a10_34 *v5;
    struct s_144759a10_35 *v7;
    struct s_144759a10_36 *v8;
    uint8_t v9, v11;

    v1 = a1->f0x19a_16;
    if ((v1 >> 10) & 1) {
        v2 = (struct s_144759a10_32 *)a1->f0x170_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_144759a10_33 *)sub_144f68b80(v2->f0x9c_32);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = (struct s_144759a10_34 *)v4->f0x5d78_64;
                if (v5 != NULL) {
                    if (__builtin_expect(!!(sub_144e58980(v5->f0x9c_32) != 0), 0)) {
                        v6 = 0;
                        return v6;
                    }
                    v7 = (struct s_144759a10_35 *)a1->f0x10_64;
                    v8 = (struct s_144759a10_36 *)sub_144e58980(v7->f0x9c_32);
                    if (v8 == NULL) {
                        v6 = 0;
                        return v6;
                    }
                    v9 = v8->f0x30_8;
                    if (v9 != 2) {
                        if (v9 != 3) {
                            return 0;
                        }
                        if ((v1 >> 13) & 1) {
                            v10 = 1;
                            return v10;
                        }
                        return 0;
                    }
                    v11 = v8->f0xfa_8;
                    if (v11 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v11 & 0x1f)) & 1)) {
                        return 0;
                    }
                    if (v11 > 11) {
                        return 0;
                    }
                    if ((uint8_t)sub_14147a440(v8, v7, 0, 0, 0) != 0) {
                        v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        return v12;
                    }
                    return 0;
                }
                v3 = 0;
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144759af0(struct class_14666fd50 *a1)
{
    uint16_t v1;
    struct s_144759af0_32 *v2;
    uint64_t v3, v5, v27, v37;
    struct s_144f01450_0 *v4;
    uint32_t v6, v26, v28, v30, v31, v36;
    void *v7, *v32, *v33;
    float v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1419fd800_0 *v25;
    struct s_144759af0_33 *v29;
    int8_t v34;
    struct s_144759af0_34 *v35;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    v1 = a1->f0x19a_16;
    if ((uint16_t)((uint32_t)v1 & 0x51) != 1) {
        return;
    }
    v2 = (struct s_144759af0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_144f200a0(a1->f0x158_32)));
    v4 = (struct s_144f01450_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_145456240(v4);
    }
    if (v5 == v3) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40 - a1->f0x18c_32;
    if (v6 < *(uint32_u *)&g_149e441a0) {
        if ((!((v1 >> 9) & 1) | (v6 < *(uint32_u *)&g_149e441a4)) != 0) {
            return;
        }
    }
    v7 = ((char *)((void *)a1)) + 304;
    local_238 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_238, &local_218);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), &local_228);
    v8 = *(float_u *)&g_149e44168;
    v9 = (uint128_t)as_u32(v8 * v8);
    v10 = v_fsub32x4(local_228, local_218);
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v13 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v14 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v13);
    v22 = rsqrtps(v16);
    v23 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v10), v21), v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v25 = (struct s_1419fd800_0 *)sub_144dd30d0(v2->f0x9c_32);
    if (v25 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        v26 = a1->f0x158_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            v28 = 0x1ffff;
        } else {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) {
                v28 = 0x1ffff;
            } else {
                v30 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                if (((v30 >> 17) & 0x3ff) != v26 >> 22) {
                    v28 = 0x1ffff;
                } else {
                    v31 = v29->f0x30_32;
                    if ((v30 & v31) != v31) {
                        v28 = 0x1ffff;
                    } else {
                        v32 = (void *)v29->f0x0_64;
                        if (v32 == NULL) {
                            v28 = 0x1ffff;
                        } else {
                            v33 = ((char *)(v32)) + (uint32_t)v27 * v29->f0x8_32;
                            v34 = *(uint8_t *)(((char *)(v33)) + 48);
                            v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                            v36 = (uint32_t)(((uint64_t)v33 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                            v28 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_208[56] = v28;
        *(uint8_t *)&local_e8[172] = 1;
        local_23c = 0x849409d9;
        sub_1419fd800(v25, &local_23c, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v37 = *(uint64_u *)&local_208[216];
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        }
    }
    a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x19a_8 = a1->f0x19a_8 | 0x40;
    return;
}

struct class_14666fd50 *class_14666fd50::ctor_2(struct class_14666fd50 *a2)
{
    void *v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14666fd50_vtbl *)((void *)&g_14666fd50));
    *(ptr_u *)v1 = (void *)&g_146670170;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x108_64 = (uint64_t)&g_1466dff70;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 304)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 304)));
    v2 = (struct s_1450caf90_0 *)a2->f0x170_64;
    this->f0x170_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 368);
    }
    this->f0x178_64 = 0;
    this->f0x180_32 = a2->f0x180_32;
    this->f0x184_32 = a2->f0x184_32;
    *(uint128_u *)(((char *)((void *)this)) + 392) = *(uint128_u *)(((char *)((void *)a2)) + 392);
    this->f0x198_8 = a2->f0x198_8;
    this->f0x19a_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4a;
    if ((*(uint8_t *)&g_14a955019 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 1024);
    }
    if ((*(uint8_t *)&g_14a955099 & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 1024);
    }
    sub_144756620(this);
    return this;
}

struct class_1466701b0 *class_1466701b0::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466701b0_vtbl *)((void *)&g_1466701b0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_32 = 0;
    this->f0x10c_8 = a3;
    this->f0x10d_16 = 0;
    this->f0x110_64 = 0xffffffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 280)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4b;
    if ((*(uint8_t *)&g_14a955019 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 2048);
    }
    if ((*(uint8_t *)&g_14a955099 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 2048);
    }
    return this;
}

struct class_1466701b0 *class_1466701b0::vf4()
{
    struct s_144759fd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466701b0 *v10;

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
            v10 = ((struct class_1466701b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466701b0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)), this->f0x10c_8);
            *(uint32_u *)(((char *)((void *)v10)) + 264) = this->f0x108_32;
            *(uint32_u *)(((char *)((void *)v10)) + 272) = this->f0x110_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466701b0::vf27(uint32_t a2, uint32_t a3)
{
    uint128_t xmm2;
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_14676c6b4 + (v1 << 2)) + (uint64_t)g_14676c6b4;
        switch (v1) {
        case 0:
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                this->vf31();
                return 0;
            }
            if (a3 == 1) {
                sub_14475a590(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_14475a2a0)(this, v2, xmm2, 180);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_14475a870(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14475a720(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_14475a990(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475a8a0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466701b0::vf28()
{
    uint32_t v1;

    if (this->f0x100_64 == 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_14475a1b0(this);
    }
    return v1;
}

void class_1466701b0::vf31()
{
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 276, 0); return;
}

int8_t sub_14475a1b0(struct class_1466701b0 *a1)
{
    uint64_t rax;
    struct s_14475a1b0_33 *v1;
    struct s_14475a1b0_34 *v2;
    uint8_t v3;
    struct s_14475a1b0_36 *v4;

    if (__builtin_expect(!!(a1->f0x10c_8 != 0), 0)) {
    L_b1:
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x108_f32 > *(float_u *)&g_149e441c8);
        return rax;
    }
    v1 = (struct s_14475a1b0_33 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        rax = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return rax;
    }
    v2 = (struct s_14475a1b0_34 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        rax = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        return rax;
    }
    v2 = (struct s_14475a1b0_34 *)sub_144fcdfb0(v2->f0x88_32);
    if (v2 == NULL) {
        rax = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v2->f0x2b58_32 != 1) {
        return rax;
    }
    v3 = v2->f0xaca8_8;
    if (((((int32_t)v2->f0xaca4_32 < 3) | v3) & 1) == 0) {
        return rax;
    }
    rax = sub_142f520a0(v3, v2->f0xb25c_32);
    if ((uint8_t)rax == 0) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x108_f32 > *(float_u *)&g_149e441c8);
        return rax;
    }
    v4 = (struct s_14475a1b0_36 *)sub_144f68b80(*(uint32_u *)(a1->f0x100_64 + 156));
    rax = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v4 == NULL || v4->f0xcc98_64 != 0), 0)) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x108_f32 > *(float_u *)&g_149e441c8);
        return rax;
    }
    if (v4->f0xccbd_8 != 0) {
        return rax;
    }
    goto L_b1;
}

void sub_14475a2a0(struct class_1466701b0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_14475a2a0_32 *v1;
    uint8_t v2;
    struct s_14475a2a0_34 *v3;
    struct s_14529f360_0 *v4;
    uint128_t v5, v6, v7;
    struct class_1466e0030 *v8;
    struct s_14475a2a0_35 *v9;
    uint64_t v10, v11, v12, v13, v16, v21, v22;
    bool v14;
    uint32_t v15;
    void *v17, *v18, *v20, *v23;
    uint16_t v19;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint128_t local_a88;
    uint128_t local_a78;
    uint128_t local_a68;
    uint128_t local_a58;
    uint8_t local_a48[16];
    uint8_t local_a38[756];
    uint8_t local_6d8[760];
    uint64_t local_328;
    uint8_t local_320[320];
    uint8_t local_d8[144];

    v1 = (struct s_14475a2a0_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0x10d_8 = 0;
    v2 = *(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3656) & 1;
    a1->f0x10e_8 = v2;
    v3 = (struct s_14475a2a0_34 *)a1->f0x10_64;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_14475ac70(0, v2);
    local_a78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_a78, &local_a58);
    local_a88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a88, local_6d8);
    v6 = v_fsub32x4(*(uint128_t *)local_6d8, local_a58);
    v7 = v_fmul32x4(v6, v6);
    sub_14475ad50(local_a48, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    sub_14475ad80(v3, &local_a68, a3);
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_6d8))->ctor(((struct s_140007b80_0 *)(local_a48)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
    *(uint128_t *)&local_320[280] = local_a68;
    *(uint32_u *)&local_320[316] = v5;
    *(uint32_u *)&local_6d8[756] = v5;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a38))->ctor_3();
    v8 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a38[72]));
    if (v8 != NULL) {
        v8->vt->vf0(v8, 1);
        *(uint64_u *)&local_a38[72] = 0;
    }
    if (*(uint32_u *)&local_a38[752] != 11) {
        *(uint32_u *)&local_a38[752] = 11;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0xfffffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v18))->ctor_2(((struct s_140f21460_2 *)(local_6d8)));
            if (*(uint64_u *)&local_a38[72] != (uint64_t)v18) {
                *(ptr_u *)&local_a38[72] = v18;
                *(uint8_t *)&local_a38[80] = 0;
            }
            sub_140f20540(v4, ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_a38)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_d8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a38))->dtor();
            *(ptr_u *)local_6d8 = (void *)&g_1466e1680;
            v19 = *(uint16_u *)&local_320[18];
            if (v19 != 0) {
                v20 = *(ptr_u *)&local_320[8];
                v21 = (uint32_t)v19 << 3;
                v22 = 0;
                do {
                    v23 = ((char *)(v20)) + v22;
                    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
                    if (__builtin_expect(!!(v24 != NULL), 0)) {
                        sub_1450cb0e0(v24, v23);
                    }
                    v22 = v22 + 8;
                    *(uint64_u *)v23 = 0;
                } while (v21 != v22);
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
            }
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_320));
            if (v25 != NULL) {
                sub_1450cb0e0(v25, local_320);
            }
            *(uint64_u *)local_320 = 0;
            v26 = (struct s_1450cb0e0_0 *)local_328;
            if (v26 == NULL) {
                return;
            }
            sub_1450cb0e0(v26, &local_328);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_14475a590(struct class_1466701b0 *a1)
{
    struct s_14475a590_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_14475a590_33 *v4;
    uint128_t v5, v9, v10;
    uint8_t v6;
    struct s_14475a590_35 *v7;
    struct s_14475a590_36 *v8;
    float v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14475a590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    v4 = (struct s_14475a590_33 *)a1->f0x100_64;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    local_48 = v5;
    if ((uint8_t)sub_14475abe0(&local_48, &local_58) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if (a1->f0x10d_8 != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v6 = a1->f0x10e_8;
    if (v6 != (*(uint8_t *)(sub_144fa1860(v4->f0x9c_32) + 3656) & 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v7 = (struct s_14475a590_35 *)sub_144da10f0(v2);
    if (v7 == NULL) {
        sub_14475aca0(a1); return;
    }
    v8 = (struct s_14475a590_36 *)sub_145203a10(((void *)(v7->f0x660_64)), 251);
    if (v8 != NULL) {
        local_68 = v5;
        sub_144dc3790(&local_68, &local_78);
        ((struct class_14640ee90 *)((struct class_14640ee90 *)v8))->vf142(&local_88);
        if ((v8->f0xd0_32 & 0x1fc0000) == 0x180000) {
            v9 = v_fsub32x4(local_88, local_78);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)sub_14475ac70(0, a1->f0x10e_8));
            if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                return;
            }
        }
    }
    sub_14475aca0(a1); return;
}

void sub_14475a720(struct class_1466701b0 *a1)
{
    uint128_t v1, v2;
    struct s_14475a720_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_c8, &local_98);
    v1 = local_98;
    v2 = local_88;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_a8 = v_fsub32x4(v2, v1);
            sub_145224aa0(((struct s_1400ff690_0 *)(&local_88)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
            ((struct class_146404790 *)((struct class_146404790 *)v12))->ctor(((struct s_14048a690_39 *)(&local_88)), &local_a8, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_14475a870(struct class_1466701b0 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_14475a8a0(struct class_1466701b0 *a1)
{
    struct s_14475a8a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_68[72];

    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
            ((struct class_1466c8b00 *)((struct class_1466c8b00 *)v10))->ctor(((struct s_1404e9720_34 *)(local_68)), 0, 1);
            *(uint8_t *)(((char *)(v10)) + 340) = 1;
            *(uint8_t *)(((char *)(v10)) + 325) = 1;
            *(uint32_u *)(((char *)(v10)) + 332) = 0x40400000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14475a990(struct class_1466701b0 *a1)
{
    struct s_14475a990_35 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x108_f32 = a1->f0x108_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v1 = (struct s_14475a990_35 *)a1->f0x100_64;
    if (v1 != NULL) {
        a1->f0x10e_8 = *(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3656) & 1;
    }
    if ((uint8_t)sub_14475aa80(a1) != 0) {
        sub_14475ab10(a1);
        v1 = (struct s_14475a990_35 *)a1->f0x100_64;
    }
    v2 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_28 = v2;
    if ((uint8_t)sub_14475ab50(&local_28, &local_38) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int8_t sub_14475aa80(struct class_1466701b0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x10e_8 == 1) {
        local_48 = *(uint128_t *)(a1->f0x100_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        v1 = (void *)a1->f0x10_64;
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14475ab10(struct class_1466701b0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x110_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06d0(v1, v2) < 2000) {
            return;
        }
    }
    a1->f0x110_32 = v2;
    return;
}

int8_t sub_14475ab50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = local_48;
    v3 = v_fsub32x4(v_shuffle32x4(v2, local_38, 4, 5, 2, 7), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_149e441c0;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v5 * v5);
    return (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_14475abe0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = local_48;
    v3 = v_fsub32x4(v_shuffle32x4(v2, local_38, 4, 5, 2, 7), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_149e441c4;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v5 * v5);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

float sub_14475ac70(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 1) != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0x3e800000;
    }
    if ((a1 & 1) != 0) {
        v1 = 0x40a00000;
    }
    return as_f32(v1);
}

void sub_14475aca0(struct class_1466701b0 *a1)
{
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0x65b8b07;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_418)), ((struct s_1400016d0_33 *)(a1->f0x100_64)), 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 134, 500, ((uint64_t)(local_418)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 276, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_14475ad50(void *a1, float a2)
{
    void *v1;

    if (!(100.0f > a2)) {
        v1 = (void *)&g_14a954e50;
    } else {
        v1 = (void *)&g_14a94ff78;
    }
    *(uint128_u *)a1 = *(uint128_u *)v1;
    return;
}

void sub_14475ad80(struct s_14475ad80_0 *a1, void *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v4, v13, v14, v16, v20;
    float v2, v3, v10, v19, v21;
    uint32_t v5;
    struct s_14475ad80_32 *v6;
    struct s_14475ad80_33 *v7;
    uint16_t v8;
    uint128_t v9, v11, v18, v22, v23, v24;
    struct s_14475ad80_34 *v12;
    void *v15;
    int32_t v17;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149e441cc;
    v3 = *(float_u *)&g_149e441d0;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (a1 != NULL) {
        v5 = a1->f0x9c_32;
        v6 = (struct s_14475ad80_32 *)sub_144fab120(v5);
        if (v6 != NULL) {
            v7 = (struct s_14475ad80_33 *)sub_14073f790(((struct s_140001140_16 *)(v6->f0x160_64)));
            if (v7 != NULL) {
                v8 = v7->f0x18_16;
                if (v8 != 0) {
                    v9 = insert128(xmm0, as_u32((float)(int32_t)sub_142d065b0(((void *)(v7->f0x10_64)), v8, a1) * 6.2831855f), 0, 32);
                    v10 = (float)(int32_t)(uint32_t)v8;
                    v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) / v10), 0, 32);
                    goto L_b12;
                }
            }
        }
        v12 = (struct s_14475ad80_34 *)sub_144f02de0(v5);
        if (v12 != NULL) {
            if (v12->f0x18_32 != 0) {
                v13 = sub_144f02e70(v12, 0);
                v14 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144f02e60)((uint32_t)v13, 0)));
                if (v14 != 0) {
                    v15 = (void *)(v14 + 32);
                    v16 = sub_1454c6bf0(((struct class_1465ad8c0 *)(v15)));
                    v17 = (uint32_t)sub_145264da0(v15, a1);
                    if (((v17 < 0) | ((int32_t)v16 < 1)) == 0) {
                        v18 = insert128(xmm0, as_u32((float)v17 * 6.2831855f), 0, 32);
                        v19 = (float)(int32_t)v16;
                        v11 = insert128(v18, as_u32(as_f32((uint32_t)v18) / v19), 0, 32);
                        goto L_b12;
                    }
                }
            }
        }
    }
    v20 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    v11 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
L_b12:
    v21 = f32_fma((v2 - v3) * 3.051851e-5f, (float)(int32_t)((uint32_t)v4 & 0x7fff), v3);
    v22 = cosf(v11);
    v23 = sinf(v11);
    v24 = insert128(a3, as_u32(v21 * as_f32((uint32_t)v22)), 0, 32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v24, insert128(a3, as_u32(v21 * as_f32((uint32_t)v23)), 0, 32), 0, 4, -1, -1), v24, 0, 1, -1, 4);
    return;
}
