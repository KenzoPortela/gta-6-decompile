#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d4fbd0.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d80.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414eca10.h"
#include "americas/src/sub_story/game/weapons/weapons_14150acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/task/ai_14192a320.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/vfx/vfx_141a254e0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/stats/stats_1420b4770.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/task/ai_143411150.h"
#include "americas/src/sub_story/game/task/ai_143428670.h"
#include "americas/src/sub_story/game/task/ai_1434286b0.h"
#include "americas/src/sub_story/game/task/ai_1434286f0.h"
#include "americas/src/sub_story/game/task/ai_1434288a0.h"
#include "americas/src/sub_story/game/task/ai_143428e10.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_145255c30.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457110c0.h"
#include "americas/src/sub_story/game/task/ai_145d589f0.h"

int32_t class_146404bd0::vf28()
{
    struct s_140d47ec0_33 *v1;
    struct s_140d47ec0_34 *v2;
    uint32_t v3, v8, v12, v14, v15, v17, v21, v22, v24, v29, v40, v41, v49, v50, v53, v54, v59, v61, v68,
        v69, v70;
    uint128_t v4, v5, v6, v47;
    uint64_t v7, v16, v18, v23, v26, v34, v36, v37, v42, v44, v56, v58;
    struct s_140d47ec0_35 *v9;
    bool v10, v31;
    struct s_140d47ec0_36 *v11;
    struct s_140d47ec0_57 *v13;
    struct s_1408b0940_1 *v19;
    struct s_140d47ec0_54 *v20;
    struct s_140d47ec0_39 *v25;
    struct s_145311e80_0 *v27;
    struct s_140da82c0_0 *v28;
    float v30, v33, v35, v46, v67;
    struct s_140d47ec0_56 *v32;
    struct s_14017c310_0 *v38;
    void *v39, *v43, *v66;
    struct s_140d47ec0_44 *v45;
    struct s_140d47ec0_49 *v48;
    int32_t v51, v55;
    struct s_140d47ec0_50 *v52;
    struct s_1453c85c0_0 *v57;
    struct s_1453b2fa0_0 *v60;
    struct s_140d47ec0_46 *v62;
    struct class_14640af60 *v63;
    struct s_140d47ec0_47 *v64;
    struct s_140d47ec0_48 *v65;
    struct s_140d47ec0_51 *v71;
    uint8_t local_75;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140d47ec0_33 *)this->f0x10_64;
    this->f0xa32_8 = this->f0xa32_8 & 0xef;
    sub_140d48e60(((struct class_1464029b0 *)(((char *)((void *)this)) + 304)), v1);
    v2 = (struct s_140d47ec0_34 *)sub_140d4a3a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x14_8 = v2->f0x14_8 | 1;
        v3 = v2->f0x8a0_32;
        if ((uint8_t)sub_140091f90(v3, v2->f0x8a4_8) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_68);
            v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 848), *(uint128_u *)local_68);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v7 = v2->f0x8a0_32;
                } else {
                    v7 = v3;
                }
                sub_1415b3940(v2, (uint32_t)(f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)) + v7 + 1));
            }
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_140d47ec0_35 *)sub_144d9f7c0(v8);
    v10 = v9 == NULL;
    if (!v10) {
        v11 = (struct s_140d47ec0_36 *)sub_144f03110(v8);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144eea730(v9, 1, 0) == 0), 1)) {
                this->f0xa29_8 = this->f0xa29_8 & 0xef;
            }
            v12 = v11->f0x50_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                if ((~v14 & v13->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                        v9->f0x16d_8 = v9->f0x16d_8 | 2;
                        if (this->f0xd8_f32 > 4.0f) {
                            v15 = 1;
                            sub_144ecf9b0();
                            return v15;
                        }
                    }
                }
            }
        }
    }
    sub_140d49c80(((struct class_1463ca1c0 *)(this)), 0);
    sub_140d4ab80(this);
    sub_140d4a0c0(this, __noarg, __noarg);
    this->f0x526_8 = this->f0x526_8 & 0xfb;
    sub_140d4c740(((struct class_1463ca1c0 *)(this)), v1);
    v16 = this->f0xa28_64;
    if (__builtin_expect(!!((int16_t)v16 < 0), 0)) {
        this->f0xa28_64 = v16 & 0xffffffffffff7fff;
        v17 = this->f0x328_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            v19 = NULL;
        } else {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                v19 = (struct s_1408b0940_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
            }
        }
        sub_140404b90(this, v19);
        if ((int8_t)this->f0x378_8 <= -1) {
            this->f0xa2b_8 = this->f0xa2b_8 | 0x20;
        }
    }
    local_75 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    sub_140d49a40(this, *(uint32_u *)v23, &local_75);
    if (__builtin_expect(!!(local_75 != 0), 0)) {
        v15 = 1;
        sub_144ecf9b0();
        return v15;
    }
    v24 = v1->f0x9c_32;
    v25 = (struct s_140d47ec0_39 *)sub_144fa1860(v24);
    v26 = ((uint64_t)(((char *)(sub_144e371c0(v24))) + 20));
    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xf9;
    v27 = (struct s_145311e80_0 *)this->f0xa10_64;
    if (v27 != NULL) {
        if ((uint8_t)sub_145311e80(v27) == 0) {
            sub_140d4bbb0(this, v1);
        }
    } else {
        sub_140d4bbb0(this, v1);
    }
    v28 = (struct s_140da82c0_0 *)sub_1450bd950(v1->f0x9c_32);
    if (v28 != NULL) {
        sub_140da82c0(v28, 1);
    }
    if (__builtin_expect(!!(this->f0x480_8 == 0), 1)) {
        v29 = this->f0x4b0_32;
        if (v29 != 0 && (this->f0xa29_8 & 1) == 0) {
            sub_14342ebf0(this, v29);
        }
    }
    sub_140d48b20(this);
    sub_140d48d20(this);
    sub_140d49480(this);
    sub_140d48a60(this);
    sub_140d49e70(this, __noarg, __noarg);
    sub_140d49600(this);
    sub_140d49010(this);
    sub_140d4a430(this);
    sub_140d4b0d0(this);
    sub_140d4a860(this);
    sub_140d491c0(this);
    v30 = this->f0xa5c_f32;
    v31 = f32_unordered(v30, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v30, 0.0f) && !v31), 0)) {
        if ((uint8_t)sub_140d48a00(*(uint32_u *)(this->f0x10_64 + 156)) != 0 && this->f0x480_8 == 1) {
            v32 = ((struct s_1402ce690_34 *)(*(ptr_u *)(sub_140d489f0(this->f0x224_32, this->f0x2cc_32) + 176)));
            if (v32 != NULL) {
                v33 = v32->f0xc_f32;
                v35 = (v32->f0x10_f32 - v33) * 3.051851e-5f;
                v34 = *(uint64_u *)&g_146df5b88;
                v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                *(uint64_u *)&g_146df5b88 = v36;
                this->f0xa5c_f32 = f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), v35, v33);
            }
        }
    }
    if ((this->f0xa33_8 & 2) == 0 && this->f0x480_8 == 1) {
        if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(this->f0x224_32, this->f0x2cc_32) + 254) & 0x40) != 0), 0)) {
            this->f0xa33_8 = this->f0xa33_8 | 2;
        }
    }
    if ((this->f0xb73_8 & 0x40) == 0) {
        if (this->f0x480_8 == 1) {
            if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(this->f0x224_32, this->f0x2cc_32) + 252) & 1) != 0), 0)) {
                this->f0xb73_8 = this->f0xb73_8 | 0x40;
            }
        }
    }
    v37 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v38 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v37)));
        *(uint8_t *)local_68 = 1;
        sub_140264ac0(v38, 0x1cb67343, local_68, 1);
        if (__builtin_expect(!!((this->f0xa2b_8 & 1) != 0 && (this->f0xd0_32 & 0x1fc0000) != 0x340000), 1)) {
            if (*(uint32_u *)&g_14abbef40 <= this->f0xb1c_32) {
                if (!v10) {
                    v9->f0x170_32 = v9->f0x170_32 | 0x180;
                }
            } else {
                *(uint32_u *)local_68 = 0;
                local_6c = 0;
                local_74 = 0;
                local_70 = 0;
                v39 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v1->f0x9c_32))));
                if (v39 != NULL) {
                    VCALL(v39, 142)(v39, local_68, &local_6c);
                    VCALL(v39, 143)(v39, &local_70, &local_74);
                    if (f32_lessgreater(0.0f, *(float_u *)local_68)) {
                        if (f32_lessgreater(as_f32(local_6c), 0.0f)) {
                            sub_14017c310(v38, 0x1194cfbd, &g_149e40b1c, 1);
                            if (!f32_lessgreater(0.0f, as_f32(local_70))) goto L_b23;
                            if (f32_lessgreater(as_f32(local_74), 0.0f)) {
                                sub_14017c310(v38, 0x405a6eee, &g_149e40b1c, 1);
                                goto L_b23;
                            }
                            goto L_b23;
                        }
                    }
                }
                if (!f32_lessgreater(0.0f, as_f32(local_70))) {
                    this->f0xa2b_8 = this->f0xa2b_8 & 0xfe;
                } else if (!f32_lessgreater(as_f32(local_74), 0.0f)) {
                    this->f0xa2b_8 = this->f0xa2b_8 & 0xfe;
                } else {
                    sub_14017c310(v38, 0x405a6eee, &g_149e40b1c, 1);
                }
            }
        }
    }
L_b23:
    v40 = v1->f0x9c_32;
    if ((this->f0xd0_32 & 0x1fc0000) == 0x640000) {
        v41 = v40;
    } else {
        v42 = sub_144f3aef0(v40);
        if (v42 != 0) {
            sub_145478af0(((void *)(v42 + 16)), 73, *(uint32_u *)&g_14abbef40);
        }
        v25->f0xe59_8 = v25->f0xe59_8 | 0x10;
        v41 = v1->f0x9c_32;
    }
    v43 = *(ptr_u *)(sub_144e63d10(v41) + 2344);
    if (v43 != NULL) {
        if ((uint8_t)sub_140d48ad0(v41) == 0) {
            v44 = sub_140d48a00(*(uint32_u *)(this->f0x10_64 + 156));
            v45 = (struct s_140d47ec0_44 *)sub_144e63d10(v1->f0x9c_32);
            if ((uint8_t)v44 != 0) {
                v46 = 0.0f;
            } else {
                v47 = VCALL(v43, 8)(v43);
                v46 = as_f32((uint32_t)v47) * 0.8f;
            }
            v45->f0x904_32 = as_u32(v46);
        }
    }
    if ((this->f0xb73_8 & 8) != 0) {
        v48 = (struct s_140d47ec0_49 *)this->f0x9f8_64;
        if (v48->f0x48_8 != 1) {
            sub_140d4e8c0(v48, v1, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 768)), -1.0f);
        } else {
            if (v48->f0x49_8 != 0) {
                v49 = *(uint32_u *)&g_14abbef40;
                v48->f0x40_32 = v49;
                v48->f0x49_8 = 0;
                v50 = v49;
                v51 = v49;
            } else {
                v51 = *(uint32_u *)&g_14abbef40;
                v50 = v48->f0x40_32;
            }
            if ((int32_t)(v50 + v48->f0x44_32) <= v51) {
                sub_140d4e8c0(v48, v1, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 768)), -1.0f);
            }
        }
        v52 = (struct s_140d47ec0_50 *)this->f0xa00_64;
        if (v52->f0x48_8 != 1) {
            sub_140d4e8c0(v52, v1, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 768)), -1.0f);
        } else {
            if (v52->f0x49_8 != 0) {
                v53 = *(uint32_u *)&g_14abbef40;
                v52->f0x40_32 = v53;
                v52->f0x49_8 = 0;
                v54 = v53;
                v55 = v53;
            } else {
                v55 = *(uint32_u *)&g_14abbef40;
                v54 = v52->f0x40_32;
            }
            if ((int32_t)(v54 + v52->f0x44_32) <= v55) {
                sub_140d4e8c0(v52, v1, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 768)), -1.0f);
            }
        }
    }
    sub_140d48a90(*(uint32_u *)(this->f0x10_64 + 156));
    v56 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    sub_140d48bf0(this);
    if ((uint8_t)sub_140d48a10(this->f0x224_32, this->f0x7b8_64) != 0) {
        v57 = (struct s_1453c85c0_0 *)sub_144e591d0(v1->f0x9c_32);
        if (v57 != NULL) {
            if ((uint8_t)sub_140548080(v57) != 0) {
                if ((uint8_t)v56 == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1403f1f40(v1) != 0), 0)) {
                        sub_1403f1d70(v57, 0, 5000, 0);
                    }
                    v58 = sub_1403f1f90(v1);
                } else {
                    v58 = sub_140d4a050(((struct class_1463ca1c0 *)(this)), v1, __noarg);
                }
                if ((uint8_t)v58 != 0) {
                    sub_1403f1d70(v57, 0, 5000, 0);
                }
            }
        }
    }
    v59 = v1->f0x9c_32;
    v60 = (struct s_1453b2fa0_0 *)sub_145311f50(v59);
    if (v60 != NULL) {
        sub_1453b2fa0(v60);
        v61 = v1->f0x9c_32;
    } else {
        v61 = v59;
    }
    v62 = (struct s_140d47ec0_46 *)sub_144f03110(v61);
    if (v62 != NULL) {
        v63 = (struct class_14640af60 *)v62->f0x28_64;
        if (v63 != NULL) {
            sub_142cada50(v63, v1);
            v61 = v1->f0x9c_32;
        }
    }
    v64 = (struct s_140d47ec0_47 *)sub_144db7b80(v61);
    v65 = (struct s_140d47ec0_48 *)sub_140c7ff90(v61);
    if (v65 != NULL) {
        if ((v65->f0x100_8 & 1) == 0) {
            this->f0xa78_32 = 0;
        } else if ((uint8_t)sub_144e23920(v61) != 0) {
            this->f0xa78_32 = 0;
        } else if (v64 == NULL || (v64->f0x14_8 & 4) == 0) {
            if ((uint8_t)sub_144e72530(v61) != 0) {
                this->f0xa78_32 = 0;
            } else {
                v66 = (void *)(sub_144da10f0(v61) + 288);
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v66)), 342) != -1) {
                    this->f0xa78_32 = 0;
                } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v66)), 191) != -1) {
                    this->f0xa78_32 = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v67 = this->f0xa78_f32 + *(float_u *)v23;
                    this->f0xa78_f32 = v67;
                    if (v67 > 8.0f) {
                        sub_1419f9140(v65, 0);
                    }
                }
            }
        } else {
            this->f0xa78_32 = 0;
        }
    } else {
        this->f0xa78_32 = 0;
    }
    v68 = this->f0x8b0_32;
    if (v68 != 0) {
        if ((uint32_t)sub_144dc06c0(v68) >= 2001) {
            this->f0xa28_64 = (this->f0xa28_64 & 0xffff8fffffffffff) | 0x400000000000;
            this->f0x8b0_32 = 0;
        }
    }
    sub_140d4a630(this);
    sub_140d49330(this);
    v69 = this->f0xd0_32;
    v70 = (int32_t)(v69 << 7) >> 25;
    if (v70 <= 22) {
        if (((uint32_t)0x406000 >> (v70 & 0x1f)) & 1) goto L_b61;
    }
    if ((v69 & 0x1fc0000) != 0x5c0000 && v70 != 28 && v70 != 4) {
        v15 = 0;
        sub_144ecf9b0();
        return v15;
    }
L_b61:
    v71 = (struct s_140d47ec0_51 *)sub_144e63d10(v1->f0x9c_32);
    if (v71 == NULL) {
        v15 = 0;
        sub_144ecf9b0();
        return v15;
    }
    v71->f0x224_32 = v71->f0x224_32 | 0x20000200;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x580000) {
        v15 = 0;
        sub_144ecf9b0();
        return v15;
    }
    v71->f0x22c_8 = v71->f0x22c_8 | 0x20;
    v15 = 0;
    sub_144ecf9b0();
    return v15;
}

uint64_t sub_140d489f0(uint32_t a1, int32_t a2)
{
    return sub_14525f310(a1, (uint32_t)a2);
}

int8_t sub_140d48a00(uint32_t a1)
{
    return sub_144eb1320(a1);
}

int8_t sub_140d48a10(uint32_t a1, uint64_t a2)
{
    uint8_t v1;
    struct s_140d48a10_32 *v2;

    if (__builtin_expect(!!((a2 >> 55) & 1), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140d48a10_32 *)sub_140d48a30(a1);
        v1 = (v2->f0x60_8 & 0x20) == 0;
    }
    return v1;
}

uint64_t sub_140d48a30(uint32_t a1)
{
    return sub_140d48a40(a1);
}

uint64_t sub_140d48a40(uint32_t a1)
{
    struct s_140d48a40_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    return sub_144f20110(((struct s_1400016d0_33 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)));
}

void sub_140d48a60(struct class_146404bd0 *a1)
{
    uint8_t v1;

    if (a1->f0x480_8 == 1) {
        v1 = a1->f0x2ed_8;
        if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
            a1->f0x2ed_8 = v1 & 0xf7;
            a1->f0xa28_64 = a1->f0xa28_64 | 0x2004000;
        }
    }
    return;
}

void sub_140d48a90(uint32_t a1)
{
    struct s_140d48a90_32 *v1;

    v1 = (struct s_140d48a90_32 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1))))) + 18) == 1) {
            v1->f0x12d_16 = 1;
        }
    }
    return;
}

int32_t sub_140d48ad0(uint32_t a1)
{
    struct s_145001f10_0 *v1;
    struct s_140d48ad0_32 *v2;
    struct s_140d48ad0_33 *v3;

    v1 = (struct s_145001f10_0 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (struct s_140d48ad0_32 *)sub_145001f10(v1, 0, 1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        v3 = (struct s_140d48ad0_33 *)v2->f0x20_64;
        if (v3 != NULL) {
            return (uint32_t)((v3->f0x41b_8 & 8) >> 3);
        }
    }
    return 0;
}

void sub_140d48b20(struct class_146404bd0 *a1)
{
    int8_t v1;

    if (a1->f0x480_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
            v1 = a1->f0x2ec_8;
            if (v1 < 0) {
                a1->f0x2ec_8 = v1 & 0x7f;
                a1->f0xa28_64 = (a1->f0xa28_64 & 0xfffdffffffffffef) | 0x2000000000000;
                sub_1404081b0(a1);
                a1->f0x7c8_8 = 0;
            }
        }
    }
    return;
}

int8_t sub_140d48b80(struct s_140d48b80_0 *a1)
{
    struct s_140d48b80_32 *v1;
    uint32_t v2;
    struct s_140d48b80_33 *v3;
    uint64_t v4;

    if ((a1->f0x7bb_8 & 0x40) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xac8_32 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140d48b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d48b80_33 *)sub_144f013e0(v2);
    if (v3 == NULL || ((uint32_t)a1->f0xa28_64 & 0x2000) == 0 || (v3->f0x5a1_8 & 1) == 0) {
        v4 = sub_144e72530(v2);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

void sub_140d48bf0(struct class_146404bd0 *a1)
{
    struct s_140d48bf0_32 *v1;
    uint64_t v2, v3;
    struct s_14178ee90_0 *v4;
    struct s_140c1cc10_0 *v5;

    v1 = (struct s_140d48bf0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0 || (a1->f0x378_8 & 1) == 0), 1)) {
        return;
    }
    v2 = sub_140d48ca0(a1);
    v3 = a1->f0xa28_64;
    if (__builtin_expect(!!(((uint8_t)v3 & 2) != 0), 1)) {
        if ((uint8_t)v2 == 0) {
            v4 = (struct s_14178ee90_0 *)sub_1454dcdb0(v1->f0x9c_32);
            if (v4 != NULL) {
                sub_14178ee90(v4, 0x57779727, 0);
                v3 = a1->f0xa28_64;
            }
            a1->f0xa28_64 = v3 & 0xfffffffffffffffd;
        }
    } else if ((uint8_t)v2 != 0) {
        v5 = (struct s_140c1cc10_0 *)sub_140c1bba0(v1);
        if (v5 != NULL) {
            a1->f0xa28_8 = a1->f0xa28_8 | 2;
            sub_140a45400(v5, 0x57779727); return;
        }
    }
    return;
}

