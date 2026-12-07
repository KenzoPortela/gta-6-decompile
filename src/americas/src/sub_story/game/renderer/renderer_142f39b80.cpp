#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_14147c340.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/audio/audio_1417a1380.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/system/system_141945dc0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0f80.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a58960.h"
#include "americas/src/sub_story/game/network/network_141b2dbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcfa00.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141d471a0.h"
#include "americas/src/sub_story/game/task/ai_141d48cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f5e0.h"
#include "americas/src/sub_story/game/text/text_141fe9fd0.h"
#include "americas/src/sub_story/game/text/text_141fea340.h"
#include "americas/src/sub_story/game/system/system_14236d130.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/system/system_14246c100.h"
#include "americas/src/sub_story/game/system/system_14246c200.h"
#include "americas/src/sub_story/game/system/system_14246c240.h"
#include "americas/src/sub_story/game/system/system_14246c280.h"
#include "americas/src/sub_story/game/system/system_14246c2c0.h"
#include "americas/src/sub_story/game/system/system_14246c300.h"
#include "americas/src/sub_story/game/text/text_1426f3250.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/script/script_142af8260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_1437ffe10.h"
#include "americas/src/sub_story/game/peds/peds_1437ffe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f75b0.h"
#include "americas/src/sub_story/game/task/ai_145723b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145723d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145723ef0.h"
#include "americas/src/sub_story/game/task/ai_145761c90.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b067a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6d40.h"
#include "americas/src/sub_story/game/animation/animation_145be6160.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab890.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21850.h"
#include "americas/src/sub_story/game/audio/audio_145d21f40.h"
#include "americas/src/sub_story/game/text/text_145d21fb0.h"
#include "americas/src/sub_story/game/text/text_145d22070.h"
#include "americas/src/sub_story/game/physics/physics_145d224f0.h"
#include "americas/src/sub_story/game/physics/physics_145d225d0.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"
#include "americas/src/sub_story/game/system/system_145da4720.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0290.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed04b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0600.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0720.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed07f0.h"

struct s_142f40550_0 *class_146398d60::vf9(struct s_14003d350_38 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142f39b80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_142f40550_0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6490));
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
            v10 = ((struct s_142f40550_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            sub_142f40550(v10, a2, this, a3);
            *(uint32_u *)(((char *)((void *)v10)) + 24) = a4;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *class_146398d60::vf19(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    return a2;
}

float class_146398d60::vf22()
{
    return as_f32(this->f0x2b4c_32);
}

int8_t class_146398d60::vf27()
{
    struct s_142f39c50_32 *v1;

    v1 = (struct s_142f39c50_32 *)this->f0x2aa8_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x87_8 & 0x20) == 0;
}

struct class_146398d60 *class_146398d60::vf37(struct s_140b2f780_2 *a2)
{
    void *v1;

    v1 = (void *)this->f0x2ab8_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_146398d60 *)(sub_142f247a0(v1, this, a2->f0x84_32, a2->f0x40_32)));
}

int8_t class_146398d60::vf49(uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v8, v9;
    uint64_t v3, v10, v11;
    uint128_t v4, v5, v6;
    struct s_142f39ca0_32 *v7;

    v1 = a5;
    if (this->f0x2b58_32 != a2) {
        return 0;
    }
    v2 = this->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2ad0), *(uint128_u *)a4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v7 == NULL || a3 == 0) {
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2ad0), *(uint128_u *)a4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
    if (((v8 >> 17) & 0x3ff) == v2 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
        v10 = v7->f0x0_64;
        if (v10 != 0) {
            v3 = (uint32_t)v3 * v7->f0x8_32;
            if (v10 + v3 == a3) {
                v11 = sub_142af8260(this->f0x2b50_32, v1);
                v3 = (v11 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
                    return v3;
                }
            }
        }
    }
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2ad0), *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t class_146398d60__vf50(uint64_t a1, struct s_142f39da0_1 *a2)
{
    struct s_142f39da0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    rax = ((struct s_1426f32c0_32 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return 1;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_142f39da0_32 *)sub_144e59150(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (__builtin_expect(!!((rax->f0x10_8 & 4) != 0), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

float class_146398d60__vf61(void)
{
    return 300.0f;
}

float class_146398d60__vf70(void)
{
    return *(float_u *)&g_147efbe30;
}

float class_146398d60__vf71(void)
{
    return 3.4028235e38f;
}

float class_146398d60__vf72(void)
{
    return *(float_u *)&g_147efbe34;
}

uint64_t class_146398d60::vf73()
{
    return this->f0x2b78_64;
}

int8_t sub_142f39e60(struct s_142f39e60_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x2c23_8;
    if ((v1 & 0x10) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 0x10;
        a1->f0x2c23_8 = v3;
        v2 = v3;
    }
    return v2;
}

void class_146398d60::sub_142f39e80()
{
    uint8_t v1;
    uint64_t v2;
    struct s_142f242b0_2 *v3;
    struct s_142f242b0_0 *v4;
    struct s_142f242b0_2 *v5;

    v1 = this->f0x2c20_8;
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        return;
    }
    if ((v1 & 8) == 0) {
        v2 = sub_144dc06c0(this->f0x2c34_32);
        if ((uint32_t)v2 < *(uint32_u *)&g_147efbe5c) {
            return;
        }
    }
    v3 = (struct s_142f242b0_2 *)this->f0x2ab0_64;
    if (v3 != NULL) {
        if ((uint64_t)v3 != this->f0x2aa8_64) {
            v4 = (struct s_142f242b0_0 *)this->f0x2ab8_64;
            if (v4 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_142f242b0(v4, this, v3) == 0), 0)) {
                    v5 = (struct s_142f242b0_2 *)this->f0x2aa8_64;
                    if (v5 != NULL) {
                        sub_142f242b0(v4, this, v5);
                    }
                } else {
                    this->f0x2aa8_64 = this->f0x2ab0_64;
                    this->vt->vf74(this);
                }
            }
        }
    }
    this->f0x2c34_32 = (uint32_t)sub_144fd53c0();
    this->f0x2c20_8 = this->f0x2c20_8 & 0xf3;
    return;
}

void class_146398d60::sub_142f39f40()
{
    struct s_1407f67f0_0 *v1;
    uint64_t v2, v3, v5, v6, v12, v14;
    void *v4, *v8, *v9, *v16;
    struct s_142f24090_2 *v7;
    uint32_t v10, v11, v15;
    struct s_142f39f40_33 *v13;
    uint8_t local_68[12];

    if (this->f0x23a4_32 == 0) {
        return;
    }
    v1 = (struct s_1407f67f0_0 *)this->f0x2ab8_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    do {
        v6 = this->f0x23a8_64 + v2;
        v7 = ((struct s_1407f5610_32 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b9;
        v8 = (void *)(v6 + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) == 0) goto continue_b9;
        v9 = (void *)(v6 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) goto continue_b9;
        v10 = this->f0x2c50_32 + 1;
        this->f0x2c50_32 = v10;
        sub_142f24090(v1, ((struct class_146399310 *)(this)), v7, v10);
        v11 = this->f0x2c50_32;
        v12 = sub_1409a5630(((void *)(*(uint64_u *)(*(uint64_u *)v6 + 104))));
        v13 = (struct s_142f39f40_33 *)sub_14165e650(v1, (uint32_t)v12, v11);
        if (v13 == NULL) goto continue_b9;
        *(uint128_t *)(((char *)((void *)v13)) + 16) = *(uint128_t *)v9;
        *(uint128_t *)v13 = *(uint128_t *)v8;
        v13->f0x49_8 = *(uint8_t *)(v6 + 48);
        v13->f0x48_8 = *(uint8_t *)(v6 + 49);
        v14 = ((uint64_t)(sub_1407f5bc0(((struct s_14034fa30_0 *)(v13->f0x20_64)))));
        if (__builtin_expect(!!((uint16_t)v3 == *(uint16_u *)&local_68[10]), 0)) {
            sub_14582c260(((struct s_14056f380_0 *)(local_68)), (uint64_t)(uint16_t)v3 + 16, (uint16_t)v3);
            v3 = *(uint16_u *)&local_68[8];
            v4 = *(ptr_u *)local_68;
        }
        v15 = v3 + 1;
        *(uint16_u *)&local_68[8] = v15;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v14;
        v3 = v15;
    continue_b9:
        v5 = v5 + 1;
        v2 = v2 + 64;
    } while (v5 < this->f0x23a4_32);
    v16 = *(ptr_u *)local_68;
    sub_142f3fa20(this, v16, (uint16_t)v3);
    this->f0x23a4_32 = 0;
    if (((v16 == NULL) | (*(uint16_u *)&local_68[10] == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    return;
}

void class_146398d60::sub_142f3a100()
{
    if (__builtin_expect(!!(this->f0x20_16 == 0 || this->f0x174_32 == 0), 1)) {
        return;
    }
    this->sub_142f3b100();
    this->sub_142f3b170(); return;
}

void class_146398d60::sub_142f3a130()
{
    struct s_142f3a130_33 *v1;
    struct s_142f3a130_34 *v2;
    struct s_142f3a130_35 *v3;
    struct s_140cf2580_0 *v4;
    uint32_t v5, v10, v18, v23, v24, v28, v33, v36, v44, v48, v57, v58, v59, v61, v65, v78, v98, v119,
        v120;
    uint128_t v6, v7, v8, v9, v43, v67, v68, v69, v70;
    uint64_t v11, v13, v16, v17, v19, v20, v22, v25, v34, v38, v39, v41, v45, v53, v54, v56, v60, v62,
        v80, v81, v100, v101, v118, v121, v122;
    void *v12, *v15, *v26, *v40, *v52, *v55, *v66, *v75, *v79, *v82, *v83, *v84, *v85, *v86, *v87, *v88,
        *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v99, *v102, *v103, *v104, *v105, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117;
    int32_t v14;
    float v21, v31, v37, v73, v74;
    int16_t v27, v35, v47, v64;
    uint8_t v29, v30, v42, v49, v51;
    bool v32, v50, v71;
    struct s_142f3a130_38 *v46;
    struct s_142f3a130_36 *v63;
    struct s_140cf2580_0 *v72;
    v256_t v76, v77;
    uint8_t local_4698[64];
    uint8_t local_4658[48];
    uint8_t local_4628[12];
    uint8_t local_4618[116];
    uint128_t local_4568;
    uint128_t local_4558;
    uint128_t local_4548;
    uint8_t local_4538[116];
    uint8_t local_44b8[40];
    uint8_t local_43c8[88];

    __chkstk();
    v1 = (struct s_142f3a130_33 *)this->f0x2aa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f3a130_34 *)this->f0x2aa0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f3a130_35 *)sub_14117b840(v2->f0x3fc0_32);
    if (v3 == NULL) {
        return;
    }
    this->vt->vf65(this, local_4658);
    v4 = ((struct s_140cf2580_0 *)(((char *)((void *)v3)) + 2680));
    if ((uint8_t)sub_14116e0b0(v3->f0xa80_32, v3->f0xa84_8) == 0) {
        v5 = this->f0x2990_32;
        if (v5 == 0) {
            if (this->f0x2b20_16 != 0xffff) {
                v6 = v_fsub32x4(*(uint128_t *)local_4658, *(uint128_u *)(((char *)((void *)this)) + 0x2980));
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 100.0f)) goto L_b55;
            }
            v9 = *(uint128_t *)local_4658;
            *(uint64_u *)&local_43c8[80] = 0x44c8000000000000;
            local_4548 = v9;
            v10 = (uint32_t)sub_145761c90(&local_4548, 200.0f, 0.0f, ((uint64_t)(local_44b8)));
            this->f0x2990_32 = v10;
            if (v10 != 0) {
                *(uint128_t *)(((char *)((void *)this)) + 0x2980) = *(uint128_t *)local_4658;
            }
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v11 = v5;
            } else {
                sub_1455db994();
                v11 = this->f0x2990_32;
            }
            v12 = ((char *)((void *)this)) + 0x2930;
            *(uint64_u *)&local_43c8[80] = 0xbf80000000000000;
            v13 = sub_14147c340(v11, local_44b8);
            if ((uint32_t)v13 == 0) {
                this->f0x2b20_32 = 0xffffffff;
                *(uint128_t *)(((char *)((void *)this)) + 0x2b30) = 0;
                *(v256_u *)(((char *)((void *)this)) + 0x2960) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)(((char *)((void *)this)) + 0x2950) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)v12 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                this->f0x2990_32 = 0;
                *(uint64_u *)local_4618 = 20;
                v14 = *(uint32_u *)&local_43c8[80];
                if (v14 < 1) {
                    v15 = ((char *)((void *)this)) + 0x2b20;
                    v16 = v14;
                } else {
                    *(uint32_u *)&local_4698[60] = v13;
                    *(ptr_u *)&local_4658[24] = ((char *)((void *)this)) + 0x2b20;
                    *(ptr_u *)&local_4658[32] = v12;
                    *(ptr_u *)&local_4658[40] = v4;
                    v17 = (int64_t)v14 * 3;
                    v18 = (v13 & 0xffffffffffff0000) | 0xffff;
                    *(uint32_u *)&local_4698[40] = v18;
                    *(uint32_u *)&local_4698[48] = v18;
                    v19 = 0;
                    v20 = (uint64_t)local_43c8;
                    v21 = 3.4028235e38f;
                    do {
                        v22 = (uint64_t)local_4698 + (v19 << 2);
                        v23 = *(uint32_u *)(v22 + 488);
                        *(uint64_u *)local_4628 = *(uint64_u *)(v22 + 480);
                        *(uint32_u *)&local_4628[8] = v23;
                        sub_14513b9d0(((struct s_140bbed00_0 *)(local_4538)), local_4628, 10.0f);
                        *(uint32_u *)&local_4538[88] = 0x27ff;
                        sub_14513b900(((struct s_14513b900_0 *)(local_4538)));
                        v24 = *(uint32_u *)&local_4538[112];
                        v25 = (uint64_t)v24 & 0xffff;
                        if (v25 == 0xffff || (uint32_t)v25 > 4799) goto continue_b39;
                        v26 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v25 << 3) + 3120);
                        if (v26 == NULL) goto continue_b39;
                        v27 = *(uint16_u *)(((char *)(v26)) + 8);
                        v28 = v24 >> 16;
                        v29 = v27 != 0;
                        v30 = *(uint16_u *)(((char *)(v26)) + 72) != 0;
                        if (v28 >= v27) goto continue_b39;
                        if ((v29 | v30) != 0 && *(uint64_u *)v26 != 0) {
                            v31 = *(float_u *)v20;
                            v32 = v21 > v31;
                            *(uint32_u *)&local_4698[48] = v32 ? v24 : *(uint32_u *)&local_4698[48];
                            *(uint32_u *)&local_4698[40] = v32 ? v28 : *(uint32_u *)&local_4698[40];
                            v33 = *(uint32_u *)&local_4618[4];
                            *(uint32_u *)&local_4618[4] = v33 + 1;
                            v34 = (uint64_t)local_4698 + ((uint64_t)v33 << 3);
                            *(uint32_u *)(v34 + 136) = v24;
                            *(float_u *)(v34 + 140) = v31;
                            v21 = f32_min_x86(v31, v21);
                        }
                    continue_b39:
                        v19 = v19 + 3;
                        v20 = v20 + 4;
                    } while (v17 != v19);
                    v15 = *(ptr_u *)&local_4658[24];
                    v35 = *(uint32_u *)&local_4698[48];
                    if (v35 != 0xffff) {
                        sub_145ed04b0(v15, v35 | (*(uint32_u *)&local_4698[40] << 16));
                    }
                    v36 = *(uint32_u *)&local_4618[4];
                    v4 = ((struct s_140cf2580_0 *)(*(ptr_u *)&local_4658[40]));
                    v12 = *(ptr_u *)&local_4658[32];
                    v13 = *(uint32_u *)&local_4698[60];
                    if (v36 == 0) {
                        v16 = v36;
                    } else {
                        v37 = v21 + 20.0f;
                        v38 = (uint64_t)local_4698 + ((uint64_t)v36 << 3) + 128;
                        v39 = (uint64_t)local_4618;
                        do {
                            v16 = v39 + 8;
                            if (*(float_u *)(v39 + 12) > v37) goto continue_b50;
                            v40 = v12;
                            v41 = 0;
                            for (;;) {
                                if (*(uint16_u *)v40 == 0xffff) {
                                    *(uint32_u *)v40 = *(uint32_u *)v16;
                                    break;
                                }
                                if (*(uint32_u *)v40 == *(uint32_u *)v16) break;
                                if (v41 >= 19) break;
                                v40 = ((char *)(v40)) + 4;
                                v41 = v41 + 1;
                            }
                        continue_b50:
                            v39 = v16;
                        } while (v39 != v38);
                    }
                }
                v42 = *(uint16_u *)v15 == 0xffff;
            } else {
                v42 = 0;
            }
            if (__builtin_expect(!!(((uint32_t)v13 != 21 && (uint32_t)v13 != 0) || v42 != 0), 0)) {
                this->f0x2b20_32 = 0xffffffff;
                *(uint128_t *)(((char *)((void *)this)) + 0x2b30) = 0;
                *(v256_u *)(((char *)(v12)) + 48) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)(((char *)(v12)) + 32) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)v12 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                this->f0x2990_32 = 0;
                local_4558 = *(uint128_t *)local_4658;
                sub_14513b9d0(((struct s_140bbed00_0 *)(local_4618)), &local_4558, 2500.0f);
                v43 = *(uint128_t *)local_4658;
                *(uint8_t *)&local_4618[64] = *(uint8_t *)&local_4618[64] & 0xbf;
                local_4568 = v43;
                if ((uint8_t)sub_145723b80(this->f0x2a78_32, &local_4568) == 0) {
                    *(uint16_u *)&local_4618[92] = 257;
                    *(uint32_u *)&local_4618[100] = 0x41200000;
                }
                *(uint32_u *)&local_4618[88] = 0x27ff;
                sub_14513b900(((struct s_14513b900_0 *)(local_4618)));
                v44 = *(uint32_u *)&local_4618[112];
                v45 = (uint64_t)v44 & 0xffff;
                if (v45 != 0xffff && (uint32_t)v45 <= 4799) {
                    v46 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v45 << 3) + 3120)));
                    if (v46 != NULL) {
                        v47 = v46->f0x8_16;
                        v48 = v44 >> 16;
                        v49 = v47 != 0;
                        v50 = v46->f0x48_16 != 0;
                        if (v48 < v47) {
                            v51 = v49 | v50;
                            if (v51 != 0) {
                                v52 = (void *)v46->f0x0_64;
                                if (v52 != NULL) {
                                    if ((*(uint8_t *)(((char *)(v52)) + (uint64_t)v48 * 52 + 12) & 0x40) == 0) {
                                        sub_145ed04b0(((char *)((void *)this)) + 0x2b20, v44);
                                        *(uint32_u *)v12 = this->f0x2b20_32;
                                    } else {
                                        sub_140cf2300(((struct s_140cf2300_0 *)(local_4538)));
                                        *(uint32_u *)local_4538 = v44;
                                        *(ptr_u *)&local_4538[8] = (void *)sub_142f3ac90;
                                        *(ptr_u *)&local_4538[16] = (void *)sub_142f3aca0;
                                        VCALL(&v3->f0xa50_64, 1)(((char *)((void *)v3)) + 2640, v51, v50, v47);
                                        *(ptr_u *)&local_4538[32] = ((char *)((void *)v3)) + 2640;
                                        sub_14116e280(v4, local_4538, 2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v53 = sub_14116e0d0(v3->f0xa80_32, v3->f0xa84_8);
        if ((uint8_t)v53 != 0) {
            if (__builtin_expect(!!(v3->f0xae0_8 == 0), 0)) {
                v54 = 0xffffffff;
            } else {
                v55 = *(ptr_u *)&g_14a9e88c0;
                v56 = 0;
                v57 = (__clobbered_r9 & 0xffffffffffff0000) | 0xffff;
                v58 = __clobbered_xmm1;
                v59 = (v53 & 0xffffffffffff0000) | 0xffff;
                do {
                    v60 = v56 << 2;
                    v61 = *(uint32_u *)(((char *)((void *)v3)) + v60 + 2752);
                    if (v56 <= 19) {
                        *(uint32_u *)(((char *)((void *)this)) + v60 + 0x2930) = v61;
                    }
                    v62 = (uint64_t)v61 & 0xffff;
                    if (v62 == 0xffff || (uint32_t)v62 > 4799) goto continue_b18;
                    v63 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v55)) + (v62 << 3) + 3120)));
                    if (v63 == NULL) goto continue_b18;
                    v64 = v63->f0x8_16;
                    if (((v63->f0x48_16 != 0) | (v64 != 0)) != 1) goto continue_b18;
                    v65 = v61 >> 16;
                    if (v65 >= v64) goto continue_b18;
                    v66 = (void *)v63->f0x0_64;
                    if (v66 == NULL) goto continue_b18;
                    v67 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2ad0), *(uint128_u *)(((char *)(v66)) + (uint64_t)v65 * 52));
                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = ((as_f32(v58) > as_f32((uint32_t)v70)) | ((uint16_t)v57 == 0xffff)) != 0;
                    v57 = v71 ? v61 : v57;
                    v59 = v71 ? v65 : v59;
                    if (__builtin_expect(!!(!v71), 1)) {
                        v70 = v58;
                    }
                    v58 = v70;
                continue_b18:
                    v56 = v56 + 1;
                } while (v56 < v3->f0xae0_8);
                v54 = (uint16_t)v57 | (v59 << 16);
            }
            sub_145ed04b0(((char *)((void *)this)) + 0x2b20, v54);
            sub_140cf2580(v4);
        }
    }
L_b55:
    v72 = ((struct s_140cf2580_0 *)(((char *)((void *)v3)) + 2424));
    if (this->f0x2b20_16 != 0xffff) {
        if ((uint8_t)sub_14116e0b0(v3->f0x980_32, v3->f0x984_8) == 0) {
            v73 = v1->f0x7c_f32;
            if (this->f0x2b20_32 == v3->f0xa3c_32) {
                v74 = v3->f0x970_f32;
                if (v73 == v74) goto L_b136;
            }
            sub_140d141e0(this, local_44b8);
            *(uint128_t *)(((char *)((void *)v3)) + 2400) = *(uint128_t *)local_44b8;
            v3->f0x970_f32 = v73;
            v3->f0xa3c_32 = this->f0x2b20_32;
            v3->f0xa40_64 = 0x437a000000000000;
            v3->f0xa48_32 = 0;
            v75 = ((char *)((void *)this)) + 0x2930;
            v76 = *(v256_u *)v75;
            v77 = *(v256_u *)(((char *)((void *)this)) + 0x2960);
            *(v256_u *)(((char *)((void *)v3)) + 2528) = *(v256_u *)(((char *)((void *)this)) + 0x2950);
            *(v256_u *)(((char *)((void *)v3)) + 2496) = v76;
            *(v256_u *)(((char *)((void *)v3)) + 2544) = v77;
            v78 = v3->f0xa10_32;
            if (v78 != 0) {
                v79 = (void *)v3->f0xa18_64;
                v80 = ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6);
                v81 = 0;
                do {
                    v82 = ((char *)(v79)) + v81;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v83 = ((char *)(v82)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                        *(uint8_t *)v83 = 128;
                    }
                    v84 = ((char *)(v82)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                        *(uint8_t *)v84 = 128;
                    }
                    v85 = ((char *)(v82)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                        *(uint8_t *)v85 = 128;
                    }
                    v86 = ((char *)(v82)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                        *(uint8_t *)v86 = 128;
                    }
                    v87 = ((char *)(v82)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                        *(uint8_t *)v87 = 128;
                    }
                    v88 = ((char *)(v82)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                        *(uint8_t *)v88 = 128;
                    }
                    v89 = ((char *)(v82)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                        *(uint8_t *)v89 = 128;
                    }
                    v90 = ((char *)(v82)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                        *(uint8_t *)v90 = 128;
                    }
                    v91 = ((char *)(v82)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                        *(uint8_t *)v91 = 128;
                    }
                    v92 = ((char *)(v82)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                        *(uint8_t *)v92 = 128;
                    }
                    v93 = ((char *)(v82)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                        *(uint8_t *)v93 = 128;
                    }
                    v94 = ((char *)(v82)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                        *(uint8_t *)v94 = 128;
                    }
                    v95 = ((char *)(v82)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                        *(uint8_t *)v95 = 128;
                    }
                    v96 = ((char *)(v82)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                        *(uint8_t *)v96 = 128;
                    }
                    v97 = ((char *)(v82)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                        *(uint8_t *)v97 = 128;
                    }
                    v81 = v81 + 80;
                } while (v80 != v81);
            }
            v3->f0xa14_32 = 0;
            *(ptr_u *)&local_4698[48] = v72;
            v98 = v3->f0xa20_32;
            if (v98 != 0) {
                v99 = (void *)v3->f0xa28_64;
                v100 = ((uint64_t)v98 << 4) + ((uint64_t)v98 << 7);
                v101 = 0;
                do {
                    v102 = ((char *)(v99)) + v101;
                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                        *(uint8_t *)v102 = 128;
                    }
                    v103 = ((char *)(v102)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    v104 = ((char *)(v102)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = ((char *)(v102)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = ((char *)(v102)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = ((char *)(v102)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = ((char *)(v102)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = ((char *)(v102)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = ((char *)(v102)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = ((char *)(v102)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = ((char *)(v102)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = ((char *)(v102)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = ((char *)(v102)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = ((char *)(v102)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = ((char *)(v102)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = ((char *)(v102)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v101 = v101 + 144;
                } while (v100 != v101);
            }
            v3->f0xa24_32 = 0;
            *(ptr_u *)&local_4698[40] = ((char *)((void *)v3)) + 2384;
            v118 = 0;
            do {
                v119 = *(uint32_u *)(((char *)(v75)) + (v118 << 2));
                *(uint32_u *)local_4618 = v119;
                if ((uint16_t)v119 == 0xffff) break;
                sub_1417a18e0(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 2592)), ((struct s_1400155c0_1 *)(local_44b8)), local_4618);
                if (*(uint8_t *)&local_44b8[16] == 1) {
                    v120 = *(uint32_u *)&local_44b8[12];
                    v121 = (uint64_t)(v120 >> 4) * 144 + *(uint64_u *)local_44b8 + ((uint64_t)(v120 & 0xf) << 3);
                    *(uint32_u *)(v121 + 16) = v119;
                    *(uint32_u *)(v121 + 20) = 0;
                }
                v118 = v118 + 1;
            } while (v118 != 20);
            v3->f0xa30_8 = v3->f0xa30_8 | 0x48;
            v3->f0xa38_32 = (*(uint32_u *)&g_14a03165c | *(uint32_u *)&g_14a15e2c0) & 0xffffe7ff;
            sub_140cf2300(((struct s_140cf2300_0 *)(local_44b8)));
            v72 = ((struct s_140cf2580_0 *)(*(ptr_u *)&local_4698[48]));
            *(uint32_u *)local_44b8 = this->f0x2b20_32;
            *(ptr_u *)&local_44b8[8] = (void *)sub_142f3ad20;
            *(ptr_u *)&local_44b8[16] = (void *)sub_1417a1380;
            v122 = *(uint64_u *)&local_4698[40];
            *(ptr_u *)&local_44b8[24] = (void *)sub_1456f75b0;
            *(uint64_u *)&local_44b8[32] = v122;
            sub_14116e280(v72, local_44b8, 2);
        }
    }
L_b136:
    if ((uint8_t)sub_14116e0d0(v3->f0x980_32, v3->f0x984_8) != 0) {
        this->f0x2ca0_8 = f32_to_i32_trunc(v3->f0xa40_f32 / *(float_u *)&g_147efbe48);
        sub_145b03ac0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 0x29a0)), ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 2576)));
        sub_141d48cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29b0)), ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 2592)));
        sub_140cf2580(v72);
    }
    return;
}

int8_t sub_142f3ac90(uint64_t a1, struct s_142f3ac90_1 *a2)
{
    return a2->f0x90_8 < 8;
}

int32_t sub_142f3aca0(uint64_t a1, struct s_142f3aca0_1 *a2, struct s_142f3aca0_2 *a3)
{
    struct s_142f3aca0_32 *v1;
    struct s_142f3aca0_33 *v2;
    uint8_t v3;
    float v4;

    v1 = (struct s_142f3aca0_32 *)a2->f0x10_64;
    v2 = (struct s_142f3aca0_33 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_14006a390_1 *)(a2->f0x8_64)), v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = a3->f0x90_8;
    if (v3 <= 7) {
        if ((v1->f0xc_8 & 0x40) != 0) {
            v4 = (float)(int32_t)(uint32_t)v2->f0x1c_8 + a2->f0x18_f32;
            a2->f0x1c_f32 = v4;
            a2->f0x20_f32 = v4;
            return 1;
        }
        a3->f0x90_8 = v3 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v3 << 2) + 112) = v1->f0x14_32;
    }
    return 0;
}

int8_t sub_142f3ad20(uint64_t a1, struct s_142f3ad20_1 *a2)
{
    a2->f0xf8_32 = a2->f0xf8_32 + 1;
    return 1;
}

void sub_142f3ad30(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a1, u128(0xc0a00000c0200000, 0xc0a00000c0a00000));
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a1, u128(0x40a0000040200000, 0x40a0000040a00000));
    return;
}

void sub_142f3ad60(uint8_t a1, void *a2)
{
    uint32_t v1, v6, v13, v18, v22, v30, v34;
    uint64_t v2, v15, v19, v26, v27, v31;
    void *v3, *v9, *v10, *v14, *v16, *v25, *v28;
    struct s_142f3ad60_32 *v4;
    uint16_t v5, v21, v33;
    bool v7, v8, v23, v35, v36;
    uint32_t v11;
    uint8_t v12, v17, v24, v29;
    struct s_142f3ad60_34 *v20;
    struct s_142f3ad60_35 *v32;
    float v37, v44;
    struct s_142f3ad60_36 *v38;
    struct s_142f3ad60_37 *v39;
    struct s_142f3ad60_39 *v40;
    uint128_t v41, v42, v43;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];

    if ((a1 & 1) == 0 || *(uint16_u *)a2 == 0xffff) {
        return;
    }
    v1 = *(uint32_u *)a2;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return;
    }
    if ((uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5 || (v7 | v8) == 0) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
    local_88 = (uint64_t)v10;
    if (v9 == NULL) {
        return;
    }
    v11 = *(uint32_u *)(((char *)(v10)) + 12);
    v12 = *(uint8_t *)(((char *)(v10)) + 44);
    if (((v11 > -1) & (v12 > 2)) != 0 || v12 == 0) {
        return;
    }
    v13 = *(int16_u *)(((char *)(v10)) + 38);
    v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16);
    if (v11 < 0) {
        v15 = v12;
        for (;;) {
            v16 = ((char *)(v14)) + ((uint64_t)v13 << 5);
            v17 = *(uint8_t *)(((char *)(v16)) + 27);
            if (v17 == 0 || v17 * (uint32_t)*(uint8_t *)(((char *)(v16)) + 26) != 0) goto continue_142f3af3a;
            v18 = *(uint32_u *)(((char *)(v16)) + 4);
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff || (uint32_t)v19 > 4799) {
                return;
            }
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v19 << 3) + 3120)));
            if (v20 == NULL) {
                return;
            }
            v21 = v20->f0x8_16;
            v22 = v18 >> 16;
            v23 = v21 != 0;
            v24 = v20->f0x48_16 != 0;
            if (v22 >= v21 || (v23 | v24) == 0) {
                return;
            }
            v25 = (void *)v20->f0x0_64;
            v26 = (uint64_t)v22 * 52 + (uint64_t)v25;
            if (v25 == NULL) break;
            if (*(uint8_t *)(v26 + 43) < 5) {
                local_90 = v26;
                goto L_142f3afd8;
            }
        continue_142f3af3a:
            if (v15 == 1) {
                return;
            }
            v13 = v13 + 1;
            v15 = v15 - 1;
        }
    } else {
        v27 = v12;
        for (;;) {
            v28 = ((char *)(v14)) + ((uint64_t)v13 << 5);
            v29 = *(uint8_t *)(((char *)(v28)) + 27);
            if (v29 != 0 && v29 * (uint32_t)*(uint8_t *)(((char *)(v28)) + 26) == 0) break;
            if (v27 == 1) {
                return;
            }
            v13 = v13 + 1;
            v27 = v27 - 1;
        }
        v30 = *(uint32_u *)(((char *)(v28)) + 4);
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 == 0xffff || (uint32_t)v31 > 4799) {
            return;
        }
        v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v31 << 3) + 3120)));
        if (v32 == NULL) {
            return;
        }
        v33 = v32->f0x8_16;
        v34 = v30 >> 16;
        v35 = v33 != 0;
        v36 = v32->f0x48_16 != 0;
        if (v34 >= v33 || (v35 | v36) == 0) {
            return;
        }
        v26 = (uint64_t)v34 * 52 + v32->f0x0_64;
    }
    local_90 = v26;
    if (v26 == 0) {
        return;
    }