int8_t sub_140d48ca0(struct class_146404bd0 *a1)
{
    struct s_140d48ca0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_140d48ca0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140d48dd0(v1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, __noarg) == 0), 1)) {
        v2 = (void *)(sub_144da10f0(v1->f0x9c_32) + 288);
        v3 = sub_144e92640(((struct s_1404e0980_0 *)(v2)), 342);
        if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
            return 1;
        }
        v4 = sub_144e92640(((struct s_1404e0980_0 *)(v2)), 191);
        return (uint32_t)v4 != -1;
    }
    return 0;
}

void sub_140d48d20(struct class_146404bd0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    if (a1->f0x480_8 != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x2ed_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if (a1->f0x2c4_32 == 0) {
        return;
    }
    a1->f0x2ed_8 = v1 & 0xfe;
    if (a1->f0x6ea_8 == 0) {
        sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_1e8)), 1, 0, 0);
        sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), ((char *)((void *)a1)) + 708, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

int8_t sub_140d48dd0(struct s_140d48dd0_0 *a1)
{
    uint32_t v1;
    struct s_140d48dd0_32 *v2;
    uint64_t v3;
    struct s_140d48dd0_33 *v4;
    uint8_t v5;

    v1 = a1->f0x9c_32;
    if (sub_144fa1860(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140d48dd0_32 *)sub_144ef6280(v1);
    v3 = sub_1400825f0(a1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = (struct s_140d48dd0_33 *)sub_144ef6310(a1->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 1;
        } else {
            v5 = sub_144fce000(v4->f0x14_32) == 0;
        }
        if (v2 == NULL || v5 == 0) {
            return 0;
        }
        if ((v2->f0x48_8 & 0x20) == 0 && (v2->f0xd4_8 & 0x20) == 0) {
            return 0;
        }
        v3 = 0;
    } else if (v2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)v2->f0x44_32 >= 0), 0)) {
        if ((int32_t)v2->f0xd0_32 > -1) {
            return 1;
        }
    }
    return 0;
}

void sub_140d48e60(struct s_140d48e60_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_140d48e60_32 *v3;
    struct s_140d48e60_33 *v6;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        sub_140d48f30(a1, 0);
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            a1->f0xf4_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            ((void (*)(FD_ANYARGS))sub_140d4ee90)(a1, __noarg);
            sub_140d4f230(a1);
        } else {
            a1->f0xf4_32 = 0x1ffff;
        }
    }
    sub_140d48f30(a1, 1); return;
}

void sub_140d48f30(struct s_140d48f30_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140d48f30_32 *v2;
    void *v5, *v9;
    uint8_t v6;
    uint64_t v7, v8;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x1bc_8;
    if ((v6 & 0x10) >> 4 != a2) {
        v7 = v3 * v2->f0x8_32;
        a1->f0x1bc_8 = (v6 & 0xef) | (a2 << 4);
        v8 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v7 + 156))));
        if (v8 != 0) {
            v9 = (void *)(v8 + 8144);
            sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_1434288a0)), a1);
            if (a2 != 0) {
                sub_1409e5b40(v9, ((uint64_t)(sub_1434288a0)), a1); return;
            }
        }
    }
    return;
}

void sub_140d49010(struct class_146404bd0 *a1)
{
    struct s_140d49010_32 *v1;
    uint32_t v2, v6;
    struct s_14529f360_0 *v3;
    struct s_140d49010_33 *v4;
    struct s_140e76d90_0 *v5;
    float v7;
    uint128_t v8, v9, v11;
    struct s_140d49010_34 *v10;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_140d49010_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) != 0), 0)) {
        return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d49010_33 *)sub_140d49160(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (struct s_140e76d90_0 *)sub_140d49190(v2, 1);
        if (v5 == NULL) {
            return;
        }
        sub_140e76d90(v5, ((struct s_14055a920_0 *)(local_68)));
        v6 = *(uint32_u *)&local_68[12];
        if (v6 == 0) {
            return;
        }
        if (v6 == 5) {
            v7 = *(float_u *)local_68;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
                return;
            }
        }
    } else if ((v4->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return;
    }
    if (a1->f0xd8_f32 > 2.0f) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_68);
        v8 = *(uint128_t *)local_68;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        v10 = (struct s_140d49010_34 *)sub_1408b2db0(v3);
        if (v10 != NULL) {
            v11 = v_fsub32x4(v9, v8);
            v10->f0x370_32 = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v8) - as_f32((uint32_t)v9), v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
        }
    }
    return;
}

void *sub_140d49160(uint32_t a1)
{
    struct s_140d49160_32 *v1;

    v1 = (struct s_140d49160_32 *)sub_140d49190(a1, 1);
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 238) {
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t sub_140d49190(uint32_t a1, uint8_t a2)
{
    struct s_140d49190_32 *v1;

    v1 = (struct s_140d49190_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140e5d170(v1->f0x8_64, a2)));
}

void sub_140d491c0(struct class_146404bd0 *a1)
{
    struct s_140d491c0_33 *v1;
    uint32_t v2, v7;
    uint128_t v3, v4, v5, v6;
    float v8;
    uint64_t v9;
    uint128_t local_48;
    uint128_t local_38;

    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 256) & 2) == 0) {
        return;
    }
    if ((a1->f0xa28_64 & 0x8000200000100000) != 0) {
        return;
    }
    if ((uint8_t)sub_140d49310((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) == 0) {
        return;
    }
    v1 = (struct s_140d491c0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144f12450(v1->f0x9c_32) != 0) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = a1->f0x880_32;
    v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 848));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v2 == 0) {
        if (!(as_f32((uint32_t)v6) > 9.0f)) {
            v7 = *(uint32_u *)&g_14abbef40;
            if (v7 != 0) {
                a1->f0x880_32 = v7;
            }
            v8 = f32_fma(*(float_u *)(((char *)(sub_1403e9460(a1))) + 4), 2.5f, 0.5f);
            sub_143428e10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v8);
            sub_1415b39a0(a1, 0xbf897a94, 1); return;
        }
    } else {
        v9 = sub_144dc06c0(v2);
        if (as_f32((uint32_t)v6) > 56.25f && (uint32_t)v9 >= 8001) {
            a1->f0x880_32 = 0;
        }
    }
    return;
}

uint64_t sub_140d49310(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0xf839cafddef >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 44)) & 1);
}

void sub_140d49330(struct class_146404bd0 *a1)
{
    struct s_140d49330_32 *v1;
    uint32_t v2;
    struct s_140d49330_33 *v3;
    float v4, v7, v8;
    struct s_140d49330_34 *v5;
    uint16_t v6;
    uint128_t v9, v10, v11, v12;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x7be_8 & 8) == 0), 1)) {
        return;
    }
    v1 = (struct s_140d49330_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14501cdb0(v2) == 0) {
        return;
    }
    v3 = (struct s_140d49330_33 *)sub_144fa1860(v2);
    if (v3 != NULL && (int8_t)v3->f0xe46_8 < 0) {
        return;
    }
    if ((uint32_t)sub_1403e8d80(((struct class_1463ca1c0 *)(a1))) != 5 || (a1->f0x68_32 >= 2 && a1->f0x28_64 != 0)) {
        return;
    }
    v4 = *(float_u *)&g_148763230;
    v5 = (struct s_140d49330_34 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x10_32;
        if ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0) {
            v4 = *(float_u *)&g_148763234;
        } else {
            if (v5->f0x898_64 != 0) {
                v7 = *(float_u *)&g_148763238;
            } else {
                v7 = v4;
            }
            if (((uint8_t)v6 & 0x20) == 0) {
                v7 = v4;
            }
            v4 = v7;
        }
    }
    v8 = v4 + *(float_u *)&g_14876323c;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), local_38);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_1457110c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_4c, v1);
    }
    return;
}

void sub_140d49480(struct class_146404bd0 *a1)
{
    struct s_140d49480_32 *v1;
    uint64_t v2, v8, v9, v12, v13;
    uint32_t v3, v6, v7, v10, v11;
    uint8_t v4;
    bool v5;

    if (a1->f0x480_8 != 1) {
        return;
    }
    if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) == 0) {
        return;
    }
    v1 = (struct s_140d49480_32 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v2 = a1->f0xa28_64;
    v3 = v1->f0xfc_32 & 0x200000;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) == 0), 0)) {
        a1->f0xa28_64 = v3 == 0 ? v2 & 0xfffdffffffffffef : v2 | 0x2000000000000;
    } else {
        v4 = a1->f0x2ed_8;
        v5 = a1->f0x2c4_32 != 0;
        if ((v4 & 4) == 0 || (v5 & v4) != 0) {
            return;
        }
        a1->f0x2ed_8 = v4 & 0xfb;
        a1->f0xa28_64 = ((uint64_t)v3 << 28) | (v2 & 0xfffdffffffffffff);
        v6 = a1->f0xb00_32;
        v7 = v6 & 0x3fffff;
        if (__builtin_expect(!!(v7 <= 63), 0)) {
            v8 = (uint64_t)v7 * 24;
            if (*(uint32_u *)(g_1487617e0 + v8) == v6) {
                v9 = v8 + (uint64_t)g_1487617d8;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                *(uint128_u *)v9 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            }
        }
        a1->f0xb00_32 = 0;
        v10 = a1->f0xb04_32;
        v11 = v10 & 0x3fffff;
        if (v11 <= 63) {
            v12 = (uint64_t)v11 * 24;
            if (*(uint32_u *)(g_148761de8 + v12) == v10) {
                v13 = v12 + (uint64_t)g_148761de0;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                *(uint128_u *)v13 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            }
        }
        a1->f0xb04_32 = 0;
        a1->f0x7c8_8 = 0;
        a1->f0xa31_8 = a1->f0xa31_8 | 2;
    }
    return;
}

void sub_140d49600(struct class_146404bd0 *a1)
{
    struct s_140d49600_32 *v1;
    struct s_140d49600_33 *v2;
    uint32_t v3, v5;
    struct s_140d49600_34 *v4;
    uint64_t v6, v9;
    uint8_t v7;
    float v8;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0xa40000), 0)) {
        if ((uint64_t)a1 != 0x14aaf3630) {
            a1->f0x968_64 = *(uint64_u *)&g_14aaf3f98;
            a1->f0x970_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        a1->f0xb72_8 = a1->f0xb72_8 & 0xfd;
    } else {
        *(uint64_u *)local_38 = 0x3f00000000000000;
        *(uint64_u *)&local_38[8] = 0;
        v1 = (struct s_140d49600_32 *)a1->f0x10_64;
        v2 = (struct s_140d49600_33 *)sub_144f03110(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x48_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v5 & v4->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                        sub_1424a8860(((struct s_140007b80_0 *)(local_28)), ((struct s_1400016d0_33 *)(v1)));
                        v6 = *(uint64_u *)local_28;
                        *(uint64_u *)&local_38[8] = *(uint64_u *)&local_28[8];
                        v7 = 0;
                        goto L_b4;
                    }
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x480_8 == 0), 0)) {
            v8 = a1->f0x4cc_f32;
            if (v8 >= 0.0f) {
                sub_1409c7a60(((struct s_140341340_1 *)(local_38)), v8);
                v6 = *(uint64_u *)local_38;
                v7 = 0;
            } else {
                v6 = 0x3f00000000000000;
                v7 = 0;
            }
        } else {
            v9 = a1->f0x278_64;
            v6 = a1->f0x270_64;
            v7 = a1->f0x2ed_8 & 2;
            *(uint64_u *)&local_38[8] = v9;
        }
    L_b4:
        a1->f0x968_64 = v6;
        a1->f0x970_64 = *(uint64_u *)&local_38[8];
        a1->f0xb72_8 = (a1->f0xb72_8 & 0xfd) | v7;
    }
    sub_140d49790(a1); return;
}

void sub_140d49790(struct class_146404bd0 *a1)
{
    uint32_t v1, v2;
    struct s_140d49790_33 *v3;
    struct s_140d498f0_0 *v4;
    void *v5;
    struct s_140d49790_34 *v6;

    if (__builtin_expect(!!(a1->f0xb28_32 != 0), 0)) {
        return;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 13) {
        return;
    }
    if (__builtin_expect(!!(v1 == 24), 0)) {
        if (*(uint64_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 216) != 0) {
            return;
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140d49790_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 220) != 0) {
            return;
        }
    }
    v4 = (struct s_140d498f0_0 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 992;
    if ((uint8_t)sub_140d49890(v4, ((struct class_1461bf888 *)(v5))) == 0) {
        v6 = (struct s_140d49790_34 *)a1->f0x20_64;
        if (((v6 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v6->f0xd0_32 & 0x7ff) != 157) {
            return;
        }
    }
    sub_140d498f0(v4, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 2408)), ((struct class_1461bf888 *)(v5))); return;
}

int8_t sub_140d49890(struct s_14529f360_0 *a1, struct s_140d49890_1 *a2)
{
    struct s_145091c60_0 *v1;

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_140d498c0(v1, a2);
}

int8_t sub_140d498c0(struct s_145091c60_0 *a1, struct s_145091c60_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145091c60(a1, a2)));
    if (v1 != 0) {
        if (*(uint8_t *)(v1 + 848) == 1) {
            return *(uint8_t *)(v1 + 824) ^ 1;
        }
    }
    return 0;
}

uint64_t sub_140d498f0(struct s_140d498f0_0 *a1, struct s_140d4c6c0_1 *a2, struct s_140d498f0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    struct s_140d498f0_32 *v2;
    struct s_14047f650_0 *v3;
    uint32_t v4, v5;
    int64_t v6;
    uint8_t local_c0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_140d498f0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 == NULL) {
        v3 = (struct s_14047f650_0 *)sub_140d49c50(v1, a2, a3);
        return (uint64_t)v3;
    }
    v4 = v2->f0x178_32;
    if ((uint8_t)sub_1451565c0(v4, v2->f0x190_32) == 0) {
        v3 = (struct s_14047f650_0 *)sub_140d49c50(v1, a2, a3);
        return (uint64_t)v3;
    }
    v5 = a3->f0x40_32;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(v5, a3->f0x58_32) == 0), 0)) {
        sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_c0)));
        v6 = *(uint32_u *)&local_c0[64];
    } else {
        v6 = v5;
    }
    if ((uint8_t)sub_1406d3bd0(v6, v4) != 0) {
        v3 = (struct s_14047f650_0 *)VCALL(v2, 137)(v2, a2);
        return (uint64_t)v3;
    }
    v3 = (struct s_14047f650_0 *)sub_140d49c50(v1, a2, a3);
    return (uint64_t)v3;
}

uint64_t class_146415300::vf137(struct s_14040bfb0_1 *a2)
{
    struct class_146415300 *self = this;
    uint64_t v1;
    float v2, v3, v7, v8;
    bool v4;
    int32_t v5, v6, v9;

    v1 = ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->vf137(((struct s_1409027d0_1 *)(a2)));
    v2 = a2->f0x0_f32;
    v3 = self->f0x378_f32;
    v4 = f32_unordered(v2, v3);
    if (!f32_lessgreater(v2, v3) && !v4) {
        v5 = a2->f0xc_32;
        if (v5 != self->f0x384_32) {
            v1 = v5;
        } else {
            v6 = a2->f0x8_32;
            if (v6 == self->f0x380_32) {
                if ((void *)&self->f0x378_32 == a2) {
                    return v5;
                }
                v7 = a2->f0x4_f32;
                v8 = self->f0x37c_f32;
                if (f32_lessgreater(v7, v8)) {
                    v1 = v5;
                    v9 = v6;
                    goto L_b10;
                }
                if (!f32_unordered(v7, v8)) {
                    return v5;
                }
                v1 = v5;
                v9 = v6;
                goto L_b10;
            }
            v1 = v5;
        }
    }
    if ((void *)&self->f0x378_32 == a2) {
        return v1;
    }
    v7 = a2->f0x4_f32;
    v1 = a2->f0xc_32;
    v9 = a2->f0x8_32;
L_b10:
    self->f0x378_f32 = v2;
    self->f0x37c_f32 = v7;
    self->f0x384_32 = v1;
    self->f0x380_32 = v9;
    return v1;
}

int32_t sub_140d49a40(struct s_140d49a40_0 *a1, float a2, void *a3)
{
    uint64_t v1, v6, v9, v10, v14, v15;
    struct s_1403e5c80_0 *v2;
    uint32_t v3, v7;
    struct s_140d49a40_33 *v4;
    uint8_t v5, v12;
    int32_t v8, v13;
    struct s_140d49a40_32 *v11;
    uint8_t local_148[304];

    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a1->f0x480_8 == 1), 0)) {
        v1 = sub_140d49bf0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), f32_to_i64_trunc(f32_max_x86(a2 * 1000.0f, 1.0f)));
        if ((a1->f0x2ec_8 & 0x20) != 0) {
            v2 = (struct s_1403e5c80_0 *)a1->f0x10_64;
            *(uint8_t *)a3 = 1;
            if ((a1->f0x7bc_8 & 8) == 0) {
                if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v2, __noarg) == 0) {
                    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                    if (v3 != 13 && v3 != 37) {
                        if ((uint8_t)sub_1411ccaf0(((struct class_1463ca1c0 *)(a1))) == 0) {
                            v4 = (struct s_140d49a40_33 *)sub_140d48a40(a1->f0x224_32);
                            if ((v4->f0x60_8 & 0x10) != 0) {
                                v4 = (struct s_140d49a40_33 *)sub_1403e5c80(v2);
                                if ((uint8_t)(uint64_t)v4 != 0) {
                                    *(uint8_t *)a3 = 0;
                                }
                            }
                            v5 = *(uint8_t *)a3;
                            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
                            if (v5 != 1 || (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 19) > 1) goto L_b3;
                            if ((a1->f0x526_8 & 0x18) == 0) goto L_b3;
                        }
                    }
                }
            }
            *(uint8_t *)a3 = 0;
            goto L_b4;
        }
        v6 = (v1 & 0xffffffffffffff00) | *(uint8_t *)a3;
    L_b3:
        if (((uint8_t)v6 & 1) != 0) {
            return v6;
        }
    }
L_b4:
    v7 = a1->f0xd0_32 & 0x1fc0000;
    if (v7 != 0x700000) {
        return (uint64_t)v7;
    }
    v8 = a1->f0x68_32;
    if (v8 < 1) {
        return (uint64_t)v7;
    }
    v9 = (int64_t)v8 + 1;
    v6 = 0;
    do {
        v10 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
        if (v10 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)(int32_t)v6 << 3) + 40) = v10;
            v6 = (uint32_t)v6 + 1;
        }
        v9 = v9 - 1;
    } while (v9 > 1);
    if ((uint32_t)v6 == 0) {
        return v6;
    }
    do {
        v11 = ((struct s_140d49a40_32 *)(*(ptr_u *)(local_148 + ((int64_t)(int32_t)v6 << 3) + 32)));
        if ((v11->f0xd0_32 & 0x7ff) == 208) {
            v12 = v11->f0x3a2_8;
            *(uint8_t *)a3 = v12;
            return (v6 & 0xffffffffffffff00) | v12;
        }
        v13 = v11->f0x68_32;
        v6 = (uint32_t)v6 - 1;
        if (v13 < 1) continue;
        v14 = (int64_t)v13 + 1;
        do {
            v15 = *(uint64_u *)(((char *)((void *)v11)) + (v14 << 3) + 16);
            if (v15 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)(int32_t)v6 << 3) + 40) = v15;
                v6 = (uint32_t)v6 + 1;
            }
            v14 = v14 - 1;
        } while (v14 > 1);
    } while ((uint32_t)v6 != 0);
    return v6;
}

int32_t sub_140d49bf0(struct s_140d49bf0_0 *a1, struct s_140d49bf0_1 *a2, uint32_t a3)
{
    a1->f0x3d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x60_64 = a2->f0x30_64;
    a1->f0x1a4_32 = a3;
    return sub_1453085b0(((struct s_14012eab0_0 *)(a1)), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a3 * 0.001f), 0, 32));
}

struct s_14047f650_0 *sub_140d49c50(struct s_140e466e0_0 *a1, struct s_140d4c6c0_1 *a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct class_14641c458 *)(sub_140d4c6c0(v1, a2)));
    }
    return v1;
}