L_142f3afd8:
    v37 = 0.0f;
    do {
        if ((uint8_t)sub_1454432a0(v3, &local_90, &local_88, local_80, ((uint64_t)(v10))) == 0) {
            return;
        }
        v38 = (struct s_142f3ad60_36 *)local_90;
        if ((v38->f0xc_8 & 0x10) == 0) goto continue_142f3b024;
        v39 = (struct s_142f3ad60_37 *)sub_141545c40(v38->f0x14_32);
        if (v39 == NULL) {
            return;
        }
        v40 = (struct s_142f3ad60_39 *)sub_1453bc1e0(((struct s_14018a690_0 *)(v39)), *(uint32_u *)(local_88 + 20), 0);
        if (v40 == NULL) {
            return;
        }
        v39->f0xc30_8 = 1;
        v39->f0xc3c_32 = *(uint32_u *)&g_14abbef40;
        v39->f0xc38_32 = 0x4e20;
        v39->f0xc34_16 = v40->f0x44_16;
        v39->f0xc31_16 = 1;
        return;
    continue_142f3b024:
        v41 = v_fsub32x4(*(uint128_u *)v38, *(uint128_u *)local_88);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32(rsqrtss((uint32_t)v43));
        v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * as_f32((uint32_t)v43), 0.5f), v44, v44) * as_f32((uint32_t)v43)), 0, 32))) + v37;
    } while (120.0f > v37);
    return;
}

void class_146398d60::sub_142f3b100()
{
    uint16_t v1, v7;
    uint32_t v2, v8;
    uint64_t v3;
    struct s_142f3b100_32 *v4;
    struct s_142f3f130_2 *v5;
    struct s_142f3b100_33 *v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_142f3b100_32 *)sub_1454382e0(((void *)(this->f0x18_64)), v3, v2);
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_142f3f130_2 *)this->sub_142f3ef60(v4);
        if (v5 != NULL) {
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            this->sub_142f3f130(((struct s_1400016d0_33 *)((v4->f0x58_32 & 0x1ffff) * v6->f0x8_32 + v6->f0x0_64)), v5);
        }
    continue_b5:
        v7 = this->f0x20_16;
        v8 = v2 + 1;
        v2 = v8;
        v3 = v7;
    } while (v2 < v7);
    return;
}

void class_146398d60::sub_142f3b170()
{
    int32_t v1;
    void *v2, *v5, *v6, *v12, *v13;
    uint64_t v3, v4, v8, v15;
    uint32_t v7, v14;
    struct s_142f3b170_32 *v9;
    struct s_142f3b170_33 *v10;
    struct s_14151de00_0 *v11;
    uint64_t local_70;
    uint128_t local_68;

    v1 = this->f0x174_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 368;
    local_70 = v1;
    v3 = (int64_t)v1 * 272;
    v4 = (int64_t)v1 + 1;
    do {
        v5 = ((char *)((void *)this)) + v3;
        v6 = ((char *)(v5)) + 112;
        v7 = *(uint32_u *)(((char *)(v5)) + 348);
        if (v7 != 0) {
            v8 = sub_144fd53c0();
            if ((uint8_t)sub_144db7780(v7 + *(uint32_u *)(((char *)(v5)) + 372), (uint32_t)v8) != 0) {
                sub_142f3b360(((struct s_1405a6a00_1 *)(v2)), ((struct s_140c8d450_0 *)(v6)));
                goto continue_b12;
            }
        }
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v5)) + 120)));
        if (v9 != NULL) {
            v10 = (struct s_142f3b170_33 *)sub_144da10f0(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_14151de00_0 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 442);
                if (v11 != NULL) {
                    v12 = (void *)sub_14151de00(v11);
                    if (v12 != NULL) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v12, 5)(v12))), &local_68);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v5)) + 320), local_68)) & 7) == 0) {
                            sub_142f3b360(((struct s_1405a6a00_1 *)(v2)), ((struct s_140c8d450_0 *)(v6)));
                            goto continue_b12;
                        }
                    }
                }
            }
        }
        v13 = ((char *)(v5)) + 368;
        v14 = *(uint32_u *)v13;
        v15 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v14, (uint32_t)v15) - 5001 <= 0x240c7076) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v6)), 0);
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v5)) + 128)), 0);
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v5)) + 144)), 0);
            sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v5)) + 224)), 0);
            sub_145118560(((struct s_1401013c0_1 *)(((char *)(v5)) + 160)));
            *(uint32_u *)(((char *)(v5)) + 268) = 0;
            *(uint64_u *)(((char *)(v5)) + 296) = 0;
            *(uint8_t *)(((char *)(v5)) + 308) = 0;
            *(uint128_t *)(((char *)(v5)) + 240) = 0;
            *(uint64_u *)(((char *)(v5)) + 256) = 0;
            sub_14154f9b0(((struct s_14154f9b0_0 *)(v6)), 0);
            *(uint32_u *)v13 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        }
    continue_b12:
        v4 = v4 - 1;
        v3 = v3 - 272;
    } while (v4 > 1);
    if (__builtin_expect(!!((uint32_t)local_70 != this->f0x174_32), 0)) {
        sub_142f3b450(this); return;
    }
    return;
}

void sub_142f3b360(struct s_142f3b360_0 *a1, struct s_141b94d20_0 *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v11, *v13;
    uint64_t v2;
    v256_t v5;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v14;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x4_32 - 1;
    v3 = ((char *)((void *)a1)) + v2 * 272;
    v4 = ((char *)(v3)) + 16;
    if (v4 != a2) {
        sub_141b94d20(a2, ((struct s_140c8d450_0 *)(v4)));
        v5 = *(v256_u *)(((char *)(v3)) + 224);
        *(v256_u *)(((char *)((void *)a2)) + 236) = *(v256_u *)(((char *)(v3)) + 252);
        *(v256_u *)(((char *)((void *)a2)) + 208) = v5;
        v2 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v2;
    v6 = ((char *)(v1)) + v2 * 272;
    v7 = ((char *)(v6)) + 120;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)(((char *)(v6)) + 112));
    }
    *(uint64_u *)v7 = 0;
    v9 = ((char *)(v6)) + 40;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)(((char *)(v6)) + 32));
    }
    *(uint64_u *)v9 = 0;
    v11 = ((char *)(v6)) + 24;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)(((char *)(v6)) + 16));
    }
    *(uint64_u *)v11 = 0;
    v13 = ((char *)(v6)) + 8;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)v6);
    }
    *(uint64_u *)v13 = 0;
    return;
}

void sub_142f3b450(struct s_142f3b450_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x174_32;
    sub_142f3b480(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 384)), ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + v1 * 272 + 384)), v1); return;
}

void sub_142f3b480(struct s_142f3b480_0 *a1, struct s_142f3b480_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v9, v10, v11, v12, v13, v18, v20, v30, v43, v47, v52, v53, v56, v57, v61,
        v66, v68, v73, v75, v78, v79, v84, v103, v126, v172, v189, v207, v253, v295, v325, v327, v330;
    void *v2, *v14, *v15, *v21, *v23, *v25, *v27, *v28, *v32, *v34, *v38, *v39, *v40, *v44, *v54, *v58,
        *v60, *v63, *v64, *v74, *v83, *v86, *v87, *v89, *v90, *v91, *v93, *v94, *v104, *v105, *v106, *v108,
        *v109, *v110, *v111, *v112, *v113, *v115, *v116, *v127, *v128, *v129, *v130, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v143, *v144, *v145, *v146, *v147, *v148,
        *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163,
        *v165, *v166, *v173, *v174, *v175, *v177, *v178, *v179, *v181, *v182, *v183, *v190, *v191, *v192,
        *v194, *v195, *v196, *v198, *v199, *v200, *v208, *v210, *v211, *v212, *v213, *v214, *v215, *v216,
        *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v246,
        *v247, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v266,
        *v267, *v268, *v270, *v271, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282,
        *v283, *v284, *v285, *v287, *v288, *v289, *v296, *v297, *v298, *v300, *v301, *v303, *v304, *v305,
        *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v317, *v318, *v319, *v335,
        *v339;
    struct s_142f3b480_1 *v4, *v100, *v123, *v125, *v206, *v302;
    int64_t v5, v8, v17, v19, v26, v45, v48, v49, v50, v51, v62, v326;
    v256_t v16, v22, v24, v29, v31, v41, v46, v55, v59, v65, v67, v107, v114, v117, v142, v164, v167,
        v176, v180, v184, v193, v197, v201, v224, v245, v248, v269, v286, v290, v299, v316, v320, v331,
        v332, v337;
    struct s_1452e2b10_0 *v33;
    struct s_1452e2b10_0 *v35;
    struct s_1452e2b10_0 *v36;
    struct s_1452e2b10_0 *v37;
    struct s_141b94d20_1 *v42;
    struct s_1452e2b10_0 *v69;
    struct s_1452e2b10_0 *v70;
    struct s_1452e2b10_0 *v71;
    struct s_1452e2b10_0 *v72;
    int32_t v76, v77, v81, v82, v85, v88, v92, v95, v96, v97, v101, v102, v122, v124, v333;
    struct s_142f3b480_0 *v80, *v98, *v99, *v272, *v328, *v329;
    struct s_1452e2b10_0 *v118;
    struct s_1452e2b10_0 *v119;
    struct s_1452e2b10_0 *v120;
    struct s_1452e2b10_0 *v121;
    struct s_144fdb1c0_0 *v149;
    struct s_1452e2b10_0 *v168;
    struct s_1452e2b10_0 *v169;
    struct s_1452e2b10_0 *v170;
    struct s_1452e2b10_0 *v171;
    struct s_1452e2b10_0 *v185;
    struct s_1452e2b10_0 *v186;
    struct s_1452e2b10_0 *v187;
    struct s_1452e2b10_0 *v188;
    struct s_1452e2b10_0 *v202;
    struct s_1452e2b10_0 *v203;
    struct s_1452e2b10_0 *v204;
    struct s_1452e2b10_0 *v205;
    struct s_144fdb1c0_0 *v209;
    struct s_1452e2b10_0 *v249;
    struct s_1452e2b10_0 *v250;
    struct s_1452e2b10_0 *v251;
    struct s_1452e2b10_0 *v252;
    struct s_1452e2b10_0 *v291;
    struct s_1452e2b10_0 *v292;
    struct s_1452e2b10_0 *v293;
    struct s_1452e2b10_0 *v294;
    struct s_1452e2b10_0 *v321;
    struct s_1452e2b10_0 *v322;
    struct s_1452e2b10_0 *v323;
    struct s_1452e2b10_0 *v324;
    struct s_14542c280_1 *v334;
    struct s_14542c280_1 *v336;
    struct s_1452e2b10_0 *v338;
    struct s_1452e2b10_0 *v340;
    struct s_1452e2b10_0 *v341;
    struct s_1452e2b10_0 *v342;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[21];
    uint8_t local_140[32];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[21];
    uint8_t local_b8[120];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 8976), 1)) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_b8[104] = a3;
        v3 = *(uint64_u *)v2;
        *(ptr_u *)&local_b8[80] = local_e8;
        *(ptr_u *)&local_b8[72] = &local_e8[8];
        *(ptr_u *)&local_b8[96] = local_d8;
        local_1a0 = (uint64_t)local_108;
        local_198 = (uint64_t)local_b8;
        local_190 = v3 + 5192;
        v4 = a2;
        do {
            *(ptr_u *)&local_b8[88] = a2;
            local_1a8 = (uint64_t)a1;
            v5 = v1 / 544;
            if (*(int64_u *)&local_b8[104] < 1) {
                v6 = v1 / 272;
                v7 = v6 - 1;
                local_1a0 = (uint64_t)local_b8;
                local_198 = v7;
                v8 = v7 >> 1;
                v9 = v7 * 272 + (uint64_t)a1;
                *(uint64_u *)&local_b8[64] = v9;
                v10 = v8 * 272 + (uint64_t)a1;
                local_190 = v9 + 208;
                *(uint64_u *)&local_b8[80] = v10;
                *(uint64_u *)&local_b8[72] = v10 + 208;
                v11 = (uint64_t)local_b8;
                for (;;) {
                    v12 = v5 - 1;
                    v13 = v12 * 272;
                    sub_141b94c20(((struct s_140c8d450_0 *)(local_188)), ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + v13)));
                    v14 = (void *)local_1a8;
                    v15 = ((char *)(v14)) + v13;
                    v16 = *(v256_u *)(((char *)(v15)) + 236);
                    *(v256_u *)v11 = *(v256_u *)(((char *)(v15)) + 208);
                    *(v256_u *)(v11 + 28) = v16;
                    if (v5 <= v8) {
                        v17 = v12;
                        do {
                            v18 = v17 << 1;
                            v19 = v18 + 1;
                            if (__builtin_expect(!!(*(int32_u *)(((char *)(v14)) + v17 * 544 + 776) <= *(int32_u *)(((char *)(v14)) + v19 * 272 + 232)), 0)) {
                                v19 = v18 + 2;
                            }
                            v20 = v19 * 272 + (uint64_t)v14;
                            v21 = ((char *)(v14)) + v17 * 272;
                            if (__builtin_expect(!!(v17 == v19), 0)) {
                                *(uint64_u *)(((char *)(v21)) + 61) = *(uint64_u *)(v20 + 61);
                                *(uint128_t *)(((char *)(v21)) + 48) = *(uint128_t *)(v20 + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v21)) + 72)), ((struct s_1400028d0_0 *)(v20 + 72)));
                                *(uint64_u *)(((char *)(v21)) + 96) = *(uint64_u *)(v20 + 96);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(v21)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v20 + 8))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v21)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v20 + 24))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v21)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v20 + 40))));
                                *(uint64_u *)(((char *)(v21)) + 61) = *(uint64_u *)(v20 + 61);
                                *(uint128_t *)(((char *)(v21)) + 48) = *(uint128_t *)(v20 + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v21)) + 72)), ((struct s_1400028d0_0 *)(v20 + 72)));
                                *(uint64_u *)(((char *)(v21)) + 96) = *(uint64_u *)(v20 + 96);
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v21)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)(v20 + 120))));
                            }
                            v14 = (void *)local_1a8;
                            *(uint128_u *)(((char *)(v21)) + 160) = *(uint128_u *)(v20 + 160);
                            *(uint64_u *)(((char *)(v21)) + 176) = *(uint64_u *)(v20 + 176);
                            *(uint128_t *)(((char *)(v21)) + 128) = *(uint128_t *)(v20 + 128);
                            *(uint64_u *)(((char *)(v21)) + 144) = *(uint64_u *)(v20 + 144);
                            *(uint32_u *)(((char *)(v21)) + 156) = *(uint32_u *)(v20 + 156);
                            *(uint64_u *)(((char *)(v21)) + 184) = *(uint64_u *)(v20 + 184);
                            *(uint32_u *)(((char *)(v21)) + 192) = *(uint32_u *)(v20 + 192);
                            *(uint8_t *)(((char *)(v21)) + 196) = *(uint8_t *)(v20 + 196);
                            v22 = *(v256_u *)(v20 + 236);
                            *(v256_u *)(((char *)(v21)) + 208) = *(v256_u *)(v20 + 208);
                            *(v256_u *)(((char *)(v21)) + 236) = v22;
                            v17 = v19;
                        } while (v17 < v8);
                    } else {
                        v19 = v12;
                    }
                    if (__builtin_expect(!!(((uint8_t)v6 & 1) == 0 && v19 == v8), 1)) {
                        sub_141b94d20(((struct s_140c8d450_0 *)(*(uint64_u *)&local_b8[80])), ((struct s_140c8d450_0 *)(*(uint64_u *)&local_b8[64])));
                        v23 = (void *)local_190;
                        v14 = (void *)local_1a8;
                        v19 = local_198;
                        v24 = *(v256_u *)(((char *)(v23)) + 28);
                        v25 = *(ptr_u *)&local_b8[72];
                        *(v256_u *)v25 = *(v256_u *)v23;
                        *(v256_u *)(((char *)(v25)) + 28) = v24;
                    }
                    if (v19 >= v5) {
                        for (;;) {
                            v26 = (v19 - 1) >> 1;
                            v27 = ((char *)(v14)) + v26 * 272;
                            if (*(int32_u *)(((char *)(v27)) + 232) <= *(int32_u *)&local_b8[24]) break;
                            v28 = ((char *)(v14)) + v19 * 272;
                            if (__builtin_expect(!!(v19 == v26), 0)) {
                                *(uint64_u *)(((char *)(v28)) + 61) = *(uint64_u *)(((char *)(v27)) + 61);
                                *(uint128_t *)(((char *)(v28)) + 48) = *(uint128_t *)(((char *)(v27)) + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v28)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v27)) + 72)));
                                *(uint64_u *)(((char *)(v28)) + 96) = *(uint64_u *)(((char *)(v27)) + 96);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(v28)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v27)) + 8))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v28)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v27)) + 24))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v28)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v27)) + 40))));
                                *(uint64_u *)(((char *)(v28)) + 61) = *(uint64_u *)(((char *)(v27)) + 61);
                                *(uint128_t *)(((char *)(v28)) + 48) = *(uint128_t *)(((char *)(v27)) + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v28)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v27)) + 72)));
                                *(uint64_u *)(((char *)(v28)) + 96) = *(uint64_u *)(((char *)(v27)) + 96);
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v28)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)(v27)) + 120))));
                            }
                            v14 = (void *)local_1a8;
                            *(uint128_u *)(((char *)(v28)) + 160) = *(uint128_u *)(((char *)(v27)) + 160);
                            *(uint64_u *)(((char *)(v28)) + 176) = *(uint64_u *)(((char *)(v27)) + 176);
                            *(uint128_t *)(((char *)(v28)) + 128) = *(uint128_t *)(((char *)(v27)) + 128);
                            *(uint64_u *)(((char *)(v28)) + 144) = *(uint64_u *)(((char *)(v27)) + 144);
                            *(uint32_u *)(((char *)(v28)) + 156) = *(uint32_u *)(((char *)(v27)) + 156);
                            *(uint64_u *)(((char *)(v28)) + 184) = *(uint64_u *)(((char *)(v27)) + 184);
                            *(uint32_u *)(((char *)(v28)) + 192) = *(uint32_u *)(((char *)(v27)) + 192);
                            *(uint8_t *)(((char *)(v28)) + 196) = *(uint8_t *)(((char *)(v27)) + 196);
                            v29 = *(v256_u *)(((char *)(v27)) + 236);
                            *(v256_u *)(((char *)(v28)) + 208) = *(v256_u *)(((char *)(v27)) + 208);
                            *(v256_u *)(((char *)(v28)) + 236) = v29;
                            if (v26 < v5) {
                                v19 = v26;
                                goto L_b259;
                            }
                            v19 = v26;
                        }
                    }
                L_b259:
                    v30 = v19 * 272;
                    sub_141b94d20(((struct s_140c8d450_0 *)(((char *)(v14)) + v30)), ((struct s_140c8d450_0 *)(local_188)));
                    v11 = local_1a0;
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                    v31 = *(v256_u *)v11;
                    v32 = ((char *)((void *)a1)) + v30;
                    *(v256_u *)(((char *)(v32)) + 236) = *(v256_u *)(v11 + 28);
                    *(v256_u *)(((char *)(v32)) + 208) = v31;
                    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                    if (v33 != NULL) {
                        sub_1452e2b10(v33, *(uint16_u *)local_118);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                    *(uint64_u *)&local_118[8] = 0;
                    v34 = *(ptr_u *)&local_b8[88];
                    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                    if (v35 != NULL) {
                        sub_1452e2b10(v35, *(uint16_u *)local_168);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                    *(uint64_u *)&local_168[8] = 0;
                    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                    if (v36 != NULL) {
                        sub_1452e2b10(v36, *(uint16_u *)local_178);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                    *(uint64_u *)&local_178[8] = 0;
                    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                    if (v37 != NULL) {
                        sub_1452e2b10(v37, *(uint16_u *)local_188);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                    if (v5 > 1) {
                        v5 = v12;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v34 - (uint64_t)a1) < 273) {
                    return;
                }
                local_1a0 = (uint64_t)a1 + 208;
                for (;;) {
                    v38 = ((char *)(v34)) - 272;
                    sub_141b94c20(((struct s_140c8d450_0 *)(local_188)), ((struct s_140c8d450_0 *)(v38)));
                    v39 = ((char *)(v34)) - 64;
                    v40 = ((char *)(v34)) - 36;
                    v41 = *(v256_u *)v40;
                    v42 = (struct s_141b94d20_1 *)local_1a8;
                    *(v256_u *)local_b8 = *(v256_u *)v39;
                    *(v256_u *)&local_b8[28] = v41;
                    sub_141b94d20(((struct s_140c8d450_0 *)(v38)), v42);
                    v43 = local_1a8;
                    v44 = (void *)local_1a0;
                    *(ptr_u *)&local_b8[88] = v38;
                    v45 = (uint64_t)v38 - v43;
                    v46 = *(v256_u *)(((char *)(v44)) + 28);
                    v47 = (v45 >> 4) * -1085102592571150095;
                    v48 = v47 - 1;
                    *(v256_u *)v39 = *(v256_u *)v44;
                    *(v256_u *)v40 = v46;
                    v49 = v48 >> 1;
                    if (v49 < 1) {
                        v50 = 0;
                    } else {
                        v51 = 0;
                        do {
                            v52 = v51 << 1;
                            v50 = v52 + 1;
                            if (*(int32_u *)(v51 * 544 + v43 + 776) <= *(int32_u *)(v43 + v50 * 272 + 232)) {
                                v50 = v52 + 2;
                            }
                            v53 = v50 * 272 + v43;
                            v54 = (void *)(v51 * 272 + v43);
                            if (__builtin_expect(!!(v51 == v50), 0)) {
                                *(uint64_u *)(((char *)(v54)) + 61) = *(uint64_u *)(v53 + 61);
                                *(uint128_t *)(((char *)(v54)) + 48) = *(uint128_t *)(v53 + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v54)) + 72)), ((struct s_1400028d0_0 *)(v53 + 72)));
                                *(uint64_u *)(((char *)(v54)) + 96) = *(uint64_u *)(v53 + 96);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(v54)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v53 + 8))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v54)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v53 + 24))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v54)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v53 + 40))));
                                *(uint64_u *)(((char *)(v54)) + 61) = *(uint64_u *)(v53 + 61);
                                *(uint128_t *)(((char *)(v54)) + 48) = *(uint128_t *)(v53 + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v54)) + 72)), ((struct s_1400028d0_0 *)(v53 + 72)));
                                *(uint64_u *)(((char *)(v54)) + 96) = *(uint64_u *)(v53 + 96);
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v54)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)(v53 + 120))));
                            }
                            v43 = local_1a8;
                            *(uint128_u *)(((char *)(v54)) + 160) = *(uint128_u *)(v53 + 160);
                            *(uint64_u *)(((char *)(v54)) + 176) = *(uint64_u *)(v53 + 176);
                            *(uint128_t *)(((char *)(v54)) + 128) = *(uint128_t *)(v53 + 128);
                            *(uint64_u *)(((char *)(v54)) + 144) = *(uint64_u *)(v53 + 144);
                            *(uint32_u *)(((char *)(v54)) + 156) = *(uint32_u *)(v53 + 156);
                            *(uint64_u *)(((char *)(v54)) + 184) = *(uint64_u *)(v53 + 184);
                            *(uint32_u *)(((char *)(v54)) + 192) = *(uint32_u *)(v53 + 192);
                            *(uint8_t *)(((char *)(v54)) + 196) = *(uint8_t *)(v53 + 196);
                            v55 = *(v256_u *)(v53 + 236);
                            *(v256_u *)(((char *)(v54)) + 208) = *(v256_u *)(v53 + 208);
                            *(v256_u *)(((char *)(v54)) + 236) = v55;
                            v51 = v50;
                        } while (v51 < v49);
                    }
                    if (__builtin_expect(!!(((uint8_t)v47 & 1) == 0 && v50 == v49), 0)) {
                        v56 = v48 * 272;
                        v57 = v49 * 272;
                        sub_141b94d20(((struct s_140c8d450_0 *)(v43 + v57)), ((struct s_140c8d450_0 *)(v43 + v56)));
                        v43 = local_1a8;
                        v58 = (void *)(v43 + v56);
                        v59 = *(v256_u *)(((char *)(v58)) + 236);
                        v60 = (void *)(v43 + v57);
                        *(v256_u *)(((char *)(v60)) + 208) = *(v256_u *)(((char *)(v58)) + 208);
                        *(v256_u *)(((char *)(v60)) + 236) = v59;
                        v50 = v48;
                    }
                    if (v50 >= 1) {
                        for (;;) {
                            v61 = v50 - 1;
                            v62 = v61 >> 1;
                            v63 = (void *)(v43 + v62 * 272);
                            if (*(int32_u *)(((char *)(v63)) + 232) <= *(int32_u *)&local_b8[24]) break;
                            v64 = (void *)(v50 * 272 + v43);
                            if (v50 == v62) {
                                *(uint64_u *)(((char *)(v64)) + 61) = *(uint64_u *)(((char *)(v63)) + 61);
                                *(uint128_t *)(((char *)(v64)) + 48) = *(uint128_t *)(((char *)(v63)) + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v64)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v63)) + 72)));
                                *(uint64_u *)(((char *)(v64)) + 96) = *(uint64_u *)(((char *)(v63)) + 96);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(v64)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v63)) + 8))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v64)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v63)) + 24))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v64)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v63)) + 40))));
                                *(uint64_u *)(((char *)(v64)) + 61) = *(uint64_u *)(((char *)(v63)) + 61);
                                *(uint128_t *)(((char *)(v64)) + 48) = *(uint128_t *)(((char *)(v63)) + 48);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v64)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v63)) + 72)));
                                *(uint64_u *)(((char *)(v64)) + 96) = *(uint64_u *)(((char *)(v63)) + 96);
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v64)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)(v63)) + 120))));
                            }
                            v43 = local_1a8;
                            *(uint128_u *)(((char *)(v64)) + 160) = *(uint128_u *)(((char *)(v63)) + 160);
                            *(uint64_u *)(((char *)(v64)) + 176) = *(uint64_u *)(((char *)(v63)) + 176);
                            *(uint128_t *)(((char *)(v64)) + 128) = *(uint128_t *)(((char *)(v63)) + 128);
                            *(uint64_u *)(((char *)(v64)) + 144) = *(uint64_u *)(((char *)(v63)) + 144);
                            *(uint32_u *)(((char *)(v64)) + 156) = *(uint32_u *)(((char *)(v63)) + 156);
                            *(uint64_u *)(((char *)(v64)) + 184) = *(uint64_u *)(((char *)(v63)) + 184);
                            *(uint32_u *)(((char *)(v64)) + 192) = *(uint32_u *)(((char *)(v63)) + 192);
                            *(uint8_t *)(((char *)(v64)) + 196) = *(uint8_t *)(((char *)(v63)) + 196);
                            v65 = *(v256_u *)(((char *)(v63)) + 236);
                            *(v256_u *)(((char *)(v64)) + 208) = *(v256_u *)(((char *)(v63)) + 208);
                            *(v256_u *)(((char *)(v64)) + 236) = v65;
                            if (v61 <= 1) {
                                v50 = 0;
                                break;
                            }
                            v50 = v62;
                        }
                    }
                    v66 = v50 * 272;
                    sub_141b94d20(((struct s_140c8d450_0 *)(v43 + v66)), ((struct s_140c8d450_0 *)(local_188)));
                    v67 = *(v256_u *)local_b8;
                    v68 = local_1a8 + v66;
                    *(v256_u *)(v68 + 236) = *(v256_u *)&local_b8[28];
                    *(v256_u *)(v68 + 208) = v67;
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                    if (v69 != NULL) {
                        sub_1452e2b10(v69, *(uint16_u *)local_118);
                    }
                    *(uint64_u *)&local_118[8] = 0;
                    v70 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                    if (v70 != NULL) {
                        sub_1452e2b10(v70, *(uint16_u *)local_168);
                    }
                    *(uint64_u *)&local_168[8] = 0;
                    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                    if (v71 != NULL) {
                        sub_1452e2b10(v71, *(uint16_u *)local_178);
                    }
                    *(uint64_u *)&local_178[8] = 0;
                    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                    if (v72 != NULL) {
                        sub_1452e2b10(v72, *(uint16_u *)local_188);
                    }
                    if (v45 <= 272) {
                        return;
                    }
                    v34 = *(ptr_u *)&local_b8[88];
                }
            }
            v73 = v5 * 272;
            v74 = ((char *)((void *)a2)) - 272;
            *(ptr_u *)&local_b8[112] = v4;
            v75 = (uint64_t)v74 - (uint64_t)a1;
            v4 = ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + v73));
            if ((int64_t)v75 < 10881) {
                v76 = v4->f0xe8_32;
                if (v76 <= (int32_t)a1->f0xe8_32) {
                    v77 = v76;
                } else {
                    sub_142f3ee30(v4, a1);
                    v77 = v4->f0xe8_32;
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                }
                if (*(int32_u *)(((char *)((void *)a2)) - 40) > v77) {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v74)), v4);
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                    if ((int32_t)v4->f0xe8_32 > (int32_t)a1->f0xe8_32) {
                        sub_142f3ee30(v4, a1);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
            } else {
                v78 = ((v75 >> 4) * 0xf0f0f0f0f0f0f0f1 + 1) >> 3;
                v79 = v78 * 272;
                v80 = ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + v79));
                v81 = v80->f0xe8_32;
                if (v81 <= (int32_t)a1->f0xe8_32) {
                    v82 = v81;
                } else {
                    sub_142f3ee30(v80, a1);
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                    v82 = v80->f0xe8_32;
                }
                v83 = ((char *)((void *)a1)) + v78 * 544;
                if (*(int32_u *)(((char *)(v83)) + 232) > v82) {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v83)), v80);
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                    if ((int32_t)v80->f0xe8_32 > (int32_t)a1->f0xe8_32) {
                        sub_142f3ee30(v80, a1);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
                v84 = v78 * 0xfffffffffffffef0;
                v85 = v4->f0xe8_32;
                v86 = ((char *)((void *)v4)) + v84;
                v87 = ((char *)(v86)) + 232;
                if (v85 <= *(int32_u *)v87) {
                    v88 = v85;
                } else {
                    sub_142f3ee30(v4, ((struct s_140c8d450_0 *)(v86)));
                    v88 = v4->f0xe8_32;
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                }
                v89 = ((char *)((void *)v4)) + v79;
                if (*(int32_u *)(((char *)(v89)) + 232) > v88) {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v89)), v4);
                    if ((int32_t)v4->f0xe8_32 <= *(int32_u *)v87) {
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    } else {
                        sub_142f3ee30(v4, ((struct s_140c8d450_0 *)(v86)));
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
                v90 = ((char *)(v74)) + v84;
                v91 = ((char *)(v90)) + 232;
                v92 = *(uint32_u *)v91;
                v93 = ((char *)(v74)) + v78 * 0xfffffffffffffde0;
                v94 = ((char *)(v93)) + 232;
                if (v92 <= *(int32_u *)v94) {
                    v95 = v92;
                } else {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v90)), ((struct s_140c8d450_0 *)(v93)));
                    v95 = *(uint32_u *)v91;
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                }
                a2 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[88]));
                if (*(int32_u *)(((char *)((void *)a2)) - 40) > v95) {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v74)), ((struct s_140c8d450_0 *)(v90)));
                    if (*(int32_u *)v91 <= *(int32_u *)v94) {
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    } else {
                        sub_142f3ee30(((struct s_140c8d450_0 *)(v90)), ((struct s_140c8d450_0 *)(v93)));
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
                v96 = v4->f0xe8_32;
                if (v96 <= (int32_t)v80->f0xe8_32) {
                    v97 = v96;
                } else {
                    sub_142f3ee30(v4, v80);
                    v97 = v4->f0xe8_32;
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                }
                if (*(int32_u *)v91 > v97) {
                    sub_142f3ee30(((struct s_140c8d450_0 *)(v90)), v4);
                    if ((int32_t)v4->f0xe8_32 <= (int32_t)v80->f0xe8_32) {
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    } else {
                        sub_142f3ee30(v4, v80);
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
            }
            while ((uint64_t)v4 > (uint64_t)a1) {
                if (v4->f0xe8_32 != *(uint32_u *)(((char *)((void *)v4)) - 40)) break;
                v4 = ((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 272));
            }
            v98 = ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 272 + v73));
            while ((uint64_t)v98 < (uint64_t)a2) {
                if (v4->f0xe8_32 != v98->f0xe8_32) break;
                v98 = ((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 272));
            }
            v99 = v98;
            v100 = v4;
            for (;;) {
                for (; (uint64_t)v99 < (uint64_t)a2; v99 = ((struct s_140c8d450_0 *)((uint64_t)v99 + 272))) {
                    v101 = v4->f0xe8_32;
                    v102 = v99->f0xe8_32;
                    if (v101 > v102) continue;
                    if (v101 < v102) break;
                    if (v99 == v98) {
                        v98 = ((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 272));
                    } else {
                        *(uint64_u *)&local_188[8] = 0;
                        *(uint64_u *)&local_178[8] = 0;
                        *(uint64_u *)&local_168[8] = 0;
                        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                        *(uint64_u *)&local_118[8] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v103 = *(uint64_u *)local_190;
                        if (v103 == 0) {
                            *(uint64_u *)&local_108[16] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v103 = *(uint64_u *)local_190;
                        }
                        if (v103 == 0) {
                            *(uint32_u *)&local_108[24] = 0;
                        }
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                        *(uint64_u *)&local_d8[8] = 0;
                        if (__builtin_expect(!!((void *)local_188 == v98), 0)) {
                            *(uint64_u *)&local_158[13] = v98->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v98)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)));
                            *(uint64_u *)&local_140[24] = v98->f0x60_64;
                        } else {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(v98->f0x8_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(v98->f0x18_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(v98->f0x28_64)));
                            *(uint64_u *)&local_158[13] = v98->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v98)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)));
                            *(uint64_u *)&local_140[24] = v98->f0x60_64;
                            sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(v98->f0x78_64)));
                        }
                        *(uint128_t *)local_e8 = *(uint128_u *)&v98->f0xa0_32;
                        *(uint64_u *)local_d8 = v98->f0xb0_64;
                        v104 = ((char *)((void *)v98)) + 128;
                        *(uint128_t *)local_1a0 = *(uint128_t *)v104;
                        *(uint64_u *)&local_108[16] = v98->f0x90_64;
                        *(uint32_u *)&local_108[28] = v98->f0x9c_32;
                        *(uint64_u *)&local_d8[8] = v98->f0xb8_64;
                        *(uint32_u *)&local_d8[16] = v98->f0xc0_32;
                        *(uint8_t *)&local_d8[20] = v98->f0xc4_8;
                        v105 = (void *)local_198;
                        v106 = ((char *)((void *)v98)) + 208;
                        v107 = *(v256_u *)v106;
                        v108 = ((char *)((void *)v98)) + 236;
                        *(v256_u *)(((char *)(v105)) + 28) = *(v256_u *)v108;
                        *(v256_u *)v105 = v107;
                        sub_144fdb1c0(v98, ((struct s_1400016d0_33 *)(v99->f0x8_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 16)), ((struct s_1400016d0_33 *)(v99->f0x18_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 32)), ((struct s_1400016d0_33 *)(v99->f0x28_64)));
                        v109 = ((char *)((void *)v99)) + 72;
                        v110 = ((char *)((void *)v99)) + 48;
                        v98->f0x3d_64 = v99->f0x3d_64;
                        *(uint128_t *)(((char *)((void *)v98)) + 48) = *(uint128_t *)v110;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)), ((struct s_1400028d0_0 *)(v109)));
                        v98->f0x60_64 = v99->f0x60_64;
                        sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v98)) + 112)), ((struct s_140032130_34 *)(v99->f0x78_64)));
                        v98->f0xa0_32 = v99->f0xa0_32;
                        v98->f0xa4_32 = v99->f0xa4_32;
                        v98->f0xa8_32 = v99->f0xa8_32;
                        v98->f0xac_32 = v99->f0xac_32;
                        v98->f0xb0_32 = v99->f0xb0_32;
                        v98->f0xb4_32 = v99->f0xb4_32;
                        v111 = ((char *)((void *)v99)) + 128;
                        *(uint128_t *)v104 = *(uint128_t *)v111;
                        v98->f0x90_64 = v99->f0x90_64;
                        v98->f0x9c_32 = v99->f0x9c_32;
                        v98->f0xb8_32 = v99->f0xb8_32;
                        v98->f0xbc_32 = v99->f0xbc_32;
                        v98->f0xc0_32 = v99->f0xc0_32;
                        v98->f0xc4_8 = v99->f0xc4_8;
                        v112 = ((char *)((void *)v99)) + 208;
                        v113 = ((char *)((void *)v99)) + 236;
                        v114 = *(v256_u *)v113;
                        *(v256_u *)v106 = *(v256_u *)v112;
                        *(v256_u *)v108 = v114;
                        if (__builtin_expect(!!((void *)v99 == local_188), 0)) {
                            v99->f0x3d_64 = *(uint64_u *)&local_158[13];
                            *(uint128_t *)v110 = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(v109)), ((struct s_1400028d0_0 *)(local_140)));
                            v99->f0x60_64 = *(uint64_u *)&local_140[24];
                        } else {
                            sub_144fdb1c0(v99, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                            v99->f0x3d_64 = *(uint64_u *)&local_158[13];
                            *(uint128_t *)v110 = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(v109)), ((struct s_1400028d0_0 *)(local_140)));
                            v99->f0x60_64 = *(uint64_u *)&local_140[24];
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v99)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                        }
                        v115 = (void *)local_1a0;
                        v99->f0xa0_32 = *(uint32_u *)local_e8;
                        v99->f0xa4_32 = *(uint32_u *)&local_e8[4];
                        v99->f0xa8_32 = *(uint32_u *)&local_e8[8];
                        v99->f0xac_32 = *(uint32_u *)&local_e8[12];
                        v99->f0xb0_32 = *(uint32_u *)local_d8;
                        v99->f0xb4_32 = *(uint32_u *)&local_d8[4];
                        v116 = (void *)local_198;
                        *(uint128_t *)v111 = *(uint128_t *)v115;
                        v99->f0x90_64 = *(uint64_u *)&local_108[16];
                        v99->f0x9c_32 = *(uint32_u *)&local_108[28];
                        v99->f0xb8_32 = *(uint32_u *)&local_d8[8];
                        v99->f0xbc_32 = *(uint32_u *)&local_d8[12];
                        v99->f0xc0_32 = *(uint32_u *)&local_d8[16];
                        v99->f0xc4_8 = *(uint8_t *)&local_d8[20];
                        v117 = *(v256_u *)v116;
                        *(v256_u *)v113 = *(v256_u *)(((char *)(v116)) + 28);
                        *(v256_u *)v112 = v117;
                        v118 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                        if (v118 != NULL) {
                            sub_1452e2b10(v118, *(uint16_u *)local_118);
                        }
                        *(uint64_u *)&local_118[8] = 0;
                        v119 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                        if (v119 != NULL) {
                            sub_1452e2b10(v119, *(uint16_u *)local_168);
                        }
                        *(uint64_u *)&local_168[8] = 0;
                        v120 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                        if (v120 != NULL) {
                            sub_1452e2b10(v120, *(uint16_u *)local_178);
                        }
                        *(uint64_u *)&local_178[8] = 0;
                        v121 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                        if (v121 != NULL) {
                            sub_1452e2b10(v121, *(uint16_u *)local_188);
                        }
                        v98 = ((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 272));
                        a1 = (struct s_142f3b480_0 *)local_1a8;
                    }
                }
                if ((uint64_t)v100 > (uint64_t)a1) {
                    do {
                        v122 = v4->f0xe8_32;
                        v123 = ((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 272));
                        v124 = *(uint32_u *)(((char *)((void *)v100)) - 40);
                        if (__builtin_expect(!!(v124 <= v122), 0)) {
                            if (v124 < v122) goto L_b97;
                            v125 = ((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 272));
                            if (v100 == v4) {
                                v4 = v125;
                                v100 = v123;
                                continue;
                            }
                            *(ptr_u *)&local_b8[64] = v123;
                            *(uint64_u *)&local_188[8] = 0;
                            *(uint64_u *)&local_178[8] = 0;
                            *(uint64_u *)&local_168[8] = 0;
                            sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                            *(uint64_u *)&local_118[8] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v126 = *(uint64_u *)local_190;
                            if (v126 == 0) {
                                *(uint64_u *)&local_108[16] = 0;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v126 = *(uint64_u *)local_190;
                            }
                            if (v126 == 0) {
                                *(uint32_u *)&local_108[24] = 0;
                            }
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                            *(uint64_u *)&local_d8[8] = 0;
                            if (__builtin_expect(!!((void *)local_188 == v125), 0)) {
                                *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v4)) - 211);
                                *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) - 224);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)));
                                *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v4)) - 176);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 264))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 248))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 232))));
                                *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v4)) - 211);
                                *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) - 224);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)));
                                *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v4)) - 176);
                                sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v4)) - 152))));
                            }
                            v127 = ((char *)((void *)v4)) - 112;
                            *(uint32_u *)local_e8 = *(uint32_u *)v127;
                            v128 = ((char *)((void *)v4)) - 108;
                            *(uint32_u *)&local_e8[4] = *(uint32_u *)v128;
                            v129 = ((char *)((void *)v4)) - 104;
                            *(uint32_u *)&local_e8[8] = *(uint32_u *)v129;
                            v130 = ((char *)((void *)v4)) - 100;
                            *(uint32_u *)&local_e8[12] = *(uint32_u *)v130;
                            v131 = ((char *)((void *)v4)) - 96;
                            *(uint32_u *)local_d8 = *(uint32_u *)v131;
                            v132 = ((char *)((void *)v4)) - 92;
                            *(uint32_u *)&local_d8[4] = *(uint32_u *)v132;
                            v133 = ((char *)((void *)v4)) - 144;
                            *(uint128_t *)local_1a0 = *(uint128_t *)v133;
                            v134 = ((char *)((void *)v4)) - 128;
                            *(uint64_u *)&local_108[16] = *(uint64_u *)v134;
                            v135 = ((char *)((void *)v4)) - 116;
                            *(uint32_u *)&local_108[28] = *(uint32_u *)v135;
                            v136 = ((char *)((void *)v4)) - 88;
                            *(uint32_u *)&local_d8[8] = *(uint32_u *)v136;
                            v137 = ((char *)((void *)v4)) - 84;
                            *(uint32_u *)&local_d8[12] = *(uint32_u *)v137;
                            v138 = ((char *)((void *)v4)) - 80;
                            *(uint32_u *)&local_d8[16] = *(uint32_u *)v138;
                            v139 = ((char *)((void *)v4)) - 76;
                            *(uint8_t *)&local_d8[20] = *(uint8_t *)v139;
                            v140 = (void *)local_198;
                            v141 = ((char *)((void *)v4)) - 64;
                            v142 = *(v256_u *)v141;
                            v143 = ((char *)((void *)v4)) - 36;
                            *(v256_u *)(((char *)(v140)) + 28) = *(v256_u *)v143;
                            *(v256_u *)v140 = v142;
                            sub_144fdb1c0(v125, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 264))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 248))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 232))));
                            v144 = ((char *)((void *)v100)) - 211;
                            v145 = ((char *)((void *)v100)) - 224;
                            *(uint64_u *)(((char *)((void *)v4)) - 211) = *(uint64_u *)v144;
                            v146 = ((char *)((void *)v100)) - 200;
                            *(uint128_t *)(((char *)((void *)v4)) - 224) = *(uint128_t *)v145;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)), ((struct s_1400028d0_0 *)(v146)));
                            v147 = ((char *)((void *)v100)) - 176;
                            *(uint64_u *)(((char *)((void *)v4)) - 176) = *(uint64_u *)v147;
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v100)) - 152))));
                            v148 = ((char *)((void *)v100)) - 112;
                            v149 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[64]));
                            *(uint32_u *)v127 = *(uint32_u *)v148;
                            v150 = ((char *)((void *)v100)) - 108;
                            *(uint32_u *)v128 = *(uint32_u *)v150;
                            v151 = ((char *)((void *)v100)) - 104;
                            *(uint32_u *)v129 = *(uint32_u *)v151;
                            v152 = ((char *)((void *)v100)) - 100;
                            *(uint32_u *)v130 = *(uint32_u *)v152;
                            v153 = ((char *)((void *)v100)) - 96;
                            *(uint32_u *)v131 = *(uint32_u *)v153;
                            v154 = ((char *)((void *)v100)) - 92;
                            *(uint32_u *)v132 = *(uint32_u *)v154;
                            v155 = ((char *)((void *)v100)) - 144;
                            *(uint128_t *)v133 = *(uint128_t *)v155;
                            v156 = ((char *)((void *)v100)) - 128;
                            *(uint64_u *)v134 = *(uint64_u *)v156;
                            v157 = ((char *)((void *)v100)) - 116;
                            *(uint32_u *)v135 = *(uint32_u *)v157;
                            v158 = ((char *)((void *)v100)) - 88;
                            *(uint32_u *)v136 = *(uint32_u *)v158;
                            v159 = ((char *)((void *)v100)) - 84;
                            *(uint32_u *)v137 = *(uint32_u *)v159;
                            v160 = ((char *)((void *)v100)) - 80;
                            *(uint32_u *)v138 = *(uint32_u *)v160;
                            v161 = ((char *)((void *)v100)) - 76;
                            *(uint8_t *)v139 = *(uint8_t *)v161;
                            v162 = ((char *)((void *)v100)) - 64;
                            v163 = ((char *)((void *)v100)) - 36;
                            v164 = *(v256_u *)v163;
                            *(v256_u *)v141 = *(v256_u *)v162;
                            *(v256_u *)v143 = v164;
                            if (__builtin_expect(!!((void *)v149 == local_188), 0)) {
                                *(uint64_u *)v144 = *(uint64_u *)&local_158[13];
                                *(uint128_t *)v145 = *(uint128_t *)local_158;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v146)), ((struct s_1400028d0_0 *)(local_140)));
                                *(uint64_u *)v147 = *(uint64_u *)&local_140[24];
                            } else {
                                sub_144fdb1c0(v149, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                                *(uint64_u *)v144 = *(uint64_u *)&local_158[13];
                                *(uint128_t *)v145 = *(uint128_t *)local_158;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v146)), ((struct s_1400028d0_0 *)(local_140)));
                                *(uint64_u *)v147 = *(uint64_u *)&local_140[24];
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v100)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                            }
                            v165 = (void *)local_1a0;
                            a2 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[88]));
                            *(uint32_u *)v148 = *(uint32_u *)local_e8;
                            *(uint32_u *)v150 = *(uint32_u *)&local_e8[4];
                            *(uint32_u *)v151 = *(uint32_u *)&local_e8[8];
                            *(uint32_u *)v152 = *(uint32_u *)&local_e8[12];
                            *(uint32_u *)v153 = *(uint32_u *)local_d8;
                            *(uint32_u *)v154 = *(uint32_u *)&local_d8[4];
                            v166 = (void *)local_198;
                            *(uint128_t *)v155 = *(uint128_t *)v165;
                            *(uint64_u *)v156 = *(uint64_u *)&local_108[16];
                            *(uint32_u *)v157 = *(uint32_u *)&local_108[28];
                            *(uint32_u *)v158 = *(uint32_u *)&local_d8[8];
                            *(uint32_u *)v159 = *(uint32_u *)&local_d8[12];
                            *(uint32_u *)v160 = *(uint32_u *)&local_d8[16];
                            *(uint8_t *)v161 = *(uint8_t *)&local_d8[20];
                            v167 = *(v256_u *)v166;
                            *(v256_u *)v163 = *(v256_u *)(((char *)(v166)) + 28);
                            *(v256_u *)v162 = v167;
                            v168 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                            if (v168 != NULL) {
                                sub_1452e2b10(v168, *(uint16_u *)local_118);
                            }
                            *(uint64_u *)&local_118[8] = 0;
                            v169 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                            if (v169 != NULL) {
                                sub_1452e2b10(v169, *(uint16_u *)local_168);
                            }
                            *(uint64_u *)&local_168[8] = 0;
                            v170 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                            if (v170 != NULL) {
                                sub_1452e2b10(v170, *(uint16_u *)local_178);
                            }
                            *(uint64_u *)&local_178[8] = 0;
                            v171 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                            if (v171 != NULL) {
                                sub_1452e2b10(v171, *(uint16_u *)local_188);
                            }
                            v4 = v125;
                            v100 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[64]));
                            a1 = (struct s_142f3b480_0 *)local_1a8;
                        } else {
                            v100 = v123;
                        }
                    } while ((uint64_t)v100 > (uint64_t)a1);
                }
            L_b97:
                if ((void *)v99 == a2 && (void *)v100 == a1) break;
                if (!((void *)v100 == a1)) {
                    *(ptr_u *)&local_b8[64] = ((char *)((void *)v100)) - 272;
                    if ((void *)v99 == a2) {
                        v206 = ((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 272));
                        if (v100 != v4) {
                            *(uint64_u *)&local_188[8] = 0;
                            *(uint64_u *)&local_178[8] = 0;
                            *(uint64_u *)&local_168[8] = 0;
                            sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                            *(uint64_u *)&local_118[8] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v207 = *(uint64_u *)local_190;
                            if (v207 == 0) {
                                *(uint64_u *)&local_108[16] = 0;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v207 = *(uint64_u *)local_190;
                            }
                            if (v207 == 0) {
                                *(uint32_u *)&local_108[24] = 0;
                            }
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                            sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                            *(uint64_u *)&local_d8[8] = 0;
                            if ((uint64_t)local_188 == *(uint64_u *)&local_b8[64]) {
                                *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v100)) - 211);
                                *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v100)) - 224);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)));
                                *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v100)) - 176);
                            } else {
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 264))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 248))));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 232))));
                                *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v100)) - 211);
                                *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v100)) - 224);
                                sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)));
                                *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v100)) - 176);
                                sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v100)) - 152))));
                            }
                            v208 = ((char *)((void *)v100)) - 112;
                            v209 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[64]));
                            *(uint32_u *)local_e8 = *(uint32_u *)v208;
                            v210 = ((char *)((void *)v100)) - 108;
                            *(uint32_u *)&local_e8[4] = *(uint32_u *)v210;
                            v211 = ((char *)((void *)v100)) - 104;
                            *(uint32_u *)&local_e8[8] = *(uint32_u *)v211;
                            v212 = ((char *)((void *)v100)) - 100;
                            *(uint32_u *)&local_e8[12] = *(uint32_u *)v212;
                            v213 = ((char *)((void *)v100)) - 96;
                            *(uint32_u *)local_d8 = *(uint32_u *)v213;
                            v214 = ((char *)((void *)v100)) - 92;
                            *(uint32_u *)&local_d8[4] = *(uint32_u *)v214;
                            v215 = ((char *)((void *)v100)) - 144;
                            *(uint128_t *)local_1a0 = *(uint128_t *)v215;
                            v216 = ((char *)((void *)v100)) - 128;
                            *(uint64_u *)&local_108[16] = *(uint64_u *)v216;
                            v217 = ((char *)((void *)v100)) - 116;
                            *(uint32_u *)&local_108[28] = *(uint32_u *)v217;
                            v218 = ((char *)((void *)v100)) - 88;
                            *(uint32_u *)&local_d8[8] = *(uint32_u *)v218;
                            v219 = ((char *)((void *)v100)) - 84;
                            *(uint32_u *)&local_d8[12] = *(uint32_u *)v219;
                            v220 = ((char *)((void *)v100)) - 80;
                            *(uint32_u *)&local_d8[16] = *(uint32_u *)v220;
                            v221 = ((char *)((void *)v100)) - 76;
                            *(uint8_t *)&local_d8[20] = *(uint8_t *)v221;
                            v222 = (void *)local_198;
                            v223 = ((char *)((void *)v100)) - 64;
                            v224 = *(v256_u *)v223;
                            v225 = ((char *)((void *)v100)) - 36;
                            *(v256_u *)(((char *)(v222)) + 28) = *(v256_u *)v225;
                            *(v256_u *)v222 = v224;
                            sub_144fdb1c0(v209, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 264))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 248))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 232))));
                            v226 = ((char *)((void *)v4)) - 211;
                            v227 = ((char *)((void *)v4)) - 224;
                            *(uint64_u *)(((char *)((void *)v100)) - 211) = *(uint64_u *)v226;
                            v228 = ((char *)((void *)v4)) - 200;
                            *(uint128_t *)(((char *)((void *)v100)) - 224) = *(uint128_t *)v227;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)), ((struct s_1400028d0_0 *)(v228)));
                            v229 = ((char *)((void *)v4)) - 176;
                            *(uint64_u *)(((char *)((void *)v100)) - 176) = *(uint64_u *)v229;
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v100)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v4)) - 152))));
                            v230 = ((char *)((void *)v4)) - 112;
                            *(uint32_u *)v208 = *(uint32_u *)v230;
                            v231 = ((char *)((void *)v4)) - 108;
                            *(uint32_u *)v210 = *(uint32_u *)v231;
                            v232 = ((char *)((void *)v4)) - 104;
                            *(uint32_u *)v211 = *(uint32_u *)v232;
                            v233 = ((char *)((void *)v4)) - 100;
                            *(uint32_u *)v212 = *(uint32_u *)v233;
                            v234 = ((char *)((void *)v4)) - 96;
                            *(uint32_u *)v213 = *(uint32_u *)v234;
                            v235 = ((char *)((void *)v4)) - 92;
                            *(uint32_u *)v214 = *(uint32_u *)v235;
                            v236 = ((char *)((void *)v4)) - 144;
                            *(uint128_t *)v215 = *(uint128_t *)v236;
                            v237 = ((char *)((void *)v4)) - 128;
                            *(uint64_u *)v216 = *(uint64_u *)v237;
                            v238 = ((char *)((void *)v4)) - 116;
                            *(uint32_u *)v217 = *(uint32_u *)v238;
                            v239 = ((char *)((void *)v4)) - 88;
                            *(uint32_u *)v218 = *(uint32_u *)v239;
                            v240 = ((char *)((void *)v4)) - 84;
                            *(uint32_u *)v219 = *(uint32_u *)v240;
                            v241 = ((char *)((void *)v4)) - 80;
                            *(uint32_u *)v220 = *(uint32_u *)v241;
                            v242 = ((char *)((void *)v4)) - 76;
                            *(uint8_t *)v221 = *(uint8_t *)v242;
                            v243 = ((char *)((void *)v4)) - 64;
                            v244 = ((char *)((void *)v4)) - 36;
                            v245 = *(v256_u *)v244;
                            *(v256_u *)v223 = *(v256_u *)v243;
                            *(v256_u *)v225 = v245;
                            if ((void *)v206 == local_188) {
                                *(uint64_u *)v226 = *(uint64_u *)&local_158[13];
                                *(uint128_t *)v227 = *(uint128_t *)local_158;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v228)), ((struct s_1400028d0_0 *)(local_140)));
                                *(uint64_u *)v229 = *(uint64_u *)&local_140[24];
                            } else {
                                sub_144fdb1c0(v206, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                                *(uint64_u *)v226 = *(uint64_u *)&local_158[13];
                                *(uint128_t *)v227 = *(uint128_t *)local_158;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v228)), ((struct s_1400028d0_0 *)(local_140)));
                                *(uint64_u *)v229 = *(uint64_u *)&local_140[24];
                                sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                            }
                            v246 = (void *)local_1a0;
                            a2 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[88]));
                            *(uint32_u *)v230 = *(uint32_u *)local_e8;
                            *(uint32_u *)v231 = *(uint32_u *)&local_e8[4];
                            *(uint32_u *)v232 = *(uint32_u *)&local_e8[8];
                            *(uint32_u *)v233 = *(uint32_u *)&local_e8[12];
                            *(uint32_u *)v234 = *(uint32_u *)local_d8;
                            *(uint32_u *)v235 = *(uint32_u *)&local_d8[4];
                            v247 = (void *)local_198;
                            *(uint128_t *)v236 = *(uint128_t *)v246;
                            *(uint64_u *)v237 = *(uint64_u *)&local_108[16];
                            *(uint32_u *)v238 = *(uint32_u *)&local_108[28];
                            *(uint32_u *)v239 = *(uint32_u *)&local_d8[8];
                            *(uint32_u *)v240 = *(uint32_u *)&local_d8[12];
                            *(uint32_u *)v241 = *(uint32_u *)&local_d8[16];
                            *(uint8_t *)v242 = *(uint8_t *)&local_d8[20];
                            v248 = *(v256_u *)v247;
                            *(v256_u *)v244 = *(v256_u *)(((char *)(v247)) + 28);
                            *(v256_u *)v243 = v248;
                            v249 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                            if (v249 != NULL) {
                                sub_1452e2b10(v249, *(uint16_u *)local_118);
                            }
                            *(uint64_u *)&local_118[8] = 0;
                            v250 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                            if (v250 != NULL) {
                                sub_1452e2b10(v250, *(uint16_u *)local_168);
                            }
                            *(uint64_u *)&local_168[8] = 0;
                            v251 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                            if (v251 != NULL) {
                                sub_1452e2b10(v251, *(uint16_u *)local_178);
                            }
                            *(uint64_u *)&local_178[8] = 0;
                            v252 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                            if (v252 != NULL) {
                                sub_1452e2b10(v252, *(uint16_u *)local_188);
                            }
                        }
                        *(uint64_u *)&local_188[8] = 0;
                        *(uint64_u *)&local_178[8] = 0;
                        *(uint64_u *)&local_168[8] = 0;
                        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                        *(uint64_u *)&local_118[8] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v253 = *(uint64_u *)local_190;
                        if (v253 == 0) {
                            *(uint64_u *)&local_108[16] = 0;
                        }
                        v100 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[64]));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v253 = *(uint64_u *)local_190;
                        }
                        if (v253 == 0) {
                            *(uint32_u *)&local_108[24] = 0;
                        }
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                        *(uint64_u *)&local_d8[8] = 0;
                        if ((void *)local_188 == v206) {
                            *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v4)) - 211);
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)));
                            *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v4)) - 176);
                        } else {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 264))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 248))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v4)) - 232))));
                            *(uint64_u *)&local_158[13] = *(uint64_u *)(((char *)((void *)v4)) - 211);
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)));
                            *(uint64_u *)&local_140[24] = *(uint64_u *)(((char *)((void *)v4)) - 176);
                            sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v4)) - 152))));
                        }
                        v254 = ((char *)((void *)v4)) - 112;
                        *(uint32_u *)local_e8 = *(uint32_u *)v254;
                        v255 = ((char *)((void *)v4)) - 108;
                        *(uint32_u *)&local_e8[4] = *(uint32_u *)v255;
                        v256 = ((char *)((void *)v4)) - 104;
                        *(uint32_u *)&local_e8[8] = *(uint32_u *)v256;
                        v257 = ((char *)((void *)v4)) - 100;
                        *(uint32_u *)&local_e8[12] = *(uint32_u *)v257;
                        v258 = ((char *)((void *)v4)) - 96;
                        *(uint32_u *)local_d8 = *(uint32_u *)v258;
                        v259 = ((char *)((void *)v4)) - 92;
                        *(uint32_u *)&local_d8[4] = *(uint32_u *)v259;
                        v260 = ((char *)((void *)v4)) - 144;
                        *(uint128_t *)local_1a0 = *(uint128_t *)v260;
                        v261 = ((char *)((void *)v4)) - 128;
                        *(uint64_u *)&local_108[16] = *(uint64_u *)v261;
                        v262 = ((char *)((void *)v4)) - 116;
                        *(uint32_u *)&local_108[28] = *(uint32_u *)v262;
                        v263 = ((char *)((void *)v4)) - 88;
                        *(uint32_u *)&local_d8[8] = *(uint32_u *)v263;
                        v264 = ((char *)((void *)v4)) - 84;
                        *(uint32_u *)&local_d8[12] = *(uint32_u *)v264;
                        v265 = ((char *)((void *)v4)) - 80;
                        *(uint32_u *)&local_d8[16] = *(uint32_u *)v265;
                        v266 = ((char *)((void *)v4)) - 76;
                        *(uint8_t *)&local_d8[20] = *(uint8_t *)v266;
                        v267 = (void *)local_198;
                        v268 = ((char *)((void *)v4)) - 64;
                        v269 = *(v256_u *)v268;
                        v270 = ((char *)((void *)v4)) - 36;
                        *(v256_u *)(((char *)(v267)) + 28) = *(v256_u *)v270;
                        *(v256_u *)v267 = v269;
                        if ((void *)v4 == v98) {
                            *(uint64_u *)(((char *)((void *)v4)) - 211) = *(uint64_u *)(((char *)((void *)v98)) - 211);
                            *(uint128_t *)(((char *)((void *)v4)) - 224) = *(uint128_t *)(((char *)((void *)v98)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) - 200)));
                            *(uint64_u *)(((char *)((void *)v4)) - 176) = *(uint64_u *)(((char *)((void *)v98)) - 176);
                        } else {
                            sub_144fdb1c0(v206, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v98)) - 264))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v98)) - 248))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v98)) - 232))));
                            *(uint64_u *)(((char *)((void *)v4)) - 211) = *(uint64_u *)(((char *)((void *)v98)) - 211);
                            *(uint128_t *)(((char *)((void *)v4)) - 224) = *(uint128_t *)(((char *)((void *)v98)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) - 200)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) - 200)));
                            *(uint64_u *)(((char *)((void *)v4)) - 176) = *(uint64_u *)(((char *)((void *)v98)) - 176);
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v98)) - 152))));
                        }
                        v271 = ((char *)((void *)v98)) - 112;
                        v272 = ((struct s_140c8d450_0 *)(((char *)((void *)v98)) - 272));
                        *(uint32_u *)v254 = *(uint32_u *)v271;
                        v273 = ((char *)((void *)v98)) - 108;
                        *(uint32_u *)v255 = *(uint32_u *)v273;
                        v274 = ((char *)((void *)v98)) - 104;
                        *(uint32_u *)v256 = *(uint32_u *)v274;
                        v275 = ((char *)((void *)v98)) - 100;
                        *(uint32_u *)v257 = *(uint32_u *)v275;
                        v276 = ((char *)((void *)v98)) - 96;
                        *(uint32_u *)v258 = *(uint32_u *)v276;
                        v277 = ((char *)((void *)v98)) - 92;
                        *(uint32_u *)v259 = *(uint32_u *)v277;
                        v278 = ((char *)((void *)v98)) - 144;
                        *(uint128_t *)v260 = *(uint128_t *)v278;
                        v279 = ((char *)((void *)v98)) - 128;
                        *(uint64_u *)v261 = *(uint64_u *)v279;
                        v280 = ((char *)((void *)v98)) - 116;
                        *(uint32_u *)v262 = *(uint32_u *)v280;
                        v281 = ((char *)((void *)v98)) - 88;
                        *(uint32_u *)v263 = *(uint32_u *)v281;
                        v282 = ((char *)((void *)v98)) - 84;
                        *(uint32_u *)v264 = *(uint32_u *)v282;
                        v283 = ((char *)((void *)v98)) - 80;
                        *(uint32_u *)v265 = *(uint32_u *)v283;
                        v284 = ((char *)((void *)v98)) - 76;
                        *(uint8_t *)v266 = *(uint8_t *)v284;
                        v285 = ((char *)((void *)v98)) - 64;
                        v286 = *(v256_u *)v285;
                        v287 = ((char *)((void *)v98)) - 36;
                        *(v256_u *)v270 = *(v256_u *)v287;
                        *(v256_u *)v268 = v286;
                        if ((void *)v272 == local_188) {
                            *(uint64_u *)(((char *)((void *)v98)) - 211) = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v98)) - 224) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v98)) - 200)), ((struct s_1400028d0_0 *)(local_140)));
                            *(uint64_u *)(((char *)((void *)v98)) - 176) = *(uint64_u *)&local_140[24];
                        } else {
                            sub_144fdb1c0(v272, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                            *(uint64_u *)(((char *)((void *)v98)) - 211) = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v98)) - 224) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v98)) - 200)), ((struct s_1400028d0_0 *)(local_140)));
                            *(uint64_u *)(((char *)((void *)v98)) - 176) = *(uint64_u *)&local_140[24];
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v98)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                        }
                        v288 = (void *)local_1a0;
                        *(uint32_u *)v271 = *(uint32_u *)local_e8;
                        *(uint32_u *)v273 = *(uint32_u *)&local_e8[4];
                        *(uint32_u *)v274 = *(uint32_u *)&local_e8[8];
                        *(uint32_u *)v275 = *(uint32_u *)&local_e8[12];
                        *(uint32_u *)v276 = *(uint32_u *)local_d8;
                        *(uint32_u *)v277 = *(uint32_u *)&local_d8[4];
                        v289 = (void *)local_198;
                        *(uint128_t *)v278 = *(uint128_t *)v288;
                        *(uint64_u *)v279 = *(uint64_u *)&local_108[16];
                        *(uint32_u *)v280 = *(uint32_u *)&local_108[28];
                        *(uint32_u *)v281 = *(uint32_u *)&local_d8[8];
                        *(uint32_u *)v282 = *(uint32_u *)&local_d8[12];
                        *(uint32_u *)v283 = *(uint32_u *)&local_d8[16];
                        *(uint8_t *)v284 = *(uint8_t *)&local_d8[20];
                        v290 = *(v256_u *)v289;
                        *(v256_u *)v287 = *(v256_u *)(((char *)(v289)) + 28);
                        *(v256_u *)v285 = v290;
                        v291 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                        if (v291 != NULL) {
                            sub_1452e2b10(v291, *(uint16_u *)local_118);
                        }
                        *(uint64_u *)&local_118[8] = 0;
                        v292 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                        if (v292 != NULL) {
                            sub_1452e2b10(v292, *(uint16_u *)local_168);
                        }
                        *(uint64_u *)&local_168[8] = 0;
                        v293 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                        if (v293 != NULL) {
                            sub_1452e2b10(v293, *(uint16_u *)local_178);
                        }
                        *(uint64_u *)&local_178[8] = 0;
                        v294 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                        if (v294 == NULL) {
                            v98 = v272;
                            v4 = v206;
                        } else {
                            sub_1452e2b10(v294, *(uint16_u *)local_188);
                            v98 = v272;
                            v4 = v206;
                        }
                    } else {
                        *(uint64_u *)&local_188[8] = 0;
                        *(uint64_u *)&local_178[8] = 0;
                        *(uint64_u *)&local_168[8] = 0;
                        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                        *(uint64_u *)&local_118[8] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v295 = *(uint64_u *)local_190;
                        if (v295 == 0) {
                            *(uint64_u *)&local_108[16] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v295 = *(uint64_u *)local_190;
                        }
                        if (v295 == 0) {
                            *(uint32_u *)&local_108[24] = 0;
                        }
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                        *(uint64_u *)&local_d8[8] = 0;
                        if ((void *)local_188 == v99) {
                            *(uint64_u *)&local_158[13] = v99->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v99)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)));
                            *(uint64_u *)&local_140[24] = v99->f0x60_64;
                        } else {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(v99->f0x8_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(v99->f0x18_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(v99->f0x28_64)));
                            *(uint64_u *)&local_158[13] = v99->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v99)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)));
                            *(uint64_u *)&local_140[24] = v99->f0x60_64;
                            sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(v99->f0x78_64)));
                        }
                        *(uint128_t *)local_e8 = *(uint128_u *)&v99->f0xa0_32;
                        *(uint64_u *)local_d8 = v99->f0xb0_64;
                        v296 = ((char *)((void *)v99)) + 128;
                        *(uint128_t *)local_1a0 = *(uint128_t *)v296;
                        *(uint64_u *)&local_108[16] = v99->f0x90_64;
                        *(uint32_u *)&local_108[28] = v99->f0x9c_32;
                        *(uint64_u *)&local_d8[8] = v99->f0xb8_64;
                        *(uint32_u *)&local_d8[16] = v99->f0xc0_32;
                        *(uint8_t *)&local_d8[20] = v99->f0xc4_8;
                        v297 = (void *)local_198;
                        v298 = ((char *)((void *)v99)) + 208;
                        v299 = *(v256_u *)v298;
                        v300 = ((char *)((void *)v99)) + 236;
                        *(v256_u *)(((char *)(v297)) + 28) = *(v256_u *)v300;
                        *(v256_u *)v297 = v299;
                        if ((uint64_t)v99 == *(uint64_u *)&local_b8[64]) {
                            v99->f0x3d_64 = *(uint64_u *)(((char *)((void *)v100)) - 211);
                            *(uint128_t *)(((char *)((void *)v99)) + 48) = *(uint128_t *)(((char *)((void *)v100)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)));
                            v99->f0x60_64 = *(uint64_u *)(((char *)((void *)v100)) - 176);
                        } else {
                            sub_144fdb1c0(v99, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 264))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 248))));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v100)) - 232))));
                            v99->f0x3d_64 = *(uint64_u *)(((char *)((void *)v100)) - 211);
                            *(uint128_t *)(((char *)((void *)v99)) + 48) = *(uint128_t *)(((char *)((void *)v100)) - 224);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)));
                            v99->f0x60_64 = *(uint64_u *)(((char *)((void *)v100)) - 176);
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v99)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)((void *)v100)) - 152))));
                        }
                        v301 = ((char *)((void *)v100)) - 112;
                        v302 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[64]));
                        v99->f0xa0_32 = *(uint32_u *)v301;
                        v303 = ((char *)((void *)v100)) - 108;
                        v99->f0xa4_32 = *(uint32_u *)v303;
                        v304 = ((char *)((void *)v100)) - 104;
                        v99->f0xa8_32 = *(uint32_u *)v304;
                        v305 = ((char *)((void *)v100)) - 100;
                        v99->f0xac_32 = *(uint32_u *)v305;
                        v306 = ((char *)((void *)v100)) - 96;
                        v99->f0xb0_32 = *(uint32_u *)v306;
                        v307 = ((char *)((void *)v100)) - 92;
                        v99->f0xb4_32 = *(uint32_u *)v307;
                        v308 = ((char *)((void *)v100)) - 144;
                        *(uint128_t *)v296 = *(uint128_t *)v308;
                        v309 = ((char *)((void *)v100)) - 128;
                        v99->f0x90_64 = *(uint64_u *)v309;
                        v310 = ((char *)((void *)v100)) - 116;
                        v99->f0x9c_32 = *(uint32_u *)v310;
                        v311 = ((char *)((void *)v100)) - 88;
                        v99->f0xb8_32 = *(uint32_u *)v311;
                        v312 = ((char *)((void *)v100)) - 84;
                        v99->f0xbc_32 = *(uint32_u *)v312;
                        v313 = ((char *)((void *)v100)) - 80;
                        v99->f0xc0_32 = *(uint32_u *)v313;
                        v314 = ((char *)((void *)v100)) - 76;
                        v99->f0xc4_8 = *(uint8_t *)v314;
                        v315 = ((char *)((void *)v100)) - 64;
                        v316 = *(v256_u *)v315;
                        v317 = ((char *)((void *)v100)) - 36;
                        *(v256_u *)v300 = *(v256_u *)v317;
                        *(v256_u *)v298 = v316;
                        if ((void *)v302 == local_188) {
                            *(uint64_u *)(((char *)((void *)v100)) - 211) = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v100)) - 224) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)), ((struct s_1400028d0_0 *)(local_140)));
                            *(uint64_u *)(((char *)((void *)v100)) - 176) = *(uint64_u *)&local_140[24];
                        } else {
                            sub_144fdb1c0(v302, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 256)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v100)) - 240)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                            *(uint64_u *)(((char *)((void *)v100)) - 211) = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v100)) - 224) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v100)) - 200)), ((struct s_1400028d0_0 *)(local_140)));
                            *(uint64_u *)(((char *)((void *)v100)) - 176) = *(uint64_u *)&local_140[24];
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v100)) - 160)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                        }
                        v318 = (void *)local_1a0;
                        *(uint32_u *)v301 = *(uint32_u *)local_e8;
                        *(uint32_u *)v303 = *(uint32_u *)&local_e8[4];
                        *(uint32_u *)v304 = *(uint32_u *)&local_e8[8];
                        *(uint32_u *)v305 = *(uint32_u *)&local_e8[12];
                        *(uint32_u *)v306 = *(uint32_u *)local_d8;
                        *(uint32_u *)v307 = *(uint32_u *)&local_d8[4];
                        v319 = (void *)local_198;
                        *(uint128_t *)v308 = *(uint128_t *)v318;
                        *(uint64_u *)v309 = *(uint64_u *)&local_108[16];
                        *(uint32_u *)v310 = *(uint32_u *)&local_108[28];
                        *(uint32_u *)v311 = *(uint32_u *)&local_d8[8];
                        *(uint32_u *)v312 = *(uint32_u *)&local_d8[12];
                        *(uint32_u *)v313 = *(uint32_u *)&local_d8[16];
                        *(uint8_t *)v314 = *(uint8_t *)&local_d8[20];
                        v320 = *(v256_u *)v319;
                        *(v256_u *)v317 = *(v256_u *)(((char *)(v319)) + 28);
                        *(v256_u *)v315 = v320;
                        v321 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                        if (v321 != NULL) {
                            sub_1452e2b10(v321, *(uint16_u *)local_118);
                        }
                        *(uint64_u *)&local_118[8] = 0;
                        v322 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                        if (v322 != NULL) {
                            sub_1452e2b10(v322, *(uint16_u *)local_168);
                        }
                        *(uint64_u *)&local_168[8] = 0;
                        v323 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                        if (v323 != NULL) {
                            sub_1452e2b10(v323, *(uint16_u *)local_178);
                        }
                        *(uint64_u *)&local_178[8] = 0;
                        v324 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                        if (v324 != NULL) {
                            sub_1452e2b10(v324, *(uint16_u *)local_188);
                        }
                        v100 = v302;
                        v99 = ((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 272));
                    }
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                } else {
                    if (v98 != v99) {
                        *(uint64_u *)&local_188[8] = 0;
                        *(uint64_u *)&local_178[8] = 0;
                        *(uint64_u *)&local_168[8] = 0;
                        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                        *(uint64_u *)&local_118[8] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v172 = *(uint64_u *)local_190;
                        if (v172 == 0) {
                            *(uint64_u *)&local_108[16] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v172 = *(uint64_u *)local_190;
                        }
                        if (v172 == 0) {
                            *(uint32_u *)&local_108[24] = 0;
                        }
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                        sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                        *(uint64_u *)&local_d8[8] = 0;
                        if ((void *)local_188 == v4) {
                            *(uint64_u *)&local_158[13] = v4->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)));
                            *(uint64_u *)&local_140[24] = v4->f0x60_64;
                        } else {
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(v4->f0x8_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(v4->f0x18_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(v4->f0x28_64)));
                            *(uint64_u *)&local_158[13] = v4->f0x3d_64;
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)));
                            *(uint64_u *)&local_140[24] = v4->f0x60_64;
                            sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(v4->f0x78_64)));
                        }
                        *(uint128_t *)local_e8 = *(uint128_u *)&v4->f0xa0_32;
                        *(uint64_u *)local_d8 = v4->f0xb0_64;
                        v173 = ((char *)((void *)v4)) + 128;
                        *(uint128_t *)local_1a0 = *(uint128_t *)v173;
                        *(uint64_u *)&local_108[16] = v4->f0x90_64;
                        *(uint32_u *)&local_108[28] = v4->f0x9c_32;
                        *(uint64_u *)&local_d8[8] = v4->f0xb8_64;
                        *(uint32_u *)&local_d8[16] = v4->f0xc0_32;
                        *(uint8_t *)&local_d8[20] = v4->f0xc4_8;
                        v174 = (void *)local_198;
                        v175 = ((char *)((void *)v4)) + 208;
                        v176 = *(v256_u *)v175;
                        v177 = ((char *)((void *)v4)) + 236;
                        *(v256_u *)(((char *)(v174)) + 28) = *(v256_u *)v177;
                        *(v256_u *)v174 = v176;
                        if ((void *)v4 == v98) {
                            v4->f0x3d_64 = v98->f0x3d_64;
                            *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)(((char *)((void *)v98)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)));
                            v4->f0x60_64 = v98->f0x60_64;
                        } else {
                            sub_144fdb1c0(v4, ((struct s_1400016d0_33 *)(v98->f0x8_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) + 16)), ((struct s_1400016d0_33 *)(v98->f0x18_64)));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) + 32)), ((struct s_1400016d0_33 *)(v98->f0x28_64)));
                            v4->f0x3d_64 = v98->f0x3d_64;
                            *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)(((char *)((void *)v98)) + 48);
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)));
                            v4->f0x60_64 = v98->f0x60_64;
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) + 112)), ((struct s_140032130_34 *)(v98->f0x78_64)));
                        }
                        v4->f0xa0_32 = v98->f0xa0_32;
                        v4->f0xa4_32 = v98->f0xa4_32;
                        v4->f0xa8_32 = v98->f0xa8_32;
                        v4->f0xac_32 = v98->f0xac_32;
                        v4->f0xb0_32 = v98->f0xb0_32;
                        v4->f0xb4_32 = v98->f0xb4_32;
                        v178 = ((char *)((void *)v98)) + 128;
                        *(uint128_t *)v173 = *(uint128_t *)v178;
                        v4->f0x90_64 = v98->f0x90_64;
                        v4->f0x9c_32 = v98->f0x9c_32;
                        v4->f0xb8_32 = v98->f0xb8_32;
                        v4->f0xbc_32 = v98->f0xbc_32;
                        v4->f0xc0_32 = v98->f0xc0_32;
                        v4->f0xc4_8 = v98->f0xc4_8;
                        v179 = ((char *)((void *)v98)) + 208;
                        v180 = *(v256_u *)v179;
                        v181 = ((char *)((void *)v98)) + 236;
                        *(v256_u *)v177 = *(v256_u *)v181;
                        *(v256_u *)v175 = v180;
                        if ((void *)v98 == local_188) {
                            v98->f0x3d_64 = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v98)) + 48) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)), ((struct s_1400028d0_0 *)(local_140)));
                            v98->f0x60_64 = *(uint64_u *)&local_140[24];
                        } else {
                            sub_144fdb1c0(v98, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                            v98->f0x3d_64 = *(uint64_u *)&local_158[13];
                            *(uint128_t *)(((char *)((void *)v98)) + 48) = *(uint128_t *)local_158;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v98)) + 72)), ((struct s_1400028d0_0 *)(local_140)));
                            v98->f0x60_64 = *(uint64_u *)&local_140[24];
                            sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v98)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                        }
                        v182 = (void *)local_1a0;
                        v98->f0xa0_32 = *(uint32_u *)local_e8;
                        v98->f0xa4_32 = *(uint32_u *)&local_e8[4];
                        v98->f0xa8_32 = *(uint32_u *)&local_e8[8];
                        v98->f0xac_32 = *(uint32_u *)&local_e8[12];
                        v98->f0xb0_32 = *(uint32_u *)local_d8;
                        v98->f0xb4_32 = *(uint32_u *)&local_d8[4];
                        v183 = (void *)local_198;
                        *(uint128_t *)v178 = *(uint128_t *)v182;
                        v98->f0x90_64 = *(uint64_u *)&local_108[16];
                        v98->f0x9c_32 = *(uint32_u *)&local_108[28];
                        v98->f0xb8_32 = *(uint32_u *)&local_d8[8];
                        v98->f0xbc_32 = *(uint32_u *)&local_d8[12];
                        v98->f0xc0_32 = *(uint32_u *)&local_d8[16];
                        v98->f0xc4_8 = *(uint8_t *)&local_d8[20];
                        v184 = *(v256_u *)v183;
                        *(v256_u *)v181 = *(v256_u *)(((char *)(v183)) + 28);
                        *(v256_u *)v179 = v184;
                        v185 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                        if (v185 != NULL) {
                            sub_1452e2b10(v185, *(uint16_u *)local_118);
                        }
                        *(uint64_u *)&local_118[8] = 0;
                        v186 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                        if (v186 != NULL) {
                            sub_1452e2b10(v186, *(uint16_u *)local_168);
                        }
                        *(uint64_u *)&local_168[8] = 0;
                        v187 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                        if (v187 != NULL) {
                            sub_1452e2b10(v187, *(uint16_u *)local_178);
                        }
                        *(uint64_u *)&local_178[8] = 0;
                        v188 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                        if (v188 != NULL) {
                            sub_1452e2b10(v188, *(uint16_u *)local_188);
                        }
                    }
                    *(uint64_u *)&local_188[8] = 0;
                    *(uint64_u *)&local_178[8] = 0;
                    *(uint64_u *)&local_168[8] = 0;
                    sub_145071840(((struct s_1400ff690_0 *)(local_158)));
                    *(uint64_u *)&local_118[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v189 = *(uint64_u *)local_190;
                    if (v189 == 0) {
                        *(uint64_u *)&local_108[16] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v189 = *(uint64_u *)local_190;
                    }
                    if (v189 == 0) {
                        *(uint32_u *)&local_108[24] = 0;
                    }
                    sub_1407cc710(((void *)(*(uint64_u *)&local_b8[80])));
                    sub_1407cc710(((void *)(*(uint64_u *)&local_b8[72])));
                    sub_1407cc710(((void *)(*(uint64_u *)&local_b8[96])));
                    *(uint64_u *)&local_d8[8] = 0;
                    if ((void *)local_188 == v4) {
                        *(uint64_u *)&local_158[13] = v4->f0x3d_64;
                        *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)));
                        *(uint64_u *)&local_140[24] = v4->f0x60_64;
                    } else {
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), ((struct s_1400016d0_33 *)(v4->f0x8_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(v4->f0x18_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(v4->f0x28_64)));
                        *(uint64_u *)&local_158[13] = v4->f0x3d_64;
                        *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)));
                        *(uint64_u *)&local_140[24] = v4->f0x60_64;
                        sub_14542c280(((struct s_141f9a660_32 *)(local_118)), ((struct s_140032130_34 *)(v4->f0x78_64)));
                    }
                    *(uint128_t *)local_e8 = *(uint128_u *)&v4->f0xa0_32;
                    *(uint64_u *)local_d8 = v4->f0xb0_64;
                    v190 = ((char *)((void *)v4)) + 128;
                    *(uint128_t *)local_1a0 = *(uint128_t *)v190;
                    *(uint64_u *)&local_108[16] = v4->f0x90_64;
                    *(uint32_u *)&local_108[28] = v4->f0x9c_32;
                    *(uint64_u *)&local_d8[8] = v4->f0xb8_64;
                    *(uint32_u *)&local_d8[16] = v4->f0xc0_32;
                    *(uint8_t *)&local_d8[20] = v4->f0xc4_8;
                    v191 = (void *)local_198;
                    v192 = ((char *)((void *)v4)) + 208;
                    v193 = *(v256_u *)v192;
                    v194 = ((char *)((void *)v4)) + 236;
                    *(v256_u *)(((char *)(v191)) + 28) = *(v256_u *)v194;
                    *(v256_u *)v191 = v193;
                    if ((void *)v4 == v99) {
                        v4->f0x3d_64 = v99->f0x3d_64;
                        *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)(((char *)((void *)v99)) + 48);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)));
                        v4->f0x60_64 = v99->f0x60_64;
                    } else {
                        sub_144fdb1c0(v4, ((struct s_1400016d0_33 *)(v99->f0x8_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) + 16)), ((struct s_1400016d0_33 *)(v99->f0x18_64)));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v4)) + 32)), ((struct s_1400016d0_33 *)(v99->f0x28_64)));
                        v4->f0x3d_64 = v99->f0x3d_64;
                        *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)(((char *)((void *)v99)) + 48);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)));
                        v4->f0x60_64 = v99->f0x60_64;
                        sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) + 112)), ((struct s_140032130_34 *)(v99->f0x78_64)));
                    }
                    v4->f0xa0_32 = v99->f0xa0_32;
                    v4->f0xa4_32 = v99->f0xa4_32;
                    v4->f0xa8_32 = v99->f0xa8_32;
                    v4->f0xac_32 = v99->f0xac_32;
                    v4->f0xb0_32 = v99->f0xb0_32;
                    v4->f0xb4_32 = v99->f0xb4_32;
                    v195 = ((char *)((void *)v99)) + 128;
                    *(uint128_t *)v190 = *(uint128_t *)v195;
                    v4->f0x90_64 = v99->f0x90_64;
                    v4->f0x9c_32 = v99->f0x9c_32;
                    v4->f0xb8_32 = v99->f0xb8_32;
                    v4->f0xbc_32 = v99->f0xbc_32;
                    v4->f0xc0_32 = v99->f0xc0_32;
                    v4->f0xc4_8 = v99->f0xc4_8;
                    v196 = ((char *)((void *)v99)) + 208;
                    v197 = *(v256_u *)v196;
                    v198 = ((char *)((void *)v99)) + 236;
                    *(v256_u *)v194 = *(v256_u *)v198;
                    *(v256_u *)v192 = v197;
                    if ((void *)v99 == local_188) {
                        v99->f0x3d_64 = *(uint64_u *)&local_158[13];
                        *(uint128_t *)(((char *)((void *)v99)) + 48) = *(uint128_t *)local_158;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)), ((struct s_1400028d0_0 *)(local_140)));
                        v99->f0x60_64 = *(uint64_u *)&local_140[24];
                    } else {
                        sub_144fdb1c0(v99, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[8])));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[8])));
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[8])));
                        v99->f0x3d_64 = *(uint64_u *)&local_158[13];
                        *(uint128_t *)(((char *)((void *)v99)) + 48) = *(uint128_t *)local_158;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v99)) + 72)), ((struct s_1400028d0_0 *)(local_140)));
                        v99->f0x60_64 = *(uint64_u *)&local_140[24];
                        sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v99)) + 112)), ((struct s_140032130_34 *)(*(uint64_u *)&local_118[8])));
                    }
                    v199 = (void *)local_1a0;
                    v99->f0xa0_32 = *(uint32_u *)local_e8;
                    v99->f0xa4_32 = *(uint32_u *)&local_e8[4];
                    v99->f0xa8_32 = *(uint32_u *)&local_e8[8];
                    v99->f0xac_32 = *(uint32_u *)&local_e8[12];
                    v99->f0xb0_32 = *(uint32_u *)local_d8;
                    v99->f0xb4_32 = *(uint32_u *)&local_d8[4];
                    v200 = (void *)local_198;
                    *(uint128_t *)v195 = *(uint128_t *)v199;
                    v99->f0x90_64 = *(uint64_u *)&local_108[16];
                    v99->f0x9c_32 = *(uint32_u *)&local_108[28];
                    v99->f0xb8_32 = *(uint32_u *)&local_d8[8];
                    v99->f0xbc_32 = *(uint32_u *)&local_d8[12];
                    v99->f0xc0_32 = *(uint32_u *)&local_d8[16];
                    v99->f0xc4_8 = *(uint8_t *)&local_d8[20];
                    v201 = *(v256_u *)v200;
                    *(v256_u *)v198 = *(v256_u *)(((char *)(v200)) + 28);
                    *(v256_u *)v196 = v201;
                    v202 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
                    if (v202 != NULL) {
                        sub_1452e2b10(v202, *(uint16_u *)local_118);
                    }
                    *(uint64_u *)&local_118[8] = 0;
                    v203 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
                    if (v203 != NULL) {
                        sub_1452e2b10(v203, *(uint16_u *)local_168);
                    }
                    *(uint64_u *)&local_168[8] = 0;
                    v204 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
                    if (v204 != NULL) {
                        sub_1452e2b10(v204, *(uint16_u *)local_178);
                    }
                    *(uint64_u *)&local_178[8] = 0;
                    v205 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
                    if (v205 != NULL) {
                        sub_1452e2b10(v205, *(uint16_u *)local_188);
                    }
                    v98 = ((struct s_140c8d450_0 *)(((char *)((void *)v98)) + 272));
                    v99 = ((struct s_140c8d450_0 *)(((char *)((void *)v99)) + 272));
                    v4 = ((struct s_140c8d450_0 *)(((char *)((void *)v4)) + 272));
                    a1 = (struct s_142f3b480_0 *)local_1a8;
                }
            }
            v325 = *(uint64_u *)&local_b8[104];
            v326 = *(uint64_u *)&local_b8[112] - (uint64_t)v98;
            v327 = (v325 >> 2) + (v325 >> 1);
            *(uint64_u *)&local_b8[104] = v327;
            if ((int64_t)((uint64_t)v4 - (uint64_t)a1) >= v326) {
                sub_142f3b480(v98, a2, v327);
                a1 = (struct s_142f3b480_0 *)local_1a8;
                a2 = v4;
                v98 = a1;
            } else {
                sub_142f3b480(a1, v4, v327);
                v4 = a2;
                a1 = v98;
            }
            v1 = (uint64_t)v4 - (uint64_t)a1;
        } while ((int64_t)v1 > 8975);
        a1 = v98;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v328 = ((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 272));
    if ((void *)v328 == a2) {
        return;
    }
    *(ptr_u *)&local_b8[88] = a2;
    v329 = a1;
    v330 = 0;
    do {
        sub_141b94c20(((struct s_140c8d450_0 *)(local_188)), v328);
        v331 = *(v256_u *)(((char *)((void *)v329)) + 480);
        v332 = *(v256_u *)(((char *)((void *)v329)) + 508);
        local_1a0 = (uint64_t)v329;
        *(v256_u *)&local_b8[28] = v332;
        *(v256_u *)local_b8 = v331;
        v333 = *(uint32_u *)&local_b8[24];
        if (v333 <= (int32_t)a1->f0xe8_32) {
            if (__builtin_expect(!!(v333 <= *(int32_u *)(((char *)((void *)v328)) - 40)), 0)) {
                v329 = v328;
            } else {
                for (;;) {
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v329)) + 272)), ((struct s_1400016d0_33 *)(v329->f0x8_64)));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v329)) + 288)), ((struct s_1400016d0_33 *)(v329->f0x18_64)));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v329)) + 304)), ((struct s_1400016d0_33 *)(v329->f0x28_64)));
                    v329->f0x14d_64 = v329->f0x3d_64;
                    *(uint128_t *)(((char *)((void *)v329)) + 320) = *(uint128_t *)(((char *)((void *)v329)) + 48);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v329)) + 344)), ((struct s_1400028d0_0 *)(((char *)((void *)v329)) + 72)));
                    v334 = (struct s_14542c280_1 *)v329->f0x78_64;
                    v329->f0x170_64 = v329->f0x60_64;
                    sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v329)) + 384)), v334);
                    *(v256_u *)(((char *)((void *)v329)) + 432) = *(v256_u *)&v329->f0xa0_32;
                    *(uint128_t *)(((char *)((void *)v329)) + 400) = *(uint128_t *)(((char *)((void *)v329)) + 128);
                    v329->f0x1a0_64 = v329->f0x90_64;
                    v329->f0x1ac_32 = v329->f0x9c_32;
                    v329->f0x1d0_32 = v329->f0xc0_32;
                    v329->f0x1d4_8 = v329->f0xc4_8;
                    *(v256_u *)(((char *)((void *)v329)) + 508) = *(v256_u *)(((char *)((void *)v329)) + 236);
                    *(v256_u *)(((char *)((void *)v329)) + 480) = *(v256_u *)(((char *)((void *)v329)) + 208);
                    if (*(int32_u *)&local_b8[24] > *(int32_u *)(((char *)((void *)v329)) - 40)) {
                        v329 = ((struct s_140c8d450_0 *)(((char *)((void *)v329)) - 272));
                    } else {
                        break;
                    }
                }
            }
        } else {
            local_198 = v330;
            do {
                v335 = ((char *)((void *)a1)) + v330;
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v335)) + 272)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v335)) + 8))));
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v335)) + 288)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v335)) + 24))));
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v335)) + 304)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v335)) + 40))));
                *(uint64_u *)(((char *)(v335)) + 333) = *(uint64_u *)(((char *)(v335)) + 61);
                *(uint128_t *)(((char *)(v335)) + 320) = *(uint128_t *)(((char *)(v335)) + 48);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v335)) + 344)), ((struct s_1400028d0_0 *)(((char *)(v335)) + 72)));
                v336 = ((struct s_140032130_34 *)(*(ptr_u *)(((char *)(v335)) + 120)));
                *(uint64_u *)(((char *)(v335)) + 368) = *(uint64_u *)(((char *)(v335)) + 96);
                sub_14542c280(((struct s_141f9a660_32 *)(((char *)(v335)) + 384)), v336);
                *(uint32_u *)(((char *)(v335)) + 436) = *(uint32_u *)(((char *)(v335)) + 164);
                *(uint128_u *)(((char *)(v335)) + 440) = *(uint128_u *)(((char *)(v335)) + 168);
                *(uint128_t *)(((char *)(v335)) + 400) = *(uint128_t *)(((char *)(v335)) + 128);
                *(uint64_u *)(((char *)(v335)) + 416) = *(uint64_u *)(((char *)(v335)) + 144);
                *(uint64_u *)(((char *)(v335)) + 428) = *(uint64_u *)(((char *)(v335)) + 156);
                *(uint64_u *)(((char *)(v335)) + 456) = *(uint64_u *)(((char *)(v335)) + 184);
                *(uint32_u *)(((char *)(v335)) + 464) = *(uint32_u *)(((char *)(v335)) + 192);
                *(uint8_t *)(((char *)(v335)) + 468) = *(uint8_t *)(((char *)(v335)) + 196);
                *(v256_u *)(((char *)(v335)) + 508) = *(v256_u *)(((char *)(v335)) + 236);
                *(v256_u *)(((char *)(v335)) + 480) = *(v256_u *)(((char *)(v335)) + 208);
                v330 = v330 - 272;
            } while (v330 != -272);
            v329 = a1;
            v330 = local_198;
            a2 = ((struct s_140c8d450_0 *)(*(ptr_u *)&local_b8[88]));
        }
        sub_141b94d20(v329, ((struct s_140c8d450_0 *)(local_188)));
        v337 = *(v256_u *)local_b8;
        *(v256_u *)(((char *)((void *)v329)) + 236) = *(v256_u *)&local_b8[28];
        *(v256_u *)(((char *)((void *)v329)) + 208) = v337;
        v338 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
        if (v338 != NULL) {
            sub_1452e2b10(v338, *(uint16_u *)local_118);
        }
        *(uint64_u *)&local_118[8] = 0;
        v339 = (void *)local_1a0;
        v340 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
        if (v340 != NULL) {
            sub_1452e2b10(v340, *(uint16_u *)local_168);
        }
        *(uint64_u *)&local_168[8] = 0;
        v341 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
        if (v341 != NULL) {
            sub_1452e2b10(v341, *(uint16_u *)local_178);
        }
        *(uint64_u *)&local_178[8] = 0;
        v342 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
        if (v342 != NULL) {
            sub_1452e2b10(v342, *(uint16_u *)local_188);
        }
        v328 = ((struct s_140c8d450_0 *)(((char *)((void *)v328)) + 272));
        v329 = ((struct s_140c8d450_0 *)(((char *)(v339)) + 272));
        v330 = v330 + 272;
    } while ((void *)v328 != a2);
    return;
}