void sub_140d49c80(struct s_140d49c80_0 *a1, uint8_t a2)
{
    struct s_140d49c80_32 *v1;
    struct s_140d49c80_33 *v2;
    uint64_t v3, v6;
    struct s_140d49c80_35 *v4;
    uint32_t v5, v8, v10, v13;
    bool v7;
    struct s_140d49c80_36 *v9;
    struct s_14150acb0_2 *v11;
    struct s_140d49c80_37 *v12;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_140d49c80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14041e210(v1) != 0) {
        sub_14192a390(((struct s_14192a390_0 *)(a1))); return;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = (struct s_140d49c80_33 *)sub_141ca7b70(v1);
        if (v2 != NULL) {
            sub_141348cf0(v2, local_38);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_38)) & 7) == 0) {
                v3 = a1->f0x10_64;
                if (v3 != 0) {
                    if ((*(uint8_t *)(sub_14525f2c0(a1, ((void *)(v3))) + 254) & 4) != 0) {
                        if (sub_14041e240(a1->f0x328_32) != 0) {
                            v4 = (struct s_140d49c80_35 *)sub_144dd7540(v1->f0x9c_32);
                            if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0 || v2->f0x12dd_8 == 0) {
                                sub_1403e9a30(v2);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)local_38 = 0;
    local_40 = 0;
    v5 = (uint32_t)sub_1410ec060(a1, &local_40, local_38);
    a1->f0x6ec_32 = v5;
    v6 = *(uint64_u *)local_38;
    v7 = v6 == 0;
    if (v7) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fcb70));
        v10 = (uint32_t)((v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x6f0_32 = v8;
    v11 = (struct s_14150acb0_2 *)local_40;
    if (v11 == NULL) {
        a1->f0x6f4_32 = 0x1ffff;
        a1->f0x6e8_8 = 0;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)(((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        a1->f0x6f4_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        if (v7) {
            a1->f0x6e8_8 = 0;
        } else {
            a1->f0x6e8_8 = v5 > 1;
            if (v5 >= 2) {
                if ((void *)v11 == v1) {
                    a1->f0x6e9_16 = 1;
                    goto L_140d49e33;
                }
                a1->f0x6e9_16 = 256;
                goto L_140d49e33;
            }
        }
    }
    a1->f0x6e9_16 = 0;
    a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
L_140d49e33:
    if ((uint8_t)sub_14150acb0(a1, v1, v11) == 0) {
        return;
    }
    sub_14192a320(a1); return;
}

void sub_140d49e70(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140d49e70_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v4, v5, v9, v12;
    struct s_140d49e70_34 *v6;
    struct s_140d49e70_35 *v7;
    struct s_140d49e70_36 *v8;
    struct s_1407e7cc0_0 *v10;
    void *v13;
    uint8_t local_c8[72];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[40];

    v1 = (struct s_140d49e70_32 *)a1->f0x10_64;
    v2 = a1->f0xa28_64;
    v3 = sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, a3);
    if (__builtin_expect(!!((uint8_t)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 1)) {
        v4 = a1->f0xa28_64;
        v5 = (uint8_t)v3 == 0 ? (v4 & 0xfffffffffff9ffff) | 0x20000 : v4 | 0x60000;
    } else {
        if ((uint8_t)v3 == (uint8_t)((v2 >> 18) & 1)) {
            return;
        }
        if ((uint8_t)sub_14342eb00(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg) == 0) {
        L_b7:
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 251) & 4) == 0), 1)) {
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        v6 = (struct s_140d49e70_34 *)sub_144ef6380(v1->f0x9c_32);
        if (v6 == NULL) {
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        v7 = (struct s_140d49e70_35 *)v6->f0x40_64;
        if (v7 == NULL) {
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        v8 = (struct s_140d49e70_36 *)sub_1418b15e0(v7->f0x7d0_32, ((void *)(v7->f0x7d8_64)), 0);
        if (v8 == NULL) {
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        v9 = ((uint64_t)(sub_144f3a220(v8->f0x100_32)));
        if (v9 == 0 || (v8->f0xe0_8 & 0x40) == 0) {
            v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
            a1->f0xa28_64 = v5;
            return;
        }
        if ((uint8_t)sub_141457ba0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)), ((void *)(v9))) != 0) {
            v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
            local_7c = 720;
            local_80 = 144;
            local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_78, local_68);
            v11 = (uint32_t)sub_1453e2820(v10, local_68, 60.0f, ((uint64_t)(local_58)), 4, ((uint64_t)(&local_7c)), ((uint64_t)(&local_80)), 0);
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_c8 + (v12 << 3) + 112) - 32) & 0xfffffffffffffff0);
                    if (v13 != NULL) {
                        if ((uint8_t)sub_143411150(((struct s_1400016d0_33 *)(v13)), 0) != 0) goto L_b7;
                    }
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
            a1->f0xa2a_8 = a1->f0xa2a_8 | 2;
        }
        v5 = ((uint32_t)(uint8_t)v3 << 18) | (a1->f0xa28_64 & 0xfffffffffffbffff);
    }
    a1->f0xa28_64 = v5;
    return;
}

int32_t sub_140d4a050(struct s_1403e9870_0 *a1, struct s_140d4a050_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_140d4a090(a2->f0x9c_32) != 0) {
        return sub_1403e9870(a1, a2, a3);
    }
    return 0;
}

int8_t sub_140d4a090(uint32_t a1)
{
    struct s_140d4a090_32 *v1;
    uint16_t v2;

    v1 = (struct s_140d4a090_32 *)sub_144ef6380(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x18_16;
        if (((uint32_t)v2 & 0x120) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140d4a0c0(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_140d4a0c0_32 *v3;
    struct s_1403fc990_0 *v4;
    uint64_t v5;
    uint8_t v15;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 2368;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = 0;
    if ((a1->f0xa2f_8 & 0x10) != 0) {
        return;
    }
    if (sub_140d4a2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, a3) != 0) {
        return;
    }
    v3 = (struct s_140d4a0c0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140d48a00(v3->f0x9c_32) != 0) {
        return;
    }
    v4 = (struct s_1403fc990_0 *)sub_140d4a300(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_78);
    if ((uint8_t)sub_1403fc990(v4, &local_78) != 0) {
        return;
    }
    v5 = ((uint64_t)(sub_140d4a3f0(v4, &local_78)));
    v6 = *(uint128_t *)v5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0), 0)) {
        v7 = *(uint128_t *)(v5 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = v_fsub32x4(v7, v6);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v6), v8), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rcpps(v11);
            *(uint128_t *)v1 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        }
    }
    v15 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0), 0)) {
        if (v15 == 7) {
            a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
        }
    } else if (v15 != 7) {
        a1->f0xa28_64 = a1->f0xa28_64 | 0x1000000000000000;
        a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
    }
    return;
}

void *sub_140d4a2b0(struct s_140d4a2b0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140d4a2b0_32 *v1;

    v1 = (struct s_140d4a2b0_32 *)sub_1403d56d0(a1, 500, (a3 & 0xffffffffffffff00) | 1);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        return (void *)v1;
    }
    v1 = (struct s_140d4a2b0_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_140d4a300(struct s_140d4a330_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = ((uint64_t)(sub_140d4a330(a1)));
        v1 = (void *)(v2 == 0 ? v2 : v2 + 944);
    }
    return v1;
}

void *sub_140d4a330(struct s_140d4a330_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140d4a3a0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x2001d, 1, 1, 1, 1, 5);
        return sub_140d4a3a0(a1->f0x9c_32);
    }
    return v1;
}

void *sub_140d4a3a0(uint32_t a1)
{
    uint16_t v1;
    struct s_140d4a3a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 29) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140d4a3a0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x1d8_64 + v2->f0x1d0_64);
        }
    }
    return NULL;
}

void *sub_140d4a3f0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)(a1)) + 144)), &local_18);
    return ((char *)(a1)) + 992;
}

void sub_140d4a430(struct class_146404bd0 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_140d4a430_33 *v2;
    void *v3, *v4;
    uint128_t v5;
    uint16_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[144];
    uint8_t local_828[914];
    uint64_t local_478;
    uint8_t local_470[204];
    uint8_t local_390[864];

    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a1->f0x420_32, a1->f0x438_32) != 0), 1)) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || a1->f0x68_32 == 0) {
        return;
    }
    v2 = (struct s_140d4a430_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 2) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 138))(v2)   == 0) {
        return;
    }
    VCALL(v2, 139)(v2, &local_8f8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_8f8)) & 7) == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 960;
    v4 = ((char *)((void *)a1)) + 992;
    local_8c8 = *(uint128_t *)v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8c8);
    local_8d8 = *(uint128_t *)v3;
    sub_1403f7d50(((struct class_1466e1680 *)(local_828)), &local_8d8);
    local_8e8 = *(uint128_t *)v3;
    sub_140401680(a1, ((struct s_140401680_1 *)(local_828)), &local_8e8);
    v5 = local_8f8;
    *(uint32_u *)&local_470[200] = 0x41a00000;
    *(uint8_t *)&local_828[913] = 1;
    *(uint128_t *)&local_828[800] = v5;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_390)), 5, ((struct s_1403f7a80_1 *)(local_828)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8b8)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_8b8)));
    sub_141094af0(a1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    *(ptr_u *)local_828 = (void *)&g_1466e1680;
    v6 = *(uint16_u *)&local_470[18];
    if (v6 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_470[8])), v6);
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, local_470);
    }
    *(uint64_u *)local_470 = 0;
    v8 = (struct s_1450cb0e0_0 *)local_478;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_478);
    }
    return;
}

int8_t sub_140d4a630(struct class_146404bd0 *a1)
{
    struct s_140d4a630_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    struct s_140d4a630_33 *v4;
    struct s_140d4a630_34 *v6;
    void *v10, *v11, *v15;
    struct s_140d4a630_35 *v12;
    struct s_140d4a630_36 *v13;
    v256_t v14;
    uint128_t v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[80];

    v1 = (struct s_140d4a630_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 19 < 4) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_140d48a00(v3) != 0 || (v2 <= 13 && ((uint32_t)8720 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = (struct s_140d4a630_33 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0 && v4->f0x898_64 != 0) {
        return 0;
    }
    if (a1->f0x6e8_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_14041e210(v1) != 0) {
        return 0;
    }
    v5 = a1->f0x6f0_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff) {
        return 0;
    }
    v9 = v6->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
    v12 = (struct s_140d4a630_35 *)sub_1420b4770(((struct s_1420b4770_0 *)(v11)));
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_140d4a630_36 *)sub_145252a20(v12->f0x9c_32);
    if (v13 != NULL) {
        v14 = *(v256_u *)(((char *)((void *)v13)) + 32);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v13)) + 48);
        *(v256_u *)local_78 = v14;
        *(uint32_u *)&local_78[48] = v13->f0x50_32;
        *(uint32_u *)&local_78[68] = v13->f0x64_32;
        *(uint128_u *)&local_78[52] = *(uint128_u *)(((char *)((void *)v13)) + 84);
        *(v256_u *)(((char *)((void *)a1)) + 1248) = *(v256_u *)local_78;
        *(uint128_u *)(((char *)((void *)a1)) + 1280) = *(uint128_u *)&local_78[32];
        a1->f0x510_32 = *(uint32_u *)&local_78[48];
        a1->f0x514_64 = *(uint64_u *)&local_78[52];
        a1->f0x51c_32 = *(uint32_u *)&local_78[60];
        a1->f0x510_32 = *(uint32_u *)&local_78[48];
        *(uint128_u *)&a1->f0x514_64 = *(uint128_u *)&local_78[52];
        a1->f0x524_32 = *(uint32_u *)&local_78[68];
        a1->f0x528_64 = *(uint64_u *)&local_78[72];
        sub_1413a0250(((struct s_140406bd0_0 *)(local_78)), ((void *)(*(uint64_u *)&local_78[40])), 0);
    }
    v15 = ((char *)((void *)a1)) + 1248;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) != 0) {
        if (((uint64_t)(sub_144f02e90(((struct s_144f02e90_0 *)(v11))))) == (uint64_t)v1) {
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v16 = v_fsub32x4(*(uint128_t *)v15, local_88);
            v17 = v_fmul32x4(v16, v16);
            if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                sub_145d589f0(a1);
                return 1;
            }
        }
    }
    return 0;
}

void sub_140d4a860(struct class_146404bd0 *a1)
{
    struct s_140d4a860_32 *v1;
    struct s_140d4a860_33 *v2;
    void *v3;
    struct s_140d4a860_34 *v4;
    struct s_140d4a860_36 *v5;
    uint32_t v6;
    float v7, v8, v9;
    uint8_t v10;
    uint64_t v11, v12, v13;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    if (__builtin_expect(!!((uint8_t)sub_140d4ab10(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_140d4a860_32 *)sub_14041e240(a1->f0x328_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d4a860_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x1048_64;
    v4 = (struct s_140d4a860_34 *)a1->f0x10_64;
    if (((v3 != v4) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 192)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_32;
    local_20c = v6;
    if (v6 == 0 || (v2->f0x1060_8 & 2) == 0) {
        return;
    }
    v7 = v2->f0x1054_f32;
    if (!(v7 > 15.0f)) {
        if (!(v7 > 10.0f)) {
            v8 = as_f32((uint32_t)(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v7), 0, 32) & (uint128_t)as_u32(v7 + -5.0f)));
        } else {
            v8 = v7 + -10.0f;
        }
    } else {
        v8 = v7 + -15.0f;
    }
    if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
        v9 = v2->f0x1050_f32;
        if (!(5.0f > v7) || !(v9 > 5.0f)) {
            if (!(15.0f > v7) || !(v9 > 15.0f)) {
                if (!(10.0f > v7)) goto L_b31;
                if (!(v9 > 10.0f)) goto L_b31;
            }
        }
        if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v4, __noarg) == 0) {
            v10 = 0;
        } else {
            v10 = (v4->f0xe8_32 & 0x380000) == 0x180000;
        }
        sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_208)), 0, 0, 0);
        *(uint8_t *)&local_208[23] = v10;
        *(uint8_t *)&local_e8[172] = 1;
        if ((uint32_t)sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), &local_20c, ((struct s_1408b1e60_1 *)(local_208))) != 0) {
            if (*(int8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 254) <= -1) {
                sub_141a254e0(a1);
            }
            v11 = sub_1403e67b0(((struct class_1463ca1c0 *)(a1)));
            a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x7c4_32 = v11;
            a1->f0x7c8_8 = 1;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v12 = *(uint64_u *)&local_208[216];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
    }
L_b31:
    if (0.5f > v8) {
        if (a1->f0x7c8_8 == 1) {
            if ((int32_t)(a1->f0x7c4_32 + a1->f0x7c0_32 - *(uint32_u *)&g_14abbef40) <= 999) {
                v13 = sub_1403e67b0(((struct class_1463ca1c0 *)(a1)));
                a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x7c4_32 = v13;
                a1->f0x7c8_8 = 1;
            }
        }
    }
    return;
}