void sub_142f3ee30(struct s_141b94d20_0 *a1, struct s_141b94d20_0 *a2)
{
    void *v1, *v2, *v4, *v5;
    v256_t v3, v6, v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    uint8_t local_128[268];

    sub_141b94c20(((struct s_140c8d450_0 *)(local_128)), a1);
    v1 = ((char *)((void *)a1)) + 208;
    v2 = ((char *)((void *)a1)) + 236;
    v3 = *(v256_u *)v2;
    *(v256_u *)&local_128[208] = *(v256_u *)v1;
    *(v256_u *)&local_128[236] = v3;
    sub_141b94d20(a1, a2);
    v4 = ((char *)((void *)a2)) + 208;
    v5 = ((char *)((void *)a2)) + 236;
    v6 = *(v256_u *)v5;
    *(v256_u *)v1 = *(v256_u *)v4;
    *(v256_u *)v2 = v6;
    sub_141b94d20(a2, ((struct s_140c8d450_0 *)(local_128)));
    v7 = *(v256_u *)&local_128[208];
    *(v256_u *)v5 = *(v256_u *)&local_128[236];
    *(v256_u *)v4 = v7;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[120]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_128[112]);
    }
    *(uint64_u *)&local_128[120] = 0;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[40]));
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_128[32]);
    }
    *(uint64_u *)&local_128[40] = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[24]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_128[16]);
    }
    *(uint64_u *)&local_128[24] = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[8]));
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)local_128);
    }
    return;
}

void *class_146398d60::sub_142f3ef60(struct s_142f3b100_32 *a2)
{
    uint32_t v1, v3, v4, v17;
    struct s_142f3ef60_32 *v2;
    void *v5, *v12, *v14;
    uint64_t v6, v10;
    uint128_t v7, v15, v16, v18, v19, v20;
    struct s_142f3ef60_33 *v8;
    int32_t v9, v13;
    float v11, v21;
    bool v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v3 * v2->f0x8_32;
    if ((uint8_t)this->sub_142f3f500(a2) == 0) {
        return NULL;
    }
    if ((uint8_t)sub_142f3f760(a2->f0x58_32) == 0) {
        return NULL;
    }
    local_88 = *(uint128_t *)(((char *)(v5)) + v6 + 112);
    sub_144dc3790(&local_88, &local_98);
    if (this->f0x174_32 == 0) {
        return NULL;
    }
    v7 = local_98;
    v8 = ((struct s_142f3ef60_33 *)(((char *)((void *)this)) + 384));
    v9 = 0xffffffff;
    v10 = 0;
    v11 = 100000000.0f;
    v12 = NULL;
    do {
        v13 = v8->f0xe8_32;
        if (v13 < v9) {
            return v12;
        }
        v14 = ((char *)((void *)v8)) + 208;
        v15 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v15)) & 7) == 0 || v8->f0x8_64 != 0) goto continue_b14;
        v16 = v8->f0xe0_32;
        v17 = a2->f0x58_32;
        local_a8 = v15;
        if ((uint8_t)sub_142f3f7f0(v17, &local_a8, v16) == 0) goto continue_b14;
        if (__builtin_expect(!!(((uint64_t)(this->sub_142f3f8c0(v8))) == (uint64_t)a2), 1)) {
            v18 = v_fsub32x4(*(uint128_t *)v14, v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = v11 > v21;
            v9 = v22 ? v13 : v9;
            v11 = f32_min_x86(v21, v11);
            v12 = v22 ? (void *)v8 : v12;
        }
    continue_b14:
        v10 = v10 + 1;
        v8 = ((struct s_142f3ef60_33 *)(((char *)((void *)v8)) + 272));
    } while (v10 < this->f0x174_32);
    return v12;
}