uint64_t sub_140d4ab10(struct class_146404bd0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 612)) != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 251) & 0x40) != 0), 0)) {
            v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v1 <= 34) {
                v2 = (uint64_t)0x50c2803c0 >> ((uint8_t)v1 & 0x3f);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140d4ab80(struct class_146404bd0 *a1)
{
    uint64_t rbx;
    struct s_14041e210_0 *v1, *v4;
    struct s_140d4ab80_33 *v2;
    uint8_t v3, v6;
    struct s_140d4ab80_34 *v5;
    struct s_140d4ab80_35 *v7;
    uint32_t v8, v11, v12, v15, v18, v19, v23, v32, v39, v46, v51, v52, v57, v58, v63, v64;
    uint64_t v9, v16, v28, v31, v35, v38, v42, v45, v48, v49, v54, v55, v60, v61;
    struct s_140d4ab80_36 *v10;
    void *v13, *v14, *v50, *v56, *v62;
    struct s_140d4ab80_37 *v17;
    uint128_t v20, v21, v22;
    uint16_t v24;
    bool v25;
    struct s_140d4ab80_41 *v26;
    struct s_140d4ab80_40 *v27, *v29, *v34, *v36, *v41, *v43;
    int64_t v30, v37, v44;
    struct s_140d4ab80_42 *v33;
    struct s_140d4ab80_43 *v40;
    struct s_140d4ab80_44 *v47;
    struct s_140d4ab80_45 *v53;
    struct s_140d4ab80_46 *v59;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14041e210_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14041e210(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_140d4ab80_33 *)sub_140d4a300(v1);
    if (v2 != NULL) {
        v3 = v2->f0x424_8;
        if (__builtin_expect(!!((uint8_t)sub_1410ec3c0((uint16_t)v2->f0x1a4_32, (uint32_t)((rbx & 0xffffffffffffff00) | v3)) == 0 && ((((v3 & 2) == 0) | ~v3) & 1) == 0), 1)) {
            sub_14192a320(((struct class_1463ca1c0 *)(a1))); return;
        }
    }
    v4 = (struct s_14041e210_0 *)a1->f0x10_64;
    if (a1->f0x6ea_8 == 1) {
        *(uint64_u *)local_78 = 0;
        if ((uint8_t)sub_140ee4d80(v4, 35.0f, 35.0f, local_78) != 0) {
            if ((uint64_t)v4 != *(uint64_u *)local_78) {
                return;
            }
            sub_14192a320(((struct class_1463ca1c0 *)(a1)));
            return;
        }
    }
    v5 = (struct s_140d4ab80_34 *)sub_140d4a2b0(v4, __noarg, __noarg);
    if (v5 != NULL) {
        v6 = v5->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v6) - 9) > 2), 0)) {
            if ((uint8_t)(v6 - 12) < 3) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                return;
            }
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                return;
            }
        } else {
            v7 = (struct s_140d4ab80_35 *)v5->f0x20_64;
            if (v7 == NULL) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                return;
            }
            if ((int8_t)v7->f0x408_8 >= 0) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                return;
            }
        }
    }
    v8 = a1->f0x328_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
    if (*(uint8_t *)(((char *)(v14)) + 48) != 3) {
        return;
    }
    v15 = a1->f0x6f4_32;
    if (v15 == 0x1ffff) {
        v16 = 0;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = 0;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = 0;
        } else {
            v16 = v18 * v17->f0x8_32 + v17->f0x0_64;
        }
    }
    if (v16 == (uint64_t)v14) {
        sub_14192a320(((struct class_1463ca1c0 *)(a1)));
    } else {
        if ((a1->f0xa2a_8 & 0x10) == 0) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_58, local_78);
        local_68 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v20 = v_fsub32x4(*(uint128_t *)local_78, local_48);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
            if ((uint8_t)sub_14342e5e0(((void *)(a1->f0x10_64)), *(uint32_u *)(((char *)(v14)) + 156)) != 0) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                return;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v23 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(f32_max_x86(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 1000.0f, 1.0f));
        if (__builtin_expect(!!(a1->f0x5b8_32 < v23), 1)) {
            return;
        }
        v24 = a1->f0x5a0_16;
        v25 = v24 == 0;
        if (v25) {
            v26 = NULL;
        } else {
            v27 = (struct s_140d4ab80_40 *)a1->f0x598_64;
            v28 = v24;
            v29 = v27;
            v30 = v24;
            do {
                v28 = v28 >> 1;
                v31 = v28 * 208;
                if (*(int32_u *)(((char *)((void *)v29)) + v31) <= 259) {
                    v28 = ~v28 + v30;
                    v29 = ((struct s_1403e77b0_32 *)(((char *)((void *)v29)) + 208 + v31));
                }
                v30 = v28;
            } while (v30 > 0);
            if ((uint64_t)v29 == (uint64_t)v27 + (uint64_t)v24 * 208) {
                v26 = NULL;
            } else if (v29->f0x0_32 != 260) {
                v26 = NULL;
            } else {
                v32 = v29->f0x18_32;
                if (v32 == 0) {
                    v26 = NULL;
                } else if (v32 < v23) {
                    v26 = NULL;
                } else {
                    v26 = ((struct s_140005030_32 *)(((char *)((void *)v29)) + 8));
                }
            }
        }
        if (v25) {
            v33 = NULL;
        } else {
            v34 = (struct s_140d4ab80_40 *)a1->f0x598_64;
            v35 = v24;
            v36 = v34;
            v37 = v24;
            do {
                v35 = v35 >> 1;
                v38 = v35 * 208;
                if (*(int32_u *)(((char *)((void *)v36)) + v38) <= 258) {
                    v35 = ~v35 + v37;
                    v36 = ((struct s_1403e77b0_32 *)(((char *)((void *)v36)) + 208 + v38));
                }
                v37 = v35;
            } while (v37 > 0);
            if ((uint64_t)v36 == (uint64_t)v34 + (uint64_t)v24 * 208) {
                v33 = NULL;
            } else if (v36->f0x0_32 != 259) {
                v33 = NULL;
            } else {
                v39 = v36->f0x18_32;
                if (v39 == 0) {
                    v33 = NULL;
                } else if (v39 < v23) {
                    v33 = NULL;
                } else {
                    v33 = ((struct s_140005030_32 *)(((char *)((void *)v36)) + 8));
                }
            }
        }
        if (v25) {
            v40 = NULL;
        } else {
            v41 = (struct s_140d4ab80_40 *)a1->f0x598_64;
            v42 = v24;
            v43 = v41;
            v44 = v24;
            do {
                v42 = v42 >> 1;
                v45 = v42 * 208;
                if (*(int32_u *)(((char *)((void *)v43)) + v45) <= 164) {
                    v42 = ~v42 + v44;
                    v43 = ((struct s_1403e77b0_32 *)(((char *)((void *)v43)) + 208 + v45));
                }
                v44 = v42;
            } while (v44 > 0);
            if ((uint64_t)v43 == (uint64_t)v41 + (uint64_t)v24 * 208) {
                v40 = NULL;
            } else if (v43->f0x0_32 != 165) {
                v40 = NULL;
            } else {
                v46 = v43->f0x18_32;
                if (__builtin_expect(!!(v46 == 0), 1)) {
                    v40 = NULL;
                } else if (v46 < v23) {
                    v40 = NULL;
                } else {
                    v40 = ((struct s_140005030_32 *)(((char *)((void *)v43)) + 8));
                }
            }
        }
        if (v26 != NULL) {
            v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v48 = v47->f0x0_64;
            v49 = v47->f0x8_32;
            v50 = (void *)v47->f0x28_64;
            v51 = (uint32_t)(((uint64_t)v14 - v48) / v49) & 0x1ffff;
            if (v26->f0x0_32 == ((*(uint32_u *)(((char *)(v50)) + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51)) {
                v52 = (uint32_t)(((uint64_t)v4 - v48) / v49) & 0x1ffff;
                if (v26->f0x4_32 == ((*(uint32_u *)(((char *)(v50)) + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52)) {
                    sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                    return;
                }
            }
        }
        if (v33 != NULL) {
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v55 = v53->f0x8_32;
            v54 = v53->f0x0_64;
            v56 = (void *)v53->f0x28_64;
            v57 = (uint32_t)(((uint64_t)v14 - v54) / v55) & 0x1ffff;
            if (v33->f0x0_32 == ((*(uint32_u *)(((char *)(v56)) + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57)) {
                v58 = (uint32_t)(((uint64_t)v4 - v54) / v55) & 0x1ffff;
                if (v33->f0x4_32 == ((*(uint32_u *)(((char *)(v56)) + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58)) {
                    sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                    return;
                }
            }
        }
        if (v40 != NULL) {
            v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v61 = v59->f0x8_32;
            v60 = v59->f0x0_64;
            v62 = (void *)v59->f0x28_64;
            v63 = (uint32_t)(((uint64_t)v14 - v60) / v61) & 0x1ffff;
            if (v40->f0x0_32 == ((*(uint32_u *)(((char *)(v62)) + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63)) {
                v64 = (uint32_t)(((uint64_t)v4 - v60) / v61) & 0x1ffff;
                if (v40->f0x4_32 == ((*(uint32_u *)(((char *)(v62)) + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64)) {
                    sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                }
            }
        }
    }
    return;
}

void sub_140d4b0d0(struct class_146404bd0 *a1)
{
    struct s_140d4b0d0_33 *v1;
    uint32_t v2, v4, v7, v8, v18, v19, v20, v25, v34, v41, v48, v51, v52, v53, v59, v63, v71, v72, v74,
        v79, v80;
    uint64_t v3, v5, v30, v33, v37, v40, v44, v47, v55, v56, v57, v60, v67, v70, v73, v77, v81, v82, v83,
        v84, v85;
    struct s_140d4b0d0_34 *v6;
    void *v9, *v10, *v49, *v54;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v21, v22;
    bool v23, v27, v50, v61, v62;
    struct s_140d4b0d0_36 *v24;
    uint16_t v26, v64;
    struct s_140d4b0d0_38 *v28;
    struct s_140d4b0d0_42 *v29, *v31, *v36, *v38, *v43, *v45, *v66, *v68;
    int64_t v32, v39, v46, v69;
    struct s_140d4b0d0_37 *v35;
    struct s_140d4b0d0_39 *v42;
    uint8_t v58, v75, v76, v78;
    struct s_140d4b0d0_40 *v65;
    uint8_t local_99;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140d4b0d0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d4b950(a1, v1) == 0), 0)) {
        a1->f0xb24_32 = 0;
        return;
    }
    v2 = a1->f0xb50_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v2) < 5000) {
            a1->f0xb24_32 = 0;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
        v3 = a1->f0x7b8_64;
        if ((uint8_t)sub_1403e6cf0(v3, v1->f0x9c_32) == 0) {
            if (0.0f > a1->f0xd8_f32) {
                return;
            }
            v4 = a1->f0x328_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                return;
            }
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                return;
            }
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                return;
            }
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) {
                return;
            }
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                return;
            }
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v10)) + 48) == 3 && ((uint32_t)v3 & 0x8000) == 0 && (a1->f0xa28_64 & 0x20000000000000) == 0), 1)) {
                if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v10)), 0, 0)))) != 4) {
                    a1->f0xb24_32 = 0;
                    return;
                }
            }
            local_78 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v11 = *(uint128_t *)(((char *)(v10)) + 80);
            v12 = v_fsub32x4(local_68, local_58);
            v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v11, v12));
            if (0.3f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                return;
            }
            v19 = *(uint32_u *)&g_14abbef40;
            v18 = a1->f0xb24_32;
            if (__builtin_expect(!!(((v19 <= v18) | (v18 == 0)) == 0), 1)) {
                a1->f0xb24_32 = 0;
                v20 = 0;
            } else {
                v20 = v18;
            }
            v21 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000))) | v20) == 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = ((struct s_1403e5540_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            local_90 = v19;
            local_99 = v23;
            v25 = v19 - (uint32_t)f32_to_i64_trunc(v24->f0x12a4_f32);
            local_8c = v25;
            if (__builtin_expect(!!(a1->f0x5b8_32 >= v25), 0)) {
                v26 = a1->f0x5a0_16;
                v27 = v26 == 0;
                if (__builtin_expect(!!(v27), 0)) {
                    v28 = NULL;
                } else {
                    v29 = (struct s_140d4b0d0_42 *)a1->f0x598_64;
                    v30 = v26;
                    v31 = v29;
                    v32 = v26;
                    do {
                        v30 = v30 >> 1;
                        v33 = v30 * 208;
                        if (*(int32_u *)(((char *)((void *)v31)) + v33) <= 164) {
                            v30 = ~v30 + v32;
                            v31 = ((struct s_1403ed970_34 *)(((char *)((void *)v31)) + 208 + v33));
                        }
                        v32 = v30;
                    } while (v32 > 0);
                    if (__builtin_expect(!!((uint64_t)v31 == (uint64_t)v29 + (uint64_t)v26 * 208), 1)) {
                        v28 = NULL;
                    } else if (v31->f0x0_32 != 165) {
                        v28 = NULL;
                    } else {
                        v34 = v31->f0x18_32;
                        if (((v34 != 0) & (v34 >= v25)) != 0) {
                            v28 = ((struct s_14000e2a0_37 *)(((char *)((void *)v31)) + 8));
                        } else {
                            v28 = NULL;
                        }
                    }
                }
                if (v27) {
                    v35 = NULL;
                } else {
                    v36 = (struct s_140d4b0d0_42 *)a1->f0x598_64;
                    v37 = v26;
                    v38 = v36;
                    v39 = v26;
                    do {
                        v37 = v37 >> 1;
                        v40 = v37 * 208;
                        if (*(int32_u *)(((char *)((void *)v38)) + v40) <= 258) {
                            v37 = ~v37 + v39;
                            v38 = ((struct s_1403ed970_34 *)(((char *)((void *)v38)) + 208 + v40));
                        }
                        v39 = v37;
                    } while (v39 > 0);
                    if (__builtin_expect(!!((uint64_t)v38 == (uint64_t)v36 + (uint64_t)v26 * 208), 1)) {
                        v35 = NULL;
                    } else if (v38->f0x0_32 != 259) {
                        v35 = NULL;
                    } else {
                        v41 = v38->f0x18_32;
                        if (((v41 != 0) & (v41 >= v25)) != 0) {
                            v35 = ((struct s_14000e2a0_37 *)(((char *)((void *)v38)) + 8));
                        } else {
                            v35 = NULL;
                        }
                    }
                }
                if (v27) {
                    v42 = NULL;
                } else {
                    v43 = (struct s_140d4b0d0_42 *)a1->f0x598_64;
                    v44 = v26;
                    v45 = v43;
                    v46 = v26;
                    do {
                        v44 = v44 >> 1;
                        v47 = v44 * 208;
                        if (*(int32_u *)(((char *)((void *)v45)) + v47) <= 259) {
                            v44 = ~v44 + v46;
                            v45 = ((struct s_1403ed970_34 *)(((char *)((void *)v45)) + 208 + v47));
                        }
                        v46 = v44;
                    } while (v46 > 0);
                    if ((uint64_t)v45 == (uint64_t)v43 + (uint64_t)v26 * 208) {
                        v42 = NULL;
                    } else if (v45->f0x0_32 != 260) {
                        v42 = NULL;
                    } else {
                        v48 = v45->f0x18_32;
                        if (((v48 != 0) & (v48 >= v25)) == 0) {
                            v42 = NULL;
                        } else {
                            v42 = ((struct s_14000e2a0_37 *)(((char *)((void *)v45)) + 8));
                        }
                    }
                }
            } else {
                v35 = NULL;
                v28 = NULL;
                v42 = NULL;
            }
            v49 = (void *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
            v50 = v49 == NULL;
            if (v50) {
                v51 = 0;
                v52 = 0;
                v53 = 0;
            } else {
                local_98 = (uint64_t)v35;
                v54 = ((char *)(v49)) + 16;
                v55 = sub_1450e52e0(v54, 25);
                if ((uint32_t)v55 == 0) {
                    v51 = 0;
                } else {
                    v51 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v55, 25);
                }
                v56 = sub_1450e52e0(v54, 27);
                if ((uint32_t)v56 != 0) {
                    v52 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v56, 27);
                } else {
                    v52 = 0;
                }
                if (!(10.0f >= a1->f0xd8_f32)) {
                    v53 = 0;
                } else {
                    v57 = sub_1450e52e0(v54, 45);
                    if (__builtin_expect(!!((uint32_t)v57 != 0), 0)) {
                        v53 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v57, 45);
                    } else {
                        v53 = 0;
                    }
                }
                v35 = (struct s_140d4b0d0_37 *)local_98;
            }
            if (v28 != NULL && (v28->f0x14_8 & 2) != 0) {
                v58 = 1;
            } else if (v35 != NULL && (v35->f0x14_8 & 2) != 0) {
                v58 = 1;
            } else {
                v59 = v51 - 1;
                v58 = 1;
                if (v42 != NULL) {
                    if (v59 < 9999) goto L_b34;
                    if ((v42->f0x14_8 & 2) != 0) goto L_b34;
                } else if (v59 <= 9998) goto L_b34;
                if (v52 - 1 >= 9999) {
                    v58 = v53 - 1 < 9999;
                }
            }
        L_b34:
            v60 = a1->f0xa30_64;
            v61 = (int8_t)v60 > -1;
            v62 = (int16_t)a1->f0x7b8_64 < 0;
            if (v58 != 0 || (v61 & v62) != 0) {
                a1->f0xa28_64 = (a1->f0xa28_64 & 0xff8fffffffffffff) | 0x60000000000000;
                a1->f0xa30_64 = v60 | 0x80;
            }
            v63 = local_8c;
            if (__builtin_expect(!!(a1->f0x5b8_32 >= v63), 0)) {
                v64 = a1->f0x5a0_16;
                if (v64 == 0) {
                    v65 = NULL;
                } else {
                    v66 = (struct s_140d4b0d0_42 *)a1->f0x598_64;
                    v67 = v64;
                    v68 = v66;
                    v69 = v64;
                    do {
                        v67 = v67 >> 1;
                        v70 = v67 * 208;
                        if (*(int32_u *)(((char *)((void *)v68)) + v70) <= 46) {
                            v67 = ~v67 + v69;
                            v68 = ((struct s_1403ed970_34 *)(((char *)((void *)v68)) + 208 + v70));
                        }
                        v69 = v67;
                    } while (v69 > 0);
                    if ((uint64_t)v68 == (uint64_t)v66 + (uint64_t)v64 * 208) {
                        v65 = NULL;
                    } else if (v68->f0x0_32 != 47) {
                        v65 = NULL;
                    } else {
                        v71 = v68->f0x18_32;
                        if (((v71 != 0) & (v71 >= v63)) == 0) {
                            v65 = NULL;
                        } else {
                            v65 = ((struct s_14000e2a0_37 *)(((char *)((void *)v68)) + 8));
                        }
                    }
                }
            } else {
                v65 = NULL;
            }
            if (v50) {
                v72 = 0;
            } else {
                v49 = ((char *)(v49)) + 16;
                v73 = sub_1450e52e0(v49, 32);
                if (__builtin_expect(!!((uint32_t)v73 != 0), 0)) {
                    v74 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v73, 32)   - 1;
                    v72 = ((uint64_t)v74 & 0xffffffffffffff00) | (uint8_t)(v74 < 4999);
                } else {
                    v72 = 0;
                }
            }
            v75 = 1;
            if (v58 == 0 && (v65 == NULL || (v65->f0x14_8 & 2) == 0)) {
                v75 = v72;
            }
            v76 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 256);
            v77 = a1->f0xa30_64;
            if (__builtin_expect(!!(v75 == 0), 1)) {
                v78 = local_99 | (uint8_t)(((uint32_t)v77 & 4) >> 2);
                local_99 = v78;
                if (__builtin_expect(!!(v78 == 0), 1)) {
                    return;
                }
            }
            v79 = local_90;
            a1->f0xa30_64 = v77 & 0xfffffffffffffffb;
            v80 = a1->f0xb24_32;
            if (__builtin_expect(!!(v80 == 0 || v80 < v79), 0)) {
                if (__builtin_expect(!!((v76 & 0x40) == 0 && (a1->f0xa28_64 & 0x20000000000000) == 0), 0)) {
                    v81 = *(uint64_u *)&g_146df5b88;
                    v82 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
                    *(uint64_u *)&g_146df5b88 = v82;
                    a1->f0xb24_32 = v79 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v82 & 0x7fff), 0.15259254f, 10000.0f));
                    goto L_b48;
                }
                v83 = *(uint64_u *)&g_146df5b88;
                v84 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                *(uint64_u *)&g_146df5b88 = v84;
                a1->f0xb24_32 = v79 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v84 & 0x7fff), 0.21362957f, 13000.0f));
            }
            if ((v76 & 0x40) != 0) {
                v85 = a1->f0xa28_64;
                a1->f0xa28_64 = (v85 & 0xff8fffffffffffff) | 0x60000000000000;
                return;
            }
        L_b48:
            if (v75 == 0) {
                return;
            }
            v85 = a1->f0xa28_64;
            if ((v85 >> 52) & 1) {
                a1->f0xa28_64 = (v85 & 0xff8fffffffffffff) | 0x60000000000000;
            }
            return;
        }
    }
    a1->f0xb24_32 = 0xffffffff;
    a1->f0xa28_64 = (a1->f0xa28_64 & 0xff8fffffffffffff) | 0x60000000000000;
    return;
}

int8_t sub_140d4b950(struct s_140d4b950_0 *a1, struct s_140d4b950_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v13;
    uint64_t v4, v9, v12, v14, v15, v16, v17;
    struct s_140d4b950_32 *v5;
    void *v8, *v11;
    uint8_t local_30[5];

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (__builtin_expect(!!((v2 <= 22 && ((uint32_t)0x406000 >> (v2 & 0x1f)) & 1) || (v1 & 0x1fc0000) == 0x5c0000), 1)) {
        return 0;
    }
    v3 = a1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_140d12ed0(v10) == 0) {
        return 0;
    }
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        v11 = ((char *)(v8)) + v9;
        if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
            v12 = sub_144ef6280(*(uint32_u *)(((char *)(v11)) + 156));
            if (v12 != 0) {
                if ((*(uint8_t *)(v12 + 123) & 0x20) != 0 || (*(uint8_t *)(v12 + 263) & 0x20) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1453d8230(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403fbdf0(a2) != 0) {
        return 0;
    }
    v13 = a2->f0x9c_32;
    v14 = sub_1403e6cf0(a1->f0x7b8_64, v13);
    if ((uint8_t)v14 != 0) {
        return 1;
    }
    if (a1->f0xb38_32 != 0) {
        return 0;
    }
    v15 = sub_144da10f0(v13);
    if (v15 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v15 + 848)), 451) != -1) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_14525f2c0(((struct class_1463ca1c0 *)(a1)), a2) + 249) & 8) == 0 || (a1->f0x7bc_8 & 0x40) != 0) {
        return 0;
    }
    v16 = sub_144f3aef0(a2->f0x9c_32);
    if (v16 != 0) {
        if ((uint32_t)sub_14068e100(((void *)(v16 + 1232)), 101) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1412359e0(a1, a2, ((struct s_14003d350_38 *)(__noarg)), __noarg) != 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) != 4) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 1, 0)))) != 4) {
            *(uint32_u *)local_30 = 257;
            *(uint8_t *)&local_30[4] = 1;
            if (sub_1413235f0(a2, 1, local_30) == 0) {
                return 0;
            }
        }
    }
    v17 = ((uint64_t)(sub_140d4a2b0(a2, __noarg, __noarg)));
    return v17 == 0;
}

void sub_140d4bbb0(struct class_146404bd0 *a1, struct s_140d4bbb0_1 *a2)
{
    uint32_t v1, v2, v23, v47, v50, v51, v108, v110;
    struct s_140d4bbb0_32 *v3;
    struct s_140d4bbb0_33 *v4;
    bool v5, v19, v38, v41;
    uint64_t v6, v48, v71, v82, v84, v111, v112, v113, v114, v116;
    struct s_140d4bbb0_34 *v7;
    void *v8, *v10, *v11, *v20, *v52, *v103, *v115, *v117;
    uint128_t v9, v12, v13, v14, v15, v18, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v39, v40, v42, v43, v44, v45, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v85, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106;
    float v16, v17, v46, v65, v66, v67, v86;
    struct s_140d4bbb0_36 *v49;
    struct s_140d4bbb0_37 *v107;
    struct s_140d4bbb0_38 *v109;
    struct s_140401680_1 *v118;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[109];
    uint8_t local_138[21];
    uint8_t local_120[85];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 21) {
        if (((uint32_t)0x280090 >> (v1 & 0x1f)) & 1) {
            return;
        }
    }
    if (a1->f0x6ea_8 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((a1->f0x3d0_8 & 1) == 0 && a1->f0x9e0_32 > v2) {
        return;
    }
    v3 = (struct s_140d4bbb0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d4bbb0_33 *)v3->f0x11e8_64;
    v5 = v3->f0x2c4_32 == 5;
    v6 = sub_1405a6740(v3);
    if ((((uint8_t)v6 ^ 1) | v5) == 0) {
        if (v4 == NULL) {
            return;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1c8))->ctor_5();
        v6 = sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_1c8[64], *(uint32_u *)&local_1c8[88]);
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    v7 = (struct s_140d4bbb0_34 *)sub_140d48a30(a1->f0x224_32);
    v8 = ((char *)((void *)a2)) + 112;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)((void *)v7)) + 48;
    local_208 = v9;
    sub_144dc3790(&local_208, &local_238);
    v11 = ((char *)((void *)a1)) + 848;
    v12 = *(uint128_t *)v11;
    local_218 = v9;
    sub_144dc3790(&local_218, &local_1d8);
    v13 = v_fsub32x4(v12, local_1d8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
    v19 = (a1->f0x3d0_8 & 1) != 0;
    if (__builtin_expect(!!(!v19), 1)) {
        if ((uint8_t)sub_143428670(((struct s_140a597a0_1 *)(v10)), (float)(int64_t)(uint64_t)(v2 - a1->f0x9e0_32) * 0.001f, v18) == 0) {
            return;
        }
    }
    a1->f0x9e0_32 = v2;
    v20 = ((char *)((void *)a1)) + 960;
    v21 = *(uint128_t *)v20;
    ((void (*)(FD_ANYARGS))sub_140d4d2d0)(a1,   &v22);
    if (v19) {
        v23 = 1;
    } else {
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 2272);
        v25 = local_238;
        v26 = v_fsub32x4(v25, v24);
        v27 = v_fsub32x4(v25, v21);
        v28 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = f32_unordered(as_f32((uint32_t)v22), 0.0f);
        v39 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27), u128(0x3f800000, 0x3f800000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v26), u128(0x3f800000, 0x3f800000)));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = f32_lessgreater(as_f32((uint32_t)v22), 0.0f);
        if (v41 || v38) {
            v42 = 0x41200000;
        } else {
            v42 = sub_1434286b0(((struct s_140a597a0_1 *)(v10)), v18);
        }
        v43 = cosf(as_f32((uint32_t)v42) * 0.017453292f);
        if (__builtin_expect(!!((v41 || f32_unordered(as_f32((uint32_t)v22), 0.0f)) && !(as_f32((uint32_t)v43) > as_f32((uint32_t)v40))), 1)) {
            if (as_f32(as_u32(as_f32((uint32_t)v22) - a1->f0xa58_f32) & 0x7fffffff) > 10.0f) {
                v23 = 16;
                goto L_b26;
            }
        } else if (as_f32((uint32_t)v43) > as_f32((uint32_t)v40)) {
            v23 = 2;
            goto L_b26;
        }
        v44 = v_fsub32x4(v24, *(uint128_u *)v20);
        v45 = v_fmul32x4(v44, v44);
        v46 = as_f32((uint32_t)sub_1434286f0(((struct s_140a597a0_1 *)(v10)), v18));
        v23 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v46 * v46) << 2;
    }