void class_146398d60::sub_142f3f130(struct s_1400016d0_33 *a2, struct s_14098b620_33 *a3)
{
    uint32_t v1, v2, v6, v8, v17;
    uint128_t v3, v12;
    struct s_142f3f130_35 *v4;
    struct s_142f3f130_36 *v5;
    void *v7;
    struct s_142f3f130_37 *v9;
    struct s_142f3f130_38 *v10;
    struct s_142f3f500_1 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    uint64_t local_240;
    uint8_t local_238[21];
    uint8_t local_220[32];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[37];
    uint8_t local_1b0[124];
    uint8_t local_128[16];
    uint8_t local_118[53];
    uint8_t local_e0[124];
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 208);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_238)), &local_58);
    v1 = a3->f0xf0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_147efbe50;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_128)));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_128)), a2);
    *(uint64_u *)&local_118[45] = *(uint64_u *)&local_238[13];
    v3 = *(uint128_t *)local_238;
    *(uint128_t *)&local_118[32] = v3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_e0)), ((struct s_1400028d0_0 *)(local_220)));
    *(uint64_u *)&local_e0[24] = *(uint64_u *)&local_220[24];
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_118)), ((struct s_1400016d0_33 *)(sub_1451ad2b0(this->f0x2a78_32))));
    *(uint64_u *)&local_e0[72] = 0xc0010c80;
    *(uint32_u *)&local_e0[80] = 1;
    *(uint32_u *)&local_e0[112] = v2;
    *(uint32_u *)&local_e0[120] = 319;
    local_240 = 0xc0010c80;
    sub_141bcfca0(((struct s_140c8d450_0 *)(local_128)));
    sub_141b94d20(((struct s_140c8d450_0 *)(a3)), ((struct s_140c8d450_0 *)(local_128)));
    a3->f0x100_32 = (uint32_t)sub_144fd53c0();
    v4 = (struct s_142f3f130_35 *)sub_144dd7510(a2->f0x9c_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!(((uint64_t)(sub_145234970(a2, 1, 1))) == (uint64_t)a2), 1)) {
            v5 = (struct s_142f3f130_36 *)sub_144eb3780(v4->f0x9c_32);
            v6 = (uint32_t)sub_144db6280(v5->f0x8_64);
            if (v6 >= 2) {
                local_240 = local_240 + 0x800000;
                v7 = ((char *)((void *)v5)) + 64;
                v8 = 1;
                do {
                    v9 = (struct s_142f3f130_37 *)sub_144db6390(v7, v8);
                    if (v9 == NULL) goto continue_b21;
                    v10 = (struct s_142f3f130_38 *)sub_144ef6310(v9->f0x9c_32);
                    if (v10 == NULL) goto continue_b21;
                    v11 = (struct s_142f3f500_1 *)sub_144fce000(v10->f0x14_32);
                    if (v11 == NULL) goto continue_b21;
                    if ((uint8_t)this->sub_142f3f500(v11) == 0) goto continue_b21;
                    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_1f8)));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_1f8)), v9);
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_1d8)), a2);
                    v12 = *(uint128_t *)local_238;
                    *(uint64_u *)&local_1d8[29] = *(uint64_u *)&local_238[13];
                    *(uint128_t *)&local_1d8[16] = v12;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_1b0)), ((struct s_1400028d0_0 *)(local_220)));
                    *(uint64_u *)&local_1b0[24] = *(uint64_u *)&local_220[24];
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_1e8)), ((struct s_1400016d0_33 *)(sub_1451ad2b0(this->f0x2a78_32))));
                    *(uint64_u *)&local_1b0[72] = local_240;
                    *(uint32_u *)&local_1b0[112] = v2;
                    *(uint32_u *)&local_1b0[120] = 319;
                    sub_141bcfca0(((struct s_140c8d450_0 *)(local_1f8)));
                    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b0[48]));
                    if (v13 != NULL) {
                        sub_1452e2b10(v13, *(uint16_u *)&local_1b0[40]);
                    }
                    *(uint64_u *)&local_1b0[48] = 0;
                    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[8]));
                    if (v14 != NULL) {
                        sub_1452e2b10(v14, *(uint16_u *)local_1d8);
                    }
                    *(uint64_u *)&local_1d8[8] = 0;
                    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[8]));
                    if (v15 != NULL) {
                        sub_1452e2b10(v15, *(uint16_u *)local_1e8);
                    }
                    *(uint64_u *)&local_1e8[8] = 0;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[8]));
                    if (v16 != NULL) {
                        sub_1452e2b10(v16, *(uint16_u *)local_1f8);
                    }
                continue_b21:
                    v17 = v8 + 1;
                    v8 = v17;
                } while (v6 != v8);
            }
        }
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e0[48]));
    if (v18 != NULL) {
        sub_1452e2b10(v18, *(uint16_u *)&local_e0[40]);
    }
    *(uint64_u *)&local_e0[48] = 0;
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[24]));
    if (v19 != NULL) {
        sub_1452e2b10(v19, *(uint16_u *)&local_118[16]);
    }
    *(uint64_u *)&local_118[24] = 0;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
    if (v20 != NULL) {
        sub_1452e2b10(v20, *(uint16_u *)local_118);
    }
    *(uint64_u *)&local_118[8] = 0;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[8]));
    if (v21 != NULL) {
        sub_1452e2b10(v21, *(uint16_u *)local_128);
    }
    return;
}

int32_t class_146398d60::sub_142f3f500(struct s_142f3b100_32 *a2)
{
    uint32_t v1, v3, v4, v8, v20;
    struct s_142f3f500_32 *v2;
    void *v5, *v6, *v7, *v24;
    struct s_142f3f500_33 *v9;
    struct s_142f3f500_34 *v10;
    struct s_142f3f500_35 *v11;
    uint64_t v12, v13, v15, v21, v22, v23;
    int32_t v14;
    struct s_144f01450_0 *v16;
    struct s_142f3f500_36 *v17;
    struct s_142f3f500_37 *v18;
    uint8_t v19;
    uint8_t local_2a[2];

    if ((a2->f0xa6_8 & 1) == 0 || a2->f0x84_32 == 7) {
        return 0;
    }
    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!((uint8_t)sub_144f474e0(v8, 0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(v8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f8be40(v8, 0, 0) != 0) {
        return 0;
    }
    v9 = (struct s_142f3f500_33 *)sub_144d9f7c0(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v9->f0xf45_8, 0) != 0) {
            return 0;
        }
    }
    v10 = (struct s_142f3f500_34 *)sub_144da10f0(v8);
    if (v10 != NULL) {
        v11 = (struct s_142f3f500_35 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 442);
        if (v11 != NULL) {
            if ((v11->f0xd0_32 & 0x1fc0000) == 0x240000) {
                return 0;
            }
            v12 = v11->f0x8a8_64;
            if (v12 != 0) {
                v13 = ((uint64_t)(sub_1403acc10(v8)));
                if (v13 != 0 && v12 == v13 + 816) {
                    return 0;
                }
            }
        }
        if ((v10->f0x3c4_8 & 4) != 0) {
            v14 = v10->f0x3b8_32;
            if (v14 >= 1) {
                v15 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v15 << 2) + 850) << 16 == 0x220000) {
                        return 0;
                    }
                    v15 = v15 + 1;
                } while ((uint64_t)v14 != v15);
            }
        }
    }
    v16 = (struct s_144f01450_0 *)sub_144f013e0(v8);
    if (v16 != NULL) {
        sub_140133280(local_2a, 1, 1);
        v17 = (struct s_142f3f500_36 *)sub_144f01450(v16);
        if (v17 != NULL && (int32_t)v17->f0x1328_32 >= 319) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return 0;
        }
        sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    }
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v6)), 0) != 0) {
        return 0;
    }
    v18 = (struct s_142f3f500_37 *)sub_144dd7510(*(uint32_u *)v7);
    if (v18 != NULL) {
        v19 = v18->f0xfa_8;
        if (v19 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v19 & 0x1f)) & 1)) {
            return 0;
        }
        if (v19 > 11) {
            return 0;
        }
    }
    v20 = this->f0x174_32;
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return 1;
    }
    v21 = (uint64_t)v20 * 272 - 272;
    v22 = 0;
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(((char *)((void *)this)) + v22 + 392);
        v23 = (v23 & 0xffffffffffffff00) | (uint8_t)(v24 != v6);
        if (v24 == v6) {
            return v23;
        }
        if (v21 != v22) {
            v22 = v22 + 272;
        } else {
            break;
        }
    }
    return v23;
}

int8_t sub_142f3f760(uint32_t a1)
{
    struct s_142f3f760_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t v6, v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v6 = sub_144e58980(*(uint32_u *)(((char *)(v5)) + 156));
        if (v6 == 0) {
            return 1;
        }
        v7 = ((uint64_t)(sub_145234970(((struct s_1400016d0_33 *)(v5)), 1, 1)));
        return (v7 == (uint64_t)v5) | (v7 == 0);
    }
    return 0;
}

int8_t sub_142f3f7f0(uint32_t a1, void *a2, float a3)
{
    struct s_142f3f7f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v2 * v1->f0x8_32;
            v6 = *(uint128_t *)a2;
            local_38 = *(uint128_t *)(((char *)(v4)) + v5 + 112);
            sub_144dc3790(&local_38, &local_48);
            if (0.0f >= a3) {
                return 1;
            }
            v7 = v_fsub32x4(local_48, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            return a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        }
    }
    return 0;
}

void *class_146398d60::sub_142f3f8c0(struct s_142f3ef60_33 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4, v8, v9, v15;
    float v5, v14;
    struct s_142f3f8c0_32 *v6;
    uint128_t v7, v11, v12, v13;
    struct s_142f3f8c0_33 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a2)) + 208;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0), 0)) {
        return NULL;
    }
    if (a2->f0x8_64 != 0) {
        return NULL;
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 100000000.0f;
        v3 = 0;
        do {
            v6 = (struct s_142f3f8c0_32 *)sub_1454382e0(((void *)(this->f0x18_64)), this->f0x20_16, v4);
            if (v6 == NULL) goto continue_b9;
            v8 = v6->f0x58_32;
            v7 = a2->f0xe0_32;
            local_88 = *(uint128_t *)v1;
            if ((uint8_t)sub_142f3f7f0(v8, &local_88, v7) == 0) goto continue_b9;
            if ((uint8_t)this->sub_142f3f500(v6) == 0) goto continue_b9;
            v9 = v6->f0x58_32;
            if ((uint8_t)sub_142f3f760(v9) != 0) {
                v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_98 = *(uint128_t *)(v10->f0x0_64 + (v9 & 0x1ffff) * v10->f0x8_32 + 112);
                sub_144dc3790(&local_98, &local_78);
                v11 = v_fsub32x4(local_78, *(uint128_u *)v1);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v3 = v5 > v14 ? (uint64_t)v6 : v3;
                v5 = f32_min_x86(v14, v5);
            }
        continue_b9:
            v15 = v4 + 1;
            v4 = v15;
        } while (v2 != v4);
    }
    return (void *)v3;
}

void sub_142f3fa20(void *a1, void *a2, uint16_t a3)
{
    uint128_t xmm6;
    uint32_t v1, v2, v10, v15, v19, v23, v57, v63, v67, v71, v93, v97, v119, v124;
    void *v3, *v5, *v14, *v17, *v18, *v26, *v27, *v28, *v32, *v33, *v47, *v50, *v55, *v62, *v65, *v66,
        *v73, *v74, *v75, *v79, *v80, *v99, *v100, *v101, *v104, *v106, *v118, *v126, *v127, *v128, *v131,
        *v133;
    uint64_t v4, v11, v13, v20, v21, v22, v24, v25, v52, v54, v59, v61, v68, v69, v70, v72, v92, v94,
        v95, v96, v98, v120, v121, v122, v125, v146;
    struct s_142f3fa20_32 *v6;
    struct s_142f3fa20_33 *v7;
    uint16_t v8, v16, v56, v64, v123;
    struct s_142f3fa20_34 *v9, *v12;
    v256_t v29, v30, v34, v35, v40, v41, v42, v44, v76, v77, v81, v82, v87, v88, v89, v91, v102, v103,
        v107, v108, v113, v114, v115, v117, v129, v130, v134, v135, v140, v141, v142, v144;
    uint128_t v31, v36, v37, v38, v39, v43, v78, v83, v84, v85, v86, v90, v105, v109, v110, v111, v112,
        v116, v132, v136, v137, v138, v139, v143;
    struct s_142f3fa20_35 *v45;
    int32_t v46, v49;
    int64_t v48;
    struct s_142f3fa20_36 *v51;
    struct s_142f3fa20_37 *v53;
    struct s_142f3fa20_38 *v58, *v60;
    struct s_142f3fa20_40 *v145;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a4[76];

    if (a3 == 0) {
        return;
    }
    local_b0 = (uint64_t)a1;
    *(ptr_u *)&local_a4[12] = ((char *)(a2)) + ((uint64_t)a3 << 3);
    *(uint64_u *)local_c0 = 0;
    v1 = 0;
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    v5 = NULL;
    do {
        local_c8 = v1;
        *(ptr_u *)&local_a4[20] = a2;
        v6 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
        v7 = ((struct s_142f3fa20_33 *)(*(ptr_u *)&g_149e40a68));
        v8 = v7->f0x78_16;
        *(ptr_u *)&local_a4[4] = v6;
        if (v8 != 0) {
            v9 = (struct s_142f3fa20_34 *)v7->f0x70_64;
            v10 = v6->f0x10_32;
            v11 = v8;
            v12 = v9;
            do {
                v13 = v11 >> 1;
                v14 = ((char *)((void *)v12)) + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = (struct s_142f3fa20_34 *)(v15 < v10 ? (uint64_t)v14 + 24 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 != (uint64_t)v9 + (uint64_t)v8 * 24 && v12->f0x0_32 == v10) {
                v16 = v12->f0x10_16;
                if (v16 != 0) {
                    v17 = (void *)v12->f0x8_64;
                    v18 = ((char *)(v17)) + (uint64_t)v16 * 24;
                    do {
                        v19 = *(uint32_u *)v17;
                        if (v19 == 0) goto continue_b19;
                        v20 = (uint16_t)v2;
                        if ((uint16_t)v2 != 0) {
                            v21 = v20 << 2;
                            v22 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v3)) + v22) == v19) goto continue_b19;
                                v22 = v22 + 4;
                            } while (v21 != v22);
                        }
                        if ((uint16_t)v2 != (uint16_t)v4) {
                            v23 = v19;
                        } else {
                            v24 = (uint16_t)v4;
                            local_c4 = v2;
                            v25 = v24 << 2;
                            v26 = (void *)sub_144d9c140(4, v25 + 64);
                            local_b8 = v24;
                            memcpy(v26, v3, v25);
                            v27 = ((char *)(v26)) + v25;
                            v28 = ((char *)(v27)) + 28;
                            v29 = concat256_128(__clobbered_ymm6h, xmm6);
                            v30 = v_eq32x8(v29, v29);
                            v31 = (uint64_t)v27 + 48;
                            v32 = ((char *)(v27)) + 52;
                            v33 = ((char *)(v27)) + 60;
                            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 24), (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v27 + 16), (uint128_t)((uint64_t)v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 8), (uint128_t)((uint64_t)v27 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v30);
                            v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
                            v37 = v_shuffle64x2((uint128_t)((uint64_t)v27 + 40), (uint128_t)((uint64_t)v27 + 44), 0, 2);
                            v38 = v_shuffle64x2((uint128_t)((uint64_t)v27 + 32), (uint128_t)((uint64_t)v27 + 36), 0, 2);
                            v39 = (uint64_t)v27 + 56;
                            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v28,   trunc128_256(v40),   0,   extract128_256(v40, 128),   0);
                            v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v39, (uint128_t)(uint64_t)v33, 0, 2), v_shuffle64x2(v31, (uint128_t)(uint64_t)v32, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v37, v38), v256(0, 0, 0, 0))));
                            v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v30);
                            v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                            v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v33,   trunc128_256(v44),   0,   extract128_256(v44, 128),   0);
                            if (v3 != NULL) {
                                sub_144d9c130(((uint64_t)(v3)));
                            }
                            v2 = local_c4;
                            v23 = *(uint32_u *)v17;
                            v3 = v26;
                            v4 = (uint32_t)local_b8 + 16;
                            xmm6 = trunc128_256(v30);
                        }
                        *(uint32_u *)(((char *)(v3)) + (v20 << 2)) = v23;
                        v2 = v2 + 1;
                    continue_b19:
                        v17 = ((char *)(v17)) + 24;
                    } while (v17 != v18);
                }
            }
        }
        v45 = ((struct s_142f3fa20_35 *)(*(ptr_u *)&local_a4[4]));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v45, 2))(v45)   != 7) {
            v1 = local_c8;
        } else {
            v46 = v45->f0xa8_32;
            v1 = local_c8;
            if (v46 < 1) goto continue_b68;
            v47 = ((char *)((void *)v45)) + 72;
            *(ptr_u *)&local_a4[36] = v47;
            v48 = 0;
            v49 = v46;
            do {
                v50 = ((char *)(v47)) + (v48 << 5);
                if (*(uint16_u *)(((char *)(v50)) + 24) == 0) goto continue_b65;
                v51 = ((struct s_140040120_33 *)(((char *)(v50)) + 16));
                *(uint64_u *)&local_a4[52] = v48;
                *(ptr_u *)&local_a4[44] = v51;
                v52 = 0;
                do {
                    v53 = ((struct s_142f3fa20_37 *)(*(ptr_u *)&g_149e40a68));
                    v54 = v52 * 52;
                    v55 = (void *)v51->f0x0_64;
                    *(uint64_u *)&local_a4[68] = v52;
                    v56 = v53->f0x78_16;
                    local_b8 = (uint64_t)v55;
                    *(uint64_u *)&local_a4[60] = v54;
                    if (__builtin_expect(!!(v56 != 0), 1)) {
                        v57 = *(uint32_u *)(((char *)(v55)) + v54 + 8);
                        v58 = (struct s_142f3fa20_38 *)v53->f0x70_64;
                        v59 = v56;
                        v60 = v58;
                        do {
                            v61 = v59 >> 1;
                            v62 = ((char *)((void *)v60)) + ((v61 + (v59 & 0xfffffffffffffffe)) << 3);
                            v63 = *(uint32_u *)v62;
                            v59 = v63 >= v57 ? v61 : ~v61 + v59;
                            v60 = (struct s_142f3fa20_38 *)(v63 < v57 ? (uint64_t)v62 + 24 : (uint64_t)v60);
                        } while ((int64_t)v59 > 0);
                        if (__builtin_expect(!!((uint64_t)v60 != (uint64_t)v58 + (uint64_t)v56 * 24 && v60->f0x0_32 == v57), 1)) {
                            v64 = v60->f0x10_16;
                            if (v64 != 0) {
                                v65 = (void *)v60->f0x8_64;
                                *(ptr_u *)&local_a4[28] = v5;
                                local_c8 = v1;
                                v66 = ((char *)(v65)) + (uint64_t)v64 * 24;
                                do {
                                    v67 = *(uint32_u *)v65;
                                    if (v67 == 0) goto continue_b42;
                                    v68 = (uint16_t)v2;
                                    if ((uint16_t)v2 != 0) {
                                        v69 = v68 << 2;
                                        v70 = 0;
                                        do {
                                            if (*(uint32_u *)(((char *)(v3)) + v70) == v67) goto continue_b42;
                                            v70 = v70 + 4;
                                        } while (v69 != v70);
                                    }
                                    if ((uint16_t)v2 != (uint16_t)v4) {
                                        v71 = v67;
                                    } else {
                                        local_c4 = v2;
                                        v72 = (uint64_t)(uint16_t)v4 << 2;
                                        v73 = (void *)sub_144d9c140(4, v72 + 64);
                                        memcpy(v73, v3, v72);
                                        v74 = ((char *)(v73)) + v72;
                                        v75 = ((char *)(v74)) + 28;
                                        v76 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v77 = v_eq32x8(v76, v76);
                                        v78 = (uint64_t)v74 + 48;
                                        v79 = ((char *)(v74)) + 52;
                                        v80 = ((char *)(v74)) + 60;
                                        v81 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v74 + 24), (uint128_t)(uint64_t)v75, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v74 + 16), (uint128_t)((uint64_t)v74 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v74 + 8), (uint128_t)((uint64_t)v74 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v74, (uint128_t)((uint64_t)v74 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v82 = xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v77);
                                        v83 = ((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82));
                                        v84 = v_shuffle64x2((uint128_t)((uint64_t)v74 + 40), (uint128_t)((uint64_t)v74 + 44), 0, 2);
                                        v85 = v_shuffle64x2((uint128_t)((uint64_t)v74 + 32), (uint128_t)((uint64_t)v74 + 36), 0, 2);
                                        v86 = (uint64_t)v74 + 56;
                                        v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v83, v83, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v75,   trunc128_256(v87),   0,   extract128_256(v87, 128),   0);
                                        v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v86, (uint128_t)(uint64_t)v80, 0, 2), v_shuffle64x2(v78, (uint128_t)(uint64_t)v79, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v84, v85), v256(0, 0, 0, 0))));
                                        v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v77);
                                        v90 = ((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89));
                                        v91 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v90, v90, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v80,   trunc128_256(v91),   0,   extract128_256(v91, 128),   0);
                                        if (v3 != NULL) {
                                            sub_144d9c130(((uint64_t)(v3)));
                                        }
                                        v2 = local_c4;
                                        v71 = *(uint32_u *)v65;
                                        v3 = v73;
                                        v4 = (uint32_t)(uint16_t)v4 + 16;
                                        xmm6 = trunc128_256(v77);
                                        v1 = local_c8;
                                        v5 = *(ptr_u *)&local_a4[28];
                                    }
                                    *(uint32_u *)(((char *)(v3)) + (v68 << 2)) = v71;
                                    v2 = v2 + 1;
                                continue_b42:
                                    v65 = ((char *)(v65)) + 24;
                                } while (v65 != v66);
                            }
                        }
                    }
                    v92 = local_b8 + *(uint64_u *)&local_a4[60];
                    v93 = *(uint32_u *)v92;
                    if (v93 != 0) {
                        v94 = (uint16_t)v1;
                        if ((uint16_t)v1 != 0) {
                            v95 = v94 << 2;
                            v96 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v5)) + v96) == v93) goto L_b53;
                                v96 = v96 + 4;
                            } while (v95 != v96);
                        }
                        if ((uint16_t)v1 != *(uint16_u *)local_c0) {
                            v97 = v93;
                        } else {
                            v98 = v94 << 2;
                            local_c8 = v1;
                            local_c4 = v2;
                            local_b8 = v4;
                            v99 = (void *)sub_144d9c140(4, v98 + 64);
                            memcpy(v99, v5, v98);
                            v100 = ((char *)(v99)) + v98;
                            v101 = ((char *)(v100)) + 28;
                            v102 = concat256_128(__clobbered_ymm6h, xmm6);
                            v103 = v_eq32x8(v102, v102);
                            v104 = ((char *)(v100)) + 60;
                            v105 = (uint64_t)v100 + 48;
                            v106 = ((char *)(v100)) + 52;
                            v107 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v100 + 24), (uint128_t)(uint64_t)v101, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v100 + 16), (uint128_t)((uint64_t)v100 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v100 + 8), (uint128_t)((uint64_t)v100 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v100, (uint128_t)((uint64_t)v100 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v108 = xor256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), v103);
                            v109 = ((uint128_t)v_truncsats32to16x4(extract128_256(v108, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v108));
                            v110 = v_shuffle64x2((uint128_t)((uint64_t)v100 + 40), (uint128_t)((uint64_t)v100 + 44), 0, 2);
                            v111 = v_shuffle64x2((uint128_t)((uint64_t)v100 + 32), (uint128_t)((uint64_t)v100 + 36), 0, 2);
                            v112 = (uint64_t)v100 + 56;
                            v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v109, v109, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v101,   trunc128_256(v113),   0,   extract128_256(v113, 128),   0);
                            v114 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v112, (uint128_t)(uint64_t)v104, 0, 2), v_shuffle64x2(v105, (uint128_t)(uint64_t)v106, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v110, v111), v256(0, 0, 0, 0))));
                            v115 = xor256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v103);
                            v116 = ((uint128_t)v_truncsats32to16x4(extract128_256(v115, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v115));
                            v117 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v116, v116, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v104,   trunc128_256(v117),   0,   extract128_256(v117, 128),   0);
                            if (v5 != NULL) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                            *(uint64_u *)local_c0 = (uint32_t)(uint16_t)v1 + 16;
                            v97 = *(uint32_u *)v92;
                            v5 = v99;
                            v1 = local_c8;
                            v2 = local_c4;
                            v4 = local_b8;
                            xmm6 = trunc128_256(v103);
                        }
                        *(uint32_u *)(((char *)(v5)) + (v94 << 2)) = v97;
                        v1 = v1 + 1;
                        sub_142f2f070(((struct s_142f2f110_0 *)(local_b0)), 1, *(uint32_u *)v92);
                    }
                L_b53:
                    v118 = (void *)(v92 + 4);
                    v119 = *(uint32_u *)v118;
                    if (v119 == 0) goto continue_b63;
                    v120 = (uint16_t)v1;
                    if ((uint16_t)v1 != 0) {
                        v121 = v120 << 2;
                        v122 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v5)) + v122) == v119) goto continue_b63;
                            v122 = v122 + 4;
                        } while (v121 != v122);
                    }
                    v123 = *(uint64_u *)local_c0;
                    if (__builtin_expect(!!((uint16_t)v1 != v123), 0)) {
                        v124 = v119;
                    } else {
                        local_c8 = v1;
                        local_c4 = v2;
                        local_b8 = v4;
                        v125 = (uint64_t)v123 << 2;
                        v126 = (void *)sub_144d9c140(4, v125 + 64);
                        *(uint64_u *)local_c0 = v123;
                        memcpy(v126, v5, v125);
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
                        if (v5 != NULL) {
                            sub_144d9c130(((uint64_t)(v5)));
                        }
                        *(uint64_u *)local_c0 = (uint32_t)*(uint64_u *)local_c0 + 16;
                        v124 = *(uint32_u *)v118;
                        v5 = v126;
                        v1 = local_c8;
                        v2 = local_c4;
                        v4 = local_b8;
                        xmm6 = trunc128_256(v130);
                    }
                    *(uint32_u *)(((char *)(v5)) + (v120 << 2)) = v124;
                    v1 = v1 + 1;
                    sub_142f2f070(((struct s_142f2f110_0 *)(local_b0)), 1, *(uint32_u *)v118);
                continue_b63:
                    v51 = ((struct s_140040120_33 *)(*(ptr_u *)&local_a4[44]));
                    v47 = *(ptr_u *)&local_a4[36];
                    v48 = *(uint64_u *)&local_a4[52];
                    v52 = *(uint64_u *)&local_a4[68] + 1;
                } while (v52 < v51->f0x8_16);
                v49 = *(uint32_u *)(*(uint64_u *)&local_a4[4] + 168);
            continue_b65:
                v48 = v48 + 1;
            } while (v48 < v49);
        }
    continue_b68:
        a2 = (void *)(*(uint64_u *)&local_a4[20] + 8);
    } while ((uint64_t)a2 != *(uint64_u *)&local_a4[12]);
    v145 = (struct s_142f3fa20_40 *)local_b0;
    if ((uint16_t)v2 != 0) {
        v146 = 0;
        do {
            sub_1418be9f0(local_a4, v145->f0x2b50_32, *(uint32_u *)(((char *)(v3)) + (v146 << 2)));
            sub_142f2f070(((struct s_142f2f110_0 *)(v145)), 2, *(uint32_u *)local_a4);
            v146 = v146 + 1;
        } while ((uint16_t)v2 != v146);
    }
    if (*(uint16_u *)local_c0 != 0 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    if ((uint16_t)v4 != 0 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

int8_t sub_142f40520(struct s_142f40520_0 *a1)
{
    uint8_t v1;
    struct s_142f40520_32 *v2;
    struct s_142f40520_33 *v3;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!((a1->f0x154_8 & 1) == 0), 1)) {
        return v1;
    }
    v2 = (struct s_142f40520_32 *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = (struct s_142f40520_33 *)v2->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x52_8 & 1) != 0), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

struct s_142f40550_0 *sub_142f40550(struct s_142f40550_0 *a1, struct s_142f40550_1 *a2, struct class_146398d60 *a3, uint32_t a4)
{
    int8_t v1;
    struct s_142f40550_32 *v2;
    uint32_t v3, v5;
    struct s_142f40550_33 *v4;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = a4;
    a1->f0x20_32 = 0x1ffff;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x20_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    a1->f0x24_64 = 0xffffffff00000000;
    a1->f0x2c_32 = 0;
    a1->f0x2f_32 = 0;
    return a1;
}

void *sub_142f40610(void *a1, uint16_t a2, void *a3)
{
    struct s_142f40610_32 *v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_142f40610_33 *v3;
    uint64_t v7;
    void *v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = 0;
    do {
        v3 = (struct s_142f40610_33 *)sub_1454382e0(a1, a2, v2);
        if (v3 == NULL) goto continue_142f4068e;
        v4 = v3->f0x58_32;
        if (v4 == 0x1ffff) goto continue_142f4068e;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_142f4068e;
        v7 = v1->f0x0_64;
        if (v7 != 0) {
            v8 = (void *)(v7 + v5 * v1->f0x8_32);
            if (v8 != a3) {
                return v8;
            }
        }
    continue_142f4068e:
        v9 = v2 + 1;
        v2 = v9;
    } while (a2 != v2);
    return NULL;
}

void *sub_142f406b0(struct class_146399310 *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x2b80_64;
    if (v1 == NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2b00);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_48 = 0x3f800000;
        *(uint32_u *)&local_48[20] = 0x3f800000;
        *(uint32_u *)&local_48[40] = 0x3f800000;
        local_58 = u128(0x4248000042480000, 0x4248000042480000);
        local_68 = v2;
        sub_140872980(((char *)((void *)a1)) + 0x2b80, ((struct s_1400016d0_33 *)(sub_1410432e0(&local_68, local_48, &local_58))));
        v1 = (void *)a1->f0x2b80_64;
    }
    return v1;
}

void sub_142f40740(struct s_142f40740_0 *a1)
{
    struct s_142f40740_32 *v1;
    uint64_t v2;
    struct s_142f40740_33 *v3;

    v1 = (struct s_142f40740_32 *)sub_141460980(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 2;
        v2 = sub_14513b810(v1->f0x2c_32);
        if (v2 != 0) {
            sub_142f407b0(((struct s_142f407b0_0 *)(v2)));
        }
    }
    v3 = (struct s_142f40740_33 *)sub_144dd7510(a1->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_142f40970(v3->f0x9c_32) == 0) {
            sub_142f40990(v3);
        }
    }
    sub_140cde330(a1, 0); return;
}

void sub_142f407b0(struct s_142f407b0_0 *a1)
{
    int8_t v1;
    uint32_t v2, v5, v6, v8, v9, v12, v15, v16, v18, v19, v22, v25, v26, v28, v29;
    void *v3, *v10, *v11, *v13, *v20, *v21, *v23, *v30;
    uint64_t v4, v14, v24;
    struct s_142f407b0_32 *v7;
    struct s_142f407b0_33 *v17;
    struct s_142f407b0_34 *v27;

    v1 = a1->f0x8a6_8;
    if (v1 < 0) {
        return;
    }
    a1->f0x8a6_8 = v1 | 0x80;
    v2 = a1->f0xac_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 192;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b9;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            if ((uint8_t)sub_142f40970(*(uint32_u *)(((char *)(v11)) + 156)) == 0) {
                sub_142f40740(((struct s_1400016d0_33 *)(v11)));
                v5 = a1->f0xac_32;
            }
        continue_b9:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 24;
        } while (v4 < v5);
    }
    v12 = a1->f0x44_32;
    if (v12 != 0) {
        v13 = ((char *)((void *)a1)) + 88;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(uint32_u *)v13;
            if (v16 == 0x1ffff) goto continue_b18;
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) goto continue_b18;
            if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b18;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b18;
            v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
            if ((uint8_t)sub_142f40970(*(uint32_u *)(((char *)(v21)) + 156)) == 0) {
                sub_142f40990(((struct s_1400016d0_33 *)(v21)));
                v15 = a1->f0x44_32;
            }
        continue_b18:
            v14 = v14 + 1;
            v13 = ((char *)(v13)) + 24;
        } while (v14 < v15);
    }
    v22 = a1->f0x144_32;
    if (v22 == 0) {
        return;
    }
    v23 = ((char *)((void *)a1)) + 344;
    v24 = 0;
    v25 = v22;
    do {
        v26 = *(uint32_u *)v23;
        if (v26 == 0x1ffff) goto continue_b22;
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v28 = v26 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) goto continue_b22;
        if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b22;
        v30 = (void *)v27->f0x0_64;
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v30 + v28 * v27->f0x8_32)))->class_14633e180__vf79_off1();
            v25 = a1->f0x144_32;
        }
    continue_b22:
        v24 = v24 + 1;
        v23 = ((char *)(v23)) + 32;
    } while (v24 < v25);
    return;
}

int8_t sub_142f40970(uint32_t a1)
{
    struct s_142f40970_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f40970_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    return v2;
}

void sub_142f40990(struct s_142f40990_0 *a1)
{
    uint32_t v1, v4, v7, v9;
    struct s_142f40990_32 *v2;
    bool v3;
    uint64_t v5, v11;
    void *v6;
    struct s_142f40990_33 *v8;
    struct s_142f40990_34 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142f40990_32 *)sub_141460980(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        v2->f0x10_8 = v2->f0x10_8 | 2;
        v4 = a1->f0x9c_32;
    }
    v5 = sub_144eb3780(v4);
    if (v5 != 0) {
        v6 = (void *)(v5 + 64);
        v7 = 0;
        do {
            v8 = (struct s_142f40990_33 *)sub_144db6390(v6, v7);
            if (v8 == NULL) goto continue_b9;
            v9 = v8->f0x9c_32;
            v10 = (struct s_142f40990_34 *)sub_144ef6310(v9);
            if (v10 == NULL) goto continue_b9;
            if (sub_144fce000(v10->f0x14_32) == 0) goto continue_b9;
            if ((uint8_t)sub_142f40970(v9) == 0) {
                sub_142f40740(v8);
            }
        continue_b9:
            v7 = v7 + 1;
        } while (v7 != 16);
    }
    if (!v3) {
        v11 = sub_14513b810(v2->f0x2c_32);
        if (v11 != 0) {
            sub_142f407b0(((struct s_142f407b0_0 *)(v11)));
        }
    }
    sub_1409ea7e0(a1, 0); return;
}