L_b26:
    a1->f0x3d0_8 = a1->f0x3d0_8 & 0xfe;
    if (v7->f0xc_f32 > 0.0f) {
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 253) & 1) == 0) {
            if (a1->f0xd8_f32 > 5.0f && a1->f0x6e8_8 == 0) {
                v47 = a1->f0x328_32;
                v48 = (uint64_t)v47 & 0x1ffff;
                if (v48 != 0x1ffff) {
                    v49 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                    if (v49 != NULL) {
                        v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                        if (((v50 >> 17) & 0x3ff) == v47 >> 22) {
                            v51 = v49->f0x30_32;
                            if ((v50 & v51) == v51 && v49->f0x0_64 != 0) {
                                v52 = ((char *)((void *)a1)) + 864;
                                v53 = *(uint128_t *)v52;
                                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.01f) {
                                    local_228 = *(uint128_t *)v8;
                                    sub_144dc3790(&local_228, local_1c8);
                                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_248);
                                    v56 = *(uint128_t *)local_248;
                                    v57 = v_fsub32x4(*(uint128_t *)v52, v56);
                                    v58 = v_shuffle32x4(v57, 0, 0, 1, 6, 3);
                                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.01f) {
                                        v61 = *(uint128_t *)v11;
                                        v62 = *(uint128_t *)local_1c8;
                                        v63 = v_fsub32x4(v62, v61);
                                        v64 = v_shuffle32x4(v63, v63, 1, 1, 3, 3);
                                        v65 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 3, 3));
                                        v66 = f32_fma(as_f32((uint32_t)v64), v65, as_f32((uint32_t)v63) * as_f32((uint32_t)v57)) / f32_fma(v65, v65, as_f32((uint32_t)v57) * as_f32((uint32_t)v57));
                                        if (v66 > 0.0f) {
                                            v67 = v7->f0xc_f32;
                                            v68 = (uint128_t)as_u32(f32_min_x86(v66, v7->f0x8_f32));
                                            v69 = v_fadd32x4(v62, v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fneg32x4(v61)));
                                            v70 = v_fmul32x4(v69, v69);
                                            if (v67 * v67 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) {
                                                v71 = *(uint64_u *)atan2f;
                                                v72 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0), v58, v_fsub32x4(v61, v62));
                                                v73 = v_shuffle32x4(v72, 0, 0, 1, 6, 3);
                                                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                                v77 = rsqrtps(v76);
                                                v78 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76);
                                                v79 = v_select32x4(v78, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v72), 0x3f800000);
                                                v80 = ((fn_t)v71)(v63, v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64, v78);
                                                v81 = ((fn_t)v71)(v79 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v79, v79, 1, 1, 3, 3));
                                                v82 = *(uint64_u *)&g_146df5b88;
                                                v83 = v_fmul32x4((uint128_t)v7->f0x10_64, u128(0x3c360b613c360b61, 0x3c360b613c360b61));
                                                v84 = (uint64_t)(uint32_t)v82 * 0x5cdcfaa7 + (v82 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v84;
                                                v85 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
                                                v86 = as_f32((uint32_t)sub_145454e50(v80, v81, insert128(v85, as_u32(f32_fma((float)(int32_t)((uint32_t)v84 & 0x7fff), (as_f32((uint32_t)v85) - as_f32((uint32_t)v83)) * 3.051851e-5f, as_f32((uint32_t)v83))), 0, 32)));
                                                v87 = (uint128_t)as_u32(v86 * 0.63661975f);
                                                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                                                v89 = (v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                                v90 = v_ftosi_rtz32x4(v_fadd32x4(v88, v89));
                                                v91 = v_sitof32x4(v90);
                                                v92 = v_fmuladd32x4(v91, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0)));
                                                v93 = v_fmul32x4(v92, v92);
                                                v94 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
                                                v95 = v90 & u128(0x100000001, 0x100000001);
                                                v96 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v97 = v_select32x4(v_eq32x4(v95, 0), v94, v96);
                                                v98 = v_select32x4(v_sub32x4(0, v95), v94, v96);
                                                v99 = v_fmul32x4(v_select32x4(v_eq32x4(v90 & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x4170000000000000);
                                                v100 = v_select32x4(v_eq32x4(v_sub32x4(v90, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
                                                v101 = v_fmul32x4(v_shuffle32x4(v100, v100, 1, 0, 7, 7), 0x41700000);
                                                v102 = v_fadd32x4(v99, v101);
                                                a1->f0x9e0_32 = (uint32_t)f32_to_i64_trunc(v7->f0x18_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                                                v23 = v23 | 8;
                                                v21 = v_fadd32x4(v_fadd32x4(v62, v56), v_shuffle32x4(v_shuffle32x4(v102, v102, 0, 0, 6, 5), v_fsub32x4(v101, v99), 5, 1, -1, 3));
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
    }
    if (__builtin_expect(!!(v23 == 0), 1)) {
        return;
    }
    v103 = ((char *)((void *)a1)) + 992;
    sub_140e5d2f0(v3, local_1c8, ((struct class_1461bf888 *)(v103)));
    v104 = v_fsub32x4(*(uint128_t *)local_1c8, v21);
    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > 1.0f), 0)) {
        v107 = (struct s_140d4bbb0_37 *)sub_145418c10(v3, ((struct class_1461bf888 *)(v103)));
        if (v107 != NULL) {
            v108 = v107->f0x2f0_32;
            if (__builtin_expect(!!(v108 == 7), 1)) {
                v109 = (struct s_140d4bbb0_38 *)sub_14047f650(((struct class_14641c458 *)(v107)), 0xffffffff);
                sub_140401cf0(((struct class_1463ca1c0 *)(a1)), local_248);
                v110 = *(uint32_u *)local_248;
                if (v110 != 0) {
                    sub_140401e00(((struct s_140401e00_0 *)(v109)), v110);
                }
                sub_145071840(((struct s_1400ff690_0 *)(local_1c8)));
                *(uint64_u *)&local_1c8[80] = 0x3f00000000000000;
                *(uint64_u *)&local_1c8[88] = 0;
                *(uint32_u *)&local_1c8[72] = 0x40400000;
                *(uint8_t *)&local_1c8[96] = 0;
                sub_145118560(((struct s_1401013c0_1 *)(local_1c8)));
                *(uint64_u *)&local_1c8[64] = 0x3f33333341700000;
                *(uint64_u *)&local_1c8[72] = 0x3f80000040400000;
                *(uint16_u *)&local_1c8[96] = 256;
                *(uint8_t *)&local_1c8[98] = 0;
                *(uint8_t *)&local_1c8[108] = 1;
                *(uint64_u *)&local_1c8[100] = 0x3f33333300000000;
                sub_140401d60(a1, ((struct s_140401d60_1 *)(local_1c8)), 1);
                sub_145072400(((struct s_1400ff690_0 *)(local_138)), ((struct s_1404e9720_34 *)(local_1c8)));
                v111 = *(uint64_u *)&local_1c8[96];
                v112 = *(uint64_u *)&local_1c8[101];
                v113 = *(uint64_u *)&local_1c8[80];
                v114 = *(uint64_u *)&local_1c8[88];
                v115 = ((char *)((void *)v109)) + 992;
                *(uint128_t *)&local_120[40] = *(uint128_t *)&local_1c8[64];
                *(uint128_t *)&local_120[56] = *(uint128_t *)&local_1c8[80];
                *(uint64_u *)&local_120[72] = v111;
                *(uint64_u *)&local_120[77] = v112;
                *(uint128_t *)v115 = *(uint128_t *)local_138;
                v109->f0x3ed_64 = *(uint64_u *)&local_138[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v109)) + 1016)), ((struct s_1400028d0_0 *)(local_120)));
                v109->f0x410_64 = *(uint64_u *)&local_120[24];
                *(uint128_t *)(((char *)((void *)v109)) + 1056) = *(uint128_t *)&local_120[40];
                if ((void *)v115 != local_138) {
                    *(uint64_u *)(((char *)((void *)v109)) + 1072) = v113;
                    *(uint64_u *)(((char *)((void *)v109)) + 1080) = v114;
                }
                v116 = *(uint64_u *)&local_120[72];
                v109->f0x445_64 = *(uint64_u *)&local_120[77];
                v109->f0x440_64 = v116;
                v109->f0x4cc_32 = (*(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 248) >> 9) & 1;
                v109->f0x3d8_32 = ((uint32_t)((uint8_t)(((uint32_t)a1->f0x7b8_64 >> 12) & 1) | ((a1->f0xb72_8 & 0x10) == 0)) << 5) | (v109->f0x3d8_32 & 0xffffffdf);
                v109->f0x3d0_64 = (((uint32_t)a1->f0xb72_8 >> 1) & 0x10) | (v109->f0x3d0_64 & 0xffffffffffffffef);
                v117 = ((char *)((void *)v109)) + 112;
                sub_140402630(((struct s_1401bd0b0_0 *)(v117)), 24, 1);
                if ((a1->f0x7b9_8 & 4) != 0) {
                    sub_140402630(((struct s_1401bd0b0_0 *)(v117)), 20, 1);
                }
            } else if (v108 == 5) {
                v118 = (struct s_140401680_1 *)sub_14047f650(((struct class_14641c458 *)(v107)), 0xffffffff);
                local_1e8 = v21;
                sub_140401680(a1, v118, &local_1e8);
            }
        }
        local_1f8 = v21;
        sub_1405bd470(v3, &local_1f8, 0, ((struct class_1461bf888 *)(v103)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2272) = v21;
    a1->f0xa58_32 = v22;
    return;
}

struct s_140d4c6c0_16 *sub_140d4c6c0(struct s_14047f650_0 *a1, struct s_140d4c6c0_1 *a2)
{
    struct s_140d4c6c0_16 *v1;
    float v2, v3, v7, v8;
    bool v4;
    uint32_t v5, v6, v9, v10;