void sub_142f40a60(struct s_142f40a60_0 *a1)
{
    sub_142f40a80(((struct s_1419b0fd0_1 *)(a1)));
    a1->f0x2f_8 = 1;
    return;
}

void sub_142f40a80(struct s_142f40a80_0 *a1)
{
    struct s_142f40a80_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_142f40a80_33 *v4;
    struct s_142f40a80_34 *v5;
    struct s_142f40a80_35 *v8;

    if (a1->f0x30_8 != 1) {
        return;
    }
    a1->f0x30_8 = 0;
    v1 = (struct s_142f40a80_32 *)sub_140f371e0(a1->f0x20_32);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_142f40a80_34 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    sub_142f40b90(a1);
    a1->f0x32_8 = (uint8_t)sub_141fe9fd0(a1->f0x10_32);
    if (v1 != NULL) {
        if (a1->f0x2e_8 == 1) {
            VCALL(v1, 36)(v1, a1);
        }
        sub_1419b0f80(((struct s_1419b0f80_0 *)(v1)), a1);
    }
    if (v5 != NULL) {
        v8 = (struct s_142f40a80_35 *)sub_141460980(v5->f0x9c_32);
        if (v8 != NULL) {
            if (((uint64_t)(sub_14513b8b0(v8->f0x18_32))) == (uint64_t)a1) {
                v8->f0x10_8 = v8->f0x10_8 & 0xf5;
                sub_1437ffe10(v8, 0); return;
            }
        }
    }
    return;
}

void sub_142f40b90(struct s_142f40b90_0 *a1)
{
    void *v1;
    struct s_142f40b90_32 *v2;

    if (__builtin_expect(!!(a1->f0x31_8 == 1), 0)) {
        v1 = (void *)sub_140f371e0(a1->f0x20_32);
        v2 = (struct s_142f40b90_32 *)sub_141637000(a1->f0x10_32);
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            sub_142f40bf0(v1, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0xfa_8);
        }
        a1->f0x31_8 = 0;
    }
    return;
}

void sub_142f40bf0(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if ((uint8_t)(a2 - 9) <= 2) {
        v1 = ((char *)(a1)) + 0x2c9d;
        *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
        return;
    }
    if ((uint8_t)((uint8_t)a2 - 5) > 1) {
        v2 = ((char *)(a1)) + 0x2c9f;
        *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
        return;
    }
    v3 = ((char *)(a1)) + 0x2c9e;
    *(uint8_t *)v3 = *(uint8_t *)v3 - 1;
    return;
}

void sub_142f40c20(struct class_146399310 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v6, v7, v10;
    struct s_142f40c20_32 *v3;
    struct s_142f40c20_33 *v5;
    void *v8, *v9;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_142f40c20_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v2);
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x58_32;
        if (v4 == 0x1ffff) goto continue_b10;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b10;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b10;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b10;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        if ((uint8_t)sub_142f40970(*(uint32_u *)(((char *)(v9)) + 156)) != 0) goto continue_b10;
        if ((uint8_t)sub_140b2ede0(((struct s_1400016d0_33 *)(v9)), v3, 1) != 0) {
            sub_142f40740(((struct s_1400016d0_33 *)(v9)));
        }
    continue_b10:
        v10 = v2 + 1;
        v2 = v10;
    } while (v1 != v2);
    return;
}

int32_t sub_142f40ce0(int32_t a1, void *a2, void *a3, float a4)
{
    uint64_t rbx;
    uint64_t v1, v3, v5;
    uint128_t v2, v4, v8, v9, v10;
    struct s_142f40ce0_32 *v6;
    struct s_142f40ce0_33 *v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a3)) + 112);
        v3 = (uint32_t)a1;
        v4 = (uint128_t)as_u32(a4 * a4);
        v5 = 1;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + (v5 << 3) - 8)));
            if (v6 == NULL) goto continue_b6;
            v7 = (struct s_142f40ce0_33 *)sub_141637000(v6->f0x10_32);
            if (((v7 == a3) | (v7 == NULL)) != 0) goto continue_b6;
            if ((uint8_t)sub_142f40970(v7->f0x9c_32) == 0) {
                local_a8 = v2;
                sub_144dc3790(&local_a8, &local_88);
                local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v8 = v_fsub32x4(local_98, local_88);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        continue_b6:
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 < v3);
            if (v5 != v3) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142f40e20(struct s_142f40e20_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f40e20_32 *v1;
    void *v2;

    if (__builtin_expect(!!((((int8_t)a1->f0x2c23_8 > -1) & ((uint8_t)a3 ^ 1)) != 0), 0)) {
        return;
    }
    v1 = ((struct s_14092e950_0 *)(*(ptr_u *)&g_149e40a68));
    v2 = (void *)v1->f0x168_64;
    sub_142f40e90(a1, ((uint64_t)(sub_141c39670(v2, v1->f0x170_16, a2))), a3); return;
}

void sub_142f40e90(struct s_142f40e90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!((((int8_t)a1->f0x2c23_8 > -1) & ((uint8_t)a3 ^ 1)) == 0), 1)) {
        a1->f0x2ab0_64 = a2;
        v1 = a1->f0x2aa8_64 != a2;
        a1->f0x2c20_8 = (((uint8_t)a3 & v1) << 3) | ((uint8_t)((((uint64_t)(uint32_t)a3 & 0xffffffffffffff00) | v1) << 2) | (a1->f0x2c20_8 & 0xf3));
    }
    return;
}

int8_t sub_142f40ee0(struct s_142f40ee0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x86_8 >> 7;
}

int8_t sub_142f40f00(struct s_142f40f00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x86_8 & 2) >> 1;
}

void sub_142f40f20(struct s_142f40f20_0 *a1)
{
    sub_145da4720(((struct class_14652df90 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64))); return;
}

void sub_142f40f30(struct s_142f40f30_0 *a1, struct s_142f40f30_1 *a2)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_142f40f30_33 *v3;
    uint8_t v8;
    struct s_142f40f30_32 *v9;

    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x2a78_32 = v7;
    return;
}

void sub_142f41010(struct s_142f41010_0 *a1, void *a2)
{
    void *v1, *v7;
    struct s_1413cd130_0 *v2;
    struct s_142f41010_32 *v3;
    struct s_142f41010_33 *v4;
    struct s_142f41010_34 *v5;
    uint32_t v6;
    uint64_t v8, v9, v10, v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 0x2b10;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)v1)) & 7) == 0) {
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = (struct s_1413cd130_0 *)VCALL(a1, 44)(a1);
    if (v2 != NULL) {
        local_28 = *(uint128_t *)a2;
        sub_1413cd130(v2, &local_28);
    }
    v3 = (struct s_142f41010_32 *)VCALL(a1, 40)(a1);
    if (v3 != NULL) {
        local_38 = *(uint128_t *)a2;
        sub_1451b9ca0(((char *)((void *)v3)) + 5056, &local_38);
        v3->f0x1440_8 = 1;
    }
    a1->f0x2a00_8 = 0;
    v4 = (struct s_142f41010_33 *)a1->f0x2aa0_64;
    if (v4 != NULL) {
        v5 = (struct s_142f41010_34 *)sub_14117b840(v4->f0x3fc0_32);
        if (v5 != NULL) {
            v6 = v5->f0x8f0_32;
            v7 = ((char *)((void *)v5)) + 2240;
            if (v6 != 0) {
                v5->f0x8e4_32 = v6;
                sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v5)) + 2280)));
            }
            ((struct class_146398d10 *)((struct class_146398d10 *)v7))->vf1();
        }
    }
    v8 = a1->f0x29c0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x29c0_64 = 0;
    a1->f0x29c8_32 = 0;
    v9 = a1->f0x29d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x29d0_64 = 0;
    a1->f0x29d8_32 = 0;
    sub_145be6160(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x29e0)));
    v10 = a1->f0x29e8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x29e8_64 = 0;
    a1->f0x29e0_32 = 0;
    v11 = a1->f0x2a08_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x2a08_64 = 0;
    a1->f0x2a10_32 = 0;
    return;
}

int8_t sub_142f411a0(struct s_142f411a0_0 *a1)
{
    struct s_142f411a0_32 *v1;
    struct s_142f411a0_33 *v2;
    uint64_t v3;

    v1 = (struct s_142f411a0_32 *)a1->f0x2aa0_64;
    if (v1 != NULL) {
        v2 = (struct s_142f411a0_33 *)sub_14117b840(v1->f0x3fc0_32);
        if (v2 != NULL) {
            v3 = sub_14116e0b0(v2->f0x8f0_32, v2->f0x8f4_8);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
            return a1->f0x2a00_8;
        }
    }
    return 0;
}

void sub_142f411f0(struct s_142f411f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v9, v14, v15, v16, v17, v18, v21, v22, v24, v26, v32, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v47, v48, v49, v50, v51, v52, v54, v56, v61, v63, v64, v66, v67, v68, v69,
        v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v84, v86, v91, v93, v94, v96, v97, v98, v99,
        v100, v101, v102, v103, v106, v107, v108, v109, v110, v111, v116, v117, v119, v124, v126, v129,
        v130, v131, v132, v133, v134, v135, v136, v139, v140, v141, v142, v143, v144, v148, v150, v155,
        v157, v160, v161, v162, v163, v164, v165, v166, v167, v170, v171, v172, v173, v174, v175, v185,
        v189, v190, v191, v192, v193, v195, v196, v198, v203, v211, v213, v218, v220, v223, v224, v225,
        v226, v227, v228, v229, v230, v233, v234, v235, v236, v237, v238, v249, v251;
    void *v2, *v5, *v10, *v25, *v30, *v33, *v36, *v55, *v59, *v62, *v65, *v85, *v89, *v92, *v95, *v114,
        *v115, *v118, *v122, *v125, *v128, *v147, *v149, *v153, *v156, *v159, *v180, *v182, *v186, *v199,
        *v204, *v210, *v212, *v216, *v219, *v222, *v243, *v245, *v248, *v252;
    uint64_t v3, v6, v7, v8, v11, v12, v13, v23, v27, v29, v53, v57, v58, v82, v83, v87, v88, v112, v120,
        v121, v127, v145, v146, v151, v152, v158, v176, v177, v181, v187, v188, v197, v200, v201, v202,
        v205, v206, v207, v208, v209, v214, v215, v221, v239, v240, v244, v250;
    uint8_t v19, v194;
    uint128_t v20, v31, v45, v46, v60, v74, v75, v90, v104, v105, v123, v137, v138, v154, v168, v169,
        v217, v231, v232;
    bool v28;
    uint16_t v113, v179, v184, v242, v247;
    struct s_142f411f0_33 *v178;
    struct s_142f411f0_34 *v183;
    struct s_142f411f0_35 *v241;
    struct s_142f411f0_36 *v246;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_94[20];
    uint8_t local_80[40];

    *(uint32_u *)local_94 = a2;
    *(uint32_u *)&local_94[16] = a3;
    v1 = a1->f0x29e0_32;
    v2 = (void *)a1->f0x29e8_64;
    local_b4 = a2;
    if ((uint32_t)sub_145ed0600(v1, v2, a2) == -1) {
        return;
    }
    *(uint32_u *)&local_80[36] = a4;
    local_b0 = (uint64_t)&a1->f0x29e0_32;
    if (__builtin_expect(!!(a4 == 1), 1)) {
        v3 = 0;
        for (;;) {
            sub_140f50ed0(((struct s_140003fc0_0 *)(local_b0)), ((struct s_1400155c0_1 *)(local_80)), local_94);
            v4 = *(uint32_u *)&local_80[12];
            v5 = *(ptr_u *)local_80;
            v7 = v4 >> 4;
            v6 = v4 & 0xf;
            if (*(uint8_t *)&local_80[16] == 1) {
                v8 = v7 * 400 + (uint64_t)v5 + v6 * 24;
                *(uint32_u *)(v8 + 16) = local_b4;
                *(uint64_u *)(v8 + 24) = 0;
                *(uint32_u *)(v8 + 32) = 0;
            }
            if (v3 >= *(uint16_u *)(((char *)(v5)) + v7 * 400 + v6 * 24 + 32)) break;
            sub_140f50ed0(((struct s_140003fc0_0 *)(local_b0)), ((struct s_1400155c0_1 *)(local_80)), local_94);
            v9 = *(uint32_u *)&local_80[12];
            v10 = *(ptr_u *)local_80;
            v12 = v9 >> 4;
            v11 = v9 & 0xf;
            if (*(uint8_t *)&local_80[16] == 1) {
                v13 = v12 * 400 + (uint64_t)v10 + v11 * 24;
                *(uint32_u *)(v13 + 16) = local_b4;
                *(uint64_u *)(v13 + 24) = 0;
                *(uint32_u *)(v13 + 32) = 0;
            }
            *(uint64_u *)&local_80[24] = v3;
            v14 = *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + v12 * 400 + v11 * 24 + 24) + (v3 << 2));
            *(uint32_u *)local_a0 = v14;
            *(uint32_u *)local_a8 = (uint16_t)v14;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = v17 >> 7;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v21 = (uint16_t)v14;
            v22 = ((uint64_t)v17 & 0xffffffffffffff00) | v19;
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)local_b0;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = (void *)a1->f0x29e8_64;
                    v26 = v24 - 1;
                    v27 = v26 & v18;
                    v28 = v21 != 0xffff;
                    if (__builtin_expect(!!(v28), 0)) {
                        for (;;) {
                            v29 = (uint32_t)v27;
                            v30 = ((char *)(v25)) + v29 * 400;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v20));
                            if (v32 != 0) {
                                v33 = ((char *)(v30)) + 16;
                                v34 = (uint16_t)v32;
                                for (;;) {
                                    v35 = ctz32(v34);
                                    v36 = ((char *)(v33)) + (uint64_t)v35 * 24;
                                    if (*(uint16_u *)v36 != 0xffff && *(uint32_u *)v36 == *(uint32_u *)local_a0) {
                                        v37 = v24 << 4;
                                        v38 = v35 | ((uint32_t)v27 << 4);
                                        if (__builtin_expect(!!(v38 == v37), 1)) {
                                            v39 = v37;
                                            goto L_b29;
                                        }
                                        v40 = v38;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) {
                                                v39 = v40;
                                                goto L_b29;
                                            }
                                            v41 = v40 + 1;
                                            v40 = v41;
                                        } while (v37 != v40);
                                        v39 = v37;
                                        goto L_b29;
                                    }
                                    v42 = (v34 - 1) & v34;
                                    if (v42 == 0) break;
                                    v34 = v42;
                                }
                            }
                            v43 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            if (v43 != 0) {
                                v44 = v43;
                                break;
                            }
                            v27 = ((uint32_t)v27 + 1) & v26;
                        }
                    } else {
                        v45 = *(uint128_t *)(((char *)(v25)) + v27 * 400);
                        v44 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        v29 = v27;
                        while (v44 == 0) {
                            v27 = ((uint32_t)v27 + 1) & v26;
                            v46 = *(uint128_t *)(((char *)(v25)) + v27 * 400);
                            v44 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                            v29 = v27;
                        }
                    }
                    v47 = a1->f0x29e4_32;
                    if (__builtin_expect(!!(v47 == v24 * 1392 / 100), 0)) {
                        v48 = v47;
                        goto L_b150;
                    }
                    v49 = ctz32(v44);
                    *(uint8_t *)(((char *)(v25)) + v29 * 400 + v49) = v22;
                    a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                    v50 = ((uint32_t)v27 << 4) | v49;
                    v25 = (void *)a1->f0x29e8_64;
                    v51 = a1->f0x29e0_32 << 4;
                    if (v50 == v51) {
                        v39 = v50;
                    } else {
                        v39 = v50;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
                            v52 = v39 + 1;
                            if (v51 == v52) {
                                v39 = v51;
                                break;
                            }
                            v39 = v52;
                        }
                    }
                    v53 = (uint64_t)(v39 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v39 & 0xf) * 24;
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)local_a0;
                    *(uint64_u *)(v53 + 24) = 0;
                    *(uint32_u *)(v53 + 32) = 0;
                L_b29:
                    if (v23 >= *(uint16_u *)(((char *)(v25)) + (uint64_t)(v39 >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24 + 32)) break;
                    for (;;) {
                        v54 = *(uint32_u *)local_b0;
                        if (__builtin_expect(!!(v54 != 0), 0)) {
                            v55 = (void *)a1->f0x29e8_64;
                            v56 = v54 - 1;
                            v57 = v56 & v18;
                            if (__builtin_expect(!!(v28), 1)) {
                                for (;;) {
                                    v58 = (uint32_t)v57;
                                    v59 = ((char *)(v55)) + v58 * 400;
                                    v60 = *(uint128_t *)v59;
                                    v61 = movemask8x16(v_eq8x16(v60, v20));
                                    if (v61 != 0) {
                                        v62 = ((char *)(v59)) + 16;
                                        v63 = (uint16_t)v61;
                                        for (;;) {
                                            v64 = ctz32(v63);
                                            v65 = ((char *)(v62)) + (uint64_t)v64 * 24;
                                            if (*(uint16_u *)v65 != 0xffff && *(uint32_u *)v65 == *(uint32_u *)local_a0) {
                                                v67 = v64 | ((uint32_t)v57 << 4);
                                                v66 = v54 << 4;
                                                if (v67 == v66) {
                                                    v68 = v66;
                                                    goto break_b51;
                                                }
                                                v69 = v67;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) {
                                                        v68 = v69;
                                                        goto break_b51;
                                                    }
                                                    v70 = v69 + 1;
                                                    v69 = v70;
                                                } while (v66 != v69);
                                                v68 = v66;
                                                goto break_b51;
                                            }
                                            v71 = (v63 - 1) & v63;
                                            if (v71 == 0) break;
                                            v63 = v71;
                                        }
                                    }
                                    v72 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v72 != 0) {
                                        v73 = v72;
                                        break;
                                    }
                                    v57 = ((uint32_t)v57 + 1) & v56;
                                }
                            } else {
                                v74 = *(uint128_t *)(((char *)(v55)) + v57 * 400);
                                v73 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                v58 = v57;
                                while (v73 == 0) {
                                    v57 = ((uint32_t)v57 + 1) & v56;
                                    v75 = *(uint128_t *)(((char *)(v55)) + v57 * 400);
                                    v73 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                    v58 = v57;
                                }
                            }
                            v76 = a1->f0x29e4_32;
                            if (v76 == v54 * 1392 / 100) {
                                v77 = v76;
                                goto continue_b45;
                            }
                            v78 = ctz32(v73);
                            *(uint8_t *)(((char *)(v55)) + v58 * 400 + v78) = v22;
                            a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                            v79 = ((uint32_t)v57 << 4) | v78;
                            v55 = (void *)a1->f0x29e8_64;
                            v80 = a1->f0x29e0_32 << 4;
                            if (v79 == v80) {
                                v68 = v79;
                            } else {
                                v68 = v79;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v68 >> 4) * 400 + (v68 & 0xf)))) break;
                                    v81 = v68 + 1;
                                    if (v80 == v81) {
                                        v68 = v80;
                                        break;
                                    }
                                    v68 = v81;
                                }
                            }
                            v82 = (uint64_t)(v68 >> 4) * 400 + (uint64_t)v55 + (uint64_t)(v68 & 0xf) * 24;
                            *(uint32_u *)(v82 + 16) = *(uint32_u *)local_a0;
                            *(uint64_u *)(v82 + 24) = 0;
                            *(uint32_u *)(v82 + 32) = 0;
                            break;
                        }
                        v77 = 0;
                    continue_b45:
                        sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v77 << 1);
                    }
                break_b51:
                    v83 = v23 << 2;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v55)) + (uint64_t)(v68 >> 4) * 400 + (uint64_t)(v68 & 0xf) * 24 + 24) + v83) != local_b4) {
                        for (;;) {
                            v84 = *(uint32_u *)local_b0;
                            if (v84 != 0) {
                                v85 = (void *)a1->f0x29e8_64;
                                v86 = v84 - 1;
                                v87 = v86 & v18;
                                if (__builtin_expect(!!(v28), 1)) {
                                    for (;;) {
                                        v88 = (uint32_t)v87;
                                        v89 = ((char *)(v85)) + v88 * 400;
                                        v90 = *(uint128_t *)v89;
                                        v91 = movemask8x16(v_eq8x16(v90, v20));
                                        if (__builtin_expect(!!(v91 != 0), 0)) {
                                            v92 = ((char *)(v89)) + 16;
                                            v93 = (uint16_t)v91;
                                            for (;;) {
                                                v94 = ctz32(v93);
                                                v95 = ((char *)(v92)) + (uint64_t)v94 * 24;
                                                if (*(uint16_u *)v95 != 0xffff && *(uint32_u *)v95 == *(uint32_u *)local_a0) {
                                                    v96 = v84 << 4;
                                                    v97 = v94 | ((uint32_t)v87 << 4);
                                                    if (__builtin_expect(!!(v97 == v96), 1)) {
                                                        v98 = v96;
                                                        goto break_b73;
                                                    }
                                                    v99 = v97;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v99 >> 4) * 400 + (v99 & 0xf)))) {
                                                            v98 = v99;
                                                            goto break_b73;
                                                        }
                                                        v100 = v99 + 1;
                                                        v99 = v100;
                                                    } while (v96 != v99);
                                                    v98 = v96;
                                                    goto break_b73;
                                                }
                                                v101 = (v93 - 1) & v93;
                                                if (v101 == 0) break;
                                                v93 = v101;
                                            }
                                        }
                                        v102 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                        if (v102 != 0) {
                                            v103 = v102;
                                            break;
                                        }
                                        v87 = ((uint32_t)v87 + 1) & v86;
                                    }
                                } else {
                                    v104 = *(uint128_t *)(((char *)(v85)) + v87 * 400);
                                    v103 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                    v88 = v87;
                                    while (v103 == 0) {
                                        v87 = ((uint32_t)v87 + 1) & v86;
                                        v105 = *(uint128_t *)(((char *)(v85)) + v87 * 400);
                                        v103 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                        v88 = v87;
                                    }
                                }
                                v106 = a1->f0x29e4_32;
                                if (v106 == v84 * 1392 / 100) {
                                    v107 = v106;
                                    goto continue_b67;
                                }
                                v108 = ctz32(v103);
                                *(uint8_t *)(((char *)(v85)) + v88 * 400 + v108) = v22;
                                a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                                v109 = ((uint32_t)v87 << 4) | v108;
                                v85 = (void *)a1->f0x29e8_64;
                                v110 = a1->f0x29e0_32 << 4;
                                if (v109 == v110) {
                                    v98 = v109;
                                } else {
                                    v98 = v109;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v98 >> 4) * 400 + (v98 & 0xf)))) break;
                                        v111 = v98 + 1;
                                        if (v110 == v111) {
                                            v98 = v110;
                                            break;
                                        }
                                        v98 = v111;
                                    }
                                }
                                v112 = (uint64_t)(v98 >> 4) * 400 + (uint64_t)v85 + (uint64_t)(v98 & 0xf) * 24;
                                *(uint32_u *)(v112 + 16) = *(uint32_u *)local_a0;
                                *(uint64_u *)(v112 + 24) = 0;
                                *(uint32_u *)(v112 + 32) = 0;
                                break;
                            }
                            v107 = 0;
                        continue_b67:
                            sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v107 << 1);
                        }
                    break_b73:
                        if (*(uint32_u *)(*(uint64_u *)(((char *)(v85)) + (uint64_t)(v98 >> 4) * 400 + (uint64_t)(v98 & 0xf) * 24 + 24) + v83) != *(uint32_u *)&local_94[16]) {
                            v113 = *(uint16_u *)(a5 + 8);
                            if (v113 != 0) {
                                v114 = *(ptr_u *)a5;
                                v115 = ((char *)(v114)) + ((uint64_t)v113 << 2);
                                for (;;) {
                                    v116 = *(uint32_u *)v114;
                                    for (;;) {
                                        v117 = *(uint32_u *)local_b0;
                                        if (__builtin_expect(!!(v117 != 0), 0)) {
                                            v118 = (void *)a1->f0x29e8_64;
                                            v119 = v117 - 1;
                                            v120 = v119 & v18;
                                            if (__builtin_expect(!!(v21 != 0xffff), 0)) {
                                                for (;;) {
                                                    v121 = (uint32_t)v120;
                                                    v122 = ((char *)(v118)) + v121 * 400;
                                                    v123 = *(uint128_t *)v122;
                                                    v124 = movemask8x16(v_eq8x16(v123, v20));
                                                    if (v124 != 0) {
                                                        local_b8 = v22;
                                                        v125 = ((char *)(v122)) + 16;
                                                        v126 = (uint16_t)v124;
                                                        for (;;) {
                                                            v127 = ctz32(v126);
                                                            *(uint64_u *)&local_94[4] = v127;
                                                            v128 = ((char *)(v125)) + v127 * 24;
                                                            if (*(uint16_u *)v128 != 0xffff && *(uint32_u *)v128 == *(uint32_u *)local_a0) {
                                                                v129 = v117 << 4;
                                                                v130 = (uint32_t)*(uint64_u *)&local_94[4] | ((uint32_t)v120 << 4);
                                                                if (__builtin_expect(!!(v130 == v129), 0)) {
                                                                    v131 = v129;
                                                                } else {
                                                                    v132 = v130;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v132 >> 4) * 400 + (v132 & 0xf)))) {
                                                                            v131 = v132;
                                                                            goto L_b107;
                                                                        }
                                                                        v133 = v132 + 1;
                                                                        v132 = v133;
                                                                    } while (v129 != v132);
                                                                    v131 = v129;
                                                                }
                                                            L_b107:
                                                                v21 = *(uint32_u *)local_a8;
                                                                v22 = local_b8;
                                                                goto break_b98;
                                                            }
                                                            v134 = (v126 - 1) & v126;
                                                            if (v134 == 0) {
                                                                v22 = local_b8;
                                                                v21 = *(uint32_u *)local_a8;
                                                                break;
                                                            }
                                                            v126 = v134;
                                                        }
                                                    }
                                                    v135 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                                                    if (v135 != 0) {
                                                        v136 = v135;
                                                        break;
                                                    }
                                                    v120 = ((uint32_t)v120 + 1) & v119;
                                                }
                                            } else {
                                                v137 = *(uint128_t *)(((char *)(v118)) + v120 * 400);
                                                v136 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                                v121 = v120;
                                                while (v136 == 0) {
                                                    v120 = ((uint32_t)v120 + 1) & v119;
                                                    v138 = *(uint128_t *)(((char *)(v118)) + v120 * 400);
                                                    v136 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                                                    v121 = v120;
                                                }
                                            }
                                            v139 = a1->f0x29e4_32;
                                            if (v139 == v117 * 1392 / 100) {
                                                v140 = v139;
                                                goto continue_b92;
                                            }
                                            v141 = ctz32(v136);
                                            *(uint8_t *)(((char *)(v118)) + v121 * 400 + v141) = v22;
                                            a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                                            v142 = ((uint32_t)v120 << 4) | v141;
                                            v118 = (void *)a1->f0x29e8_64;
                                            v143 = a1->f0x29e0_32 << 4;
                                            if (v142 == v143) {
                                                v131 = v142;
                                            } else {
                                                v131 = v142;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v131 >> 4) * 400 + (v131 & 0xf)))) break;
                                                    v144 = v131 + 1;
                                                    if (v143 == v144) {
                                                        v131 = v143;
                                                        break;
                                                    }
                                                    v131 = v144;
                                                }
                                            }
                                            v145 = (uint64_t)(v131 >> 4) * 400 + (uint64_t)v118 + (uint64_t)(v131 & 0xf) * 24;
                                            *(uint32_u *)(v145 + 16) = *(uint32_u *)local_a0;
                                            *(uint64_u *)(v145 + 24) = 0;
                                            *(uint32_u *)(v145 + 32) = 0;
                                            break;
                                        }
                                        v140 = 0;
                                    continue_b92:
                                        sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v140 << 1);
                                    }
                                break_b98:
                                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v118)) + (uint64_t)(v131 >> 4) * 400 + (uint64_t)(v131 & 0xf) * 24 + 24) + v83) == v116) goto L_b153;
                                    v114 = ((char *)(v114)) + 4;
                                    if (v114 == v115) break;
                                }
                            }
                            if (a1->f0x29c8_16 != 0) {
                                v146 = 0;
                                do {
                                    v147 = (void *)a1->f0x29c0_64;
                                    for (;;) {
                                        v148 = *(uint32_u *)local_b0;
                                        if (__builtin_expect(!!(v148 != 0), 0)) {
                                            v149 = (void *)a1->f0x29e8_64;
                                            v150 = v148 - 1;
                                            v151 = v150 & v18;
                                            if (v21 != 0xffff) {
                                                for (;;) {
                                                    v152 = (uint32_t)v151;
                                                    v153 = ((char *)(v149)) + v152 * 400;
                                                    v154 = *(uint128_t *)v153;
                                                    v155 = movemask8x16(v_eq8x16(v154, v20));
                                                    if (v155 != 0) {
                                                        v156 = ((char *)(v153)) + 16;
                                                        v157 = (uint16_t)v155;
                                                        for (;;) {
                                                            v158 = ctz32(v157);
                                                            *(uint64_u *)&local_94[4] = v158;
                                                            v159 = ((char *)(v156)) + v158 * 24;
                                                            if (*(uint16_u *)v159 != 0xffff && *(uint32_u *)v159 == *(uint32_u *)local_a0) {
                                                                v160 = v148 << 4;
                                                                v161 = (uint32_t)*(uint64_u *)&local_94[4] | ((uint32_t)v151 << 4);
                                                                if (v161 == v160) {
                                                                    v162 = v160;
                                                                } else {
                                                                    v163 = v161;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v149)) + (uint64_t)(v163 >> 4) * 400 + (v163 & 0xf)))) {
                                                                            v162 = v163;
                                                                            goto L_b141;
                                                                        }
                                                                        v164 = v163 + 1;
                                                                        v163 = v164;
                                                                    } while (v160 != v163);
                                                                    v162 = v160;
                                                                }
                                                            L_b141:
                                                                v21 = *(uint32_u *)local_a8;
                                                                v22 = v22;
                                                                goto break_b132;
                                                            }
                                                            v22 = v22;
                                                            v165 = (v157 - 1) & v157;
                                                            if (__builtin_expect(!!(v165 == 0), 0)) {
                                                                v21 = *(uint32_u *)local_a8;
                                                                break;
                                                            }
                                                            v157 = v165;
                                                        }
                                                    }
                                                    v166 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                                                    if (v166 != 0) {
                                                        v167 = v166;
                                                        break;
                                                    }
                                                    v151 = ((uint32_t)v151 + 1) & v150;
                                                }
                                            } else {
                                                v168 = *(uint128_t *)(((char *)(v149)) + v151 * 400);
                                                v167 = movemask8x16(v_select8x16(v168, v_neg8x16(v168), v168) & v_ne8x16(v168, 0));
                                                v152 = v151;
                                                while (v167 == 0) {
                                                    v151 = ((uint32_t)v151 + 1) & v150;
                                                    v169 = *(uint128_t *)(((char *)(v149)) + v151 * 400);
                                                    v167 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                                    v152 = v151;
                                                }
                                            }
                                            v170 = a1->f0x29e4_32;
                                            if (v170 == v148 * 1392 / 100) {
                                                v171 = v170;
                                                goto continue_b126;
                                            }
                                            v172 = ctz32(v167);
                                            *(uint8_t *)(((char *)(v149)) + v152 * 400 + v172) = v22;
                                            a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                                            v173 = ((uint32_t)v151 << 4) | v172;
                                            v149 = (void *)a1->f0x29e8_64;
                                            v174 = a1->f0x29e0_32 << 4;
                                            if (v173 == v174) {
                                                v162 = v173;
                                            } else {
                                                v162 = v173;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v149)) + (uint64_t)(v162 >> 4) * 400 + (v162 & 0xf)))) break;
                                                    v175 = v162 + 1;
                                                    if (v174 == v175) {
                                                        v162 = v174;
                                                        break;
                                                    }
                                                    v162 = v175;
                                                }
                                            }
                                            v176 = (uint64_t)(v162 >> 4) * 400 + (uint64_t)v149 + (uint64_t)(v162 & 0xf) * 24;
                                            *(uint32_u *)(v176 + 16) = *(uint32_u *)local_a0;
                                            *(uint64_u *)(v176 + 24) = 0;
                                            *(uint32_u *)(v176 + 32) = 0;
                                            break;
                                        }
                                        v171 = 0;
                                    continue_b126:
                                        sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v171 << 1);
                                    }
                                break_b132:
                                    v177 = v146 << 2;
                                    if (*(uint32_u *)(((char *)(v147)) + v177) != *(uint32_u *)(*(uint64_u *)(((char *)(v149)) + (uint64_t)(v162 >> 4) * 400 + (uint64_t)(v162 & 0xf) * 24 + 24) + v83)) goto continue_142f41cf4;
                                    v178 = (struct s_142f411f0_33 *)a5;
                                    v179 = v178->f0x8_16;
                                    v180 = (void *)a1->f0x29c0_64;
                                    if (__builtin_expect(!!(v179 != v178->f0xa_16), 0)) {
                                        v181 = v179;
                                    } else {
                                        sub_145723d00(v178, (uint64_t)v179 + 16, v179);
                                        v178 = (struct s_142f411f0_33 *)a5;
                                        v181 = v178->f0x8_16;
                                    }
                                    v182 = (void *)v178->f0x0_64;
                                    v178->f0x8_16 = v181 + 1;
                                    *(uint32_u *)(((char *)(v182)) + ((uint64_t)(uint16_t)v181 << 2)) = *(uint32_u *)(((char *)(v180)) + v177);
                                    v183 = (struct s_142f411f0_34 *)a6;
                                    v184 = v183->f0x8_16;
                                    v185 = *(uint32_u *)(a1->f0x29d0_64 + v146 * 12 + 4);
                                    v186 = (void *)v183->f0x0_64;
                                    if (v184 != v183->f0xa_16) {
                                        v187 = v184;
                                    } else {
                                        *(ptr_u *)&local_94[4] = v186;
                                        v186 = (void *)sub_144d9c140(4, ((uint64_t)v184 << 2) + 64);
                                        if (__builtin_expect(!!(v184 != 0), 1)) {
                                            memcpy(v186, ((void *)(*(uint64_u *)&local_94[4])), (uint32_t)v184 << 2);
                                        }
                                        v188 = *(uint64_u *)&local_94[4];
                                        if (v188 == 0) {
                                            v183 = (struct s_142f411f0_34 *)a6;
                                        } else {
                                            sub_144d9c130(v188);
                                            v183 = (struct s_142f411f0_34 *)a6;
                                        }
                                        v183->f0xa_16 = v184 + 16;
                                        v183->f0x0_64 = (uint64_t)v186;
                                        v187 = v183->f0x8_16;
                                    }
                                    v183->f0x8_16 = v187 + 1;
                                    *(uint32_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v187 << 2)) = v185;
                                    goto L_b153;
                                continue_142f41cf4:
                                    v146 = v146 + 1;
                                } while (v146 < a1->f0x29c8_16);
                            }
                        }
                    }
                L_b153:
                    v23 = v23 + 1;
                    continue;
                }
                v48 = 0;
            L_b150:
                sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v48 << 1);
            }
            v3 = *(uint64_u *)&local_80[24] + 1;
        }
    }
    v189 = local_b4;
    v190 = ((v189 >> 16) ^ v189) * 0x85ebca6b;
    v191 = ((v190 >> 13) ^ v190) * 0xc2b2ae35;
    v192 = (v191 >> 16) ^ v191;
    v193 = v192 >> 7;
    v194 = (uint8_t)v192 & 0x7f;
    v195 = ((uint64_t)v192 & 0xffffffffffffff00) | v194;
    v196 = *(uint32_u *)&local_80[36];
    local_b8 = v195;
    *(uint64_u *)local_a0 = (uint32_t)(v196 != 0) << 2;
    v197 = 0;
    for (;;) {
        sub_140f50ed0(((struct s_140003fc0_0 *)(local_b0)), ((struct s_1400155c0_1 *)(local_80)), local_94);
        v198 = *(uint32_u *)&local_80[12];
        v199 = *(ptr_u *)local_80;
        v201 = v198 >> 4;
        v200 = v198 & 0xf;
        if (*(uint8_t *)&local_80[16] == 1) {
            v202 = v201 * 400 + (uint64_t)v199 + v200 * 24;
            *(uint32_u *)(v202 + 16) = local_b4;
            *(uint64_u *)(v202 + 24) = 0;
            *(uint32_u *)(v202 + 32) = 0;
        }
        if (v197 >= *(uint16_u *)(((char *)(v199)) + v201 * 400 + v200 * 24 + 32)) break;
        sub_140f50ed0(((struct s_140003fc0_0 *)(local_b0)), ((struct s_1400155c0_1 *)(local_80)), local_94);
        v203 = *(uint32_u *)&local_80[12];
        v204 = *(ptr_u *)local_80;
        v206 = v203 >> 4;
        v205 = v203 & 0xf;
        if (*(uint8_t *)&local_80[16] == 1) {
            v207 = v206 * 400 + (uint64_t)v204 + v205 * 24;
            *(uint32_u *)(v207 + 16) = local_b4;
            *(uint64_u *)(v207 + 24) = 0;
            *(uint32_u *)(v207 + 32) = 0;
        }
        v208 = v197 << 2;
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v204)) + v206 * 400 + v205 * 24 + 24) + v208) == *(uint32_u *)&local_94[16]) goto continue_b221;
        if (a1->f0x29c8_16 == 0) goto continue_b221;
        v209 = 0;
        do {
            v210 = (void *)a1->f0x29c0_64;
            for (;;) {
                v211 = *(uint32_u *)local_b0;
                if (__builtin_expect(!!(v211 != 0), 0)) {
                    v212 = (void *)a1->f0x29e8_64;
                    v213 = v211 - 1;
                    v214 = v193 & v213;
                    if ((uint16_t)v189 != 0xffff) {
                        for (;;) {
                            v215 = (uint32_t)v214;
                            v216 = ((char *)(v212)) + v215 * 400;
                            v217 = *(uint128_t *)v216;
                            v218 = movemask8x16(v_eq8x16(v217, v_shuffle8x16((uint128_t)v194, (uint128_t)v194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v218 != 0) {
                                v219 = ((char *)(v216)) + 16;
                                v220 = (uint16_t)v218;
                                for (;;) {
                                    v221 = ctz32(v220);
                                    *(uint64_u *)local_a8 = v221;
                                    v222 = ((char *)(v219)) + v221 * 24;
                                    if (*(uint16_u *)v222 != 0xffff && *(uint32_u *)v222 == local_b4) {
                                        v224 = (uint32_t)*(uint64_u *)local_a8 | ((uint32_t)v214 << 4);
                                        v223 = v211 << 4;
                                        if (v224 == v223) {
                                            v225 = v223;
                                        } else {
                                            v226 = v224;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v212)) + (uint64_t)(v226 >> 4) * 400 + (v226 & 0xf)))) {
                                                    v225 = v226;
                                                    goto L_b210;
                                                }
                                                v227 = v226 + 1;
                                                v226 = v227;
                                            } while (v223 != v226);
                                            v225 = v223;
                                        }
                                    L_b210:
                                        v195 = local_b8;
                                        goto break_b201;
                                    }
                                    v228 = (v220 - 1) & v220;
                                    if (v228 == 0) {
                                        v195 = local_b8;
                                        break;
                                    }
                                    v220 = v228;
                                }
                            }
                            v229 = movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0));
                            if (v229 != 0) {
                                v230 = v229;
                                break;
                            }
                            v214 = ((uint32_t)v214 + 1) & v213;
                        }
                    } else {
                        v231 = *(uint128_t *)(((char *)(v212)) + v214 * 400);
                        v230 = movemask8x16(v_select8x16(v231, v_neg8x16(v231), v231) & v_ne8x16(v231, 0));
                        v215 = v214;
                        while (v230 == 0) {
                            v214 = ((uint32_t)v214 + 1) & v213;
                            v232 = *(uint128_t *)(((char *)(v212)) + v214 * 400);
                            v230 = movemask8x16(v_select8x16(v232, v_neg8x16(v232), v232) & v_ne8x16(v232, 0));
                            v215 = v214;
                        }
                    }
                    v233 = a1->f0x29e4_32;
                    if (v233 == v211 * 1392 / 100) {
                        v234 = v233;
                        goto continue_b195;
                    }
                    v235 = ctz32(v230);
                    *(uint8_t *)(((char *)(v212)) + v215 * 400 + v235) = v195;
                    a1->f0x29e4_32 = a1->f0x29e4_32 + 1;
                    v236 = ((uint32_t)v214 << 4) | v235;
                    v212 = (void *)a1->f0x29e8_64;
                    v237 = a1->f0x29e0_32 << 4;
                    if (v236 == v237) {
                        v225 = v236;
                    } else {
                        v225 = v236;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v212)) + (uint64_t)(v225 >> 4) * 400 + (v225 & 0xf)))) break;
                            v238 = v225 + 1;
                            if (v237 == v238) {
                                v225 = v237;
                                break;
                            }
                            v225 = v238;
                        }
                    }
                    v239 = (uint64_t)(v225 >> 4) * 400 + (uint64_t)v212 + (uint64_t)(v225 & 0xf) * 24;
                    *(uint32_u *)(v239 + 16) = local_b4;
                    *(uint64_u *)(v239 + 24) = 0;
                    *(uint32_u *)(v239 + 32) = 0;
                    break;
                }
                v234 = 0;
            continue_b195:
                sub_140f515a0(((struct s_140003fc0_0 *)(local_b0)), v234 << 1);
            }
        break_b201:
            v240 = v209 << 2;
            if (*(uint32_u *)(((char *)(v210)) + v240) != *(uint32_u *)(*(uint64_u *)(((char *)(v212)) + (uint64_t)(v225 >> 4) * 400 + (uint64_t)(v225 & 0xf) * 24 + 24) + v208)) goto continue_142f4227d;
            v241 = (struct s_142f411f0_35 *)a5;
            v242 = v241->f0x8_16;
            v243 = (void *)a1->f0x29c0_64;
            if (v242 != v241->f0xa_16) {
                v244 = v242;
            } else {
                sub_145723d00(v241, (uint64_t)v242 + 16, v242);
                v241 = (struct s_142f411f0_35 *)a5;
                v244 = v241->f0x8_16;
            }
            v245 = (void *)v241->f0x0_64;
            v241->f0x8_16 = v244 + 1;
            *(uint32_u *)(((char *)(v245)) + ((uint64_t)(uint16_t)v244 << 2)) = *(uint32_u *)(((char *)(v243)) + v240);
            v246 = (struct s_142f411f0_36 *)a6;
            v247 = v246->f0x8_16;
            v248 = (void *)v246->f0x0_64;
            v249 = *(uint32_u *)(*(uint64_u *)local_a0 + (v209 * 12 + a1->f0x29d0_64));
            if (v247 != v246->f0xa_16) {
                v250 = v247;
                v251 = v249;
                v252 = v248;
            } else {
                *(uint32_u *)&local_80[24] = v249;
                *(uint64_u *)local_a8 = v247;
                v252 = (void *)sub_144d9c140(4, ((uint64_t)v247 << 2) + 64);
                if (v247 != 0) {
                    memcpy(v252, v248, (uint32_t)*(uint64_u *)local_a8 << 2);
                }
                if (v248 == NULL) {
                    v246 = (struct s_142f411f0_36 *)a6;
                    v251 = *(uint32_u *)&local_80[24];
                } else {
                    sub_144d9c130(((uint64_t)(v248)));
                    v246 = (struct s_142f411f0_36 *)a6;
                    v251 = *(uint32_u *)&local_80[24];
                }
                v246->f0xa_16 = (uint32_t)*(uint64_u *)local_a8 + 16;
                v246->f0x0_64 = (uint64_t)v252;
                v250 = v246->f0x8_16;
            }
            v246->f0x8_16 = v250 + 1;
            *(uint32_u *)(((char *)(v252)) + ((uint64_t)(uint16_t)v250 << 2)) = v251;
            goto continue_b221;
        continue_142f4227d:
            v209 = v209 + 1;
        } while (v209 < a1->f0x29c8_16);
    continue_b221:
        v197 = v197 + 1;
    }
    return;
}

void sub_142f42420(struct s_142f42420_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142f42420_34 *v1;
    struct s_142f42420_33 *v2;
    uint16_t v3, v13, v23, v27;
    uint128_t v4, v18, v19;
    void *v5, *v6, *v17, *v24, *v26, *v28, *v31;
    uint64_t v7, v11, v21, v22, v25, v30;
    float v8, v20;
    uint32_t v9, v10, v14, v29;
    struct s_142f42420_32 *v12;
    uint8_t v15, v16;

    v1 = (struct s_142f42420_34 *)a6;
    v2 = (struct s_142f42420_33 *)a5;
    v3 = a1->f0x29c8_16;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = (void *)a1->f0x29c0_64;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = 0;
    v8 = 3.4028235e38f;
    v9 = 0xffffffff;
    do {
        v10 = *(uint32_u *)(((char *)(v5)) + (v7 << 2));
        if (v10 == a3) goto continue_b10;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_b10;
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v11 << 3) + 3120)));
        if (v12 == NULL) goto continue_b10;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13 || (v15 | v16) == 0) goto continue_b10;
        v17 = (void *)v12->f0x0_64;
        if (v17 != NULL) {
            v18 = v_fsub32x4(*(uint128_u *)(((char *)(v17)) + (uint64_t)v14 * 52), v4);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v9 = v8 > v20 ? (uint32_t)v7 : v9;
            v8 = f32_min_x86(v20, v8);
        }
    continue_b10:
        v7 = v7 + 1;
    } while (v3 != v7);
    if (v9 == -1) {
        return;
    }
    v21 = v9;
    v22 = v21 << 2;
    sub_142f411f0(a1, *(uint32_u *)(((char *)(v5)) + v22), a3, a4, ((uint64_t)(v2)), ((uint64_t)(v1)));
    v23 = v2->f0x8_16;
    v24 = (void *)a1->f0x29c0_64;
    if (v23 != v2->f0xa_16) {
        v25 = v23;
    } else {
        sub_145723d00(v2, (uint64_t)v23 + 16, v23);
        v25 = v2->f0x8_16;
    }
    v26 = (void *)v2->f0x0_64;
    v2->f0x8_16 = v25 + 1;
    *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint16_t)v25 << 2)) = *(uint32_u *)(((char *)(v24)) + v22);
    v27 = v1->f0x8_16;
    v28 = (void *)v1->f0x0_64;
    v29 = *(uint32_u *)(v21 * 12 + a1->f0x29d0_64 + ((uint64_t)(a4 != 0) << 2));
    if (v27 != v1->f0xa_16) {
        v30 = v27;
        v31 = v28;
    } else {
        v31 = (void *)sub_144d9c140(4, ((uint64_t)v27 << 2) + 64);
        if (v27 != 0) {
            memcpy(v31, v28, (uint32_t)v27 << 2);
        }
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        v1->f0xa_16 = v27 + 16;
        v1->f0x0_64 = (uint64_t)v31;
        v30 = v1->f0x8_16;
    }
    v1->f0x8_16 = v30 + 1;
    *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 2)) = v29;
    return;
}

int32_t sub_142f42620(struct s_142f42620_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = a1->f0x29c8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x29c0_64;
    if (__builtin_expect(!!(*(uint32_u *)v2 == a2), 0)) {
        v3 = 0;
        v4 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v5 = (uint64_t)v1 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                return 0;
            }
            v3 = v6 + 1;
            if (*(uint32_u *)(((char *)(v2)) + (v6 << 2) + 4) != a2) {
                v6 = v3;
            } else {
                break;
            }
        }
        v4 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
    }
    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = v3;
    *(uint32_u *)&local_38[12] = a3;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142f426c0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return v4;
}

uint64_t sub_142f426c0(struct s_142f426c0_0 *a1)
{
    return sub_142f426e0(((void *)(*(uint64_u *)(a1->f0x0_64 + 0x29d0))), a1->f0x8_32, a1->f0xc_32);
}

uint64_t sub_142f426e0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 12;
    v2 = *(uint32_u *)&g_14abbef40;
    if (a3 == 0) {
        *(uint32_u *)v1 = v2;
        return (uint64_t)v1;
    }
    if (a3 == 2) {
        v1 = ((char *)(v1)) + 8;
    } else {
        if (a3 != 1) {
            return (uint64_t)v1;
        }
        v1 = ((char *)(v1)) + 4;
    }
    *(uint32_u *)v1 = v2;
    return (uint64_t)v1;
}

void sub_142f42710(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if ((uint8_t)(a2 - 9) <= 2) {
        v1 = ((char *)(a1)) + 0x2c9d;
        *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
        return;
    }
    if ((uint8_t)((uint8_t)a2 - 5) > 1) {
        v2 = ((char *)(a1)) + 0x2c9f;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
        return;
    }
    v3 = ((char *)(a1)) + 0x2c9e;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    return;
}

void sub_142f42740(struct s_142f42740_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x2ab8_64;
    if (v1 != NULL) {
        sub_142f24770(v1, a1, a2, a3); return;
    }
    return;
}

int32_t sub_142f42760(struct s_142f42760_0 *a1, void *a2)
{
    uint32_t v1, v13, v16;
    uint128_t v2, v7, v8, v9;
    void *v3, *v14;
    float v4, v10, v11, v12;
    uint64_t v5, v6;
    v256_t v15;

    v1 = a1->f0x174_32;
    if (__builtin_expect(!!(v1 == a1->f0x170_32), 0)) {
        return 0;
    }
    if (v1 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = ((char *)((void *)a1)) + 592;
        v4 = 100000000.0f;
        v5 = 0;
        v6 = v1;
        do {
            v7 = v_fsub32x4(*(uint128_t *)v3, v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = f32_min_x86(v10, v4);
            v5 = v4 > v10 ? (uint64_t)v3 : v5;
            v3 = ((char *)(v3)) + 272;
            v4 = v11;
            v6 = v6 - 1;
        } while (v6 != 0);
        if (v5 != 0) {
            v12 = *(float_u *)&g_147efbe4c;
            if (!(v11 >= v12 * v12)) {
                return 0;
            }
        }
    }
    v13 = v1 + 1;
    a1->f0x174_32 = v13;
    v14 = ((char *)((void *)a1)) + (uint64_t)v1 * 272;
    ((struct s_14154f9f0_0 * (*)(FD_ANYARGS))sub_14154f9f0)(((char *)(v14)) + 384, (uint8_t)v13);
    v15 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v14)) + 592) = *(v256_u *)a2;
    *(v256_u *)(((char *)(v14)) + 608) = v15;
    *(uint32_u *)(((char *)(v14)) + 640) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)(((char *)(v14)) + 644) = (uint32_t)sub_144fd53c0();
    v16 = *(uint32_u *)&g_147efbe04 + 1;
    *(uint32_u *)&g_147efbe04 = v16;
    *(uint32_u *)(((char *)(v14)) + 648) = v16;
    sub_142f3b450(a1);
    return v16;
}

int8_t sub_142f42870(struct s_142f42870_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v11;
    void *v2, *v7, *v8, *v9, *v12, *v13, *v15, *v17, *v19;
    uint64_t v3, v4, v6;
    v256_t v10;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v20;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x174_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 384;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    while (*(uint32_u *)(((char *)((void *)a1)) + v4 + 648) != a2) {
        v4 = v4 + 272;
        if (v3 == v4) {
            return 0;
        }
    }
    if ((uint64_t)v2 + v4 + 272 == (uint64_t)v2 + v3) {
        v5 = v1;
    } else {
        v6 = v3 - 272;
        v7 = ((char *)((void *)a1)) + 656;
        v8 = ((char *)((void *)a1)) + 864;
        do {
            sub_141b94d20(((struct s_140c8d450_0 *)(((char *)(v2)) + v4)), ((struct s_140c8d450_0 *)(((char *)(v7)) + v4)));
            v9 = ((char *)(v8)) + v4;
            v10 = *(v256_u *)(((char *)(v9)) + 28);
            *(v256_u *)(((char *)(v9)) - 272) = *(v256_u *)v9;
            *(v256_u *)(((char *)(v9)) - 244) = v10;
            v4 = v4 + 272;
        } while (v6 != v4);
        v5 = a1->f0x174_32;
    }
    v11 = v5 - 1;
    a1->f0x174_32 = v11;
    v12 = ((char *)(v2)) + (uint64_t)v11 * 272;
    v13 = ((char *)(v12)) + 120;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)(((char *)(v12)) + 112));
    }
    *(uint64_u *)v13 = 0;
    v15 = ((char *)(v12)) + 40;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
    if (v16 != NULL) {
        sub_1452e2b10(v16, *(uint16_u *)(((char *)(v12)) + 32));
    }
    *(uint64_u *)v15 = 0;
    v17 = ((char *)(v12)) + 24;
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
    if (v18 != NULL) {
        sub_1452e2b10(v18, *(uint16_u *)(((char *)(v12)) + 16));
    }
    *(uint64_u *)v17 = 0;
    v19 = ((char *)(v12)) + 8;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
    if (v20 != NULL) {
        sub_1452e2b10(v20, *(uint16_u *)v12);
    }
    *(uint64_u *)v19 = 0;
    sub_142f429e0(((struct s_142f429e0_0 *)(a1)), a2, 0);
    return 1;
}

int8_t sub_142f429e0(struct s_142f429e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    if (a3 != 0) {
        if ((uint8_t)sub_142f42870(((struct s_14010a760_32 *)(a1)), a2)   == 0) {
            return 0;
        }
    }
    v1 = a1->f0x2384_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 9096;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 2);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = ((char *)(v4)) + 4;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 2) - (uint64_t)v5)));
    a1->f0x2384_32 = a1->f0x2384_32 - 1;
    return 1;
}

uint64_t sub_142f42a50(struct s_142f42a50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x174_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 384;
        v3 = v1;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 264) == a2) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 272;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

void sub_142f42a80(struct s_142f42a80_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_142f42760(((struct class_146398d60 *)(a1)), a2);
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x2384_32;
    if (v2 < *(uint32_u *)&g_149e448e8) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_142f429e0(a1, a1->f0x2388_32, 1) == 0) {
            return;
        }
        v3 = a1->f0x2384_32;
        v1 = (uint32_t)v1;
    }
    a1->f0x2384_32 = v3 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 9096) = v1;
    return;
}

uint64_t class_146399040::vf8(uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[132];

    sub_140d141e0(this, local_f8);
    local_fc = 0xffffffff;
    sub_140f504e0(((struct class_146399310 *)(this)), local_f8, &local_fc);
    ((struct class_1463999d0 *)((struct class_1463999d0 *)local_e8))->ctor_2(a3, a2, this, ((uint64_t)(local_f8)));
    v1 = local_fc;
    *(uint32_u *)&local_e8[64] = a4;
    *(uint32_u *)&local_e8[128] = v1;
    v2 = sub_142f42c00(((struct s_140128470_33 *)(local_e8)));
    ((struct class_1463998b0 *)((struct class_1463998b0 *)local_e8))->ctor_2();
    return v2;
}

void class_146399040::vf15()
{
    this->f0x2ef0_32 = this->f0x2ef0_32 + 1;
    return;
}

uint64_t class_146399040__vf83(void)
{
    return (uint64_t)&g_149e44030;
}

uint64_t class_146399040__vf84(void)
{
    return (uint64_t)&g_149e43ff8;
}

struct s_142f42bb0_16 *sub_142f42bb0(void *a1)
{
    struct s_142f42bb0_16 *v1;
    uint32_t v2;

    v1 = (struct s_142f42bb0_16 *)sub_144e24670(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 9) & 1)) {
            v1->f0x10_32 = v2 | 0x200;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                return ((struct s_14000af30_16 *)(((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 9)));
            }
        }
    }
    return v1;
}

uint64_t sub_142f42c00(struct s_142f42c00_0 *a1)
{
    struct s_142f42c00_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v11;
    uint64_t v4, v5;
    struct s_142f42c00_33 *v6;
    struct s_142f42c00_34 *v10;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e44dc8));
    v2 = v1->f0xc_32;
    if (v2 == v1->f0x10_32) {
        return 0;
    }
    v3 = a1->f0x58_32;
    if (v3 == 0x1ffff) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v3 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v4 = v7;
            v5 = v3;
        } else {
            v9 = v3 & 0xfffe0000;
            if ((v8 & 0x7fe0000) != v9) {
                v4 = v7;
                v5 = v9;
            } else {
                v5 = v6->f0x0_64;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v4 = v7;
                } else {
                    v4 = v7 * v6->f0x8_32;
                    if ((*(uint8_t *)(v5 + v4 + 55) & 1) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v10 = (struct s_142f42c00_34 *)VCALL(a1, 2)(a1, v4, v5);
    v11 = 0;
    do {
        if ((uint8_t)sub_141fea340(v11) == 0) goto continue_142f42c83;
        if ((uint8_t)sub_142f43250(v11, ((struct s_142f43250_1 *)(v10))) == 0) break;
        VCALL(v10, 7)(v10);
        return (uint64_t)v10;
    continue_142f42c83:
        v11 = v11 + 1;
    } while (v11 != 110);
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    return 0;
}

struct class_1463998b0 *class_1463998b0::vf0(uint32_t a2)
{
    struct s_142f42cd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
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

struct class_1463998b0 *class_1463998b0::vf2()
{
    struct s_142f42da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463998b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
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
            v10 = ((struct class_1463998b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463998b0 *)(v10))->ctor_3(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1463998b0::vf7()
{
    uint32_t v1, v3, v4, v10, v11, v16, v23, v24, v26, v27;
    struct s_142f42e40_32 *v2;
    void *v5, *v6, *v8, *v18, *v28;
    struct s_142f42e40_33 *v7;
    struct s_142f42e40_34 *v9;
    uint64_t v12, v20, v22;
    struct s_142f42e40_35 *v13;
    struct s_142f42e40_36 *v14;
    struct s_142f42e40_37 *v15;
    struct s_142f42e40_38 *v17;
    uint8_t v19, v21, v29;
    struct s_142f42e40_39 *v25;
    uint8_t local_2c[4];

    v1 = this->f0x58_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142f42e40_33 *)sub_140f371e0(this->f0x88_32);
    v8 = ((char *)(v6)) + 156;
    v9 = (struct s_142f42e40_34 *)sub_141460980(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 25, 1, 1, 1, 1, 5);
        v10 = *(uint32_u *)v8;
        v9 = (struct s_142f42e40_34 *)sub_141460980(v10);
        if (v9 == NULL) {
            v11 = v10;
            v9 = NULL;
            goto L_b6;
        }
    }
    sub_14034f950(v9, this);
    sub_1437ffe60(((struct s_140057c80_38 *)(v9)), v7);
    v11 = *(uint32_u *)v8;
L_b6:
    if ((uint8_t)sub_14506d5a0(v11) != 0) {
        sub_14100ffe0(v9->f0x8_64, v9->f0x14_32);
        v11 = *(uint32_u *)v8;
    }
    v12 = sub_144f3aef0(v11);
    if (v12 != 0) {
        sub_145478af0(((void *)(v12 + 16)), 21, *(uint32_u *)&g_14abbef40);
    }
    if (v7 != NULL) {
        VCALL(v7, 51)(v7, this);
        v13 = (struct s_142f42e40_35 *)sub_14034fa40(((void *)(v7->f0x2ab8_64)), this->f0x84_32, this->f0x40_32);
        if (v13 != NULL) {
            v14 = (struct s_142f42e40_36 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v13->f0x20_64)));
            if (v14 != NULL) {
                v15 = (struct s_142f42e40_37 *)sub_140fc6620(v14->f0xc_32);
                if (v15 != NULL) {
                    v16 = v15->f0x4_32;
                    if (v16 != 0) {
                        v17 = (struct s_142f42e40_38 *)sub_144eda820(*(uint32_u *)v8);
                        if (v17 != NULL) {
                            v17->f0x58_32 = v16;
                        }
                    }
                }
            }
        }
    }
    v18 = (void *)sub_144e591d0(*(uint32_u *)v8);
    if (v18 != NULL) {
        sub_1403f1d70(v18, 0, 5000, 0);
    }
    v19 = this->f0xa6_8;
    if ((v19 & 0x10) == 0) {
        this->f0xa6_8 = v19 | 0x10;
        this->f0x8c_32 = 0;
        sub_1418b40c0(this);
    }
    v20 = this->sub_140749a60();
    v21 = (this->f0xa7_8 & 0xf7) | ((uint8_t)v20 << 3);
    this->f0xa7_8 = v21;
    v22 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(v21);
    if ((uint32_t)sub_144dc06d0(this->f0x98_32, (uint32_t)v22) >= 0x240c8400) {
        this->f0x98_32 = (uint32_t)sub_144fd53c0();
    }
    this->sub_140748a90();
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf1)(this)   != 2) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   == 0) {
        return;
    }
    v23 = this->f0x100_32;
    if (v23 != 5 && v23 != 2) {
        return;
    }
    v24 = this->f0x70_32;
    if (v24 == 0x1ffff) {
        return;
    }
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((~v27 & v25->f0x30_32) != 0 || (v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
        return;
    }
    v28 = (void *)v25->f0x0_64;
    if (v28 != NULL) {
        v29 = *(uint8_t *)(((char *)(v28)) + v26 * v25->f0x8_32 + 250);
        if (v29 <= 6 && ((uint32_t)98 >> ((uint32_t)v29 & 0x1f)) & 1) {
            sub_145d22070(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_2c, ((struct s_1400016d0_33 *)(v6)));
        }
    }
    return;
}

struct s_142f43130_16 *sub_142f43130(void *a1)
{
    struct s_142f43130_16 *v1;
    uint32_t v2;

    v1 = (struct s_142f43130_16 *)sub_144e24670(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 17) & 1)) {
            v1->f0x10_32 = v2 | 0x20000;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                return ((struct s_14000af30_16 *)(((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 17)));
            }
        }
    }
    return v1;
}

void sub_142f43180(struct s_142f43180_0 *a1, void *a2)
{
    struct s_142f43180_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    v1 = (struct s_142f43180_32 *)a1->f0x2aa0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_142f2d620(v1->f0x3fac_32) != 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0xb18c_32) <= 0x752f) {
            v2 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
            if (v2 != 0) {
                local_38 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)a2 = local_28;
            }
        }
    }
    return;
}

struct s_142f43200_16 *sub_142f43200(void *a1)
{
    struct s_142f43200_16 *v1;
    uint32_t v2;

    v1 = (struct s_142f43200_16 *)sub_144e24670(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 17) & 1) {
            v1->f0x10_32 = v2 & 0xfffdffff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                return ((struct s_14000af30_16 *)(((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 17)));
            }
        }
    }
    return v1;
}

int32_t sub_142f43250(uint32_t a1, struct s_142f43250_1 *a2)
{
    uint64_t v1;

    v1 = sub_141fea340(a1);
    if ((uint8_t)v1 != 0) {
        sub_1400f2130(g_149999c80 + ((uint64_t)a1 << 3), a2);
        a2->f0xa4_16 = a1;
        *(uint8_t *)&g_149999ff8 = *(uint8_t *)&g_149999ff8 + 1;
    }
    return v1;
}

int8_t sub_142f432a0(struct s_142f432a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v7, v8, v9, v12;
    void *v3, *v4, *v5, *v6;
    uint8_t v10;
    uint32_t v11;

    v1 = a1->f0x2ec0_32;
    if (v1 < 1) {
        return 0 & 1;
    }
    v3 = *(ptr_u *)&g_14ab83ee8;
    v2 = *(uint64_u *)&g_14ab83ef0;
    v4 = *(ptr_u *)&g_14ab83ed0;
    v5 = *(ptr_u *)&g_14ab83ed8;
    v6 = ((char *)((void *)a1)) + 0x2cc0;
    if (v4 == NULL) {
        v7 = (int64_t)v1 << 5;
        v8 = 0;
        for (;;) {
            v8 = v8 + 32;
            if (v7 == v8) {
                return 0 & 1;
            }
        }
    }
    v9 = 1;
    v10 = 1;
    for (;;) {
        v11 = *(uint32_u *)v6;
        v12 = (uint64_t)v11 & 0x3fff;
        if ((((v11 & 0xc000) != 0) | (v12 == 0x3fff)) == 0 && v2 > v12 && v11 >> 16 == *(uint16_u *)(((char *)(v3)) + (v12 << 1)) && (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v12 >> 5) << 2)) >> (v11 & 0x1f)) & 1 && (*(uint8_t *)(((char *)(v4)) + v12 * 592 + 292) & 1) != 0) {
            return v10 & 1;
        }
        v10 = v9 < (uint64_t)v1;
        if (v9 != (uint64_t)v1) {
            v6 = ((char *)(v6)) + 32;
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    return v10 & 1;
}

void sub_142f433d0(struct s_142f433d0_0 *a1, uint32_t a2, struct s_144fdb1c0_1 *a3)
{
    int32_t v1, v2, v4, v10;
    uint64_t v3, v5, v9;
    void *v6, *v7, *v8;

    v1 = a1->f0x2ec0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 & 0x3fff;
    if (__builtin_expect(!!((((a2 & 0xc000) != 0) | (v2 == 0x3fff)) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab83ef0 <= v2 || a2 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v2 << 1))), 1)) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab83ed0;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v2 >> 5) << 2));
    if ((int32_t)v1 < 1 || (v4 & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0 || v3 == 0) {
        return;
    }
    v5 = (uint64_t)v1 << 5;
    v6 = ((char *)((void *)a1)) + v5 + 0x2cc0;
    v7 = ((char *)((void *)a1)) + 0x2cc0;
    v8 = v7;
    v9 = v5;
    while (*(uint32_u *)v8 != a2) {
        if (v9 == 32) {
            v8 = v6;
            break;
        }
        v8 = ((char *)(v8)) + 32;
        v9 = v9 - 32;
    }
    if ((uint64_t)v8 != v5 + (uint64_t)v7) {
        v10 = (uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 5);
        if (v1 > v10) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v7)) + ((uint64_t)v10 << 5) + 8)), a3); return;
        }
    }
    return;
}