    v1 = (struct s_140d4c6c0_16 *)sub_14047f620(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = a2->f0x0_f32;
    v3 = v1->f0x60_f32;
    v4 = f32_unordered(v2, v3);
    if (!f32_lessgreater(v2, v3) && !v4) {
        v5 = a2->f0xc_32;
        if (v5 == v1->f0x6c_32) {
            v6 = a2->f0x8_32;
            if (v6 == v1->f0x68_32) {
                if ((void *)&v1->f0x60_32 == a2) {
                    return v1;
                }
                v7 = a2->f0x4_f32;
                v8 = v1->f0x64_f32;
                if (__builtin_expect(!!(f32_lessgreater(v7, v8)), 1)) {
                    v9 = v5;
                    v10 = v6;
                    goto L_b12;
                }
                if (!f32_unordered(v7, v8)) {
                    return v1;
                }
                v9 = v5;
                v10 = v6;
                goto L_b12;
            }
        }
    }
    if ((void *)&v1->f0x60_32 == a2) {
        return v1;
    }
    v7 = a2->f0x4_f32;
    v9 = a2->f0xc_32;
    v10 = a2->f0x8_32;
L_b12:
    v1->f0x60_f32 = v2;
    v1->f0x64_f32 = v7;
    v1->f0x6c_32 = v9;
    v1->f0x68_32 = v10;
    return v1;
}

uint64_t sub_140d4c740(struct s_140d4c740_0 *a1, struct s_140d4c740_1 *a2)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v4, v10, v13, v14, v20, v25, v28, v29, v30, v31, v37, v40, v41, v48, v51, v52, v55, v56,
        v59, v60, v62, v66, v69, v70, v76, v79, v80, v83, v84, v86, v93, v97, v98;
    uint64_t v2, v3, v9, v11, v38, v50, v53, v57, v67, v77, v81, v88, v92, v94, v95;
    struct s_145224ba0_1 *v5;
    uint8_t v6, v22, v33;
    uint128_t v7, v8, v45, v46, v47, v73, v74, v75, v91;
    struct s_140d4c740_34 *v12;
    void *v15, *v16, *v35, *v36, *v42, *v44, *v61, *v64, *v65, *v71, *v85, *v90;
    struct s_140d4c740_45 *v17;
    struct s_140d4c740_46 *v18;
    struct s_140d4c740_47 *v19;
    struct s_140d4c740_41 *v21;
    struct s_140d4c740_42 *v23;
    int16_t v24;
    struct s_140d4c740_43 *v26;
    struct s_140d4c740_44 *v27;
    struct s_140d4c740_35 *v32;
    struct s_145454950_0 *v34;
    struct s_140d4c740_36 *v39;
    struct s_140d4c740_37 *v43;
    struct s_140d4c740_40 *v49;
    struct s_140d4c740_38 *v54;
    struct s_140d4c740_39 *v58;
    struct s_145454950_0 *v63;
    struct s_140d4c740_48 *v68;
    struct s_140d4c740_49 *v72;
    struct s_140d4c740_50 *v78;
    struct s_140d4c740_51 *v82;
    struct s_140d4c740_32 *v87;
    float v89;
    struct s_140d4c740_33 *v96;
    uint64_t local_170;
    uint8_t local_168[24];
    uint128_t local_148;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!((a1->f0x7ba_8 & 4) == 0), 0)) {
        v1 = a1->f0xacc_32;
        if (v1 != 0) {
            if ((uint8_t)sub_144db7770(v1) == 0) goto L_b10;
        }
        v2 = sub_14525f2c0(a1, a2);
        v3 = v2 + 248;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)v4 & 2) != 0) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v5 == NULL) {
                v6 = v4;
            } else {
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_98, local_168);
                local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_a8, &local_148);
                v7 = v_fsub32x4(local_148, *(uint128_u *)local_168);
                v8 = v_fmul32x4(v7, v7);
                if (!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                    v6 = v4;
                } else {
                    sub_145224aa0(((struct s_1400ff690_0 *)(&local_148)), v5);
                    sub_140d17a40(a1, ((struct s_1401013c0_1 *)(&local_148)), -1.0f, 0);
                    v6 = *(uint32_u *)v3;
                }
                r12 = v2;
            }
        } else {
            v6 = v4;
        }
        if ((v6 & 1) != 0) {
            if (__builtin_expect(!!(a1->f0x39c_32 != 0), 1)) {
                v9 = 56;
                r12 = 0;
                do {
                    v10 = *(uint32_u *)(a1->f0x3a0_64 + v9);
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) goto continue_b25;
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v12 == NULL) goto continue_b25;
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b25;
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) goto continue_b25;
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) goto continue_b25;
                    v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                    if (*(uint8_t *)(((char *)(v16)) + 48) != 3) goto continue_b25;
                    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v16))) == 0) goto continue_b25;
                    v17 = (struct s_140d4c740_45 *)sub_144ef6310(*(uint32_u *)(((char *)(v16)) + 156));
                    if (v17 == NULL) goto continue_b25;
                    v18 = (struct s_140d4c740_46 *)sub_144fce000(v17->f0x14_32);
                    if (v18 == NULL) goto continue_b25;
                    v19 = (struct s_140d4c740_47 *)sub_140d4fc80(v18->f0x88_32);
                    if (v19 == NULL) goto continue_b25;
                    if ((uint8_t)sub_144e52850(v19->f0x9c_32) != 0) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(&local_148)), v19);
                        sub_140d17a40(a1, ((struct s_1401013c0_1 *)(&local_148)), -1.0f, 0);
                    }
                continue_b25:
                    r12 = r12 + 1;
                    v9 = v9 + 144;
                } while (r12 < a1->f0x39c_32);
                v6 = *(uint32_u *)v3;
                r13 = 0x1ffff;
            }
        }
        if ((v6 & 0x10) != 0) {
            v20 = a2->f0x9c_32;
            v21 = (struct s_140d4c740_41 *)sub_144fab120(v20);
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v22 = v21->f0xec_32 == 0;
            }
            v23 = (struct s_140d4c740_42 *)sub_145311f50(v20);
            if (v23 != NULL) {
                v24 = v23->f0x2d8_16;
                if (v24 < 1) {
                    r12 = v2;
                } else {
                    v25 = 0;
                    do {
                        v26 = (struct s_140d4c740_43 *)sub_1452cd160(v23, v25);
                        if (v26 == NULL) goto continue_b75;
                        v27 = (struct s_140d4c740_44 *)sub_140b5c2a0(v26->f0x18_32);
                        if (v27 == NULL || !(30.0f > v26->f0x5c_f32)) goto continue_b75;
                        if (v22 != 0) {
                            v28 = v27->f0x9c_32;
                            local_170 = (uint64_t)v27;
                            if (__builtin_expect(!!((uint8_t)sub_144e52860(v28) != 0), 1)) {
                                v27 = (struct s_140d4c740_44 *)local_170;
                            } else if ((uint8_t)sub_144e72540(v28) != 0) {
                                v27 = (struct s_140d4c740_44 *)local_170;
                            } else if ((uint8_t)sub_14501cbf0(v28) == 0) {
                                v27 = (struct s_140d4c740_44 *)local_170;
                            } else {
                                v29 = *(uint32_u *)(((char *)(sub_144d9f7c0(v28))) + 3844);
                                if ((uint8_t)sub_144dc2170(v29) != 0) goto continue_b75;
                                if ((uint8_t)sub_140e698c0(v29) != 0) goto continue_b75;
                                v27 = (struct s_140d4c740_44 *)local_170;
                            }
                        }
                        sub_145224aa0(((struct s_1400ff690_0 *)(&local_148)), v27);
                        sub_140d17a40(a1, ((struct s_1401013c0_1 *)(&local_148)), -1.0f, 0);
                    continue_b75:
                        v30 = v25 + 1;
                        v25 = v30;
                    } while ((uint32_t)v24 != v25);
                    v6 = *(uint32_u *)v3;
                    r12 = v2;
                }
            } else {
                r12 = v2;
            }
        }
        if ((v6 & 8) != 0 || (a1->f0x7be_8 & 0x20) != 0) {
            v31 = a2->f0x9c_32;
            v32 = (struct s_140d4c740_35 *)sub_144fab120(v31);
            if (v32 != NULL) {
                v33 = v32->f0xec_32 != 0;
            } else {
                v33 = 1;
            }
            v34 = (struct s_145454950_0 *)sub_144f20050(v31);
            if (v34 != NULL) {
                sub_145454950(v34, ((struct s_140cac2c0_32 *)(local_168)));
                v35 = *(ptr_u *)&local_168[8];
                v36 = *(ptr_u *)&local_168[16];
                if (v35 == v36) {
                    v6 = *(uint32_u *)v3;
                } else {
                    local_170 = (uint64_t)v36;
                    do {
                        v37 = *(uint32_u *)v35;
                        v38 = (uint64_t)v37 & 0x1ffff;
                        if (v38 == 0x1ffff) goto continue_140d4d1c5;
                        v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                        if (v39 == NULL) goto continue_140d4d1c5;
                        v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                        if (((v40 >> 17) & 0x3ff) != v37 >> 22) goto continue_140d4d1c5;
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) != v41) goto continue_140d4d1c5;
                        v42 = (void *)v39->f0x0_64;
                        if (v42 == NULL) goto continue_140d4d1c5;
                        *(ptr_u *)local_168 = v35;
                        v43 = ((struct s_1400016d0_33 *)(((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32));
                        v44 = (void *)local_170;
                        do {
                            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_d8, &local_148);
                            local_e8 = *(uint128_t *)(((char *)((void *)v43)) + 112);
                            sub_144dc3790(&local_e8, &local_b8);
                            v45 = v_fsub32x4(local_148, local_b8);
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) && v43->f0x30_8 == 3) {
                                if ((uint8_t)sub_141457bb0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)), v43) == 0) {
                                    if ((uint8_t)sub_140cad6d0(a2, v43, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                                        v48 = v43->f0x9c_32;
                                        v49 = (struct s_140d4c740_40 *)sub_144d9f7c0(v48);
                                        v44 = (void *)local_170;
                                        v50 = sub_144e52850(v48);
                                        if (v49 != NULL) {
                                            if (((uint8_t)v50 | v33) == 0) {
                                                v51 = v49->f0xf04_32;
                                                if ((uint8_t)sub_144dc2170(v51) != 0) goto L_b47;
                                                if ((uint8_t)sub_140e698c0(v51) != 0) goto L_b47;
                                            }
                                        }
                                        sub_145224aa0(((struct s_1400ff690_0 *)(&local_148)), v43);
                                        sub_140d17a40(a1, ((struct s_1401013c0_1 *)(&local_148)), -1.0f, 0);
                                    }
                                }
                            }
                        L_b47:
                            v35 = ((char *)(v35)) + 4;
                            for (;;) {
                                if (__builtin_expect(!!(v35 == v44), 1)) {
                                    v6 = *(uint32_u *)v3;
                                    goto L_b8;
                                }
                                v52 = *(uint32_u *)v35;
                                v53 = (uint64_t)v52 & 0x1ffff;
                                if (v53 != 0x1ffff) {
                                    v54 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                                    if (v54 != NULL) {
                                        v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                                        if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                                            v56 = v54->f0x30_32;
                                            if ((v55 & v56) != v56) {
                                                v57 = 0;
                                                goto continue_b54;
                                            }
                                            v57 = v54->f0x8_32 * (uint32_t)v53 + v54->f0x0_64;
                                            goto continue_b54;
                                        }
                                    }
                                }
                                v57 = 0;
                            continue_b54:
                                if (v57 == 0) {
                                    v35 = ((char *)(v35)) + 4;
                                } else {
                                    break;
                                }
                            }
                            if ((uint32_t)v53 == 0x1ffff) {
                                v6 = *(uint32_u *)v3;
                                goto L_b8;
                            }
                            v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                            if (v58 == NULL) {
                                v6 = *(uint32_u *)v3;
                                goto L_b8;
                            }
                            v59 = *(uint32_u *)(v58->f0x28_64 + (v53 << 2));
                            if (((v59 >> 17) & 0x3ff) != v52 >> 22) {
                                v6 = *(uint32_u *)v3;
                                goto L_b8;
                            }
                            v60 = v58->f0x30_32;
                            if ((v59 & v60) != v60) {
                                v6 = *(uint32_u *)v3;
                                goto L_b8;
                            }
                            v61 = (void *)v58->f0x0_64;
                            v43 = ((struct s_1400016d0_33 *)(((char *)(v61)) + v58->f0x8_32 * (uint32_t)v53));
                        } while (v61 != NULL);
                        v6 = *(uint32_u *)v3;
                        goto L_b8;
                    continue_140d4d1c5:
                        v35 = ((char *)(v35)) + 4;
                    } while ((uint64_t)v35 != local_170);
                    v6 = *(uint32_u *)v3;
                }
            }
        }
    L_b8:
        if ((v6 & 4) != 0) {
            if (__builtin_expect(!!(sub_14041e240(a1->f0x328_32) == 0), 1)) {
                v62 = a2->f0x9c_32;
                if ((uint8_t)sub_144efb370(v62) != 0) {
                    v63 = (struct s_145454950_0 *)sub_144f20050(v62);
                    if (v63 != NULL) {
                        sub_145454950(v63, ((struct s_140cac2c0_32 *)(local_168)));
                        v64 = *(ptr_u *)&local_168[8];
                        v65 = *(ptr_u *)&local_168[16];
                        while (v64 != v65) {
                            v66 = *(uint32_u *)v64;
                            v67 = (uint64_t)v66 & 0x1ffff;
                            if (v67 == 0x1ffff) goto continue_b89;
                            v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3))));
                            if (v68 == NULL) goto continue_b89;
                            v69 = *(uint32_u *)(v68->f0x28_64 + (v67 << 2));
                            if (((v69 >> 17) & 0x3ff) != v66 >> 22) goto continue_b89;
                            v70 = v68->f0x30_32;
                            if ((v69 & v70) != v70) goto continue_b89;
                            v71 = (void *)v68->f0x0_64;
                            if (v71 == NULL) goto continue_b89;
                            *(ptr_u *)local_168 = v64;
                            v72 = ((struct s_1400016d0_33 *)(((char *)(v71)) + (uint32_t)v67 * v68->f0x8_32));
                            for (;;) {
                                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_f8, &local_148);
                                local_108 = *(uint128_t *)(((char *)((void *)v72)) + 112);
                                sub_144dc3790(&local_108, &local_c8);
                                v73 = v_fsub32x4(local_148, local_c8);
                                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) && v72->f0x30_8 == 3) {
                                    if ((uint8_t)sub_141457bb0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)), v72) == 0) {
                                        if ((uint8_t)sub_1400825f0(v72) != 0) {
                                            sub_145224aa0(((struct s_1400ff690_0 *)(&local_148)), v72);
                                            sub_140d17a40(a1, ((struct s_1401013c0_1 *)(&local_148)), -1.0f, 0);
                                        }
                                    }
                                }
                                v64 = ((char *)(v64)) + 4;
                                for (;;) {
                                    if (v64 == v65) goto L_b9;
                                    v76 = *(uint32_u *)v64;
                                    v77 = (uint64_t)v76 & 0x1ffff;
                                    if (v77 != 0x1ffff) {
                                        v78 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3))));
                                        if (__builtin_expect(!!(v78 != NULL), 1)) {
                                            v79 = *(uint32_u *)(v78->f0x28_64 + (v77 << 2));
                                            if (((v79 >> 17) & 0x3ff) == v76 >> 22) {
                                                v80 = v78->f0x30_32;
                                                if ((v79 & v80) != v80) {
                                                    v81 = 0;
                                                    goto continue_b104;
                                                }
                                                v81 = v78->f0x8_32 * (uint32_t)v77 + v78->f0x0_64;
                                                goto continue_b104;
                                            }
                                        }
                                    }
                                    v81 = 0;
                                continue_b104:
                                    if (v81 != 0) {
                                        if ((uint32_t)v77 == 0x1ffff) goto L_b9;
                                        v82 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3))));
                                        if (v82 == NULL) goto L_b9;
                                        v83 = *(uint32_u *)(v82->f0x28_64 + (v77 << 2));
                                        if (((v83 >> 17) & 0x3ff) != v76 >> 22) goto L_b9;
                                        v84 = v82->f0x30_32;
                                        if ((v83 & v84) != v84) goto L_b9;
                                        break;
                                    }
                                    v64 = ((char *)(v64)) + 4;
                                }
                                v85 = (void *)v82->f0x0_64;
                                if (v85 == NULL) goto L_b9;
                                v72 = ((struct s_1400016d0_33 *)(((char *)(v85)) + v82->f0x8_32 * (uint32_t)v77));
                            }
                        continue_b89:
                            v64 = ((char *)(v64)) + 4;
                        }
                    }
                }
            }
        }
    L_b9:
        v86 = *(uint32_u *)&g_14abbef40;
        v87 = (struct s_140d4c740_32 *)sub_140d48a30(a1->f0x224_32);
        v88 = ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27()));
        v89 = v87->f0x24_f32;
        a1->f0xacc_32 = (uint32_t)f32_to_i64_trunc(f32_fma(v87->f0x28_f32 - v89, *(float_u *)v88, v89) * 1000.0f) + v86;
    }
L_b10:
    v90 = ((char *)((void *)a1)) + 752;
    sub_140d4d350(((struct s_140d17c50_0 *)(v90)), a2);
    ((void (*)(FD_ANYARGS))sub_140d4d2d0)(a1,   &v91);
    sub_140d4df60(((struct s_1401bd0b0_0 *)(v90)), a2, v91, a1->f0xd8_32);
    v92 = a1->f0xa28_64;
    if ((int16_t)v92 < 0) {
        return v92;
    }
    v93 = a1->f0x328_32;
    v94 = (uint64_t)v93 & 0x1ffff;
    if (v94 == 0x1ffff) {
        v95 = 0;
    } else {
        v96 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3))));
        if (v96 == NULL) {
            v95 = 0;
        } else {
            v97 = v96->f0x30_32;
            v98 = *(uint32_u *)(v96->f0x28_64 + (v94 << 2));
            v95 = (((v93 >> 22) ^ ((v98 >> 17) & 0x3ff)) | ((v98 & v97) ^ v97)) == 0 ? v96->f0x8_32 * (uint32_t)v94 + v96->f0x0_64 : 0;
        }
    }
    if (v95 != a1->f0x5b0_64) {
        v92 = v92 | 0x8000;
        a1->f0xa28_64 = v92;
    }
    return v92;
}

void sub_140d4d2d0(struct s_140d4d2d0_0 *a1)
{
    struct s_140d4d2d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d4d2d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2368))) & 7) != 0), 1)) {
        if ((uint8_t)sub_144e72530(v2) == 0) {
            sub_140d4efd0(a1); return;
        }
    }
    if ((uint8_t)sub_144e72530(v2) != 0 && (int8_t)a1->f0xa2e_8 <= -1) {
        sub_140d4e800(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304))); return;
    }
    return;
}

void sub_140d4d350(struct s_140d4d350_0 *a1, struct s_140d4d870_0 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v12, v26, v37, v41, v42;
    void *v5, *v11, *v13, *v14, *v27, *v28, *v29, *v30, *v33, *v34, *v35, *v36, *v44, *v46, *v47, *v48,
        *v49;
    uint128_t v6, v19, v20, v23, v24, v43;
    float v8, v9, v21, v25;
    uint64_t v10, v15, v38, v39, v45;
    struct s_140d4d350_32 *v16;
    uint8_t v17, v18;
    int8_t v22;
    struct s_140d4d350_33 *v31;
    struct s_140d4d350_34 *v32;
    struct s_140d4d350_35 *v40;
    uint8_t local_de;
    uint8_t local_dd;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0xac_32;
    if (a2 == NULL) {
        v2 = v1;
        v3 = 0;
        v4 = 0;
    } else {
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_c8);
        v5 = (void *)a1->f0xb0_64;
        local_dc = *(uint32_u *)&g_14abbef40;
        local_dd = (uint8_t)sub_140d4d7f0(v1, v5);
        local_de = (uint8_t)sub_140d4d830(v1, v5);
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v6 = local_c8;
            v7 = 0;
            v2 = v1;
            v8 = 3.4028235e38f;
            v9 = 3.4028235e38f;
            v3 = 0;
            v4 = 0;
            for (;;) {
                v10 = v7;
                v11 = (void *)(a1->f0xb0_64 + v10 * 144);
                v12 = *(uint32_u *)(((char *)(v11)) + 132);
                if (v12 == 0 || local_dc <= v12) {
                    v13 = ((char *)(v11)) + 16;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v13))) != 0) {
                        sub_140d4da40(((struct s_140d4da40_0 *)(v11)));
                        v14 = ((char *)(v11)) + 96;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) != 0), 1)) {
                            v15 = sub_140d4d870(a2, ((struct s_1401013c0_1 *)(v13)));
                            if (__builtin_expect(!!(v2 >= 2), 0)) {
                                if ((uint8_t)v15 != 0) {
                                    v16 = (struct s_140d4d350_32 *)sub_144f200a0(*(uint32_u *)(((char *)(v11)) + 56));
                                    if (v16 != NULL) {
                                        v17 = (uint8_t)v15 ^ 1;
                                        if (((uint8_t)sub_144e23920(v16->f0x9c_32) | v17) == 0) goto L_140d4d4b7;
                                        goto L_140d4d534;
                                    }
                                }
                            }
                            if ((uint8_t)v15 == 0) goto L_140d4d534;
                        L_140d4d4b7:
                            v18 = *(uint8_t *)(((char *)(v11)) + 137);
                            if ((v18 & 1) != 0) {
                                if ((v18 & 2) != 0) {
                                    v7 = v7 + 1;
                                    goto L_b20;
                                }
                                v19 = v_fsub32x4(v6, *(uint128_u *)v14);
                                v20 = v_fmul32x4(v19, v19);
                                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                                v3 = v9 > v21 ? v7 : v3;
                                v9 = f32_min_x86(v21, v9);
                            } else if ((local_dd & ((v18 & 8) >> 3)) == 0) {
                                if (local_de != 0 && (v22 = *(uint8_t *)(((char *)(v11)) + 136), (((v22 < 0) | v22) & 1) == 0)) {
                                    v7 = v7 + 1;
                                    goto L_b20;
                                }
                                v23 = v_fsub32x4(v6, *(uint128_u *)v14);
                                v24 = v_fmul32x4(v23, v23);
                                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                                if (!(v8 > v25)) {
                                    v3 = v9 > v25 ? v7 : v3;
                                    v9 = f32_min_x86(v25, v9);
                                    v7 = v7 + 1;
                                    goto L_b20;
                                }
                                v8 = v25;
                                v3 = v9 > v25 ? v7 : v3;
                                v4 = v10;
                                v9 = f32_min_x86(v25, v9);
                            }
                            v7 = v7 + 1;
                            goto L_b20;
                        }
                    }
                }
            L_140d4d534:
                v26 = a1->f0xac_32;
                v27 = (void *)a1->f0xb0_64;
                v28 = ((char *)(v11)) + 16;
                local_d8 = (uint64_t)v28;
                v29 = ((char *)(v27)) + (uint64_t)(v26 - 1) * 144;
                v30 = ((char *)(v29)) + 16;
                local_d0 = (uint64_t)v30;
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v30)), ((struct s_1401013c0_1 *)(v28)), 1.1920929e-7f) == 0) {
                    v31 = (struct s_140d4d350_33 *)local_d0;
                    v32 = (struct s_140d4d350_34 *)local_d8;
                    v32->f0xd_64 = v31->f0xd_64;
                    *(uint128_t *)v32 = *(uint128_t *)v31;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v11)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v29)) + 40)));
                    *(uint64_u *)(((char *)(v11)) + 64) = *(uint64_u *)(((char *)(v29)) + 64);
                }
                v33 = ((char *)(v11)) + 96;
                v34 = ((char *)(v29)) + 96;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v33, *(uint128_u *)v34)) & 7) != 0) {
                    *(uint128_t *)v33 = *(uint128_t *)v34;
                }
                *(uint128_u *)(((char *)(v11)) + 122) = *(uint128_u *)(((char *)(v29)) + 122);
                *(uint128_t *)(((char *)(v11)) + 112) = *(uint128_t *)(((char *)(v29)) + 112);
                a1->f0xac_32 = a1->f0xac_32 - 1;
                a1->f0xe0_8 = a1->f0xe0_8 | 1;
                v2 = v2 - 1;
            L_b20:
                if (v7 >= v2) break;
            }
        }
    }
    v35 = (void *)a1->f0xb0_64;
    a1->f0xc0_64 = v3 < v2 ? (uint64_t)v3 * 144 + (uint64_t)v35 : 0;
    if (__builtin_expect(!!(v4 >= v2), 0)) {
        v36 = ((char *)((void *)a1)) + 16;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v36))) != 0) {
            v37 = a1->f0x38_32;
            v38 = (uint64_t)v37 & 0x1ffff;
            if (v38 == 0x1ffff) {
                v39 = 0;
                a1->f0xb8_64 = v39;
                return;
            }
            v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
            if (v40 == NULL) {
                v39 = 0;
                a1->f0xb8_64 = v39;
                return;
            }
            v41 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
            if (((v41 >> 17) & 0x3ff) != v37 >> 22) {
                v39 = 0;
                a1->f0xb8_64 = v39;
                return;
            }
            v42 = v40->f0x30_32;
            if ((v41 & v42) != v42 || v40->f0x0_64 == 0) {
                v39 = 0;
                a1->f0xb8_64 = v39;
                return;
            }
        }
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v36))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v36)), &local_c8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, local_c8)) & 7) == 0) goto L_b47;
        }
        local_a8 = v43;
        sub_145338810(((struct s_1401013c0_1 *)(v36)), &local_a8);
    L_b47:
        *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
        a1->f0x88_8 = a1->f0x88_8 & 0xe0;
        v39 = 0;
        a1->f0xb8_64 = v39;
        return;
    }
    v44 = ((char *)((void *)a1)) + 16;
    v45 = (uint64_t)v4 * 144;
    v46 = ((char *)(v35)) + v45;
    v47 = ((char *)(v46)) + 16;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v47)), ((struct s_1401013c0_1 *)(v44)), 1.1920929e-7f) == 0) {
        a1->f0x1d_64 = *(uint64_u *)(((char *)(v46)) + 29);
        *(uint128_t *)v44 = *(uint128_t *)v47;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v46)) + 40)));
        a1->f0x40_64 = *(uint64_u *)(((char *)(v46)) + 64);
    }
    v48 = ((char *)((void *)a1)) + 96;
    v49 = ((char *)(v46)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v48, *(uint128_u *)v49)) & 7) != 0) {
        *(uint128_t *)v48 = *(uint128_t *)v49;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 122) = *(uint128_u *)(((char *)(v46)) + 122);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)(v46)) + 112);
    v39 = v45 + a1->f0xb0_64;
    a1->f0xb8_64 = v39;
    return;
}

int8_t sub_140d4d7f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v1 << 4;
    v3 = v2 + (v1 << 7);
    v4 = 0;
    do {
        v5 = *(uint8_t *)(((char *)(a2)) + v4 + 137);
        if (__builtin_expect(!!((v5 & 8) == 0), 1)) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((v5 & 1) == 0) {
                return v2;
            }
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    return 0;
}

int8_t sub_140d4d830(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 144 - 144;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(((char *)(a2)) + v3 + 136);
            v1 = (v1 & 0xffffffffffffff00) | v4;
            if ((v4 & 1) != 0) {
                return (uint8_t)v1 & 1;
            }
            if (v2 == v3) {
                return (uint8_t)v1 & 1;
            }
            v3 = v3 + 144;
        }
    }
    return (uint8_t)0 & 1;
}

int32_t sub_140d4d870(struct s_140d4d870_0 *a1, struct s_140d4d870_1 *a2)
{
    uint32_t v1, v2, v5, v6, v10, v13, v17, v20, v21;
    uint64_t v3, v8, v18;
    struct s_140d4d870_32 *v4;
    void *v7, *v11, *v15;
    struct s_140d4d870_33 *v9;
    struct s_140d4d870_34 *v12;
    struct s_140d4d870_35 *v14;
    struct s_140d4d870_36 *v16;
    struct s_140d4d870_37 *v19;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = a2->f0x28_32;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    v9 = (struct s_140d4d870_33 *)sub_144f200a0(v1);
    if (a1 == NULL) {
        return v2;
    }
    if ((void *)v9 == a1) {
        return 0;
    }
    v10 = a1->f0x9c_32;
    v11 = ((char *)(v7)) + v8;
    v12 = (struct s_140d4d870_34 *)sub_144dd7540(v10);
    if (v12 != NULL && (v12->f0x11_8 & 8) != 0 && v12->f0x8e8_64 == (uint64_t)v11) {
        return 0;
    }
    if (v9 == NULL) {
        v13 = v10;
    } else {
        v14 = (struct s_140d4d870_35 *)sub_144dd7540(v9->f0x9c_32);
        if (__builtin_expect(!!(v14 == NULL || (v14->f0x11_8 & 8) == 0), 0)) {
            v15 = NULL;
        } else {
            v15 = (void *)v14->f0x8e8_64;
        }
        if (v15 == a1) {
            return 0;
        }
        if ((uint8_t)sub_144fe0120(v9, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
        v13 = a1->f0x9c_32;
    }
    v16 = (struct s_140d4d870_36 *)sub_144f03110(v13);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = v16->f0x50_32;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v18 = 0;
            } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
            }
        }
        if (v18 == (uint64_t)v11) {
            return 0;
        }
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v11)) + 48) & 0x1f)) & 1)) {
        return v2;
    }
    if (sub_144fe4680(((struct s_1400016d0_33 *)(v11))) != (uint64_t)a1) {
        return v2;
    }
    return 0;
}