void sub_142f434c0(struct s_142f434c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    uint32_t v2, v4;
    uint64_t v3, v5, v9;
    void *v6, *v7, *v8;

    v1 = a1->f0x2ec0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2 & 0x3fff;
    if (__builtin_expect(!!((((a2 & 0xc000) != 0) | (v2 == 0x3fff)) != 0), 0)) {
        return;
    }
    if (*(uint64_u *)&g_14ab83ef0 <= v2 || a2 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v2 << 1))) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab83ed0;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v2 >> 5) << 2));
    if (v1 < 1 || (v4 & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (uint64_t)(uint32_t)v1 << 5;
    v6 = ((char *)((void *)a1)) + v5 + 0x2cc0;
    v7 = ((char *)((void *)a1)) + 0x2cc0;
    v8 = v7;
    v9 = v5;
    while (*(uint32_u *)v8 != a2) {
        if (v9 == 32) {
            v8 = v6;
            break;
        }
        v8 = ((char *)(v8)) + 32;
        v9 = v9 - 32;
    }
    if ((uint64_t)v8 != v5 + (uint64_t)v7) {
        v10 = (uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 5);
        if (((v10 == -1) | (v1 <= v10)) == 0) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v7)) + ((uint64_t)(uint32_t)v10 << 5) + 8)), 0); return;
        }
    }
    return;
}

uint64_t sub_142f435c0(struct s_142f435c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t v4, v10;
    uint64_t v5, v9;
    void *v6, *v7, *v8;

    v1 = ((int64_t)(a2 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
    if (((v1 == -1) | (v1 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
        v2 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v1 << 1)) << 16) | (v1 & 0x3fff);
    } else {
        v3 = ((int64_t)(a2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (__builtin_expect(!!(((v3 == -1) | (v3 >= *(uint64_u *)&g_14ab83f20)) != 0), 1)) {
            v2 = 0x3fff;
        } else {
            v2 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v3 << 1)) << 16) + (uint64_t)(v3 & 0x3fff) + 0x4000;
        }
    }
    v4 = a1->f0x2ec0_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (int64_t)v4 << 5;
    v6 = ((char *)((void *)a1)) + v5 + 0x2cc0;
    v7 = ((char *)((void *)a1)) + 0x2cc0;
    v8 = v7;
    v9 = v5;
    while (*(uint32_u *)v8 != v2) {
        if (v9 == 32) {
            v8 = v6;
            break;
        }
        v8 = ((char *)(v8)) + 32;
        v9 = v9 - 32;
    }
    if ((uint64_t)v8 != v5 + (uint64_t)v7) {
        v10 = (uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 5);
        if (((v10 == -1) | (v4 <= v10)) == 0) {
            return *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v10 << 5) + 16);
        }
    }
    return 0;
}

struct class_1463a42f0 *class_1463a42f0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463a42f0_vtbl *)((void *)&g_1463a42f0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = (uint64_t)v1 * 120;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 120;
            v3 = v3 - 120;
        } while (v3 != 0);
    }
    this->f0x30_64 = 20;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_1463a4310 *class_1463a4310::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463a4310_vtbl *)((void *)&g_1463a4310));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = (uint64_t)v1 * 104;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 104;
            v3 = v3 - 104;
        } while (v3 != 0);
    }
    this->f0x30_64 = 20;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_146399310::vf8(struct s_1400016d0_33 *a2, int32_t a3, uint32_t a4)
{
    struct s_142f437c0_32 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_14a9515b8 + ((int64_t)a3 << 3))));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 > 7), 0)) {
        if (__builtin_expect(!!(a3 == 8), 1)) {
            return sub_142f4ff70(this, a2, v1, a4);
        }
        if (a3 == 12) {
            return sub_142f4fef0(this, a2, a4);
        }
    } else {
        if (a3 == 2) {
            return sub_142f4ff70(this, a2, v1, a4);
        }
        if (a3 == 7) {
            return sub_142f4fdf0(this, a2, a4, ((struct s_14043d4c0_37 *)(v1)));
        }
    }
    return sub_142f500e0(this, a2, v1->f0x8_32, a4);
}

void *class_146399310::vf10(void *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v8;
    struct s_142f43820_32 *v4;
    void *v7;

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        v3 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v3 = 0;
        } else {
            v8 = ((uint64_t)(sub_144f68b80(*(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156))));
            if (v8 == 0) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(((char *)(sub_140081740(((void *)(v8)), this->f0x2b50_32))) + 464);
            }
        }
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

uint64_t class_146399310::vf30(uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0xb230_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == a2);
    } else if (a2 > 13) {
        v2 = 0;
    } else {
        v2 = (uint32_t)0x3fd6 >> ((uint8_t)a2 & 0x1f);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_146399310::vf31(struct s_141a58960_1 *a2)
{
    uint64_t r13;
    uint64_t rsi;
    uint32_t v1, v6, v7, v9, v12, v13, v14, v25, v26, v40, v52, v54, v56, v59, v89;
    uint64_t v2, v16, v19, v23, v24, v35, v42, v43, v44, v45, v46, v47, v48, v49, v53, v57, v61, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v85;
    struct s_142f43910_33 *v3;
    struct s_142f43910_34 *v4;
    struct s_142f43910_32 *v5;
    void *v8;
    struct s_142f43910_36 *v10;
    struct s_142f43910_35 *v11;
    uint8_t v15, v29, v31, v32, v34, v38, v39, v50, v80;
    bool v17, v20, v21, v28, v30, v51;
    struct s_142f43910_37 *v18;
    struct s_142f43910_38 *v22;
    struct s_142f43910_39 *v27;
    struct s_1410a9b10_0 *v33;
    struct s_142f43910_40 *v36;
    uint16_t v37, v60;
    uint128_t v41;
    struct s_142f43910_47 *v55;
    struct s_142f43910_41 *v58;
    struct s_142f43910_42 *v64, *v65;
    struct s_142f43910_44 *v81;
    struct s_145ed07f0_0 *v82;
    struct s_142f43910_45 *v84;
    struct s_142f43910_46 *v86;
    struct s_142f43910_48 *v87;
    struct s_142f43910_49 *v88;
    uint8_t local_395;
    uint32_t local_394;
    uint32_t local_390;
    uint32_t local_38c;
    uint8_t local_388[4];
    uint8_t local_384[4];
    uint64_t local_380;
    uint32_t local_374;
    uint64_t local_370;
    uint8_t local_368[8];
    uint32_t local_360;
    uint32_t local_35c;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d0[80];
    uint8_t local_80[32];
    uint8_t local_60[32];

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v2 = 0;
            v3 = NULL;
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
            v3 = NULL;
            v4 = NULL;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v2 = 0;
                v3 = NULL;
                v4 = NULL;
            } else {
                v3 = ((struct s_142f43910_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                v4 = (struct s_142f43910_34 *)sub_144e59150(v3->f0x9c_32);
                v2 = (r13 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v9 = a2->f0x70_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_142f43910_36 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    v14 = a2->f0x84_32;
    v15 = (uint8_t)v2 ^ 1;
    local_395 = v15;
    if (__builtin_expect(!!(((v14 != 11) | v15) != 0), 0)) {
        *(uint32_u *)local_384 = 0;
    } else {
        v16 = sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612));
        *(uint32_u *)local_384 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v17 = (uint8_t)v2 == 0;
    if (v17) {
        local_394 = 0;
    } else {
        v18 = (struct s_142f43910_37 *)v3->f0x20_64;
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v19 = v18->f0x60_64;
        }
        local_394 = (v19 & 0xffffffffffffff00) | (uint8_t)(v19 == 0xe30935864a8fdb5a);
    }
    v20 = v14 != 9;
    v21 = v10 == NULL;
    if ((v21 | v20) != 0 || v10->f0xfa_8 != 9) {
        local_38c = 0;
    } else {
        v22 = (struct s_142f43910_38 *)v10->f0x20_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v23 = v22->f0x60_64;
        }
        local_38c = (v23 & 0xffffffffffffff00) | (uint8_t)(v23 == 0x12ad0beccb5de87c);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v24 = 0;
    } else {
        v24 = (rsi & 0xffffffffffffff00) | ((v4->f0x3d_8 & 0x40) >> 6);
    }
    if (v17) {
        v25 = 0;
    } else if ((uint8_t)sub_141d46e80(v3->f0x9c_32) != 0) {
        v25 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v25 = (uint32_t)sub_140f4db90(this->f0xaca0_32);
    }
    local_380 = (uint64_t)this;
    local_370 = (uint64_t)v3;
    *(uint64_u *)local_368 = v2;
    local_360 = v25;
    if (v21) {
        local_390 = 0;
        *(uint32_u *)local_388 = 0;
    } else {
        v26 = v10->f0x9c_32;
        if (v10->f0xfa_8 != 1) {
            local_390 = 0;
        } else {
            local_390 = (uint32_t)sub_140c9b460(v26);
        }
        *(uint32_u *)local_388 = (uint32_t)sub_141f7f5e0(*(uint32_u *)(v10->f0x20_64 + 1036), v26);
    }
    v27 = (struct s_142f43910_39 *)local_380;
    v28 = v14 == 7;
    v29 = v10 != NULL;
    v30 = v14 == 2;
    v31 = (v14 & 0xfffffffe) == 8;
    v32 = *(uint8_t *)local_384;
    local_374 = v27->f0xb224_32;
    if (v32 != 0) {
        sub_142f4fa70(v27);
    }
    v33 = (struct s_1410a9b10_0 *)sub_1451ad2b0(v27->f0x2a78_32);
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        return;
    }
    v34 = v30 | ((uint8_t)local_390 | *(uint8_t *)local_388) | v31;
    v35 = sub_1410a9b10(v33);
    v36 = (struct s_142f43910_40 *)local_380;
    if (__builtin_expect(!!(local_374 == 6), 1)) {
        v37 = v36->f0xb250_16;
        v38 = local_394;
        v39 = v28 & (v29 & v38);
        if (((v38 ^ 1) | (uint8_t)(((uint32_t)v37 & 0x40) >> 6)) != 0) {
            v40 = v37;
        } else {
            v41 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
            local_394 = v35;
            local_2e8 = v41;
            sub_14246c200(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_2e8);
            v42 = *(uint64_u *)&g_14ab7ef38;
            v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v43;
            v44 = (uint32_t)v43 & 0x7fffffff;
            *(uint32_u *)&local_2d0[76] = v44 + (uint32_t)((v44 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) != 0) {
                if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) != 0) {
                    v36->f0xb250_8 = v36->f0xb250_8 | 0x40;
                }
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
            v40 = v36->f0xb250_16;
            v35 = local_394;
        }
        if (__builtin_expect(!!(((v39 ^ 1) | (uint8_t)((v40 & 0x20) >> 5)) == 0), 1)) {
            local_2f8 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
            sub_14246c240(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_2f8);
            v45 = *(uint64_u *)&g_14ab7ef38;
            v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v46;
            v47 = (uint32_t)v46 & 0x7fffffff;
            *(uint32_u *)&local_2d0[76] = v47 + (uint32_t)((v47 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) != 0) {
                if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) != 0) {
                    v36->f0xb250_8 = v36->f0xb250_8 | 0x20;
                }
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
            v35 = (uint32_t)v35;
        }
    }
    if (__builtin_expect(!!(((v34 ^ 1) | v21) != 0), 0)) {
        v48 = v36->f0xb240_64;
        if (__builtin_expect(!!(((v14 == 8) | (v14 == 4) | (((uint8_t)v24 ^ 1) | (uint8_t)((uint32_t)(v48 >> 53) & 1))) == 0), 1)) {
            v36->f0xb240_64 = v48 | 0x20000000000000;
            local_358 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
            sub_145cab890(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_358, v33);
            v49 = sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0)));
            v50 = *(uint64_u *)local_368;
            v51 = (uint32_t)v49 != 0;
            v52 = (v24 & 0xffffffffffffff00) | (uint8_t)v51;
            if (v51) {
                v53 = local_370;
                if (v53 == 0) {
                    v54 = 0x1ffff;
                } else {
                    v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v56 = (uint32_t)((v53 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                    v54 = (*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                }
                local_35c = v54;
                *(ptr_u *)local_80 = &local_35c;
                *(ptr_u *)&local_80[8] = (void *)sub_142f4fb30;
                *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_2d0)), ((struct s_140064f50_2 *)(local_80)));
                sub_140365c60(((struct s_14019a870_32 *)(local_2d0)));
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
            v57 = v52;
        } else {
            if (((uint8_t)*(uint32_u *)local_384 | local_395 | v28) != 0) {
                return;
            }
            v57 = sub_141d471a0(((struct class_146399310 *)(local_380)), ((struct s_1400016d0_33 *)(local_370)), local_360);
            v50 = *(uint64_u *)local_368;
        }
        if ((v50 & (uint8_t)v57) == 1) {
            v58 = (struct s_142f43910_41 *)local_380;
            v59 = v58->f0xb250_32;
            if (!((v59 >> 10) & 1)) {
                v58->f0xb250_16 = v59 | 0x400;
            }
            sub_142f4fbb0(((struct class_146399310 *)(v58)), ((struct s_1400016d0_33 *)(local_370)));
        }
    } else {
        v60 = v36->f0xb250_16;
        if (((~(uint8_t)local_390 | (uint8_t)v60) & 1) != 0) {
            if (((uint8_t)(((uint32_t)v60 & 8) >> 3) | (v14 != 8)) == 0) {
                local_308 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
                sub_145cab8d0(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_308, v33);
                v61 = *(uint64_u *)&g_14ab7ef38;
                v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v62;
                v63 = (uint32_t)v62 & 0x7fffffff;
                *(uint32_u *)&local_2d0[76] = v63 + (uint32_t)((v63 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) != 0) {
                    if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) != 0) {
                        v36->f0xb250_8 = v36->f0xb250_8 | 8;
                    }
                }
            } else {
                if (local_374 != 6) {
                    if (v20) {
                        v64 = ((struct s_142f43910_42 *)(((char *)((void *)v36)) + 0xb240));
                        goto L_b86;
                    }
                    if ((v36->f0xb240_64 & 0x100000000000000) != 0) {
                        v64 = ((struct s_142f43910_42 *)(((char *)((void *)v36)) + 0xb240));
                        goto L_b86;
                    }
                    v65 = ((struct s_142f43910_42 *)(((char *)((void *)v36)) + 0xb240));
                } else {
                    if (__builtin_expect(!!((((uint8_t)*(uint32_u *)local_388 ^ 1) | (uint8_t)(((uint32_t)v60 & 2) >> 1)) == 0), 1)) {
                        local_318 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
                        sub_14246c2c0(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_318);
                        v66 = *(uint64_u *)&g_14ab7ef38;
                        v67 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v67;
                        v68 = (uint32_t)v67 & 0x7fffffff;
                        *(uint32_u *)&local_2d0[76] = v68 + (uint32_t)((v68 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
                        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) == 0) {
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                            return;
                        }
                        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) == 0) {
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                            return;
                        }
                        v36->f0xb250_8 = v36->f0xb250_8 | 2;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                        return;
                    }
                    if (v20 || (v36->f0xb240_64 & 0x100000000000000) != 0) {
                        if ((((uint8_t)local_38c ^ 1) | (uint8_t)(((uint32_t)v60 & 4) >> 2)) != 0) {
                            v64 = ((struct s_142f43910_42 *)(((char *)((void *)v36)) + 0xb240));
                            goto L_b86;
                        }
                        local_338 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
                        sub_14246c280(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_338);
                        v69 = *(uint64_u *)&g_14ab7ef38;
                        v70 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v70;
                        v71 = (uint32_t)v70 & 0x7fffffff;
                        *(uint32_u *)&local_2d0[76] = v71 + (uint32_t)((v71 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
                        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) == 0) {
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                            return;
                        }
                        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) == 0) {
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                            return;
                        }
                        v36->f0xb250_8 = v36->f0xb250_8 | 4;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
                        return;
                    }
                    v65 = ((struct s_142f43910_42 *)(((char *)((void *)v36)) + 0xb240));
                }
                local_328 = *(uint128_t *)(((char *)((void *)v36)) + 0x2ad0);
                sub_14246c300(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_328, v33);
                v72 = *(uint64_u *)&g_14ab7ef38;
                v73 = (uint64_t)(uint32_t)v72 * 0x5cdcfaa7 + (v72 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v73;
                v74 = (uint32_t)v73 & 0x7fffffff;
                *(uint32_u *)&local_2d0[76] = v74 + (uint32_t)((v74 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) != 0) {
                    if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) != 0) {
                        v65->f0x7_8 = v65->f0x7_8 | 1;
                    }
                }
            }
        } else {
            sub_14246c100(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, v33);
            v75 = *(uint64_u *)&g_14ab7ef38;
            v76 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v76;
            v77 = (uint32_t)v76 & 0x7fffffff;
            *(uint32_u *)&local_2d0[76] = v77 + (uint32_t)((v77 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d0))) != 0), 0)) {
                    v36->f0xb250_8 = v36->f0xb250_8 | 1;
                }
            }
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
    }
    return;
L_b86:
    if (v14 != 8 && v14 != 2) {
        return;
    }
    if (*(uint8_t *)local_368 != 0) {
        v78 = sub_144eb3750(v10->f0x9c_32);
        if (v78 == local_370) {
            v79 = local_380 + 0xb216;
            v80 = *(uint8_t *)v79 + 1;
            *(uint8_t *)v79 = v80;
            v81 = (struct s_142f43910_44 *)sub_141460980(v10->f0x9c_32);
            if (v81 != NULL) {
                v82 = (struct s_145ed07f0_0 *)sub_14513b8b0(v81->f0x18_32);
                if (__builtin_expect(!!(v82 != NULL), 0)) {
                    sub_145ed07f0(v82, v80);
                }
            }
        }
    }
    v83 = sub_144eb3780(v10->f0x9c_32);
    if (v83 == 0) {
        return;
    }
    v84 = (struct s_142f43910_45 *)sub_144eb37f0(((void *)(v83 + 64)));
    if (v84 == NULL) {
        return;
    }
    v85 = v64->f0x0_64;
    if (__builtin_expect(!!((v85 >> 54) & 1), 1)) {
        v86 = (struct s_142f43910_46 *)sub_141460980(v84->f0x9c_32);
        if (v86 == NULL) {
            return;
        }
        sub_14195f600(v86->f0x14_32, 66, 0);
        return;
    }
    v87 = (struct s_142f43910_48 *)local_380;
    v87->f0xb240_64 = v85 | 0x40000000000000;
    local_348 = *(uint128_t *)(((char *)((void *)v87)) + 0x2ad0);
    sub_145b067a0(((struct class_1466e56c0 *)(local_2d0)), (uint32_t)v35, &local_348, v33);
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d0))) == 0) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
        return;
    }
    v88 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v89 = (uint32_t)(((uint64_t)v84 - v88->f0x0_64) / v88->f0x8_32) & 0x1ffff;
    local_35c = (*(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2)) & 0xfffe0000) | v89;
    *(ptr_u *)local_60 = &local_35c;
    *(ptr_u *)&local_60[8] = (void *)sub_142f4fab0;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_2d0)), ((struct s_140064f50_2 *)(local_60)));
    sub_140365c60(((struct s_14019a870_32 *)(local_2d0)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d0))->dtor();
    return;
}

int32_t class_146399310::vf37(struct s_140b2f780_2 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf37(a2);
    v1 = this->f0x2c8c_64;
    v2 = this->f0x2c7e_64;
    v3 = v_subsatu8x16(v1, 0) | v_subsatu8x16(0, v1);
    v4 = v_add16x8(v3 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v3, 8));
    v5 = v_add32x4(v4 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v4, 16));
    v6 = v_subsatu8x16(v2, 0) | v_subsatu8x16(0, v2);
    v7 = v_add16x8(v6 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v6, 8));
    v8 = v_add32x4(v7 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v7, 16));
    v9 = v_add64x2(v8 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v8, 32));
    v10 = this->f0x2c94_32;
    v11 = v_subsatu8x16(v10, 0) | v_subsatu8x16(0, v10);
    v12 = v_add16x8(v11 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v11, 8));
    v13 = v_add32x4(v12 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v12, 16));
    v14 = this->f0x2c86_32;
    v15 = v_subsatu8x16(v14, 0) | v_subsatu8x16(0, v14);
    v16 = v_add16x8(v15 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v15, 8));
    v17 = v_add32x4(v16 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v16, 16));
    if ((uint8_t)((uint8_t)v_add64x2(v17 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v17, 32)) + (uint8_t)v9 + this->f0x2c8a_8 + this->f0x2c8b_8) == (uint8_t)((uint8_t)v_add64x2(v13 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v13, 32)) + (uint8_t)v_add64x2(v5 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v5, 32)) + this->f0x2c98_8 + this->f0x2c99_8)) {
        this->f0xb270_8 = this->f0xb270_8 & 0x3f;
    }
    return (uint32_t)v9;
}

int8_t class_146399310::vf38()
{
    uint8_t v1;
    struct s_142f444c0_32 *v2;

    if ((this->f0xaca8_8 & 1) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142f444c0_32 *)sub_140b2fa30(((struct s_1400016d0_33 *)(sub_1451ad2b0(this->f0x2a78_32))));
        v1 = (v2->f0x31_8 & 0x20) >> 5;
    }
    return v1;
}

int8_t class_146399310::vf49(uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7, v8;
    struct s_142f444f0_32 *v4;
    uint8_t v9;

    v1 = a5;
    if (this->f0x2b58_32 != a2) {
        return 0;
    }
    v2 = this->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL || a3 == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 != 0) {
        if (v7 + (uint32_t)v3 * v4->f0x8_32 == a3) {
            v8 = sub_142af8260(this->f0x2b50_32, v1);
            v9 = 1;
            if ((uint8_t)v8 != 0) {
                return v9;
            }
        }
    }
    return 0;
}

void class_146399310::vf58()
{
    struct s_142f44590_32 *v1;
    uint32_t v2, v19, v23, v30, v31, v33, v34, v35, v37, v39, v40, v42, v43, v44, v45, v50, v55, v58,
        v59, v61, v62, v63, v64, v65;
    uint64_t v3, v5, v6, v14, v17, v20, v25, v26, v27, v28, v29, v51, v53, v56, v60;
    bool v4;
    uint8_t v7, v8, v9, v24, v48;
    uint128_t v10, v11, v12, v13;
    struct s_1410a9d40_0 *v15;
    struct s_1459810d0_0 *v16;
    struct s_142f44590_33 *v18;
    v256_t v21, v22;
    struct s_142f44590_34 *v32;
    struct s_142f44590_36 *v36;
    void *v38, *v41, *v47, *v52, *v57;
    struct s_1419fd800_0 *v46;
    struct s_142f44590_37 *v49;
    struct s_142f44590_35 *v54;
    uint8_t local_538[88];
    uint8_t local_4e0[17];
    uint8_t local_4b9[101];
    uint8_t local_418[268];
    uint8_t local_308[28];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint32_t local_2c8;
    uint8_t local_270[17];
    uint8_t local_249[461];
    uint8_t local_78[32];

    v1 = (struct s_142f44590_32 *)sub_1451ad2b0(this->f0x2a78_32);
    if (__builtin_expect(!!((uint32_t)sub_140e6b1c0(this->f0x2b50_32) != 0), 0)) {
        ((struct class_146398d60 *)(this))->sub_14128e890();
    } else {
        v2 = this->f0xb220_32;
        v3 = sub_145723fa0(v2);
        v4 = v1 == NULL;
        if (!v4) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                if ((~(uint8_t)v3 & (v2 != 8)) != 0) {
                    v5 = 0;
                } else {
                    v6 = this->vt->vf16(this);
                    v5 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
                }
                sub_145bb6d40(this, v5, 1);
            }
            v7 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this);
            if (((uint8_t)v3 | v7) == 1) {
                if ((uint8_t)sub_1410a7b00(this, 1) != 0) {
                    v8 = (uint32_t)(this->f0xb240_64 >> 50) & 1;
                    local_2e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_2e8, local_538);
                    v9 = this->f0xb26f_8;
                    v10 = v_fsub32x4(*(uint128_t *)local_538, *(uint128_u *)(((char *)((void *)this)) + 0x2ad0));
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    ((void (*)(FD_ANYARGS))sub_140bf1ba0)(this->f0xb224_32, v8, v9 >> 7, (v9 & 0x20) >> 5,   &v13);
                    if ((v7 & !(as_f32((uint32_t)v13) * as_f32((uint32_t)v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                        v14 = sub_1410a9b10(v1);
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->ctor();
                        *(ptr_u *)local_538 = (void *)&g_1466e56c0;
                        *(uint32_u *)&local_308[24] = 0x1ffff;
                        v15 = (struct s_1410a9d40_0 *)sub_144f68b80(v1->f0x9c_32);
                        if (v15 != NULL) {
                            v16 = (struct s_1459810d0_0 *)sub_1410a9d40(v15, this->f0x2b50_32);
                            v17 = sub_1459810d0(v16);
                            v18 = (struct s_142f44590_33 *)sub_145d27550(v16, 1, 0);
                            if ((uint8_t)v17 == 0) {
                                if (v18 == NULL) goto L_b19;
                                v19 = v18->f0xc0_32;
                                local_2d8 = *(uint128_t *)(((char *)((void *)v18)) + 320);
                                sub_14246ae70(((struct class_1466e56c0 *)(&local_2c8)), (uint32_t)v14, v19, &local_2d8);
                                v20 = (uint64_t)&local_2c8;
                            } else {
                                sub_1424698f0(((struct class_1466e56c0 *)(&local_2c8)), (uint32_t)v14, v1);
                                v20 = (uint64_t)&local_2c8;
                            }
                            v21 = *(v256_u *)(v20 + 28);
                            v22 = *(v256_u *)(v20 + 56);
                            v23 = *(uint32_u *)(v20 + 24);
                            *(uint128_u *)&local_538[8] = *(uint128_u *)(v20 + 8);
                            *(uint32_u *)&local_538[24] = v23;
                            *(v256_u *)&local_538[28] = v21;
                            *(v256_u *)&local_538[56] = v22;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4e0)), ((struct s_1400095e0_32 *)(local_270)));
                            v24 = *(uint8_t *)&local_270[16];
                            if (__builtin_expect(!!(*(uint8_t *)&local_4e0[16] == 1), 0)) {
                                if (v24 == 0) {
                                    v25 = *(uint64_u *)&local_418[256];
                                    if (v25 == 0) goto L_b18;
                                    ((fn_t)v25)((uint64_t)local_4b9 & 0xfffffffffffffff0);
                                    goto L_b18;
                                }
                                v26 = *(uint64_u *)&local_418[256];
                                if (v26 != 0) {
                                    ((fn_t)v26)((uint64_t)local_4b9 & 0xfffffffffffffff0);
                                }
                                v27 = *(uint64_u *)&local_249[409];
                                if (v27 != 0) {
                                    ((fn_t)v27)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_249 & 0xfffffffffffffff0);
                                }
                                v28 = *(uint64_u *)&local_249[417];
                                *(uint64_u *)&local_418[240] = *(uint64_u *)&local_249[401];
                                *(uint64_u *)&local_418[248] = v27;
                            } else {
                                if (v24 == 0) goto L_b18;
                                v29 = *(uint64_u *)&local_249[409];
                                if (v29 != 0) {
                                    ((fn_t)v29)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_249 & 0xfffffffffffffff0);
                                }
                                v28 = *(uint64_u *)&local_249[417];
                                *(uint64_u *)&local_418[240] = *(uint64_u *)&local_249[401];
                                *(uint64_u *)&local_418[248] = v29;
                            }
                            v30 = *(uint32_u *)&local_249[425];
                            *(uint64_u *)&local_418[256] = v28;
                            *(uint32_u *)&local_418[264] = v30;
                        L_b18:
                            *(uint8_t *)&local_4e0[16] = *(uint8_t *)&local_270[16];
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_308)), ((struct s_1400095e0_32 *)(v20 + 560)));
                            v31 = *(uint32_u *)&local_249[457];
                            *(uint64_u *)&local_308[16] = *(uint64_u *)&local_249[449];
                            *(uint32_u *)&local_308[24] = v31;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v20))->dtor();
                        }
                    L_b19:
                        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v33 = (uint32_t)(((uint64_t)v1 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                        local_2c8 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                        *(ptr_u *)&local_78[8] = (void *)sub_140004380;
                        *(ptr_u *)local_78 = &local_2c8;
                        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_538)), ((struct s_140064f50_2 *)(local_78)));
                        sub_140365c60(((struct s_14019a870_32 *)(local_538)));
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
                    }
                }
            }
            sub_14595d3a0(this, 0);
        }
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v34 = this->f0xb220_32;
            if (v34 == 16) {
                v35 = this->f0xac2c_32;
                if (v35 == 0x1ffff) goto L_b28;
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v37 = v35 & 0x1ffff;
                v38 = (void *)v36->f0x28_64;
                v39 = v36->f0x30_32;
                v40 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2));
                if ((~v40 & v39) != 0) goto L_b28;
                if ((v40 & 0x7fe0000) != (v35 & 0xfffe0000)) goto L_b28;
                v41 = (void *)v36->f0x0_64;
                if (v41 == NULL) goto L_b28;
                v42 = this->f0xac28_32;
                if (v42 == 0x1ffff) goto L_b28;
                v43 = v42 & 0x1ffff;
                v44 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v43 << 2));
                if ((~v44 & v39) != 0) goto L_b28;
                if ((v44 & 0x7fe0000) != (v42 & 0xfffe0000)) goto L_b28;
                v45 = v36->f0x8_32;
                v46 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(((char *)(v41)) + v37 * v45 + 156));
                if (v46 == NULL) goto L_b28;
                v47 = ((char *)(v41)) + v45 * v43;
                sub_1407d1e30(((struct class_1466e56c0 *)(local_538)));
                v48 = *(uint8_t *)(((char *)(v47)) + 48);
                v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3))));
                v50 = (uint32_t)(((uint64_t)v47 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_538[56] = (((uint32_t)v48 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_418[172] = 1;
                local_2c8 = 0x447be39c;
                sub_1419fd800(v46, &local_2c8, ((struct s_1408b1e60_1 *)(local_538)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_418)));
                if (*(uint16_u *)&local_4b9[99] == 0) goto L_b28;
                v51 = *(uint64_u *)&local_4b9[89];
                if (v51 == 0) goto L_b28;
                sub_144d9c130(v51);
                goto L_b28;
            }
            if (v34 != 8) goto L_b28;
        }
        v52 = ((char *)((void *)this)) + 0x3420;
        v53 = ((uint64_t)(sub_145d21850(((struct s_14113d8d0_0 *)(v52)))));
        if (((v53 != 0) | v4) == 0) {
            v53 = ((uint64_t)(sub_140ef4af0(v1, -1.0f, 0)));
        }
        if (v53 != 0) {
            sub_145ed0290(((struct s_14113d8d0_0 *)(v52)));
        }
    L_b28:
        ((struct class_146398d60 *)(this))->sub_14128e890();
        sub_145d21f40(this);
        sub_142f23160(((struct s_14113d8d0_0 *)(((char *)((void *)this)) + 0x3420)));
    }
    sub_145ed06d0(((struct s_140f4b760_0 *)(this)), 0);
    sub_145ed0720(((struct s_140f4b760_0 *)(this)), 0);
    v54 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab248));
    v55 = v54->f0xc_32;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v57 = (void *)v54->f0x28_64;
        v58 = v54->f0x30_32;
        v56 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v57)) + ((uint64_t)((uint32_t)v56 & 0x1ffff) << 2)) & v58) == 0) break;
            v59 = (uint32_t)v56 + 1;
            if (v55 == v59) goto L_b42;
            v56 = v59;
        }
    }
    for (;;) {
    continue_b41:
        if ((uint32_t)v56 == v55) break;
        v60 = v54->f0x8_32 * (uint32_t)v56 + v54->f0x0_64;
        if (((uint64_t)(sub_140e4f370(*(uint32_u *)((uint64_t)this->f0xb238_32 * 480 + v60 + 0x56f0), 1))) == (uint64_t)this) {
            sub_14236d130(this, ((struct s_1400016d0_33 *)(*(uint64_u *)(v60 + 8) & 0xfffffffffffffff0)), __noarg, __noarg);
        }
        v61 = v54->f0xc_32;
        v62 = v56 + 1;
        v63 = v61 > v62 ? v61 : v62;
        v64 = v63 - 1;
        for (;;) {
            if (v64 == (uint32_t)v56) break;
            v65 = (uint32_t)v56 + 1;
            if ((~*(uint32_u *)(v54->f0x28_64 + ((uint64_t)(v65 & 0x1ffff) << 2)) & v54->f0x30_32) == 0) {
                v56 = v65;
                goto continue_b41;
            }
            v56 = v65;
        }
        v56 = v63;
    }
L_b42:
    if (v1 != NULL) {
        if ((this->f0xb26e_8 & 1) != 0) {
            if ((uint8_t)sub_140f4a5c0(this->f0x2a78_32) != 0) {
                sub_142af50a0(v1, 0);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0), 0)) {
            sub_145d224f0(this);
            sub_145d225d0(this);
        }
    }
    if ((this->f0xb244_8 & 8) != 0) {
        sub_142f40c20(this);
    }
    return;
}