void sub_140d4da40(struct s_140d4da40_0 *a1)
{
    void *v1, *v3, *v9;
    uint64_t v2, v5, v29, v30;
    bool v4;
    uint128_t v6, v7, v8;
    uint8_t v10, v11, v18, v22, v23, v25, v26, v27;
    uint32_t v12, v14, v17, v20, v21, v24, v28, v31;
    struct s_140d4da40_32 *v13;
    struct s_140d4da40_33 *v15;
    struct s_140d4da40_34 *v16;
    struct s_140d4da40_35 *v19;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v1)))));
    v3 = ((char *)((void *)a1)) + 96;
    local_38 = *(uint128_t *)v3;
    v4 = (uint8_t)v2 == 0;
    if (__builtin_expect(!!(v4), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
        v5 = 0;
    } else {
        if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v1)), ((uint64_t)(&local_38))) != 0) {
            v6 = v_fsub32x4(*(uint128_t *)v3, local_38);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 6.25f), 0)) {
                sub_1451b9ca0(((char *)((void *)a1)) + 80, &local_38);
            }
        }
        v9 = ((char *)((void *)a1)) + 112;
        if ((uint8_t)sub_140d4dd50(a1->f0x20_32, a1->f0x38_32, v9, 0) == 0) {
            *(uint128_t *)v9 = 0;
        }
        v5 = sub_140d4dcb0(a1->f0x38_32);
    }
    v10 = (a1->f0x88_8 & 0xc0) | (uint8_t)v5;
    v11 = v10;
    a1->f0x88_8 = v10;
    a1->f0x89_8 = a1->f0x89_8 & 0xf7;
    if (!v4) {
        v12 = a1->f0x38_32;
        v13 = (struct s_140d4da40_32 *)sub_144f200a0(v12);
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            if (__builtin_expect(!!(sub_140d4def0(v12) != 0), 0)) {
                a1->f0x88_8 = v10 | 8;
            }
        } else {
            v14 = v13->f0x9c_32;
            v15 = (struct s_140d4da40_33 *)sub_144dd7540(v14);
            v16 = (struct s_140d4da40_34 *)sub_144f03110(v14);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v17 = v16->f0x50_32;
                if (v17 == 0x1ffff) {
                    v18 = 0;
                } else {
                    v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                    if ((~v20 & v19->f0x30_32) != 0) {
                        v18 = 0;
                    } else {
                        v21 = v17 & 0xfffe0000;
                        if ((v20 & 0x7fe0000) != v21) {
                            v18 = 0;
                        } else {
                            v18 = (v19->f0x0_64 != 0) << 1;
                        }
                    }
                }
                v22 = v10 | v18;
                v11 = v22;
                a1->f0x88_8 = v22;
                if (v15 != NULL) {
                    v23 = ((v15->f0x898_64 != 0) & (v15->f0x10_8 >> 5)) << 4;
                } else {
                    v23 = 0;
                }
            } else if (v15 == NULL) {
                v23 = 0;
            } else {
                v24 = v15->f0x10_32;
                v25 = v10 | (((v15->f0x8e8_64 != 0) & (uint8_t)(v24 >> 11)) << 2);
                a1->f0x88_8 = v25;
                v11 = v25;
                v23 = ((v15->f0x898_64 != 0) & (v15->f0x10_8 >> 5)) << 4;
            }
            v26 = (v11 & 0xef) | v23;
            a1->f0x88_8 = v26;
            if ((~v13->f0xa4_32 & 0x7ffe) == 0) {
                v27 = 0;
            } else {
                v28 = v13->f0xa0_32;
                v29 = sub_144d9d7a0((uint16_t)v28, v28 >> 16);
                v27 = (uint8_t)v29 << 5;
            }
            a1->f0x88_8 = (v26 & 0xdf) | v27;
            v30 = sub_1400825f0(v13);
            a1->f0x89_8 = (a1->f0x89_8 & 0xf7) | ((uint8_t)v30 << 3);
        }
    }
    if ((uint8_t)sub_140d4dcb0(a1->f0x38_32) != 0) {
        v31 = 0x40400000;
    } else {
        v31 = 0x3f800000;
    }
    a1->f0x80_32 = v31;
    return;
}

int8_t sub_140d4dcb0(uint32_t a1)
{
    struct s_140d4dcb0_32 *v1;
    uint8_t v2, v6, v7;
    uint32_t v3, v8, v10, v11;
    uint64_t v4, v13;
    struct s_140d4dcb0_33 *v5;
    struct s_140d4dcb0_34 *v9;
    void *v12;

    v1 = (struct s_140d4dcb0_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = sub_144e238f0(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v5 = (struct s_140d4dcb0_33 *)sub_144f03110(v3);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = __clobbered_rcx;
            v7 = 0;
            return v7 & v6;
        }
        v8 = v5->f0x50_32;
        if (v8 == 0x1ffff) {
            v6 = __clobbered_rcx;
            v7 = 0;
            return v7 & v6;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v6 = v10;
        } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v6 = v10;
        } else {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = sub_144e238f0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                v7 = 1;
                v6 = v13;
                return v7 & v6;
            }
            v6 = v10;
        }
        v7 = 0;
        v2 = v7 & v6;
    }
    return v2;
}

int32_t sub_140d4dd50(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v12;
    struct s_140d4dd50_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_140d4dd50_33 *v9;
    struct s_140d4de70_1 *v10;
    uint128_t v11;
    uint128_t local_38;

    v1 = (int32_t)(a1 << 25) >> 25;
    if (v1 <= 3) {
        v2 = a2 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
        if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
            return 0;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return 0;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = ((char *)(v6)) + v2 * v3->f0x8_32;
        v8 = *(uint8_t *)(((char *)(v7)) + 48);
        if (__builtin_expect(!!(v8 != 3), 0)) {
            if (__builtin_expect(!!(v8 != 2), 0)) {
                return 1;
            }
        } else {
            v9 = (struct s_140d4dd50_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v7)) + 156));
            if (v9 != NULL) {
                v10 = (struct s_140d4de70_1 *)v9->f0x898_64;
                if (((v10 == NULL) | ((v9->f0x10_8 & 0x20) == 0)) == 0) {
                    sub_140d4de70(&local_38, v10, a4);
                    v11 = local_38;
                    *(uint128_t *)a3 = v11;
                    return 1;
                }
            }
        }
        sub_140d4de70(&local_38, ((struct s_140051d40_34 *)(v7)), a4);
        v11 = local_38;
        *(uint128_t *)a3 = v11;
        return 1;
    }
    if (v1 != 4) {
        v12 = 0;
    } else {
        *(uint128_t *)a3 = 0;
        v12 = 1;
    }
    return v12;
}

void sub_140d4de70(void *a1, struct s_140d4de70_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_144e40a00_0 *v2;
    uint32_t local_14;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v1, a2->f0x9c_32, &local_14) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_14 << 4));
            return;
        }
    } else {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, a1); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void *sub_140d4def0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140d4def0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if (__builtin_expect(!!((v3 & v4) == v4), 0)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
                return v6;
            }
        }
    }
    return NULL;
}

void sub_140d4df60(struct s_140d4df60_0 *a1, void *a2, float a3, uint128_t a4)
{
    void *v1, *v2, *v5, *v24, *v36, *v38, *v44, *v46, *v47, *v49, *v56, *v58, *v59, *v76;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v33, v35, v41, v42,
        v52, v53, v60, v61, v62, v63, v64, v65, v66, v69, v70, v72, v74, v75, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    int32_t v4, v23, v40, v51;
    struct s_140d4df60_32 *v6;
    uint8_t v7;
    float v18, v39, v43, v50, v54, v73;
    v256_t v25, v27, v28, v30, v31, v32, v34;
    uint64_t v26, v29, v37, v45, v48, v55, v57, v68, v71;
    bool v67, v77;
    uint8_t local_118[48];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)(a2)) + 112;
    local_98 = *(uint128_t *)v1;
    sub_144dc3790(&local_98, &local_c8);
    v2 = ((char *)((void *)a1)) + 208;
    v3 = *(uint128_t *)v2;
    v4 = a1->f0xac_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            *(uint128_t *)v2 = local_c8;
        }
    } else {
        v5 = (void *)a1->f0xb0_64;
        *(uint128_t *)v2 = *(uint128_t *)(((char *)(v5)) + 96);
        if (v4 != 1) {
            sub_140d4e5d0(v4, v5, local_e8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_e8)) & 7) != 0) {
                *(uint128_t *)v2 = v3;
                v6 = (struct s_140d4df60_32 *)a1->f0xc0_64;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v7 = v6->f0x89_8;
                    if ((((v7 >> 2) | ~v7) & 1) == 0) {
                        v6->f0x89_8 = v7 | 4;
                        v8 = local_c8;
                        v9 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                        v10 = *(uint128_t *)(a1->f0xc0_64 + 96);
                        v11 = v_fsub32x4(v10, v8);
                        v12 = v_fsub32x4(v9, v8);
                        v13 = v_fmul32x4(v11, v11);
                        v14 = v_fmul32x4(v12, v12);
                        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v16)) {
                            v17 = v_fsub32x4(v9, v10);
                            v18 = f32_sqrt(as_f32((uint32_t)v16));
                            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v22 = (uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 3.0f), 0, 32), insert128(0x40a00000, as_u32(f32_max_x86(5.0f, v18)), 0, 32), insert128(v16, as_u32(v18), 0, 32));
                            *(uint128_t *)v2 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(rsqrtps(v21), v17), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10);
                        }
                    }
                }
            } else if (v4 != 2) {
                v23 = v4 < 512 ? v4 : 512;
                v24 = (void *)sub_144d9c140(4, v23 << 2);
                v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v26 = (v23 + 7) & 0x7f8;
                v27 = zext256_64((uint64_t)v23 - 1);
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = 0;
                do {
                    v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                    v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v25, v25));
                    v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
                    v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v29,   v24,   u128(0x200000002, 0x200000002),   trunc128_256(v34),   u128(0x200000002, 0x200000002),   extract128_256(v34, 128));
                    v29 = v29 + 8;
                } while (v26 != v29);
                *(uint64_u *)&local_118[40] = 0;
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                v35 = local_c8;
                v36 = (void *)a1->f0xb0_64;
                v37 = 0;
                v38 = ((char *)(v36)) + 96;
                v39 = -1.0f;
                v40 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v24)) + (v37 << 2)) == 2) {
                        v41 = v_fsub32x4(v35, *(uint128_u *)v38);
                        v42 = v_fmul32x4(v41, v41);
                        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                        v40 = v43 > v39 ? (uint32_t)v37 : v40;
                        v39 = f32_max_x86(v43, v39);
                    }
                    v37 = v37 + 1;
                    v38 = ((char *)(v38)) + 144;
                } while (v23 != v37);
                if (v40 >= v23) {
                    v44 = v36;
                } else {
                    v45 = v40;
                    v46 = ((char *)(v36)) + v45 * 144;
                    v47 = ((char *)(v46)) + 96;
                    *(uint128_t *)local_e8 = *(uint128_t *)v47;
                    *(uint32_u *)&local_118[40] = *(uint32_u *)(((char *)(v46)) + 128);
                    v35 = *(uint128_t *)v47;
                    *(uint32_u *)(((char *)(v24)) + (v45 << 2)) = 0;
                    v44 = (void *)a1->f0xb0_64;
                }
                v48 = 0;
                v49 = ((char *)(v44)) + 96;
                v50 = -1.0f;
                v51 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v24)) + (v48 << 2)) == 2) {
                        v52 = v_fsub32x4(v35, *(uint128_u *)v49);
                        v53 = v_fmul32x4(v52, v52);
                        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                        v51 = v54 > v50 ? (uint32_t)v48 : v51;
                        v50 = f32_max_x86(v54, v50);
                    }
                    v48 = v48 + 1;
                    v49 = ((char *)(v49)) + 144;
                } while (v23 != v48);
                if (v51 < v23) {
                    v55 = v51;
                    v56 = ((char *)(v36)) + v55 * 144;
                    *(uint128_t *)&local_e8[16] = *(uint128_t *)(((char *)(v56)) + 96);
                    *(uint32_u *)&local_118[44] = *(uint32_u *)(((char *)(v56)) + 128);
                    *(uint32_u *)(((char *)(v24)) + (v55 << 2)) = 1;
                }
                v57 = 0;
                v58 = ((char *)(v44)) + 128;
                do {
                    v59 = ((char *)(v24)) + (v57 << 2);
                    if (*(uint32_u *)v59 == 2) {
                        v60 = *(uint128_t *)(((char *)(v58)) - 32);
                        v61 = *(uint32_u *)v58;
                        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                        v63 = v_fsub32x4(*(uint128_t *)local_e8, v60);
                        v64 = v_fsub32x4(*(uint128_t *)&local_e8[16], v60);
                        v65 = v_fmul32x4(v63, v63);
                        v66 = v_fmul32x4(v64, v64);
                        v67 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), 3.4028235e38f) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                        v68 = (uint64_t)local_118 + ((uint64_t)v67 << 2) + 40;
                        v69 = *(uint32_u *)v68;
                        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                        v71 = (uint64_t)local_118 + ((uint32_t)v67 << 4) + 48;
                        v72 = v_fmuladd32x4(v62, v60, v_fmul32x4(v70, *(uint128_u *)v71));
                        v73 = as_f32((uint32_t)v62) + as_f32((uint32_t)v70);
                        *(float_u *)v68 = v73;
                        v74 = v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0);
                        v75 = rcpps(v74);
                        *(uint128_t *)v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v72);
                        *(uint32_u *)v59 = v67;
                    }
                    v57 = v57 + 1;
                    v58 = ((char *)(v58)) + 144;
                } while (v23 != v57);
                local_a8 = *(uint128_t *)v1;
                sub_140d4e610(a1, &local_a8, local_e8, &local_e8[16]);
                sub_144d9c130(((uint64_t)(v24)));
            } else {
                local_b8 = *(uint128_t *)v1;
                v76 = (void *)a1->f0xb0_64;
                sub_140d4e610(a1, &local_b8, ((char *)(v76)) + 96, ((char *)(v76)) + 240);
            }
        }
        v77 = f32_unordered(a3, 0.0f);
        if (f32_lessgreater(a3, 0.0f) || v77) {
            v78 = local_c8;
            v79 = v_fsub32x4(*(uint128_t *)v2, v78);
            v80 = (uint128_t)as_u32(a3 * 0.017453292f);
            v81 = (uint128_t)as_u32(a3 * 0.01111111f);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v84 = v_ftosi_rtz32x4(v_fadd32x4(v82, v83));
            v85 = v_sitof32x4(v84);
            v86 = v_fmuladd32x4(v85, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v80, v80, 0, 0, 0, 0)));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
            v89 = v84 & u128(0x100000001, 0x100000001);
            v90 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = v_select32x4(v_eq32x4(v89, 0), v88, v90);
            v92 = v_select32x4(v_sub32x4(0, v89), v88, v90);
            v93 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v84, v_eq32x4(v83, v83)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000)), v79);
            v94 = v_fmul32x4(v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v79);
            v95 = v_shuffle32x4(v93, v93, 1, 0, 7, 7);
            v96 = v_fadd32x4(v94, v95);
            *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v95, v94), v96, 0, 4, 1, 5), v_shuffle32x4(v79, v96, 2, 1, 5, 7), 2, 1, 4, 6), v78);
        }
    }
    return;
}

void sub_140d4e5d0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    while ((*(uint8_t *)(((char *)(a2)) + 137) & 1) == 0) {
        if (v2 == 144) {
            *(uint128_t *)a3 = 0;
            return;
        }
        a2 = ((char *)(a2)) + 144;
        v2 = v2 - 144;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(a2)) + 16)), a3); return;
}

void sub_140d4e610(struct s_140d4e610_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    float v11, v13;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a2;
    sub_144dc3790(&local_78, &local_88);
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.0f)) {
        v7 = *(uint128_t *)(a1->f0xb0_64 + 96);
    } else {
        v8 = local_88;
        v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v1), v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v6));
        if (!(0.0f > v11)) {
            if (!(v11 > 1.0f)) {
                v12 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fneg32x4(v1)));
                v13 = f32_fma(v11, 2.0f, -1.0f);
                if (!(0.5f > v11)) {
                    v1 = v2;
                }
                v14 = v_fsub32x4(v8, v1);
                v15 = v_fmul32x4(v14, v14);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = (uint32_t)v16;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = rsqrtps(v18);
                v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
                v21 = v_fmul32x4(v12, v12);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = rsqrtps(v23);
                v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v12);
                v26 = v_fmuladd32x4(v_fsub32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v20, v14), v25), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25);
                v27 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v20, v16);
                *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 1, -1, 4)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v8);
                return;
            }
            v7 = *(uint128_t *)a4;
        } else {
            v7 = *(uint128_t *)a3;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v7;
    return;
}

float sub_140d4e800(struct s_140d4e800_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140d4e800_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    uint128_t v8, v10, v11;
    struct s_1441528e0_0 *v9;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        return as_f32((uint32_t)0);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return as_f32((uint32_t)0);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return as_f32((uint32_t)0);
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    local_20 = 0;
    local_28 = 0;
    v7 = sub_1410ebbc0(((struct s_140001440_32 *)(v6)), &local_28, &local_20);
    v8 = a1->f0x178_32;
    if ((uint32_t)v7 >= 2) {
        v9 = (struct s_1441528e0_0 *)local_20;
        if (__builtin_expect(!!(v9 != NULL && local_28 != 0), 0)) {
            v10 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            ((void (*)(FD_ANYARGS))sub_1441528e0)(v9,   &v11);
            v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v11)), 0, 32);
        }
    }
    return as_f32((uint32_t)v8);
}

void sub_140d4e8c0(struct s_140d4e8c0_0 *a1, struct s_140d4e8c0_1 *a2, struct s_140d4e8c0_2 *a3, uint128_t a4)
{
    uint32_t v1, v11, v23, v27, v31, v32, v34, v35, v36;
    uint64_t v2, v28, v29, v33;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v26;
    float v10, v13, v15, v16;
    struct s_140d4e8c0_36 *v12;
    struct s_140d4e8c0_33 *v14;
    uint128_t v17, v18, v19, v20, v21, v22, v25;
    uint8_t v24;
    struct s_140d4e8c0_35 *v30;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if ((uint8_t)sub_145311e80(a3) == 0) {
        return;
    }
    if (a1->f0x0_8 == 0) {
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v1 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v1 != 0) {
                v2 = (uint64_t)v1 << 2;
                if (v1 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v1;
                }
                memcpy(local_8b0, local_da0, v2);
                *(uint32_u *)&local_8d8[36] = v1;
            }
            v3 = *(v256_u *)&local_da0[1024];
            v4 = *(v256_u *)&local_da0[1101];
            v5 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v6 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v4;
            *(v256_u *)&local_8b0[1088] = v5;
            *(v256_u *)&local_8b0[1024] = v3;
            v7 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v6;
            v8 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v7;
            *(v256_u *)&local_438[48] = v8;
        }
        *(ptr_u *)local_8d8 = local_438;
        local_de8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_de8, local_dc8);
        v9 = ((char *)((void *)a1)) + 48;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) != 0), 0)) {
            *(uint128_t *)local_dc8 = *(uint128_t *)v9;
            v10 = *(float_u *)&local_dc8[8] + a1->f0x54_f32;
            *(float_u *)&local_dc8[8] = v10;
        } else {
            v11 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144eb1320(v11) != 0), 0)) {
                v12 = (struct s_140d4e8c0_36 *)sub_144fa1050(v11);
                if (v12 != NULL) {
                    sub_140aaa700(v12->f0x8_64, 0x34c53e77, local_dc8);
                }
            } else {
                v13 = a1->f0x54_f32;
                if (v13 >= 0.0f) {
                    v14 = (struct s_140d4e8c0_33 *)sub_144e63d10(v11);
                    v15 = v13 - *(float_u *)(v14->f0x928_64 + 40) + *(float_u *)&local_dc8[8];
                    *(float_u *)&local_dc8[8] = v15;
                }
            }
        }
        sub_144fa06a0(a3, &local_dd8);
        v16 = a1->f0x58_f32;
        v17 = local_dd8;
        v18 = *(uint128_t *)local_dc8;
        if (as_f32((uint32_t)a4) >= 0.0f || v16 > 0.0f) {
            v19 = v_fsub32x4(v17, v18);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)a4) >= 0.0f), 0)) {
                if (as_f32((uint32_t)v22) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
                    a1->f0x4c_64 = 0x200000002;
                    v23 = a1->f0x60_32;
                    a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x44_32 = v23;
                    a1->f0x48_8 = 1;
                    v24 = 0;
                    goto L_b27;
                }
            }
            if (v16 > 0.0f) {
                if (__builtin_expect(!!(as_f32((uint32_t)v22) > v16 * v16), 0)) {
                    v25 = rsqrtps(v22);
                    v17 = v_fmuladd32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v19), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v18);
                }
            }
        }
        v26 = (void *)sub_144febb80(local_8d8);
        local_e08 = v17;
        local_df8 = v18;
        sub_1451ae4b0(v26, &local_df8, &local_e08);
        *(uint64_u *)&local_8b0[1104] = 0x800000;
        if (__builtin_expect(!!((a3->f0x10_8 & 0x7f) != 0), 0)) {
            sub_144f64030(((struct s_140095710_0 *)(local_8d8)), a2, 0);
        } else {
            *(ptr_u *)local_e18 = a2;
            v27 = a3->f0x28_32;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 == 0x1ffff) {
                v29 = 0;
            } else {
                v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (v30 == NULL) {
                    v29 = 0;
                } else {
                    v31 = v30->f0x30_32;
                    v32 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                    v29 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64 : 0;
                }
            }
            *(uint64_u *)&local_e18[8] = v29;
            sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_e18, 2, 0);
        }
        *(uint64_u *)&local_8b0[1096] = 0xc112b44;
        sub_14544d320(a1, ((struct s_140095710_0 *)(local_8d8)));
        v24 = 1;
    L_b27:
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v33 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v33 && v33 != 0), 1)) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        if (v24 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140d4ede0(a1, ((char *)((void *)a1)) + 80) != 0) {
        v34 = a1->f0x4c_32;
        v35 = a1->f0x50_32;
        a1->f0x4c_32 = v35;
        a1->f0x5c_32 = v34 == 0 ? v34 : (v35 == v34 ? a1->f0x5c_32 + 1 : 0);
        v36 = a1->f0x60_32;
        a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x44_32 = v36;
        a1->f0x48_8 = 1;
    }
    return;
}

int8_t sub_140d4ede0(struct s_140d4ede0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x28_32;
    if (v1 == 3) {
        *(uint32_u *)a2 = 0;
    } else {
        *(uint32_u *)a2 = 2 - (uint32_t)(a1->f0x26_16 == 0);
        a1->f0x0_8 = 0;
        sub_144e71130(a1->f0x20_32);
        a1->f0x26_16 = 0;
        a1->f0x28_32 = 0;
        v2 = (void *)a1->f0x8_64;
        if (v2 == NULL) {
            return v1 != 3;
        }
        memset(v2, 0, (uint32_t)a1->f0x24_16 << 6);
        if (a1->f0x24_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x8_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x24_16);
        }
    }
    return v1 != 3;
}

void sub_140d4ee90(struct s_140d4ee90_0 *a1)
{
    struct s_140d4ee90_32 *v1;
    uint64_t v2, v6, v7;
    void *v3, *v4, *v5;
    float v8, v12, v13;
    struct s_140d4ee90_33 *v9;
    uint32_t v10;
    struct s_140d4ee90_35 *v11;
    uint64_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (a1->f0xf4_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    sub_144e523e0(&local_28, 1);
    v4 = ((char *)(v3)) + v2;
    v5 = ((char *)(v4)) + 248;
    sub_144e52400(&local_28, *(uint16_u *)v5);
    v6 = local_28;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    local_28 = v7;
    v8 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
    a1->f0xe8_f32 = v8;
    a1->f0xec_f32 = v8;
    v9 = (struct s_140d4ee90_33 *)sub_144e59150(*(uint32_u *)(((char *)(v4)) + 156));
    if (v9 != NULL) {
        v10 = *(uint32_u *)(((char *)(sub_144ef6450(v9->f0x15c_16))) + 28);
        v11 = (struct s_140d4ee90_35 *)sub_140d4ef90(v10);
        if (v11 != NULL) {
            v12 = as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)v5, v11->f0x28_32, v11->f0x2c_32, 0x7ae8fe7d));
            a1->f0xec_f32 = v12;
            v13 = v11->f0x40_f32;
            a1->f0xf0_f32 = f32_fma(v12, v11->f0x44_f32 - v13, v13);
        }
    }
    return;
}

uint64_t sub_140d4ef90(uint32_t a1)
{
    return sub_140d4efa0(a1);
}

uint64_t sub_140d4efa0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14a0316d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a0316c8;
    v3 = v1;
    for (;;) {
        if (*(uint32_u *)v2 == a1) {
            v4 = (uint64_t)v2 + 40;
            break;
        }
        if (v3 == 1) {
            v4 = 0;
            break;
        }
        v2 = ((char *)(v2)) + 112;
        v3 = v3 - 1;
    }
    return v4;
}

float sub_140d4efd0(struct s_140d4efd0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v30, v32;
    float v16, v28, v29, v31, v33, v34;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        local_88 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 2368);
        v5 = local_78;
        v6 = v_fsub32x4(v5, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v4), v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = rcpps(v11);
        v13 = v_fsub32x4(v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4), v3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) * 0.000625f, 0.0f), 1.0f), 45.0f, 45.0f);
        v17 = v_fsub32x4(v3, v5);
        v18 = v_fsub32x4(v4, v5);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v17);
        v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(rsqrtps(v24), v18);
        v27 = sub_144f7b090(v25, v_shuffle32x4(v25, v25, 1, 1, 7, 7));
        v28 = as_f32((uint32_t)v27) - as_f32((uint32_t)sub_144f7b090(v26, v_shuffle32x4(v26, v26, 1, 1, 7, 7)));
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v30, as_u32(v31 * 57.295776f), 0, 32));
        v33 = -180.0f - as_f32((uint32_t)v32);
        v34 = v16 * as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v32)) & 0x3f800000));
        v2 = v_select32x4(insert128(0x42340000, (uint32_t)-(int32_t)(v34 < v33), 0, 32), insert128(0xc3340000, as_u32(v33), 0, 32), insert128(0x43340000, as_u32(f32_min_x86(180.0f - as_f32((uint32_t)v32), v34)), 0, 32));
    }
    return as_f32(v2);
}

void sub_140d4f230(struct s_140d4f230_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    struct s_140d4f230_33 *v2;
    struct s_140d4f230_32 *v3;
    float v6, v10, v11;
    uint16_t v8;
    struct s_140d4f230_34 *v9;
    uint64_t v12;
    uint8_t v13;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140d4f230_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    a1->f0x17c_32 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < a1->f0xe8_f32), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    a1->f0xdc_32 = (uint32_t)sub_140d4f580(v2);
    v6 = as_f32((uint32_t)sub_140d4f500(v2));
    a1->f0xd8_f32 = v6;
    v7 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v7) != 0), 0)) {
        if (0.0f >= a1->f0xdc_f32 || 0.0f >= v6) {
            v8 = v2->f0xf8_16;
            a1->f0xdc_32 = (uint32_t)sub_1451e9e50(v8, 0.01f, 1.0f, 0xa73ced4a);
            a1->f0xd8_32 = (uint32_t)sub_1451e9e50(v8, 0.01f, 1.0f, 0xed1c7a37);
        }
    } else {
        v9 = (struct s_140d4f230_34 *)sub_144dd7510(v7);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if ((uint8_t)sub_144ee72e0(v9) != 0) {
                if (__builtin_expect(!!(v9->f0xfa_8 != 8), 0)) {
                    a1->f0xd8_64 = 0x3f8000003f800000;
                } else {
                    v10 = a1->f0xdc_f32;
                    if (0.0f >= v10) {
                        v11 = as_f32((uint32_t)sub_1451e9e50(v2->f0xf8_16, 0.75f, 1.0f, 0xbce9cb65));
                    } else {
                        v11 = f32_min_x86(1.0f, v10 + 0.5f);
                    }
                    a1->f0xdc_f32 = v11;
                    if (0.0f >= v6) {
                        a1->f0xdc_32 = (uint32_t)sub_1451e9e50(v2->f0xf8_16, 0.75f, 1.0f, 0xcf181d);
                    } else {
                        a1->f0xd8_f32 = f32_min_x86(1.0f, v11 + 0.5f);
                    }
                }
            }
        }
        sub_140d4f630(a1);
        v12 = sub_1414cd7c0(v2->f0x9c_32);
        v13 = (a1->f0xe4_8 & 0xfe) | (uint8_t)v12;
        a1->f0xe4_8 = v13;
        a1->f0xe4_8 = (v13 & 0xfd) | ((uint8_t)sub_140d4f4a0(v2) << 1);
    }
    return;
}

int32_t sub_140d4f4a0(struct s_140329f40_0 *a1)
{
    uint64_t v1;

    v1 = sub_140329f40(a1, 0x17863731);
    if ((uint8_t)v1 == 0) {
        v1 = sub_140329f40(a1, 0xf1abab55);
        if ((uint8_t)v1 == 0) {
            v1 = sub_140329f40(a1, 0xf24d0319);
            if ((uint8_t)v1 == 0) {
                return sub_140329f40(a1, 0x44d2fe4b);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

float sub_140d4f500(struct s_140d4f500_0 *a1)
{
    struct s_140d4f500_32 *v1;
    struct s_140d4f500_33 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    struct s_140d4f500_34 *v6;
    uint32_t local_14;

    v1 = (struct s_140d4f500_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140d4f500_33 *)v1->f0x210_64;
        if (v2 != NULL) {
            v3 = v2->f0x0_32;
            v4 = v2->f0x4_32;
            return sub_1451e9e50(a1->f0xf8_16, v3, v4, 0xe61f636c);
        }
    }
    sub_140d4f600(&local_14, a1);
    v5 = local_14;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_140d4f500_34 *)sub_1433ac200(v5);
        if (v6 != NULL) {
            v3 = v6->f0x30_32;
            v4 = v6->f0x34_32;
            return sub_1451e9e50(a1->f0xf8_16, v3, v4, 0xe61f636c);
        }
    }
    return 0.0f;
}

float sub_140d4f580(struct s_140d4f580_0 *a1)
{
    struct s_140d4f580_32 *v1;
    struct s_140d4f580_33 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    struct s_140d4f580_34 *v6;
    uint32_t local_14;

    v1 = (struct s_140d4f580_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140d4f580_33 *)v1->f0x210_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v4 = v2->f0xc_32;
            return sub_1451e9e50(a1->f0xf8_16, v3, v4, 0xe3d457ba);
        }
    }
    sub_140d4f600(&local_14, a1);
    v5 = local_14;
    if (v5 != 0) {
        v6 = (struct s_140d4f580_34 *)sub_1433ac200(v5);
        if (v6 != NULL) {
            v3 = v6->f0x38_32;
            v4 = v6->f0x3c_32;
            return sub_1451e9e50(a1->f0xf8_16, v3, v4, 0xe3d457ba);
        }
    }
    return 0.0f;
}

void sub_140d4f600(void *a1, struct s_140d4f600_1 *a2)
{
    uint32_t v1;
    struct s_140d4f600_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140d4f600_32 *)sub_1450a16e0(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x3bc_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140d4f630(struct s_140d4f630_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v14, v18, v21, v23, v24, v32, v33, v35, v37, v38, v41, v43,
        v44, v45, v48, v49, v50, v56, v57, v59, v63;
    struct s_140d4f630_33 *v2;
    struct s_140d4f630_32 *v3;
    struct s_140d4f630_34 *v6;
    uint64_t v11, v16, v17, v28, v29, v51, v52, v53, v54;
    struct s_140d4f630_35 *v12;
    struct s_140d4f630_41 *v13;
    void *v15, *v20, *v34, *v39, *v42;
    struct s_140d4f630_44 *v19;
    uint16_t v22, v27, v60, v61;
    uint128_t v25, v26, v30, v31, v36, v40, v62;
    struct s_140d4f630_36 *v46;
    struct s_140d4f630_37 *v47;
    struct s_140d4f630_38 *v55;
    struct s_140081f60_0 *v58;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140d4f630_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140d4f630_34 *)sub_144e59150(v2->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 3;
        v8 = 0xc54a1e8f;
    } else {
        v9 = v6->f0x148_32;
        v10 = v9 - 1;
        if (v10 > 4 || !(((uint32_t)27 >> (v10 & 0x1f)) & 1)) {
            v7 = v9;
            v8 = 0xc54a1e8f;
        } else {
            v11 = (uint64_t)v10 << 2;
            v7 = *(uint32_u *)(g_14640b3d0 + v11);
            v8 = *(uint32_u *)(g_14640b3e4 + v11);
        }
    }
    if (a1->f0xdc_f32 > 0.0f && a1->f0xd8_f32 > 0.0f) {
        return;
    }
    v12 = (struct s_140d4f630_35 *)sub_140d48a40(v1);
    if (__builtin_expect(!!(v7 == 4), 0)) {
        v13 = (struct s_140d4f630_41 *)sub_144ef6450(v6->f0x15c_16);
        v14 = v13->f0xc_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x10_64;
            v16 = (uint64_t)v14 << 2;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v15)) + v17) == 0x6844780a) {
                    v18 = *(uint32_u *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1408) + 260);
                    v19 = (struct s_140d4f630_44 *)sub_144f201c0(v18);
                    v20 = (void *)v19->f0x70_64;
                    v21 = (uint32_t)sub_1403081b0(v19->f0x68_32, v20, 0x162a7193);
                    if (v21 == -1) {
                        v22 = v2->f0xf8_16;
                        v23 = (uint32_t)sub_1451e9e50(v22, 0.3f, 0.5f, 0x537e80a5);
                        v24 = v22;
                        v25 = 0x3e99999a;
                        v26 = 0x3f000000;
                        goto L_b47;
                    }
                    v27 = v2->f0xf8_16;
                    v28 = (v21 & 0xf) * 48 + ((uint64_t)v20 + (uint64_t)(v21 >> 4) * 784);
                    a1->f0xdc_32 = (uint32_t)sub_1451e9e50(v27, *(uint32_u *)(v28 + 40), *(uint32_u *)(v28 + 44), 0x537e80a5);
                    a1->f0xd8_32 = (uint32_t)sub_1451e9e50(v27, *(uint32_u *)(v28 + 48), *(uint32_u *)(v28 + 52), 0x290629c1);
                    v29 = v27;
                    v30 = *(uint32_u *)(v28 + 56);
                    v31 = *(uint32_u *)(v28 + 60);
                    goto L_b42;
                }
                v17 = v17 + 4;
                if (v16 == v17) break;
            }
        }
    }
    local_b0 = (uint64_t)v2;
    v32 = v12->f0x68_32;
    local_98 = (uint64_t)v6;
    local_a8 = (uint64_t)a1;
    if (v32 == 0) {
        v33 = 0xffffffff;
        v34 = (void *)v12->f0x70_64;
    } else {
        v34 = (void *)v12->f0x70_64;
        v35 = v32 - 1;
        v36 = (uint8_t)v8 & 0x7f;
        v37 = v8 >> 7;
        for (;;) {
            v38 = v37 & v35;
            v39 = ((char *)(v34)) + (uint64_t)v38 * 784;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = ((char *)(v39)) + 16;
                v43 = (uint16_t)v41;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(((char *)(v42)) + v44 * 48) == v8) {
                        v33 = v44 | (v38 << 4);
                        goto break_b18;
                    }
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                v33 = 0xffffffff;
                break;
            }
            v37 = v38 + 1;
        }
    }
break_b18:
    v46 = (struct s_140d4f630_36 *)local_b0;
    local_a0 = v33 != -1 ? (v33 & 0xf) * 48 + ((uint64_t)(v33 >> 4) * 784 + (uint64_t)v34) + 16 : 0;
    v47 = (struct s_140d4f630_37 *)sub_1450a16e0(v46->f0x9c_32);
    if (v47 != NULL) {
        v48 = v32 << 4;
        if (__builtin_expect(!!(v48 == 0), 1)) {
            v49 = 0;
        } else {
            v49 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) break;
                v50 = v49 + 1;
                if (v48 == v50) {
                    v49 = v48;
                    break;
                }
                v49 = v50;
            }
        }
        v51 = (uint64_t)(v32 & 0xfffffff) * 784;
        v52 = (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf) * 48;
        if (v52 != v51) {
            v53 = v51 + 16;
            v54 = v52 + 16;
            for (;;) {
                v55 = ((struct s_140d4f630_38 *)(((char *)(v34)) + v54));
                v56 = *(uint32_u *)(((char *)((void *)v55)) + 8);
                if (v56 != 0) {
                    v57 = *(uint32_u *)(((char *)((void *)v55)) + 12);
                    if (v57 != 0) {
                        if ((uint8_t)sub_140d4fbd0(v47->f0x2d0_32, ((void *)(v47->f0x2d8_64)), v56, v57) != 0) goto L_b40;
                    }
                }
                v58 = ((struct s_140081f60_0 *)(*(ptr_u *)(((char *)((void *)v55)) + 16)));
                if (v58 != NULL) {
                    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_90)), ((struct s_1400ffa50_34 *)(local_98)));
                    if ((uint8_t)sub_140081f60(v58, ((struct s_140081f60_1 *)(local_90))) != 0) goto L_b40;
                }
                if (v49 == v48) {
                    v59 = v48;
                    goto continue_b33;
                }
                v59 = v49 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v59 >= v48), 1)) {
                        if (v59 == v48) {
                            v59 = v48;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v59 >> 4) * 784 + (v59 & 0xf)))) break;
                    v59 = v59 + 1;
                }
            continue_b33:
                v54 = (uint64_t)(v59 >> 4) * 784 + (v59 & 0xf) * 48 + 16;
                if (v54 == v53) break;
                v49 = v59;
            }
        }
    }
    if (__builtin_expect(!!(v33 == -1), 0)) {
        v60 = *(uint16_u *)(local_b0 + 248);
        v23 = (uint32_t)sub_1451e9e50(v60, 0.4f, 0.6f, 0x537e80a5);
        v24 = v60;
        v25 = 0x3ecccccd;
        v26 = 0x3f19999a;
        a1 = (struct s_140d4f630_0 *)local_a8;
        goto L_b47;
    }
    v55 = (struct s_140d4f630_38 *)local_a0;
L_b40:
    v61 = *(uint16_u *)(local_b0 + 248);
    v62 = sub_1451e9e50(v61, v55->f0x18_32, v55->f0x1c_32, 0x537e80a5);
    a1 = (struct s_140d4f630_0 *)local_a8;
    a1->f0xdc_32 = v62;
    a1->f0xd8_32 = (uint32_t)sub_1451e9e50(v61, v55->f0x20_32, v55->f0x24_32, 0x290629c1);
    v63 = v61;
    v30 = v55->f0x28_32;
    v31 = v55->f0x2c_32;
    v29 = v63;
    goto L_b42;
L_b47:
    a1->f0xdc_32 = v23;
    a1->f0xd8_32 = (uint32_t)sub_1451e9e50((uint16_t)v24, v25, v26, 0x290629c1);
    v30 = 0;
    v31 = 0x3e4ccccd;
    v29 = v24;
L_b42:
    a1->f0xe0_32 = (uint32_t)sub_1451e9e50(v29, v30, v31, 0x808e251d);
    return;
}
