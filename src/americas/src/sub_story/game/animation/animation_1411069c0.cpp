#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_14086d0b0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c888d0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceee60.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c6e0.h"
#include "americas/src/sub_story/game/system/system_140f9c7d0.h"
#include "americas/src/sub_story/game/system/system_140f9c840.h"
#include "americas/src/sub_story/game/peds/peds_140fc8660.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/control/control_140fea050.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4d60.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_142596530.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_143b64620.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14448b870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/camera/camera_144783690.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/physics/physics_1448b5be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/physics/physics_14517d7a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"
#include "americas/src/sub_story/game/camera/camera_14527f190.h"
#include "americas/src/sub_story/game/camera/camera_14527f200.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14527f7e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f990.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/script/script_1454f7720.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/peds/peds_1455b0c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14573c680.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"
uint64_t sub_14110a440(FD_ANYARGS);

int8_t class_14667f460::vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3)
{
    int16_t v1;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v12, v13, v25, v26, v31, v32, v34, v35, v43, v44, v52, v54, v55;
    float v5, v8, v11, v14, v15, v45, v46;
    uint32_t v16, v17, v18;
    uint64_t v19, v21, v24, v48;
    v256_t v20, v22, v23, v27, v28, v29, v30, v33, v36, v37, v38, v39, v40, v41, v42, v47, v49, v50, v51,
        v53, v56;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = (void *)this->f0x10_64;
    v1 = this->f0x18_16;
    v3 = (void *)a2->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 0,   &v4);
    v5 = this->f0x54_f32;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(this->f0x58_f32, as_f32((uint32_t)v4))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 1,   &v7);
    v8 = this->f0x5c_f32;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(this->f0x60_f32, as_f32((uint32_t)v7))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 2,   &v10);
    v11 = this->f0x64_f32;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(this->f0x68_f32, as_f32((uint32_t)v10))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 3,   &v13);
    v14 = this->f0x70_f32;
    local_bc = 0xffffffff;
    v15 = this->f0x6c_f32;
    local_c0 = 0xffffffff;
    local_c8 = 0;
    local_c4 = 0;
    sub_141106e00(this, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(v14, as_f32((uint32_t)v13)))), &local_bc, &local_c0, ((uint64_t)(&local_c4)), ((uint64_t)(&local_c8)));
    v16 = local_bc;
    if (v16 != -1) {
        ((void (*)(FD_ANYARGS))sub_141106db0)(this->f0x20_64, this->f0x30_64, v6, v9, (uint32_t)v12, v16, local_c4, a3->f0x0_64, a3->f0x8_32);
    }
    v17 = local_c0;
    if (v17 != -1) {
        ((void (*)(FD_ANYARGS))sub_141106db0)(this->f0x20_64, this->f0x30_64, v6, v9, (uint32_t)v12, v17, local_c8, a3->f0x0_64, a3->f0x8_32);
    }
    v18 = a3->f0x8_32;
    if (v18 == 0) {
        return 1;
    }
    v19 = a3->f0x0_64;
    v20 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v21 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
    v22 = zext256_64((uint64_t)v18 - 1);
    v23 = xor256(v_shuffle64x4(v22, v22, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v24 = 0;
    v25 = 0;
    v26 = 0;
    do {
        v27 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
        v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
        v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
        v30 = xor256(v29, v_eq32x8(v20, v20));
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shuffle32x4(v31, v31, 0, 2, 1, 3);
        v33 = v_shl32x8(v_zext16to32x8(v32), 31);
        __unknown("unlifted vmaskmovps mem=read",   v19,   v24,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
        v36 = concat256_128(v34, v35);
        v37 = v_fcmp_uge32x8(v256(0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc), v36);
        v38 = and256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v37);
        v39 = v_shl32x8(v_zext16to32x8(v32 & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)))), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v19,   v24,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
        v40 = concat256_128(v26, v25);
        v24 = v24 + 8;
        v41 = v_select32x8(v38, v40, v_fadd32x8(v36, v40));
        v25 = trunc128_256(v41);
        v26 = extract128_256(v41, 128);
    } while (v21 != v24);
    v42 = v_select32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v40, v41);
    v43 = v_fadd32x4(v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v42, 128), trunc128_256(v42), 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = v45 + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46))) {
        v47 = zext256_32(as_u32(1.0f / v45));
        v48 = 0;
        do {
            v49 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v51 = not256(v_shuffle64x4(v50, v50, 0, 2, 1, 3));
            v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
            v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v19,   v48,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
            v56 = v_fmul32x8(concat256_128(v54, v55), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v19,   v48,   trunc128_256(v53),   trunc128_256(v56),   extract128_256(v53, 128),   extract128_256(v56, 128));
            v48 = v48 + 8;
        } while (v21 != v48);
    }
    return 1;
}

void sub_141106db0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1;

    v1 = a6;
    sub_14110c7f0(((struct s_14086d0b0_0 *)(((char *)(a2)) + v1 * 80)), ((void *)(*(uint64_u *)(((char *)(a1)) + (v1 << 4)))), a3, a4, a5, a8, a7);
    return;
}

void sub_141106e00(struct class_14667f460 *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    float v3, v9, v10, v11, v12, v13;
    uint16_t v4;
    uint64_t v6;
    uint32_t v7;
    int32_t v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x70_f32;
    if (!(a2 > a1->f0x6c_f32) || !(v3 > a2)) {
        if (!(v3 > a2)) {
            *(uint32_u *)a3 = (uint32_t)a1->f0x48_16 - 1;
            *(uint32_u *)v1 = 0x3f800000;
            *(uint32_u *)a4 = 0xffffffff;
            *(uint32_u *)v2 = 0;
            return;
        }
        *(uint32_u *)a3 = 0;
        *(uint32_u *)v1 = 0x3f800000;
        *(uint32_u *)a4 = 0xffffffff;
        *(uint32_u *)v2 = 0;
        return;
    }
    *(uint32_u *)a3 = 0;
    v4 = a1->f0x48_16;
    *(uint32_u *)a4 = 1;
    v5 = (void *)a1->f0x40_64;
    if (v4 < 2) {
        v6 = 1;
    } else {
        v7 = 1;
        for (;;) {
            v6 = v7;
            if (*(float_u *)(((char *)(v5)) + (v6 << 2)) >= a2) break;
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            v8 = *(uint32_u *)a4 + 1;
            *(uint32_u *)a4 = v8;
            if (v8 >= v4) {
                v6 = (uint32_t)v8;
                break;
            }
            v7 = v8;
        }
    }
    v9 = *(float_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)a3 << 2));
    v10 = *(float_u *)(((char *)(v5)) + (v6 << 2)) - v9;
    if (v10 != 0.0f) {
        v11 = a2 - v9;
        if (v11 != 0.0f) {
            v12 = v11 / v10;
            v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
        } else {
            v13 = 0.0f;
        }
    } else {
        v13 = 0.0f;
    }
    *(float_u *)v2 = v13;
    *(float_u *)v1 = 1.0f - v13;
    return;
}

void sub_141106f00(struct class_1463c2af0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141106f00_32 *v1;
    uint32_t v2, v8, v15, v23;
    struct s_141106f00_33 *v3;
    uint128_t v4, v7, v11, v14, v16, v19, v22, v24;
    struct s_141106f00_34 *v5;
    uint64_t v6, v9, v13, v17, v21, v26;
    struct s_141106f00_35 *v10;
    struct s_141106f00_36 *v12;
    struct s_141106f00_37 *v18;
    struct s_141106f00_38 *v20;
    void *v25;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[120];
    uint8_t local_e8[130];

    v1 = (struct s_141106f00_32 *)a1->f0x10_64;
    sub_14527f190(((struct s_14527f190_0 *)(local_168)));
    v2 = v1->f0x9c_32;
    *(uint64_u *)&local_168[96] = sub_144e63d10(v2);
    *(uint64_u *)&local_168[104] = ((uint64_u)(sub_144d9f7c0(v2)));
    v3 = (struct s_141106f00_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_141106f00_34 *)v3->f0x860_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            sub_144e40a00(v3, local_218);
            v4 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        } else if ((v5->f0x1d_8 & 2) != 0) {
            v6 = v3->f0x688_64;
            local_1f0 = 0xffffffff00000000;
            *(uint64_u *)local_218 = v6;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_218, &local_1f0, v8) == 0) {
                sub_144e40a00(v3, local_218);
                v4 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            } else {
                sub_144e40a00(v3, local_218);
                local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_198, local_1e8);
                v9 = local_1f0;
                local_1a8 = *(uint128_t *)local_1e8;
                sub_14551dd20(v9, local_208, &local_1a8, v8);
                v4 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)local_208);
            }
        } else {
            sub_144e40a00(v3, local_218);
            v4 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        }
    }
    *(uint128_t *)&local_e8[32] = v4;
    v10 = (struct s_141106f00_35 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v11 = 0;
    } else {
        v12 = (struct s_141106f00_36 *)v10->f0x860_64;
        if (v12 == NULL) {
            v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 1568), *(uint128_u *)(((char *)((void *)v10)) + 2096));
        } else if ((v12->f0x1d_8 & 2) != 0) {
            v13 = v10->f0x688_64;
            *(uint64_u *)local_1e8 = 0xffffffff00000000;
            *(uint64_u *)local_218 = v13;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v14);
            v15 = (uint32_t)(uint16_t)v14 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v10))->vf47(local_218, local_1e8, v15) != 0) {
                v16 = *(uint128_t *)(((char *)((void *)v10)) + 1568);
                local_1b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_1b8, local_208);
                v17 = *(uint64_u *)local_1e8;
                local_1c8 = *(uint128_t *)local_208;
                sub_14551dd20(v17, local_218, &local_1c8, v15);
                v11 = v_fsub32x4(v16, *(uint128_u *)local_218);
            } else {
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 1568), *(uint128_u *)(((char *)((void *)v10)) + 2096));
            }
        } else {
            v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 1568), *(uint128_u *)(((char *)((void *)v10)) + 2096));
        }
    }
    *(uint128_t *)&local_e8[48] = v11;
    v18 = (struct s_141106f00_37 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        v19 = 0;
    } else {
        v20 = (struct s_141106f00_38 *)v18->f0x860_64;
        if (v20 == NULL) {
            v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v18)) + 1584), *(uint128_u *)(((char *)((void *)v18)) + 2112));
        } else if ((v20->f0x1d_8 & 2) != 0) {
            v21 = v18->f0x688_64;
            *(uint64_u *)local_208 = 0xffffffff00000000;
            *(uint64_u *)local_218 = v21;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v22);
            v23 = (uint32_t)(uint16_t)v22 | 0x10000;
            if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v18))->vf47(local_218, local_208, v23) != 0), 0)) {
                v24 = *(uint128_t *)(((char *)((void *)v18)) + 1584);
                sub_14551d6b0(*(uint64_u *)local_208, local_218, v23);
                v19 = v_fsub32x4(v24, *(uint128_u *)local_218);
            } else {
                v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v18)) + 1584), *(uint128_u *)(((char *)((void *)v18)) + 2112));
            }
        } else {
            v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v18)) + 1584), *(uint128_u *)(((char *)((void *)v18)) + 2112));
        }
    }
    *(uint128_t *)&local_e8[64] = v19;
    v25 = ((char *)((void *)a1)) + 992;
    *(uint128_t *)&local_168[64] = *(uint128_t *)v25;
    *(ptr_u *)&local_168[80] = v1;
    *(ptr_u *)&local_168[88] = a1;
    local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1d8, local_e8);
    v26 = *(uint64_u *)&local_168[104];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v26))))), local_218);
    *(uint32_u *)&local_e8[96] = a1->f0x314_32;
    *(uint128_t *)&local_e8[16] = *(uint128_t *)local_218;
    *(uint64_u *)&local_e8[120] = v26 + 4944;
    *(ptr_u *)&local_e8[112] = ((char *)((void *)a1)) + 1168;
    *(ptr_u *)&local_e8[104] = ((char *)((void *)a1)) + 800;
    *(uint32_u *)&local_168[112] = a2;
    *(uint32_u *)&local_168[116] = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint8_t *)&local_e8[129] = a3;
    *(uint8_t *)&local_e8[128] = a4;
    sub_141107390(((struct s_140449220_0 *)(local_168)));
    if (*(uint8_t *)local_168 == 1) {
        local_178 = *(uint128_t *)&local_168[16];
        sub_140448d60(a1, &local_178);
        *(uint128_t *)(((char *)((void *)a1)) + 896) = v_fsub32x4(*(uint128_t *)&local_168[16], *(uint128_u *)&local_e8[48]);
    }
    if (*(uint8_t *)&local_168[32] == 1) {
        local_188 = *(uint128_t *)&local_168[48];
        sub_14527f200(a1, &local_188);
    }
    *(uint128_t *)v25 = *(uint128_t *)&local_168[64];
    return;
}

void sub_141107390(struct s_141107390_0 *a1)
{
    uint8_t v1, v2, v3, v8, v16, v170, v216;
    struct s_141107390_33 *v4, *v7, *v11, *v140, *v175, *v215;
    void *v5;
    uint128_t v6, v14, v15, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v138, v141, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v172, v174, v176, v177, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v254, v255, v256, v257, v258, v259, v260, v261, v265, v266, v267, v268, v269, v270;
    uint64_t v9, v23, v100;
    struct s_141107390_34 *v10;
    uint32_t v12, v101, v252;
    struct s_141107390_32 *v13, *v24, *v211;
    bool v21, v169, v171, v173;
    struct s_14027f120_0 *v22;
    float v103, v136, v137, v139, v142, v143, v178, v179, v180, v182, v196, v208, v210, v212, v213, v214,
        v230, v253, v262, v263, v264;
    int32_t v181;
    struct class_1463c2af0 *v209;
    uint8_t local_1a8[16];
    uint8_t local_18c[36];
    uint8_t local_168[16];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint8_t *)(a1->f0xf8_64 + 172);
    v2 = a1->f0x101_8;
    if (v2 != 1) {
        v3 = 0;
    } else {
        v4 = (struct s_141107390_33 *)a1->f0xe8_64;
        v3 = v4->f0xb0_8;
    }
    if (v1 == 0 && (v3 & 1) == 0) {
        *(uint128_t *)a1->f0xf0_64 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        return;
    }
    v5 = ((char *)((void *)a1)) + 192;
    *(uint128_t *)local_158 = *(uint128_t *)v5;
    v6 = *(uint128_t *)v5;
    if (v2 != 0) {
        v7 = (struct s_141107390_33 *)a1->f0xe8_64;
        v8 = (uint8_t)((uint32_t)v7->f0xbc_8 >> 4);
        if (v8 != 1) {
            if ((v8 & 4) != 0) {
                local_e8 = *(uint128_t *)local_158;
                sub_14044a110(a1, ((struct s_140005a50_0 *)(local_158)), &local_e8);
                sub_14527f170(((char *)((void *)a1)) + 32, local_158);
            } else if ((v8 & 2) != 0) {
                sub_140449fc0(((struct s_1401ec2b0_35 *)(v7)), ((struct s_140005a50_0 *)(local_1a8)), ((struct s_140005a50_0 *)(local_158)));
                *(uint128_t *)local_158 = *(uint128_t *)local_1a8;
                sub_14527f170(((char *)((void *)a1)) + 32, local_158);
            }
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v9 = sub_144ead940(*(uint32_u *)(a1->f0x50_64 + 156));
    v10 = (struct s_141107390_34 *)a1->f0x50_64;
    if ((uint8_t)v9 == 0) {
        if ((uint8_t)sub_144f874e0(v10->f0x9c_32) != 0) goto L_b20;
        if ((uint8_t)sub_144ead890(v10) != 0) goto L_b20;
        v10 = (struct s_141107390_34 *)a1->f0x50_64;
        if ((uint8_t)sub_144eada10(v10) != 0) goto L_b20;
    }
    if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v10->f0x9c_32)))))), 0xa2f85fe0) == 0), 1)) {
        *(uint128_t *)a1->f0xf0_64 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        return;
    }
L_b20:
    if (a1->f0x100_8 == 1) {
        v11 = (struct s_141107390_33 *)a1->f0xe8_64;
        v12 = (uint32_t)v11->f0xbc_8 & 0xf;
        if (__builtin_expect(!!((uint8_t)v12 != 1), 1)) {
            v13 = (struct s_141107390_32 *)a1->f0xf8_64;
            v14 = a1->f0x90_32;
            v15 = a1->f0x98_32;
            v16 = v11->f0xbd_8;
            v17 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)(((char *)((void *)a1)) + 128));
            v18 = a1->f0x74_32;
            v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 16));
            v20 = *(uint128_t *)v13;
            *(uint128_t *)&local_158[48] = v14;
            *(uint128_t *)&local_158[16] = v15;
            *(uint128_t *)&local_18c[20] = v19;
            v21 = (v16 & 8) != 0;
            if (v21) {
                v22 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x50_64 + 156)))));
                *(uint32_u *)local_1a8 = 0;
                v23 = sub_14027f120(v22, 0x1db41aee1, local_1a8);
                v24 = (struct s_141107390_32 *)a1->f0xf8_64;
                *(uint128_t *)&local_158[32] = v17;
                if ((uint8_t)v23 != 0) {
                    v20 = v_shuffle32x4(v20, (uint128_t)as_u32(*(float_u *)local_1a8 - v24->f0x80_f32), 0, 1, 4, 3);
                }
                v25 = v24->f0x70_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                *(uint128_t *)&local_18c[4] = v20;
                v27 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v26));
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v30 = v_sitof32x4(v29);
                v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
                v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v29 & u128(0x100000001, 0x100000001);
                v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
                v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
                v38 = v_eq32x4(v36, v36);
                v39 = v24->f0x78_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v40));
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v44 = v_sitof32x4(v43);
                v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40));
                v46 = v_fmul32x4(v45, v45);
                v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = *(uint128_t *)&local_18c[20];
                v49 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
                v50 = v43 & u128(0x100000001, 0x100000001);
                v51 = v_select32x4(v_eq32x4(v50, 0), v49, v47);
                v52 = v_select32x4(v_sub32x4(0, v50), v49, v47);
                v53 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v38) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                v54 = v_fmul32x4(v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                v55 = v_shuffle32x4(v53, v53, 3, 2, 5, 7);
                v56 = v_fadd32x4(v54, v55);
                v57 = v_shuffle32x4(insert128(v48, (uint64_t)v56, 64, 64), v_fsub32x4(v55, v54), 0, 1, 6, 3);
                v58 = v_shuffle32x4(v57, v57, 0, 2, 7, 7);
                v59 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v_sub32x4(v43, v38) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v60 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
                v62 = v_fadd32x4(v61, v60);
                v63 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v56, v62, 1, 1, 5, 5), 2, 1, 4, 6);
                v64 = *(uint128_t *)&local_158[32];
            } else {
                v65 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                *(uint128_t *)&local_18c[4] = v20;
                v66 = (uint128_t)as_u32(as_f32((uint32_t)v65 ^ 0x80000000) * 0.63661975f);
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                v68 = v_ftosi_rtz32x4(v_fadd32x4(v67, (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v69 = v_sitof32x4(v68);
                v70 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v69, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v65)));
                v71 = v_fmul32x4(v70, v70);
                v72 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
                v73 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v74 = v68 & u128(0x100000001, 0x100000001);
                v75 = v_select32x4(v_eq32x4(v74, 0), v72, v73);
                v76 = v_select32x4(v_sub32x4(0, v74), v72, v73);
                v77 = v_eq32x4(v75, v75);
                v78 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v79 = (uint128_t)as_u32(as_f32((uint32_t)v78 ^ 0x80000000) * 0.63661975f);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v82 = v_sitof32x4(v81);
                v83 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v78)));
                v84 = v_fmul32x4(v83, v83);
                v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v86 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
                v87 = v81 & u128(0x100000001, 0x100000001);
                v88 = v_select32x4(v_eq32x4(v87, 0), v86, v85);
                v89 = v_select32x4(v_sub32x4(0, v87), v86, v85);
                v90 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v68, v77) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
                v91 = v_fmul32x4(v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
                v92 = v_shuffle32x4(v90, v90, 3, 2, 5, 7);
                v93 = v_fadd32x4(v91, v92);
                v94 = v_shuffle32x4(insert128(v17, (uint64_t)v93, 64, 64), v_fsub32x4(v92, v91), 0, 1, 6, 3);
                v95 = v_shuffle32x4(v94, v94, 0, 2, 7, 7);
                v96 = v_fmul32x4(v95, v_select32x4(v_eq32x4(v_sub32x4(v81, v77) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v97 = v_fmul32x4(v95, v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v98 = v_shuffle32x4(v96, v96, 1, 0, 7, 7);
                v99 = v_fadd32x4(v98, v97);
                v63 = *(uint128_t *)&local_18c[20];
                v64 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v98, v97), v99, 0, 4, 1, 5), v_shuffle32x4(v93, v99, 1, 1, 5, 5), 2, 1, 4, 6);
            }
            v100 = sub_141ff4d60(a1);
            v101 = *(uint128_t *)&local_158[16];
            if ((uint8_t)v100 != 0) {
                v102 = *(uint128_t *)&local_18c[4];
                v103 = as_f32(v101);
            } else {
                v102 = *(uint128_t *)&local_18c[4];
                if ((a1->f0xe0_32 & 8) == 0) {
                    v103 = as_f32(v101);
                } else {
                    v104 = v_fmul32x4(v102, v102);
                    v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                    if (!(as_f32((uint32_t)v106) > 1e-6f)) {
                        v103 = as_f32(v101);
                    } else {
                        v107 = v_fmul32x4(v64, v64);
                        v108 = (uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                        if (!(as_f32((uint32_t)v109) > 1e-6f)) {
                            v103 = as_f32(v101);
                        } else {
                            *(uint128_t *)&local_18c[20] = v63;
                            v110 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106);
                            v111 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109);
                            v112 = rsqrtps(v110);
                            v113 = rsqrtps(v111);
                            v114 = v_fmul32x4(v102, u128(0x3f80000000000000, 0x3f80000000000000));
                            v115 = (uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            v116 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v_shuffle32x4(v115, v115, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v117 = v_fmul32x4(v116, v116);
                            v118 = v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
                            v120 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v121 = rsqrtps(v119);
                            v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v119);
                            v123 = v_select32x4(v116, v_fmuladd32x4(v_fneg32x4(v120), v122, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v120, v122));
                            v124 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), 0x3f800000)));
                            v125 = (uint64_t)v64;
                            v126 = v_fmul32x4(v_shuffle64x2(v125, v125, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                            v127 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v128 = v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v129 = v_fmul32x4(v127, v127);
                            v130 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v128);
                            v131 = v_fmuladd32x4(v_fmul32x4(v129, v129), v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v132 = rsqrtps(v130);
                            v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v130);
                            v134 = v_select32x4(v127, v_fmuladd32x4(v_fneg32x4(v131), v133, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v133, v131));
                            v135 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), 0x3f800000)));
                            v136 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v135, v135, 1, 3), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v124, v124, 1, 3), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v137 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v136), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v138 = fmodf(v137 + v136, 6.2831855f);
                            v139 = as_f32((uint32_t)v138) - v137;
                            v140 = (struct s_141107390_33 *)a1->f0xe8_64;
                            v141 = v_select32x4(insert128(v138, (uint32_t)-(int32_t)(v139 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v138, as_u32(v139), 0, 32));
                            if ((int32_t)(v140->f0x74_32 & 0x7fffffff) > 2139095039) {
                                v142 = as_f32((uint32_t)v141);
                            } else {
                                v143 = v140->f0x80_f32;
                                v144 = (uint128_t)as_u32(v143) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v142 = as_f32((uint32_t)v_select32x4(insert128(v141, (uint32_t)-(int32_t)(as_f32((uint32_t)v141) < as_f32((uint32_t)v144)), 0, 32), v144, (uint128_t)as_u32(f32_min_x86(v143, as_f32((uint32_t)v141)))));
                            }
                            v145 = (uint128_t)as_u32(v142 * 0.63661975f);
                            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                            v147 = (v146 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v148 = v_ftosi_rtz32x4(v_fadd32x4(v146, v147));
                            v149 = v_sitof32x4(v148);
                            v150 = v_fmuladd32x4(v149, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v149, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v142), (uint128_t)as_u32(v142), 0, 0, 0, 0)));
                            v151 = v_fmul32x4(v150, v150);
                            v152 = v_fmuladd32x4(v_fmul32x4(v151, v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v150);
                            v153 = *(uint128_t *)&local_18c[4];
                            v154 = v148 & u128(0x100000001, 0x100000001);
                            v155 = v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v156 = *(uint128_t *)&local_18c[20];
                            v157 = v_select32x4(v_eq32x4(v154, 0), v152, v155);
                            v158 = v_select32x4(v_sub32x4(0, v154), v152, v155);
                            v159 = v_select32x4(v_eq32x4(v148 & u128(0x200000002, 0x200000002), 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v160 = v_select32x4(v_eq32x4(v_sub32x4(v148, v_eq32x4(v147, v147)) & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v161 = v_fmul32x4(v159, v153);
                            v162 = v_fmul32x4(v156, v159);
                            v163 = v_fmul32x4(v160, v153);
                            v164 = v_fmul32x4(v156, v160);
                            v165 = v_shuffle32x4(v163, v163, 1, 0, 7, 7);
                            v166 = v_shuffle32x4(v164, v164, 1, 0, 7, 7);
                            v167 = v_fadd32x4(v161, v165);
                            v168 = v_fadd32x4(v162, v166);
                            v102 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v165, v161), v167, 0, 4, 1, 5), v_shuffle32x4(v153, v167, 2, 1, 5, 7), 2, 1, 4, 6);
                            v63 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v166, v162), v168, 0, 4, 1, 5), v_shuffle32x4(v156, v168, 2, 1, 5, 7), 2, 1, 4, 6);
                            v100 = (uint32_t)v100;
                            v103 = as_f32((uint32_t)*(uint128_t *)&local_158[16]);
                        }
                    }
                }
            }
            v169 = ((uint8_t)v12 & 2) != 0;
            if (!v169) {
                v102 = v_shuffle32x4(v102, 0, 4, 1, 2, 3);
                v64 = v_shuffle32x4(v64, 0, 4, 1, 2, 3);
                v63 = v_shuffle32x4(v63, 0, 4, 1, 2, 3);
            }
            v170 = (uint8_t)v12 & 4;
            if (v170 == 0) {
                v102 = v_shuffle32x4(v102, 0, 0, 5, 2, 3);
                v64 = v_shuffle32x4(v64, 0, 0, 5, 2, 3);
                v63 = v_shuffle32x4(v63, 0, 0, 5, 2, 3);
            }
            v171 = (uint8_t)v12 < 8;
            if (v171) {
                v172 = 0;
                v64 = v_shuffle32x4(v64, 0, 0, 1, 6, 3);
                v102 = v_shuffle32x4(v102, 0, 0, 1, 6, 3);
                v63 = v_shuffle32x4(v63, 0, 0, 1, 6, 3);
            } else {
                v172 = *(uint32_u *)(a1->f0xe8_64 + 40);
            }
            v173 = v170 == 0;
            if (v173) {
                v174 = 0;
            } else {
                v174 = *(uint32_u *)(a1->f0xe8_64 + 36);
            }
            if (v169) {
                v175 = (struct s_141107390_33 *)a1->f0xe8_64;
                v176 = v175->f0x20_32;
                v177 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v176, v174, 0, 4, 2, 3), v172, 0, 1, 4, 3), v176, 0, 1, 2, 4);
                v178 = v175->f0x10_f32;
                if ((int32_t)(as_u32(v178) & 0x7fffffff) > 2139095039) {
                    v179 = as_f32(0x7f800000);
                    goto L_b54;
                }
                v179 = f32_fma(v178, v178, 1.0f);
            } else {
                v179 = 1.0f;
                v177 = v_shuffle32x4(v_shuffle32x4(0, v174, 4, 1, 2, 3), v_shuffle32x4(0, v172, 4, 1, 2, 3), 1, 0, 4, 5);
            }
            if (!v173) {
                if (f32_lessgreater(v179, as_f32(0x7f800000))) {
                    v180 = *(float_u *)(a1->f0xe8_64 + 20);
                    if ((int32_t)(as_u32(v180) & 0x7fffffff) < 2139095040) {
                        v179 = f32_fma(v180, v180, v179);
                    } else {
                        v179 = as_f32(0x7f800000);
                    }
                }
            }
        L_b54:
            v181 = as_u32(v179) & 0x7fffffff;
            if (!v171 && v181 <= 2139095039) {
                v182 = *(float_u *)(a1->f0xe8_64 + 24);
                if ((int32_t)(as_u32(v182) & 0x7fffffff) < 2139095040) {
                    v179 = f32_fma(v182, v182, v179);
                } else {
                    v179 = as_f32(0x7f800000);
                }
            }
            v183 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v64, v102), v177 ^ u128(0x8000000080000000, 0x8000000080000000)), v177);
            v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > 0.0f), 0)) {
                v64 = v_fadd32x4(v102, v183);
            }
            v186 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = rsqrtps(v188);
            v190 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v188);
            v191 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = rsqrtps(v193);
            v195 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v193) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v193);
            v196 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v195)) & insert128(v190, as_u32(as_f32((uint32_t)v190) / as_f32((uint32_t)v195)), 0, 32)));
            if (!(as_f32((uint32_t)v190) > 0.0f)) {
                v197 = 0;
            } else {
                v198 = (uint32_t)v190;
                v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
                v200 = rcpps(v199);
                v197 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v200, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))), v200, v200), v64);
            }
            if ((int32_t)(as_u32(v179) & 0x7fffffff) <= 2139095039) {
                v196 = f32_min_x86(v196, as_f32((uint32_t)-(int32_t)(0.0f < v179) & as_u32(f32_sqrt(v179))));
            }
            if ((uint8_t)v100 == 0) {
                v201 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = rsqrtps(v203);
                v205 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v203) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v203);
                v206 = v_shuffle32x4(v195, v205, 0, 4, -1, -1);
                v207 = v_fcmp_uge32x4(v_fmax_x86_32x4(v206 ^ u128(0x8000000080000000, 0x8000000080000000), v206), u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v_shuffle32x4(v207, v207, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    v208 = f32_min_x86(v196, *(float_u *)(a1->f0xe8_64 + 132)) * as_f32((uint32_t)v205);
                } else {
                    v208 = f32_max_x86(as_f32((uint32_t)v190), 0.03f);
                }
                *(float_u *)local_18c = v208;
                v209 = (struct class_1463c2af0 *)a1->f0x58_64;
                v209->vt->vf173(v209, v205, v190, local_18c);
                v210 = *(float_u *)local_18c;
            } else {
                v211 = (struct s_141107390_32 *)a1->f0xf8_64;
                v212 = v211->f0x38_f32;
                v213 = v211->f0x28_f32;
                v214 = f32_max_x86(as_f32(as_u32(v213) ^ 0x80000000), v213);
                v210 = as_f32((uint32_t)v190) * a1->f0x74_f32 * as_f32((uint32_t)-(int32_t)(0.0f < v214) & as_u32(f32_max_x86(as_f32(as_u32(v212) ^ 0x80000000), v212) / v214));
                *(float_u *)local_18c = v210;
            }
            *(uint128_t *)local_1a8 = v_fmul32x4(v197, v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0));
            if (v21) {
                *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            } else {
                sub_14527f990(a1, local_168);
            }
            v215 = (struct s_141107390_33 *)a1->f0xe8_64;
            v216 = v215->f0xbc_8;
            if ((v216 & 2) == 0) {
                *(uint32_u *)local_1a8 = *(uint32_u *)local_168;
            }
            if ((v216 & 4) == 0) {
                *(uint32_u *)&local_1a8[4] = *(uint32_u *)&local_168[4];
            }
            if ((v216 & 8) == 0) {
                *(uint32_u *)&local_1a8[8] = *(uint32_u *)&local_168[8];
            }
            if (__builtin_expect(!!(!v21), 1)) {
                v217 = (uint128_t)as_u32(v103 * 0.63661975f);
                v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                v219 = v_ftosi_rtz32x4(v_fadd32x4(v218, (v218 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v220 = v_sitof32x4(v219);
                v221 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v220, v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v103), 0, 0, 0, 0)));
                v222 = v_fmul32x4(v221, v221);
                v223 = v_fmuladd32x4(v_fmul32x4(v222, v221), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
                v224 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v225 = v219 & u128(0x100000001, 0x100000001);
                v226 = v_select32x4(v_eq32x4(v225, 0), v223, v224);
                v227 = v_select32x4(v_sub32x4(0, v225), v223, v224);
                v228 = v_eq32x4(v219 & u128(0x200000002, 0x200000002), 0);
                v229 = v_eq32x4(v228, v228);
                v230 = as_f32((uint32_t)*(uint128_t *)&local_158[48]);
                v231 = (uint128_t)as_u32(v230 * 0.63661975f);
                v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
                v233 = v_ftosi_rtz32x4(v_fadd32x4(v232, (v232 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v234 = v_sitof32x4(v233);
                v235 = v_fmuladd32x4(v234, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v234, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v230), (uint128_t)as_u32(v230), 0, 0, 0, 0)));
                v236 = v_fmul32x4(v235, v235);
                v237 = v_fmuladd32x4(v236, v_fmuladd32x4(v236, v_fmuladd32x4(v236, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v238 = v_fmuladd32x4(v_fmul32x4(v235, v236), v_fmuladd32x4(v236, v_fmuladd32x4(v236, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v235);
                v239 = v233 & u128(0x100000001, 0x100000001);
                v240 = v_select32x4(v_eq32x4(v239, 0), v238, v237);
                v241 = v_select32x4(v_sub32x4(0, v239), v238, v237);
                v242 = *(uint128_t *)local_1a8;
                v243 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v219, v229) & u128(0x200000002, 0x200000002), 0), v227, v227 ^ u128(0x8000000080000000, 0x8000000080000000)), v242);
                v244 = v_fmul32x4(v_select32x4(v228, v226, v226 ^ u128(0x8000000080000000, 0x8000000080000000)), v242);
                v245 = v_shuffle32x4(v243, v243, 1, 0, 7, 7);
                v246 = v_fadd32x4(v244, v245);
                v247 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v245, v244), v246, 0, 4, 1, 5), v_shuffle32x4(v242, v246, 2, 1, 5, 7), 2, 1, 4, 6);
                v248 = v_fmul32x4(v247, v_select32x4(v_eq32x4(v_sub32x4(v233, v229) & u128(0x200000002, 0x200000002), 0), v241, v241 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v249 = v_fmul32x4(v247, v_select32x4(v_eq32x4(v233 & u128(0x200000002, 0x200000002), 0), v240, v240 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v250 = v_shuffle32x4(v248, v248, 3, 2, 5, 7);
                v251 = v_shuffle32x4(insert128(v247, (uint64_t)v_fadd32x4(v250, v249), 64, 64), v_fsub32x4(v250, v249), 0, 1, 6, 3);
                *(uint128_t *)local_1a8 = v_shuffle32x4(v251, v251, 0, 2, 7, 7);
            }
            local_118 = *(uint128_t *)a1->f0xf0_64;
            sub_14527f7e0(((struct s_140069d60_32 *)(v215)), &local_d8, &local_118, local_1a8);
            v252 = v12 - 2;
            *(uint128_t *)local_1a8 = local_d8;
            if (v252 > 12) {
                v253 = 0.0f;
            } else {
                switch ((uint64_t)v252) {
                case 0:
                    v253 = *(float_u *)local_1a8;
                    goto L_b92;
                case 1: case 3: case 5: case 7: case 9: case 11:
                    v253 = 0.0f;
                    goto L_b92;
                case 2:
                    v253 = *(float_u *)&local_1a8[4];
                    goto L_b92;
                case 4:
                    v254 = *(uint128_t *)local_1a8;
                    v255 = v_fmul32x4(v254, v254);
                    break;
                case 6:
                    v253 = *(float_u *)&local_1a8[8];
                    goto L_b92;
                case 8:
                    v256 = *(uint128_t *)local_1a8;
                    v257 = v_fmul32x4(v256, v256);
                    v255 = v_shuffle32x4(v257, v257, 0, 2, 4, 6);
                    break;
                case 10:
                    v258 = *(uint128_t *)local_1a8;
                    v259 = v_fmul32x4(v258, v258);
                    v255 = v_shuffle32x4(v259, v259, 1, 2, 5, 6);
                    break;
                case 12:
                    v260 = *(uint128_t *)local_1a8;
                    v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
                    v255 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                    break;
                default:
                    __unreachable();
                }
                v262 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)));
                v263 = as_f32(rsqrtss(as_u32(v262)));
                v253 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v262) & as_u32(f32_fma(f32_fma(v263 * v263 * v262, -0.5f, 0.5f), v263, v263) * v262));
            }
        L_b92:
            if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v253) ^ 0x80000000), v253))) {
                v264 = a1->f0x70_f32;
                if (v264 * v253 > as_f32((uint32_t)v190)) {
                    v265 = v_shuffle32x4((uint128_t)as_u32(v253), (uint128_t)as_u32(v253), 0, 0, 0, 0);
                    v266 = v_shuffle32x4((uint128_t)as_u32(v264), (uint128_t)as_u32(v264), 0, 0, 0, 0);
                    v267 = rcpps(v265);
                    v268 = rcpps(v266);
                    v269 = (uint32_t)v190;
                    *(uint128_t *)local_1a8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), *(uint128_u *)local_1a8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v267, v265, u128(0xbf800000bf800000, 0xbf800000bf800000)), v267, v_fneg32x4(v267)), v_fmuladd32x4(v_fmuladd32x4(v268, v266, u128(0xbf800000bf800000, 0xbf800000bf800000)), v268, v_fneg32x4(v268))));
                }
            }
            sub_14527f170(a1, local_1a8);
            return;
        }
    }
    v270 = *(uint128_t *)local_158;
    local_108 = v6;
    local_f8 = v270;
    sub_141ff4b50(a1, &local_f8, &local_108);
    *(uint128_t *)a1->f0xf0_64 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    return;
}

void sub_1411087b0(struct s_1411087b0_0 *a1)
{
    uint64_t v1;
    uint32_t local_4c;
    uint8_t local_48[40];

    sub_140092750(local_48, a1->f0x80_64);
    local_4c = 0;
    v1 = sub_141108840(((struct s_1406d1780_3 *)(a1)), &local_4c);
    sub_141108870(((struct s_141108870_0 *)(local_48)), 0, 0, 0.0f);
    sub_1411088f0(((struct s_1411088f0_0 *)(local_48)), a1->f0x194_16, (uint16_t)v1, local_4c);
    sub_141108820(((struct s_141108820_0 *)(local_48)));
    return;
}

float sub_141108820(struct s_141108820_0 *a1)
{
    if (a1->f0x10_8 != 1 || a1->f0x1c_8 != 1) {
        return 0.0f;
    }
    return sub_141108910(((struct s_141108910_0 *)(a1)));
}

int32_t sub_141108840(struct s_141108840_0 *a1, void *a2)
{
    if ((int32_t)a1->f0x8_32 > 2) {
        return sub_141108ce0(((struct s_141108ce0_0 *)(a1)), a2);
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = a1->f0x158_32;
    }
    return a1->f0x196_16;
}

void sub_141108870(struct s_141108870_0 *a1, uint16_t a2, uint16_t a3, float a4)
{
    a1->f0x8_16 = a2;
    a1->f0xa_16 = a3;
    a1->f0xc_32 = as_u32(a4);
    sub_141108890(((struct s_140245e50_32 *)(a1->f0x0_64)), ((struct s_141108890_1 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_141108890(struct s_141108890_0 *a1, struct s_141108890_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5;

    a2->f0x8_8 = 0;
    v1 = a2->f0x0_16;
    v2 = a1->f0x4c_32;
    if (v2 <= v1) {
        return;
    }
    v3 = a2->f0x2_16;
    v4 = *(uint32_u *)(a1->f0x50_64 + (uint64_t)v1 * 240 + 204);
    if (v4 > v3) {
        if (__builtin_expect(!!(v4 - 1 == v3), 0)) {
            v5 = (uint32_t)v1 + 1;
            a2->f0x4_32 = 0;
            a2->f0x2_16 = 0;
            a2->f0x0_16 = v2 <= (uint16_t)v5 ? 0 : v5;
        }
        a2->f0x8_8 = 1;
    }
    return;
}

void sub_1411088f0(struct s_1411088f0_0 *a1, uint16_t a2, uint16_t a3, float a4)
{
    a1->f0x14_16 = a2;
    a1->f0x16_16 = a3;
    a1->f0x18_32 = as_u32(a4);
    sub_141108890(((struct s_140245e50_32 *)(a1->f0x0_64)), ((struct s_141108890_1 *)(((char *)((void *)a1)) + 20))); return;
}

float sub_141108910(struct s_141108910_0 *a1)
{
    uint16_t v1, v2, v11, v12;
    float v3, v4, v5, v7, v16;
    uint128_t v6, v14, v15, v17;
    uint32_t v8, v9, v18;
    int64_t v10, v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_16;
    v2 = a1->f0xa_16;
    if (__builtin_expect(!!(v1 == a1->f0x14_16 && v2 == a1->f0x16_16), 0)) {
        v3 = a1->f0xc_f32;
        v4 = a1->f0x18_f32;
        if (v4 > v3) {
            return v4 - v3;
        }
        v5 = v3 - v4;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
            return 0.0f;
        }
    }
    a1->f0x20_16 = v1;
    a1->f0x22_16 = v2;
    v6 = sub_141108bf0(a1);
    v7 = as_f32((uint32_t)v6) - a1->f0xc_f32;
    v8 = as_u32(v7);
    sub_141108ba0(a1);
    v9 = a1->f0x14_32;
    v10 = a1->f0x20_64;
    local_98 = v10;
    local_88 = v9;
    if ((uint8_t)sub_141108b20(&local_88, &local_98) != 0) {
        return v7 + a1->f0x18_f32;
    }
    v11 = (uint16_t)(v10 >> 16);
    v12 = v9;
    v13 = (uint32_t)v10;
    for (;;) {
        if (v11 == 0) {
            if ((uint8_t)sub_141108b10(v12, (uint16_t)v13) == 0) {
                ((void (*)(FD_ANYARGS))sub_141108b40)(*(uint64_u *)(a1->f0x0_64 + 80), (uint16_t)v13,   &v14);
                v8 = as_u32(as_f32((uint32_t)v14) + as_f32(v8));
                sub_141108b60(a1);
                goto continue_b7;
            }
        }
        for (;;) {
            if ((int32_t)sub_141108b80(((void *)(*(uint64_u *)(a1->f0x0_64 + 80))), (uint16_t)v13) <= v11) break;
            v15 = sub_141108bf0(a1);
            v16 = as_f32((uint32_t)v15) + as_f32(v8);
            v8 = as_u32(v16);
            if ((uint8_t)sub_141108ba0(a1) != 0) break;
            v17 = a1->f0x14_32;
            v13 = a1->f0x20_64;
            v11 = (uint32_t)v13 >> 16;
            local_b8 = v13;
            local_a8 = v17;
            if ((uint8_t)sub_141108b20(&local_a8, &local_b8) != 0) {
                v8 = as_u32(v16 + a1->f0x18_f32);
                break;
            }
        }
    continue_b7:
        v13 = a1->f0x20_64;
        v18 = a1->f0x14_32;
        v11 = (uint32_t)v13 >> 16;
        local_d8 = v13;
        local_c8 = v18;
        if ((uint8_t)sub_141108b20(&local_c8, &local_d8) == 0) {
            v12 = v18;
        } else {
            break;
        }
    }
    return as_f32(v8);
}

int8_t sub_141108b10(uint16_t a1, uint16_t a2)
{
    return a2 == a1;
}

int8_t sub_141108b20(void *a1, void *a2)
{
    uint128_t xmm1;

    return (~v_sext16to64x2((uint32_t)v_eq16x8(*(uint128_t *)a1, *(uint128_u *)a2)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

void sub_141108b40(void *a1, uint64_t a2)
{
    return;
}

int16_t sub_141108b60(struct s_141108b60_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x20_32 + 1;
    a1->f0x20_16 = v1;
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x0_64 + 76) <= v1), 0)) {
        a1->f0x20_32 = 0;
    }
    return v1;
}

int32_t sub_141108b80(void *a1, uint16_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 240 + 204);
}

int8_t sub_141108ba0(struct s_141108ba0_0 *a1)
{
    uint16_t v1;
    bool v2;

    v1 = a1->f0x22_16 + 1;
    a1->f0x22_16 = v1;
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + (uint64_t)a1->f0x20_16 * 240 + 204) - 1 <= v1;
    if (__builtin_expect(!!(v2), 0)) {
        a1->f0x22_16 = 0;
        sub_141108b60(a1);
    }
    return v2;
}

uint128_t sub_141108bf0(struct s_141108c80_0 *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    sub_141108cb0(a1, &local_28);
    sub_141108c80(a1, &local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_141108c80(struct s_141108c80_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + (uint64_t)a1->f0x20_16 * 240 + 208) + ((uint32_t)a1->f0x22_16 << 4));
    return;
}

void sub_141108cb0(struct s_141108cb0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + (uint64_t)a1->f0x20_16 * 240 + 208) + ((uint32_t)a1->f0x22_16 << 4) + 16);
    return;
}

int32_t sub_141108ce0(struct s_141108ce0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v11, v12;
    float v2, v8, v9, v39, v40;
    void *v4;
    uint128_t v5, v6, v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v13;
    int16_t v14;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_1406d1850(((struct s_1406d1780_2 *)(a1->f0x80_64)), a1->f0x194_16, ((struct s_1406d1880_0 *)(local_e0)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_e0))) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_e0))) == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = 0xffffffff;
    do {
        sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_c8, v1);
        v4 = ((char *)((void *)a1)) + 240;
        v5 = v_fsub32x4(local_c8, *(uint128_u *)v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = f32_min_x86(v8, v2);
        v10 = v2 > v8 ? v1 : v3;
        v11 = v1 + 1;
        v12 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_e0)));
        v1 = v11;
        v2 = v9;
        v3 = v10;
    } while (v1 < v12);
    if (v10 == 0) {
        v13 = v10;
    } else {
        if (__builtin_expect(!!(v10 == -1), 0)) {
            return 0;
        }
        if (v10 == v12 - 1) {
            v14 = v10 - 1;
        } else {
            sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_c8, v10 + 1);
            sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_88, v10);
            v15 = *(uint128_t *)v4;
            v16 = v_fsub32x4(local_c8, local_88);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_98, v10);
            v21 = v_fsub32x4(v15, local_98);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21));
            v14 = v10 - !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f);
        }
        v13 = v14;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_a8, (uint32_t)(v13 + 1));
        sub_140e92800(((struct s_140e92800_0 *)(local_e0)), &local_b8, (uint32_t)v13);
        v28 = local_a8;
        v27 = local_b8;
        v29 = v_fsub32x4(v28, v27);
        v30 = v_fsub32x4(v27, v28);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, v27), v29), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v38 = rcpps(v37);
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        *(float_u *)a2 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32))) * as_f32((uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v37)) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), 0.0f), 1.0f)));
    }
    return v13;
}

void sub_141109000(uint32_t a1)
{
    struct s_141109000_32 *v1;

    v1 = (struct s_141109000_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x515_16 = 256;
    v1->f0x5e8_64 = 0;
    return;
}

uint64_t sub_141109040(struct s_141109210_0 *a1, struct s_141109050_1 *a2)
{
    return ((uint64_t)(sub_141109050(a1, a2)));
}

struct class_146677800 *sub_141109050(struct s_141109210_0 *a1, struct s_141109050_1 *a2)
{
    struct s_141109050_32 *v1;
    struct class_146677800 *v2;

    v1 = (struct s_141109050_32 *)a2->f0x0_64;
    v2 = (struct class_146677800 *)sub_1411090c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677800 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146677800_vtbl *)((void *)&g_146677800));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_141109210(a1, ((struct class_14668baa0 *)(v2)), a2);
    return v2;
}

uint64_t sub_1411090c0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 272);
}

struct class_146677800 *class_146677800::ctor_2(void *a2)
{
    ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->ctor_2(((uint64_t)(a2)), 11);
    this->vt = ((struct class_146677800_vtbl *)((void *)&g_146677800));
    return this;
}

struct class_14668baa0 *class_14668baa0::ctor_2(uint64_t a2, uint8_t a3)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), a3, 2);
    this->vt = ((struct class_14668baa0_vtbl *)((void *)&g_14668baa0));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 64)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 88)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 112)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 136)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 160)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 184)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 208)));
    sub_1411091a0(((struct s_1411091a0_0 *)(((char *)((void *)this)) + 232)));
    this->f0x100_64 = 0;
    this->f0x108_8 = 0;
    this->f0x10c_32 = 0;
    return this;
}

struct s_1411091a0_0 *sub_1411091a0(struct s_1411091a0_0 *a1)
{
    a1->f0x8_64 = 0;
    sub_1411091c0(a1);
    return a1;
}

struct s_1411091c0_0 *sub_1411091c0(struct s_1411091c0_0 *a1)
{
    struct s_1411091c0_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = 0;
    v1 = (struct s_1411091c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x8_64 = 0;
    }
    a1->f0x10_8 = 0;
    return a1;
}

void sub_141109210(struct s_141109210_0 *a1, struct class_14668baa0 *a2, struct s_141109210_2 *a3)
{
    uint32_t v1, v12, v15, v17, v18, v19, v20, v22, v26, v28, v31;
    uint64_t v2, v3, v4, v5, v6, v16, v23, v24;
    void *v7, *v8, *v9, *v10, *v11, *v13, *v21, *v25, *v30;
    uint8_t v14;
    struct s_144e28fc0_0 *v27;
    struct s_144e28fc0_0 *v29;
    uint8_t local_7b[2];
    uint8_t local_79[9];
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];

    sub_141109630(a2);
    v1 = a1->f0x8_32;
    *(uint64_u *)&local_58[8] = a3->f0x8_64;
    *(uint64_u *)&local_79[1] = a3->f0x88_64;
    *(uint8_t *)&local_7b[1] = (uint8_t)sub_140005970(v1);
    v2 = sub_1403d28b0(v1);
    *(uint32_u *)&local_58[4] = (uint32_t)sub_140311770(v1);
    *(uint32_u *)&local_68[12] = (uint32_t)sub_141109640(v1);
    v3 = sub_140311780(v1);
    v4 = sub_140311790(v1);
    v5 = sub_1403117a0(v1);
    v6 = sub_141109610(v1);
    sub_141109620(a2, (uint32_t)v6);
    local_6c = 0xadd23fff;
    if ((uint32_t)v3 != 1) {
        if ((uint32_t)v3 != 2) {
            v7 = ((char *)((void *)a1)) + 12;
        } else {
            v7 = ((char *)((void *)a1)) + 16;
            sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79[1])), a1->f0xc_32, &local_6c);
        }
    } else {
        local_6c = a1->f0xc_32;
        v7 = ((char *)((void *)a1)) + 16;
    }
    *(uint64_u *)local_68 = 0;
    if ((uint32_t)v2 == 2) {
        v8 = ((char *)(v7)) + 4;
        sub_14039d7a0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79[1])), *(uint32_u *)v7, local_68);
        v7 = v8;
    } else if ((uint32_t)v2 == 1) {
        v9 = ((char *)(v7)) + 8;
        *(uint64_u *)local_68 = ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, *(uint32_u *)v7, *(uint32_u *)(((char *)(v7)) + 4), *(uint64_u *)&local_58[8]);
        v7 = v9;
    }
    *(uint32_u *)local_58 = 0;
    if (__builtin_expect(!!((uint32_t)v4 == 2), 0)) {
        v10 = ((char *)(v7)) + 4;
        sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79[1])), *(uint32_u *)v7, local_58);
        v7 = v10;
    } else if ((uint32_t)v4 == 1) {
        *(uint32_u *)local_58 = *(uint32_u *)v7;
        v7 = ((char *)(v7)) + 4;
    }
    *(uint8_t *)local_7b = 0;
    if ((uint32_t)v5 != 1) {
        if ((uint32_t)v5 == 2) {
            v11 = ((char *)(v7)) + 4;
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79[1])), *(uint32_u *)v7, local_7b);
            v7 = v11;
        }
    } else {
        *(uint8_t *)local_7b = *(uint32_u *)v7 != 0;
        v7 = ((char *)(v7)) + 4;
    }
    v12 = *(uint32_u *)&local_58[4];
    *(uint8_t *)local_79 = 0;
    if (__builtin_expect(!!(v12 != 1), 0)) {
        if (v12 != 2) {
            sub_140f9c890(a2, ((struct s_140004ce0_1 *)(*(uint64_u *)local_68)));
            v13 = v7;
        } else {
            v13 = ((char *)(v7)) + 4;
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79[1])), *(uint32_u *)v7, local_79);
            v14 = *(uint8_t *)local_79;
            sub_140f9c890(a2, ((struct s_140004ce0_1 *)(*(uint64_u *)local_68)));
            if ((v14 & 1) != 0) {
                sub_140f9c880(a2, 1);
            }
        }
    } else {
        v15 = *(uint32_u *)v7;
        v13 = ((char *)(v7)) + 4;
        sub_140f9c890(a2, ((struct s_140004ce0_1 *)(*(uint64_u *)local_68)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_140f9c880(a2, 1);
        }
    }
    v16 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_7b;
    v17 = local_6c;
    if (__builtin_expect(!!(a2->f0x14_8 == 18), 0)) {
        sub_144783690(a2, v17, v16, *(uint32_u *)&local_68[12], *(uint8_t *)&local_7b[1]);
    } else {
        sub_141109650(a2, v17, v16, *(uint32_u *)&local_68[12], *(uint8_t *)&local_7b[1]);
    }
    if ((uint32_t)v6 == 0) {
        return;
    }
    v18 = v6;
    do {
        sub_144ff2930(((struct class_146676680 *)(a2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)(v13)) + *(int32_u *)v13)), ((struct s_144ff1d80_1 *)(a3))), 1);
        v13 = ((char *)(v13)) + 4;
        v18 = v18 - 1;
    } while (v18 != 0);
    v19 = 0;
    v20 = 0;
    v21 = ((char *)(v13)) + (((((uint32_t)v6 << 1) | 7) + 1) >> 1);
    do {
        v22 = *(uint32_u *)(((char *)(v13)) + (v19 & 0xfffffffc)) >> ((uint8_t)v20 & 0x18);
        v23 = sub_140311760(v22);
        v24 = sub_140311770(v22);
        if ((uint32_t)v23 == 1) {
            v25 = (void *)(uint64_t)a2->vt;
            v21 = ((char *)(v21)) + 4;
            ((struct class_14668baa0_vtbl *)v25)->vf23(a2, v19, v25);
            v24 = (uint32_t)v24;
        } else if ((uint32_t)v23 == 2) {
            v26 = *(uint32_u *)v21;
            v27 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_79[1]));
            v21 = ((char *)(v21)) + 4;
            *(uint32_u *)local_48 = 0;
            sub_145146ab0(v27, v26, local_48);
            a2->vt->vf23(a2, v19, *(uint32_u *)local_48);
            v24 = (uint32_t)v24;
        }
        if ((uint32_t)v24 == 2) {
            v28 = *(uint32_u *)v21;
            v29 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_79[1]));
            v21 = ((char *)(v21)) + 4;
            *(uint64_u *)local_48 = 0;
            sub_14039d7a0(v29, v28, local_48);
            sub_1448b5be0(a2, v19, ((struct s_140014c20_0 *)(*(uint64_u *)local_48)));
        } else if ((uint32_t)v24 == 1) {
            v30 = ((char *)(v21)) + 8;
            sub_1448b5be0(a2, v19, ((struct s_140014c20_0 *)(((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, *(uint32_u *)v21, *(uint32_u *)(((char *)(v21)) + 4), *(uint64_u *)&local_58[8]))));
            v21 = v30;
        }
        v31 = v19 + 1;
        v19 = v31;
        v20 = v20 + 8;
    } while ((uint32_t)v6 != v19);
    return;
}

int32_t sub_141109610(uint32_t a1)
{
    return a1 >> 25;
}

void sub_141109620(struct s_141109620_0 *a1, uint32_t a2)
{
    a1->f0x10c_32 = a2;
    return;
}

void sub_141109630(struct class_14668baa0 *a1)
{
    sub_140f9c890(a1, 0); return;
}

int32_t sub_141109640(uint32_t a1)
{
    return (a1 >> 7) & 0xfff;
}

void sub_141109650(struct class_14668baa0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b230 *v2;

    v1 = a5;
    if (a2 == 0xadd23fff) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0xabb94907), 0)) {
        if (a2 == 0) {
            return;
        }
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(((struct class_146676680 *)(a1)), a2, (uint8_t)a4, 0, a3, 0, v1, 0);
            return;
        }
        v2 = (struct class_14668b230 *)sub_1401379f0(104);
        ((struct class_146675d60 *)((struct class_146675d60 *)v2))->ctor(a2, 0, a3, a4);
        v2->vt = ((struct class_14668b230_vtbl *)((void *)&g_146677360));
        v2->f0x2c_8 = 1;
        v2->f0x5d_8 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14039d920() != 0), 1)) {
            sub_14573c680(((struct class_146676680 *)(a1)), (uint8_t)a4, 0, 0, a3, 0);
            return;
        }
        v2 = (struct class_14668b230 *)sub_1401379f0(56);
        ((struct class_14668b330 *)((struct class_14668b330 *)v2))->ctor();
        v2->f0x30_32 = a4;
        v2->f0x34_16 = 0;
        v2->f0x36_8 = a3;
        if (a3 != 0) {
            v2->f0x2d_8 = 1;
        }
        v2->vt = ((struct class_14668b230_vtbl *)((void *)&g_146677310));
        v2->f0x2c_8 = 1;
    }
    sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v2))); return;
}

struct class_14668c040 *sub_141109770(struct class_14668c040 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    ((struct class_14668c040 *)(a1))->ctor(0xabb94907, a2, a3, a4, a5, a6, 1);
    return a1;
}

__regs_t sub_1411097c0(struct s_144ede720_0 *a1, struct s_1411097c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141109800_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141109800_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_141109800(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_141109800(struct s_141109800_0 *a1, uint32_t a2)
{
    a1->f0xd98_32 = a2;
    return;
}

__regs_t sub_141109810(struct s_144ede720_0 *a1, struct s_141109810_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141109850_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141109850_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_141109850(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_141109850(struct s_141109850_0 *a1, uint32_t a2)
{
    a1->f0xd94_32 = a2;
    return;
}

void sub_141109860(void)
{
    uint64_t v1;
    struct s_1411098a0_2 *v2;

    v1 = *(int32_u *)&g_14a210d14;
    v2 = (struct s_1411098a0_2 *)sub_1452b8c10();
    sub_1411098a0(*(uint32_u *)(g_149188e60 + v1 * 0x11e50), ((struct s_1411098a0_1 *)(*(uint64_u *)&g_147b957f8)), v2); return;
}

void sub_1411098a0(float a1, struct s_1411098a0_1 *a2, struct s_1411098a0_2 *a3)
{
    uint16_t v1, v21, v27;
    uint32_t v2, v24;
    struct s_1411098a0_35 *v3;
    struct s_1411098a0_36 *v4, *v10, *v14;
    uint128_t v5;
    uint64_t v6, v8, v9, v12, v13, v19, v20, v22, v23, v25, v26, v28;
    struct s_1411098a0_38 *v7, *v11;
    void *v15;
    struct s_1411098a0_40 *v16;
    uint8_t v17, v18;
    uint8_t local_130[8];
    uint8_t local_128[224];

    if (!(a1 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487674f0;
    v2 = *(uint32_u *)(a2->f0x8_64 + 56);
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v4 = (struct s_1411098a0_36 *)v3->f0x12a8_64;
    *(uint64_u *)&local_128[120] = 0x3f80000000000000;
    *(uint64_u *)&local_128[128] = 0x3f800000;
    *(uint32_u *)&local_128[136] = 0;
    *(uint64_u *)&local_128[160] = 0;
    *(uint128_t *)&local_128[208] = 0;
    v5 = v_sitof32x4(v_zext16to32x4((uint64_t)v2));
    *(uint128_t *)&local_128[48] = insert128(v5, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), 64, 64);
    if (v1 != 0) {
        v6 = (uint32_t)v1 >> 2;
        sub_144da8e20(v4, v1, sub_144e3d460(v4, v1, local_128, 240));
        *(uint16_u *)(((char *)((void *)v4)) + (v6 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_1411098a0_38 *)a3->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v8 = *(uint16_u *)&g_14876758c;
        v9 = v7->f0x28_64;
    } else {
        v10 = (struct s_1411098a0_36 *)v3->f0x12a8_64;
        *(uint16_u *)&local_130[4] = a3->f0x1c_16;
        *(uint32_u *)local_130 = a3->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v7, ((struct s_140037f30_1 *)(local_130)), 259);
        v8 = *(uint16_u *)&g_14876758c;
        v11 = (struct s_1411098a0_38 *)a3->f0x8_64;
        if (v11 != NULL) {
            v9 = v11->f0x28_64;
        } else {
            v9 = 0;
        }
    }
    if ((uint16_t)v8 != 0) {
        v12 = (uint32_t)(uint16_t)v8 >> 2;
        v13 = (uint64_t)v4 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v9) {
            *(uint64_u *)v13 = v9;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v4, v8, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_1411098a0_36 *)v3->f0x12a8_64;
    *(ptr_u *)local_130 = a2;
    sub_1453b60f0(v14, 1, local_130, 0, 0, 0, 0);
    sub_142494a40(((struct s_140032520_35 *)(*(uint64_u *)&g_148767738)));
    sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_148767580)), v4, *(uint8_t *)&g_148767588, 15);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v15 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v16 = (struct s_1411098a0_40 *)v4->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
                v18 = v4->f0x12750_8;
                if (__builtin_expect(!!(v4->f0x1236c_8 != v18), 0)) {
                    v4->f0x1236c_8 = v18;
                    v19 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ec_8 == v18), 0)) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v4->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v4->f0x12752_16;
                if (__builtin_expect(!!(v4->f0x1236e_16 != v21), 0)) {
                    v4->f0x1236e_16 = v21;
                    v22 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ee_16 == v21), 0)) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v4->f0x12520_64 = v23;
                }
            }
            if ((v17 & 8) != 0) {
                v24 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v24) {
                    v4->f0x12368_32 = v24;
                    v25 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123e8_32 == v24), 0)) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v4->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v27) {
                    v4->f0x12378_16 = v27;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v28 == 1) {
        *(uint8_t *)v28 = 0;
    }
    return;
}

int32_t class_1463445a0::vf167(struct s_141109dd0_1 *a2)
{
    uint64_t v1, v12, v13, v21, v22, v29, v30;
    struct s_141109dd0_33 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v19, *v25, *v27;
    uint32_t v8, v11, v14, v15, v16, v17, v18, v20, v23, v24, v26, v28, v31, v32;
    struct s_141109dd0_34 *v33;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = this->f0x10_64 + 156;
    v2 = (struct s_141109dd0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
    }
    v3 = (void *)v2->f0x1e68_64;
    if (v3 == NULL) {
        return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
    }
    v4 = ((char *)(v3)) + 16;
    *(uint8_t *)v4 = 0;
    *(uint8_t *)(((char *)(v3)) + 20) = 0;
    v5 = ((char *)(v3)) + 28;
    *(uint8_t *)v5 = 0;
    v6 = ((char *)(v3)) + 30;
    *(uint8_t *)v6 = 0;
    v7 = (void *)a2->f0x20_64;
    v8 = *(uint32_u *)&g_149fefaf8;
    local_54 = 0xd809f78b;
    if (v8 == 0) {
        v9 = v7;
    } else {
        v10 = *(ptr_u *)&g_149fefb00;
        v11 = v8 - 1;
        v12 = v11 & 0xd809f78b;
        for (;;) {
            v13 = v12 << 3;
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            if (v14 == 0xd809f78b) break;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v9 = v7;
                goto L_b14;
            }
            v12 = (uint32_t)((v13 + 8) >> 3) & v11;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
        v9 = (void *)a2->f0x20_64;
        v15 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
        if ((int32_t)v15 >= 0) {
            if (__builtin_expect(!!((*(uint32_u *)(((char *)(v7)) + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1), 0)) {
                v16 = *(uint32_u *)(((char *)(v9)) + 4);
                if (__builtin_expect(!!(v16 <= 15 && ((uint32_t)0x8220 >> (v16 & 0x1f)) & 1), 0)) {
                    *(uint8_t *)v4 = 1;
                }
            }
        }
    }
L_b14:
    v17 = *(uint32_u *)(((char *)(v9)) + 4);
    if (__builtin_expect(!!(v17 == 9), 0)) {
        v18 = *(uint32_u *)&g_149fefaf8;
        local_54 = 0x6bc4afe8;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_149fefb00;
            v20 = v18 - 1;
            v21 = v20 & 0x6bc4afe8;
            for (;;) {
                v22 = v21 << 3;
                v23 = *(uint32_u *)(((char *)(v19)) + v22);
                if (v23 == 0) break;
                if (v23 != 0x6bc4afe8) goto continue_141109f4b;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                v24 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                if ((int32_t)v24 < 0 || !((*(uint32_u *)(((char *)(v9)) + ((uint64_t)(v24 >> 5) << 2) + 24) >> (v24 & 0x1f)) & 1)) break;
                return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
            continue_141109f4b:
                v21 = (uint32_t)((v22 + 8) >> 3) & v20;
            }
        }
        v25 = (void *)a2->f0x10_64;
        if (v25 == NULL || *(uint32_u *)(((char *)(v25)) + 4) != 9) {
            return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
        }
        v26 = *(uint32_u *)&g_149fefaf8;
        local_54 = 0x6bc4afe8;
        if (v26 == 0) {
            return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
        }
        v27 = *(ptr_u *)&g_149fefb00;
        v28 = v26 - 1;
        v29 = v28 & 0x6bc4afe8;
        for (;;) {
            v30 = v29 << 3;
            v31 = *(uint32_u *)(((char *)(v27)) + v30);
            if (v31 == 0) break;
            if (v31 != 0x6bc4afe8) goto continue_141109fed;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v32 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
            if ((int32_t)v32 < 0 || !((*(uint32_u *)(((char *)(v25)) + ((uint64_t)(v32 >> 5) << 2) + 24) >> (v32 & 0x1f)) & 1)) break;
            v33 = (struct s_141109dd0_34 *)sub_144edb7b0(*(uint32_u *)v1);
            if (v33 == NULL || (v33->f0x17e8_8 & 1) == 0) break;
            sub_140da1f40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656))), v33);
            break;
        continue_141109fed:
            v29 = (uint32_t)((v30 + 8) >> 3) & v28;
        }
    } else if (v17 == 1 || v17 == 4) {
        if ((uint8_t)sub_14110a0a0(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0) {
            *(uint8_t *)v5 = 1;
        } else {
            *(uint8_t *)v6 = 1;
        }
    }
    return sub_14110a0e0(this, ((void *)(a2->f0x20_64)));
}

int32_t sub_14110a0a0(struct s_14110a0a0_0 *a1)
{
    if (__builtin_expect(!!(sub_144e58980(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    return sub_14527f5c0(a1, 0, 0, 1);
}

int32_t sub_14110a0e0(struct class_1463445a0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_14110a140(a1, ((struct s_1400b3550_1 *)(sub_1453e1070(a1, 0xffffffff))), a2, &local_24, ((uint64_t)(&local_28)));
    a1->f0x310_32 = local_24;
    v1 = local_28;
    a1->f0x314_32 = v1;
    return v1;
}

void sub_14110a140(struct s_14110a140_0 *a1, struct s_14110a140_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14110a140_0 *r12;
    void *v1, *v2, *v9, *v22, *v32;
    uint32_t v3, v4, v8, v10, v13, v14, v15, v21, v23, v26, v27, v29, v30, v31, v33, v36, v37, v38;
    bool v5, v28;
    struct s_14110a140_32 *v6;
    struct s_14110a140_33 *v7;
    uint64_t v11, v12, v20, v24, v25, v34, v35;
    struct s_14110a140_35 *v16;
    uint8_t v17, v19;
    struct s_14110a140_36 *v18;
    struct s_14110a140_37 *v39;
    struct s_14110a140_38 *v40;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_60[16];

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (a3 == NULL) {
        return;
    }
    v2 = ((char *)(a3)) + 4;
    v3 = *(uint32_u *)v2;
    if (v3 != 9) {
        v4 = v3;
    } else {
        *(uint32_u *)a4 = 0x271639e1;
        v5 = a2 == NULL;
        if (!v5) {
            v6 = (struct s_14110a140_32 *)a2->f0x780_64;
            if (v6 != NULL) {
                v7 = (struct s_14110a140_33 *)v6->f0x28_64;
                if (v7 != NULL && v7->f0x4_32 == 15) goto L_b39;
            }
        }
        v8 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_78 = 0xd809f78b;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_149fefb00;
            v10 = v8 - 1;
            v11 = v10 & 0xd809f78b;
            for (;;) {
                v12 = v11 << 3;
                v13 = *(uint32_u *)(((char *)(v9)) + v12);
                if (v13 == 0xd809f78b) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), local_78);
                    v14 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                    if ((int32_t)v14 < 0) {
                        r12 = a1;
                        break;
                    }
                    if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1) goto L_b39;
                    r12 = a1;
                    break;
                }
                if (v13 == 0) break;
                v11 = (uint32_t)((v12 + 8) >> 3) & v10;
            }
        }
        v15 = *(uint32_u *)(a1->f0x10_64 + 156);
        v16 = (struct s_14110a140_35 *)sub_144eda820(v15);
        if (v16 == NULL) {
            v17 = 1;
        } else {
            v17 = (v16->f0x10_8 & 0x40) == 0;
        }
        if (!v5) {
            v18 = (struct s_14110a140_36 *)sub_14526f780(v15);
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                v19 = 0;
            } else {
                v19 = v18->f0x182d_8;
            }
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_30();
            v20 = sub_14550c740(a2, ((struct s_140050480_35 *)(local_60)));
            v21 = *(uint32_u *)&g_149fefaf8;
            local_7c = 0x115632a4;
            if (v21 != 0) {
                v22 = *(ptr_u *)&g_149fefb00;
                v23 = v21 - 1;
                v24 = v23 & 0x115632a4;
                for (;;) {
                    v25 = v24 << 3;
                    v26 = *(uint32_u *)(((char *)(v22)) + v25);
                    if (v26 == 0) break;
                    if (v26 != 0x115632a4) goto continue_14110a2d5;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), &local_7c);
                    v27 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                    if ((int32_t)v27 < 0) break;
                    if ((((uint8_t)v20 ^ 1) | !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1)) != 0) break;
                    v28 = v17 == 0;
                    v29 = 0x83ac72a9;
                    v30 = 0x28b7390;
                    goto L_b37;
                continue_14110a2d5:
                    v24 = (uint32_t)((v25 + 8) >> 3) & v23;
                }
            }
            if (__builtin_expect(!!(v19 != 0), 1)) {
                v31 = *(uint32_u *)&g_149fefaf8;
                local_7c = 0x115632a4;
                if (v31 != 0) {
                    v32 = *(ptr_u *)&g_149fefb00;
                    v33 = v31 - 1;
                    v34 = v33 & 0x115632a4;
                    for (;;) {
                        v35 = v34 << 3;
                        v36 = *(uint32_u *)(((char *)(v32)) + v35);
                        if (v36 == 0) break;
                        if (v36 != 0x115632a4) goto continue_14110a37c;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), &local_7c);
                        v37 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                        if ((int32_t)v37 < 0) break;
                        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v37 >> 5) << 2) + 24) >> (v37 & 0x1f)) & 1)) break;
                        v38 = 0xb7f462d5;
                        goto L_b38;
                    continue_14110a37c:
                        v34 = (uint32_t)((v35 + 8) >> 3) & v33;
                    }
                }
            }
            v28 = v17 == 0;
            v29 = 0xde85446f;
            v30 = 0xec345767;
        L_b37:
            v38 = v28 ? v29 : v30;
        L_b38:
            *(uint32_u *)a4 = v38;
        }
    L_b39:
        v4 = *(uint32_u *)v2;
    }
    if (v4 != 8) {
        return;
    }
    *(uint32_u *)v1 = 0xcd0e3344;
    if (a2 == NULL) {
        return;
    }
    v39 = (struct s_14110a140_37 *)a2->f0x28_64;
    if (v39 != NULL) {
        v40 = (struct s_14110a140_38 *)v39->f0x28_64;
        if (v40 != NULL) {
            if ((~*(uint32_u *)(v40->f0x10_64 + 840) & 0x410) == 0) {
                *(uint32_u *)v1 = 0xfed844ec;
            }
        }
    }
    return;
}

uint64_t sub_14110a430(void *a1, struct s_14110a430_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x40_64;
    return sub_14110a440(v1, *(uint32_u *)a1);
}

__regs_t sub_14110a450(struct s_14110a450_0 *a1)
{
    uint128_t xmm0;
    struct s_14110a450_32 *v1;

    v1 = (struct s_14110a450_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    a1->f0x1dd0_32 = a1->f0x1dd0_32 + v1->f0x1c_32;
    sub_14110a4c0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
    sub_14110a4e0(a1, ((struct s_14110a450_32 *)(a1->f0x20_64)));
    a1->f0x20_64 = 0;
    return __tailcall(sub_14110a4b0(a1, 0, 0));
}

void sub_14110a4b0(struct s_14110a4b0_0 *a1, uint8_t a2, uint32_t a3)
{
    a1->f0x1ecd_8 = a2;
    a1->f0x1ed0_32 = a3;
    return;
}

int32_t sub_14110a4c0(struct s_14110a4c0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = (uint32_t)sub_144e4ba80() | 1;
    v1 = a1->f0x8_32;
    a1->f0xc_32 = v1;
    return v1;
}

void sub_14110a4e0(struct s_14110a4e0_0 *a1, struct s_14110a4e0_1 *a2)
{
    uint64_t r8;
    void *v1;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 40;
    if (__builtin_expect(!!((uint8_t)sub_1450aae20(a2->f0x74_32) != 0), 0)) {
        sub_1441d3e90(((struct s_14110a560_0 *)(v1)), ((uint64_t)(a2)), r8);
    }
    sub_14110a560(((struct s_14110a560_0 *)(v1)));
    sub_1451c4230(((struct s_1408a0000_0 *)(a2)));
    sub_14110a540(((void *)(a1->f0x1e10_64)), a2); return;
}

void sub_14110a540(void *a1, void *a2)
{
    if (a1 == NULL) {
        sub_144d9c130(((uint64_t)(a2))); return;
    }
    sub_140093420(a1, ((uint64_t)(a2))); return;
}

void sub_14110a560(struct s_14110a560_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;

    if (__builtin_expect(!!((uint8_t)sub_1450aae20(a1->f0x4c_32) != 0), 0)) {
        sub_1441d3e90(a1, rdx, r8); return;
    }
    return;
}

int32_t sub_14110a590(struct s_14110a590_0 *a1)
{
    struct s_14110a5c0_0 *v1;

    v1 = (struct s_14110a5c0_0 *)sub_145406060(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14110a5c0(v1);
}

int8_t sub_14110a5c0(struct s_14110a5c0_0 *a1)
{
    uint32_t v1;
    struct s_14110a630_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_14110a630_0 *)sub_144f516d0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14110a630(v2) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140fdcfd0(v1) != 0), 1)) {
        return 0;
    }
    if (a1->f0x94c_32 != 0) {
        return 0;
    }
    v3 = sub_14110a970(a1->f0x1bc_32, ((struct s_1400095e0_32 *)(a1->f0x1c0_64)));
    return (uint32_t)v3 == 0;
}

int8_t sub_14110a630(struct s_14110a630_0 *a1)
{
    struct s_14110a630_32 *v1;
    struct s_14110a630_0 *v2, *v3, *v6, *v9, *v12, *v15, *v18, *v21;
    uint32_t v4, v7, v10, v13, v16, v19, v22;
    struct s_14110a630_33 *v5;
    struct s_14110a630_34 *v8;
    struct s_14110a630_35 *v11;
    struct s_14110a630_36 *v14;
    struct s_14110a630_37 *v17;
    struct s_14110a630_38 *v20;
    struct s_14110a630_39 *v23;
    struct s_14110a630_40 *v24;
    uint32_t local_1c;

    v1 = (struct s_14110a630_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_14110a630_0 *)v1->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v2->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v4 = v2->f0xc_32;
            sub_140019da0(v4, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v2))) + 4) == 0) {
                    v3 = v2;
                    goto L_b1;
                }
            } else {
                v2 = (struct s_14110a630_0 *)(uint64_t)v4;
            }
            if (a1->f0x96_8 != 1) {
                return 0;
            }
            v3 = v2;
        }
    } else {
        v3 = a1;
    }
L_b1:
    v5 = (struct s_14110a630_33 *)a1->f0xd0_64;
    if (v5 != NULL) {
        v6 = (struct s_14110a630_0 *)v5->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v7 = v6->f0xc_32;
            sub_140019da0(v7, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v6))) + 4) == 0) {
                    v3 = v6;
                    goto L_b2;
                }
            } else {
                v6 = (struct s_14110a630_0 *)(uint64_t)v7;
            }
            if (a1->f0x106_8 != 1) {
                return 0;
            }
            v3 = v6;
        }
    }
L_b2:
    v8 = (struct s_14110a630_34 *)a1->f0x140_64;
    if (v8 != NULL) {
        v9 = (struct s_14110a630_0 *)v8->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v9->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v10 = v9->f0xc_32;
            sub_140019da0(v10, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v9))) + 4) == 0) {
                    v3 = v9;
                    goto L_b3;
                }
            } else {
                v9 = (struct s_14110a630_0 *)(uint64_t)v10;
            }
            if (a1->f0x176_8 != 1) {
                return 0;
            }
            v3 = v9;
        }
    }
L_b3:
    v11 = (struct s_14110a630_35 *)a1->f0x1b0_64;
    if (v11 != NULL) {
        v12 = (struct s_14110a630_0 *)v11->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v12->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v13 = v12->f0xc_32;
            sub_140019da0(v13, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v12))) + 4) == 0) {
                    v3 = v12;
                    goto L_b4;
                }
            } else {
                v12 = (struct s_14110a630_0 *)(uint64_t)v13;
            }
            if (a1->f0x1e6_8 != 1) {
                return 0;
            }
            v3 = v12;
        }
    }
L_b4:
    v14 = (struct s_14110a630_36 *)a1->f0x220_64;
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        v15 = (struct s_14110a630_0 *)v14->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v15->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v16 = v15->f0xc_32;
            sub_140019da0(v16, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v15))) + 4) == 0) {
                    v3 = v15;
                    goto L_b5;
                }
            } else {
                v15 = (struct s_14110a630_0 *)(uint64_t)v16;
            }
            if (a1->f0x256_8 != 1) {
                return 0;
            }
            v3 = v15;
        }
    }
L_b5:
    v17 = (struct s_14110a630_37 *)a1->f0x290_64;
    if (v17 != NULL) {
        v18 = (struct s_14110a630_0 *)v17->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v18->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v19 = v18->f0xc_32;
            sub_140019da0(v19, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v18))) + 4) == 0) {
                    v3 = v18;
                    goto L_b6;
                }
            } else {
                v18 = (struct s_14110a630_0 *)(uint64_t)v19;
            }
            if (a1->f0x2c6_8 != 1) {
                return 0;
            }
            v3 = v18;
        }
    }
L_b6:
    v20 = (struct s_14110a630_38 *)a1->f0x300_64;
    if (v20 != NULL) {
        v21 = (struct s_14110a630_0 *)v20->f0x10_64;
        v3 = (struct s_14110a630_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v21->f0x4e_8);
        if ((uint8_t)sub_144da4370(((uint8_t)(v3))) == 0) {
            v22 = v21->f0xc_32;
            sub_140019da0(v22, &local_1c);
            if (__builtin_expect(!!(local_1c == 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14073b020(v21))) + 4) == 0) {
                    v3 = v21;
                    goto L_b7;
                }
            } else {
                v21 = (struct s_14110a630_0 *)(uint64_t)v22;
            }
            if (a1->f0x336_8 != 1) {
                return 0;
            }
            v3 = v21;
        }
    }
L_b7:
    v23 = (struct s_14110a630_39 *)a1->f0x370_64;
    if (v23 == NULL) {
        return 1;
    }
    v24 = (struct s_14110a630_40 *)v23->f0x10_64;
    v23 = (struct s_14110a630_39 *)sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | v24->f0x4e_8);
    if ((uint8_t)(uint64_t)v23 != 0) {
        return 1;
    }
    sub_140019da0(v24->f0xc_32, &local_1c);
    if (__builtin_expect(!!(local_1c == 0), 0)) {
        v23 = (struct s_14110a630_39 *)sub_14073b020(v24);
        if (v23->f0x4_32 == 0) {
            return 1;
        }
    }
    if (a1->f0x3a6_8 != 1) {
        return 0;
    }
    return 1;
}

int32_t sub_14110a970(uint32_t a1, struct s_14110a970_1 *a2)
{
    uint64_t v1, v6, v10;
    uint32_t v2, v3, v7, v8, v9;
    struct s_14110a970_32 *v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 * 232 + (uint64_t)a2;
    v2 = 0;
    for (;;) {
        v3 = a2->f0x4_32;
        if (v3 != 0) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
                if (v7 != 0x1ffff) {
                    v8 = v7 & 0x1ffff;
                    v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v4->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v10 = v8 * v4->f0x8_32 + v4->f0x0_64;
                        goto continue_b9;
                    }
                }
                v10 = 0;
            continue_b9:
                v2 = v2 + 1 - (v10 == 0);
                v6 = v6 + 1;
            } while (v3 != v6);
        }
        a2 = ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 232));
        if ((uint64_t)a2 == v1) break;
    }
    return v2;
}

int8_t sub_14110aa10(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_c;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!((v1 & (a1 | a2)) != 0), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)a3;
        } else {
            v3 = v1;
        }
        local_c = v3;
        v2 = sub_14110aa60(&local_c);
    }
    return v2;
}

int8_t sub_14110aa60(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1 & *(uint32_u *)&g_1499f76bc;
    *(uint32_u *)a1 = v1;
    return (*(uint32_u *)&g_147bb7e44 & v1) != 0;
}

uint64_t class_1465c47b0::vf1(void *a2)
{
    struct s_14110aa80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                ((struct class_1465c4700 *)((struct class_1465c4700 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1465c4700 *class_1465c4700::ctor_2(struct class_1465c47b0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c4700_vtbl *)((void *)&g_1465c4700));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x48_64 = (uint64_t)a2;
    return this;
}

uint64_t sub_14110ab70(void *a1, struct s_14110ab70_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14110ab80)(((struct s_1402c6290_65 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_14110ab80(struct s_14110ab80_0 *a1, float a2)
{
    a1->f0x11c_32 = as_u32(a2);
    return;
}

int32_t sub_14110ab90(uint32_t a1)
{
    struct s_14110ab90_32 *v1, *v5;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v4, v7, v9, v11, v12, v14, v15, v16, v18, v19, v20;
    uint64_t v6, v8, v10, v13, v17;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a1, ((struct s_140194450_2 *)(local_48))) == 0) {
        return 0;
    }
    v1 = ((struct s_14110ab90_32 *)(*(ptr_u *)local_48));
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 30) {
        return sub_14110ad00(a1);
    }
    if (__builtin_expect(!!(v3 != 29), 0)) {
        v4 = 0;
    } else {
        v5 = (uint8_t)sub_144dd33e0(v1, v2, 29, 0) != 0 ? v1 : NULL;
        v6 = sub_14110af10(v5->f0x4_32);
        v7 = (uint32_t)sub_14110af10(v5->f0x8_32) + (uint32_t)v6;
        v8 = sub_14110af10(v5->f0xc_32);
        v9 = (uint32_t)sub_14110af10(v5->f0x10_32) + (uint32_t)v8 + v7;
        v10 = sub_14110af10(v5->f0x14_32);
        v11 = (uint32_t)sub_14110af10(v5->f0x18_32) + (uint32_t)v10;
        v12 = (uint32_t)sub_14110af10(v5->f0x1c_32) + v11 + v9;
        v13 = sub_14110af10(v5->f0x20_32);
        v14 = (uint32_t)sub_14110af10(v5->f0x24_32) + (uint32_t)v13;
        v15 = (uint32_t)sub_14110af10(v5->f0x28_32) + v14;
        v16 = (uint32_t)sub_14110af10(v5->f0x2c_32) + v15 + v12;
        v17 = sub_14110af10(v5->f0x30_32);
        v18 = (uint32_t)sub_14110af10(v5->f0x34_32) + (uint32_t)v17;
        v19 = (uint32_t)sub_14110af10(v5->f0x38_32) + v18;
        v20 = (uint32_t)sub_14110af10(v5->f0x3c_32) + v19;
        v4 = (uint32_t)sub_14110af10(v5->f0x40_32) + v20 + v16;
    }
    return v4;
}

int32_t sub_14110ad00(uint32_t a1)
{
    struct s_1454f7720_0 *v1;
    uint32_t v2, v3, v7, v10, v14, v17, v21, v24, v28;
    void *v4, *v11, *v18, *v25, *v29;
    uint64_t v5, v6, v12, v13, v19, v20, v26, v27, v30, v31;
    struct s_144dd3550_0 *v8;
    struct s_14110ad00_32 *v9;
    struct s_144dd3550_0 *v15;
    struct s_14110ad00_33 *v16;
    struct s_144dd3550_0 *v22;
    struct s_14110ad00_34 *v23;
    uint32_t local_9c;
    uint8_t local_98[76];

    v1 = (struct s_1454f7720_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 30);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint32_u *)&local_98[40] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    sub_1454f7720(v1, ((struct s_140893b60_1 *)(local_98)));
    v2 = *(uint32_u *)&local_98[8];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)local_98;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        v3 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v7)), &local_9c);
            v9 = (struct s_14110ad00_32 *)sub_144dd3550(v8, local_9c, 31);
            if (v9 != NULL) {
                v3 = v3 + ((v9->f0x4_8 & 3) == 0);
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v10 = *(uint32_u *)&local_98[24];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_98[16];
        v12 = (uint64_t)v10 << 2;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v11)) + v13);
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v14)), &local_9c);
            v16 = (struct s_14110ad00_33 *)sub_144dd3550(v15, local_9c, 31);
            if (v16 != NULL) {
                v3 = v3 + ((v16->f0x4_8 & 3) == 0);
            }
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    v17 = *(uint32_u *)&local_98[40];
    if (v17 != 0) {
        v18 = *(ptr_u *)&local_98[32];
        v19 = (uint64_t)v17 << 2;
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)(((char *)(v18)) + v20);
            v22 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v21)), &local_9c);
            v23 = (struct s_14110ad00_34 *)sub_144dd3550(v22, local_9c, 31);
            if (v23 != NULL) {
                v3 = v3 + ((v23->f0x4_8 & 3) == 0);
            }
            v20 = v20 + 4;
            if (v19 == v20) break;
        }
    }
    v24 = *(uint32_u *)&local_98[56];
    if (v24 != 0) {
        v25 = *(ptr_u *)&local_98[48];
        v26 = (uint64_t)v24 << 2;
        v27 = 0;
        do {
            v3 = v3 + (uint32_t)sub_14110af10(*(uint32_u *)(((char *)(v25)) + v27));
            v27 = v27 + 4;
        } while (v26 != v27);
    }
    v28 = *(uint32_u *)&local_98[72];
    if (v28 != 0) {
        v29 = *(ptr_u *)&local_98[64];
        v30 = (uint64_t)v28 << 2;
        v31 = 0;
        for (;;) {
            v3 = v3 + (uint32_t)sub_14110af10(*(uint32_u *)(((char *)(v29)) + v31));
            v31 = v31 + 4;
            if (v30 == v31) break;
        }
    }
    return v3;
}

int32_t sub_14110af10(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    struct s_1454f7720_0 *v2;
    uint32_t v3, v4, v8, v11, v15, v18, v22, v25, v29;
    void *v5, *v12, *v19, *v26, *v30;
    uint64_t v6, v7, v13, v14, v20, v21, v27, v28, v31, v32;
    struct s_144dd3550_0 *v9;
    struct s_14110af10_32 *v10;
    struct s_144dd3550_0 *v16;
    struct s_14110af10_33 *v17;
    struct s_144dd3550_0 *v23;
    struct s_14110af10_34 *v24;
    uint32_t local_9c;
    uint8_t local_98[76];

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)((uint32_t)a1)), local_98);
    v2 = (struct s_1454f7720_0 *)sub_144dd3550(v1, *(uint32_u *)local_98, 30);
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint32_u *)&local_98[40] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    sub_1454f7720(v2, ((struct s_140893b60_1 *)(local_98)));
    v3 = *(uint32_u *)&local_98[8];
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)local_98;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        v4 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), &local_9c);
            v10 = (struct s_14110af10_32 *)sub_144dd3550(v9, local_9c, 31);
            if (v10 != NULL) {
                v4 = v4 + ((v10->f0x4_8 & 3) == 0);
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v11 = *(uint32_u *)&local_98[24];
    if (v11 != 0) {
        v12 = *(ptr_u *)&local_98[16];
        v13 = (uint64_t)v11 << 2;
        v14 = 0;
        for (;;) {
            v15 = *(uint32_u *)(((char *)(v12)) + v14);
            v16 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v15)), &local_9c);
            v17 = (struct s_14110af10_33 *)sub_144dd3550(v16, local_9c, 31);
            if (v17 != NULL) {
                v4 = v4 + ((v17->f0x4_8 & 3) == 0);
            }
            v14 = v14 + 4;
            if (v13 == v14) break;
        }
    }
    v18 = *(uint32_u *)&local_98[40];
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_98[32];
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        for (;;) {
            v22 = *(uint32_u *)(((char *)(v19)) + v21);
            v23 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v22)), &local_9c);
            v24 = (struct s_14110af10_34 *)sub_144dd3550(v23, local_9c, 31);
            if (v24 != NULL) {
                v4 = v4 + ((v24->f0x4_8 & 3) == 0);
            }
            v21 = v21 + 4;
            if (v20 == v21) break;
        }
    }
    v25 = *(uint32_u *)&local_98[56];
    if (v25 != 0) {
        v26 = *(ptr_u *)&local_98[48];
        v27 = (uint64_t)v25 << 2;
        v28 = 0;
        for (;;) {
            v4 = v4 + (uint32_t)sub_14110af10((uint8_t)*(uint32_u *)(((char *)(v26)) + v28));
            v28 = v28 + 4;
            if (v27 == v28) break;
        }
    }
    v29 = *(uint32_u *)&local_98[72];
    if (v29 != 0) {
        v30 = *(ptr_u *)&local_98[64];
        v31 = (uint64_t)v29 << 2;
        v32 = 0;
        for (;;) {
            v4 = v4 + (uint32_t)sub_14110af10((uint8_t)*(uint32_u *)(((char *)(v30)) + v32));
            v32 = v32 + 4;
            if (v31 == v32) break;
        }
    }
    return v4;
}

uint64_t class_1466233a0::vf0(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_14110b130_32 *v3;
    void *v4;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint32_u *)(((char *)(a2)) + this->f0x10_16);
    local_1c = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_14110b130_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14110b130_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_18);
                *(uint32_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_14110b1a0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_18, &local_1c);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct s_14110b1a0_16 *sub_14110b1a0(struct s_14110b1a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_14110b1a0_32 *v12, *v13;
    struct s_14110b1a0_16 *v19;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (__builtin_expect(!!(v6 != v4 || v5 != 0), 1)) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_14110b1a0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_14110b1a0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_14110b1a0_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_32 = *(uint32_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

uint64_t class_1466234f0::vf0(void *a2, uint64_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v6, v7, v8;
    struct s_14110b330_32 *v3;
    void *v4;
    uint128_t v9;
    uint8_t local_40[24];

    *(uint64_u *)local_40 = a3;
    *(uint128_t *)&local_40[8] = *(uint128_u *)(((char *)(a2)) + this->f0x10_16);
    v1 = this->f0x20_32;
    if (v1 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)));
        v2 = this->f0x20_32;
    } else {
        v3 = ((struct s_14110b330_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14110b330_32 *)(v3->f0x18_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_14449ac80(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), local_40);
                *(uint128_u *)v4 = *(uint128_t *)&local_40[8];
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
        v2 = v1;
    }
    v5 = this->f0x28_32 + 1;
    this->f0x28_32 = v5;
    if (__builtin_expect(!!(v5 == (uint32_t)v2 && this->f0x2f_8 != 0), 0)) {
        v6 = sub_1400f6200(v2);
        sub_14110b7e0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), (uint32_t)v6);
        v2 = this->f0x20_32;
    }
    v7 = this->f0x18_64 + ((a3 % (uint32_t)v2) << 3);
    v8 = *(uint64_u *)v7;
    v4 = (void *)sub_144f97130(32);
    if (v4 != NULL) {
        v9 = *(uint128_t *)&local_40[8];
        *(uint64_u *)v4 = a3;
        *(uint128_u *)(((char *)(v4)) + 8) = v9;
        *(uint64_u *)(((char *)(v4)) + 24) = v8;
    }
    *(ptr_u *)v7 = v4;
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

void sub_14110b420(struct s_14110b420_0 *a1, struct s_14110b420_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v48, v49, v50, v51, v56;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v52, *v54, *v58, *v60, *v61;
    uint16_t v5, v59;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v53, v57, v62;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint16_u *)a3;
            v6 = v1 - 1;
            v7 = (uint32_t)v5 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint16_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v5) goto continue_14110b5f2;
                        v19 = v17 | (v11 << 4);
                        v18 = v1 << 4;
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b10;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b10:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14110b5f2:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v1 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 > 16 ? v32 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v2;
            local_48 = v42;
            v43 = v2;
            for (;;) {
                v44 = ((char *)(v43)) + 16;
                local_50 = (uint64_t)v44;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b39;
                    v47 = ((char *)(v44)) + v45 * 24;
                    v48 = a1->f0x0_32 - 1;
                    v52 = (void *)a1->f0x8_64;
                    v49 = (uint32_t)*(uint16_u *)v47 * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v53 = (v51 >> 7) & v48;
                    for (;;) {
                        v54 = ((char *)(v52)) + v53 * 400;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v48;
                    }
                    v57 = ctz32(v56);
                    v58 = ((char *)(v47)) + 8;
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v51 & 0x7f;
                    v59 = *(uint16_u *)v47;
                    v60 = ((char *)(v54)) + v57 * 24;
                    *(uint16_u *)(((char *)(v60)) + 16) = v59;
                    ((struct s_14448c950_0 * (*)(FD_ANYARGS))sub_14448c950)(((char *)(v60)) + 24, v58, (uint8_t)v59);
                    *(uint8_t *)v46 = 128;
                    sub_140cb9ac0(((struct s_140005570_0 *)(v58)));
                    v61 = ((char *)(v47)) + 16;
                    v62 = *(uint64_u *)v61;
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                    *(uint64_u *)v61 = 0;
                continue_b39:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 400;
                local_58 = (uint64_t)v43;
                if ((uint64_t)v43 == v42) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14110b7e0(struct s_14110b7e0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_14110b7e0_32 *v7, *v8;

    v1 = (uint32_t)a2;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a2 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_14110b7e0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_14110b7e0_32 *)v7->f0x18_64;
                v9 = ((char *)(v3)) + ((v7->f0x0_64 % v1) << 3);
                v7->f0x18_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    a1->f0x8_32 = a2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_14110b880_1 *sub_14110b880(struct s_14110b880_0 *a1, struct s_14110b880_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v15;
    uint64_t v6, v7, v14;
    void *v8;

    for (;;) {
        v1 = a1->f0x58_32;
        if (v1 == 0) goto continue_b8;
        v2 = a2->f0x18_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = a1->f0x60_64;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint32_u *)v8;
        if (v9 != v2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v3;
                v8 = (void *)(v6 + (v7 << 4));
                v11 = *(uint32_u *)v8;
                if (v11 == v2) goto L_b15;
                v10 = v11;
            }
            if (a1->f0x5c_32 == v1 * 75 / 100) goto continue_b8;
            a1->f0x5c_32 = a1->f0x5c_32 + 1;
            v6 = a1->f0x60_64;
            *(uint32_u *)v8 = v2;
            v12 = a1->f0x58_32;
            v13 = (uint32_t)(((uint64_t)v8 - v6) >> 4);
            if (v12 == v13) {
                v14 = v13;
                break;
            }
            v14 = v13;
            do {
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v14 << 4)) != 0) {
                    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v14 << 4) + 8) = a2;
                    return a2;
                }
                v15 = (uint32_t)v14 + 1;
                v14 = v15;
            } while (v12 != v15);
            v14 = v12;
            break;
        }
        for (;;) {
        L_b15:
            if (v1 == (uint32_t)v7) break;
            v14 = (uint32_t)v7;
            if (*(uint32_u *)(v6 + (v14 << 4)) != 0) {
                *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v14 << 4) + 8) = a2;
                return a2;
            }
            v7 = (uint32_t)v7 + 1;
        }
        v14 = v1;
        break;
    continue_b8:
        sub_140c888d0(((struct s_140c888d0_0 *)(((char *)((void *)a1)) + 88)), v1 << 1);
    }
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v14 << 4) + 8) = a2;
    return a2;
}

int32_t sub_14110b9b0(struct s_14110b9b0_0 *a1)
{
    struct s_14110b9b0_32 *v1;
    uint64_t v2, v6;
    struct s_14110b9b0_33 *v3;
    int32_t v4;
    struct s_14110bbe0_1 *v5;
    uint8_t v7;

    v1 = (struct s_14110b9b0_32 *)sub_14110bb10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1424b9480(v1->f0x8_32);
        if ((uint8_t)sub_14110be30((uint32_t)v2) != 0) {
            return v2;
        }
    }
    v3 = (struct s_14110b9b0_33 *)sub_14110bae0(a1);
    if (v3 != NULL) {
        v4 = v3->f0x38_32;
        if (v4 > -1) {
            return v4;
        }
    }
    v5 = (struct s_14110bbe0_1 *)sub_14110ba40(a1);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = ((uint64_t)(sub_14110bbe0(a1, v5)));
    if (v6 != 0) {
        v7 = *(uint8_t *)v6;
        if ((uint8_t)sub_14110be30(v7) != 0) {
            return (uint32_t)v7;
        }
    }
    return 0xffffffff;
}

uint64_t sub_14110ba40(struct s_140cb0fd0_0 *a1)
{
    struct s_14110ba40_32 *v1;

    v1 = (struct s_14110ba40_32 *)sub_140cb0fd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14110ba70(v1->f0x30_32)));
}

void *sub_14110ba70(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147bb9f78;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bb9f70;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = ((char *)(v4)) + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = ((char *)(v7)) + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void *sub_14110bae0(struct s_14110bae0_0 *a1)
{
    struct s_14110bae0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14110bae0_32 *)sub_1450ab0f0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x40_64;
        }
    }
    return NULL;
}

void *sub_14110bb10(uint32_t a1)
{
    struct s_14110bb10_32 *v1;
    void *v2, *v6, *v8;
    struct s_14110bb10_33 *v3;
    uint64_t v4, v9;
    struct s_14110bb10_34 *v5;
    uint32_t v7;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_14110bb10_32 *)sub_1450ab0f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)&g_147ed14e4 << 3) + 112)));
    if (v3 == NULL) {
        return NULL;
    }
    if (v3->f0x10_16 == 0) {
        return NULL;
    }
    v4 = 0;
    do {
        v5 = ((struct s_14110bb10_34 *)(*(ptr_u *)(v3->f0x8_64 + (v4 << 3))));
        if (v5 == NULL || v5->f0x40_32 != 0xd22a3d23) goto continue_b13;
        v6 = (void *)v5->f0x38_64;
        v7 = *(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8);
        if (v7 == 0) goto continue_b13;
        v8 = (void *)sub_142ffb690(v7);
        if (v8 == NULL) goto continue_b13;
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && *(uint32_u *)v9 != 0) {
            if ((uint8_t)sub_144da4370((v9 & 0xffffffffffffff00) | v5->f0x44_8) != 0) {
                return v8;
            }
        }
    continue_b13:
        v4 = v4 + 1;
    } while (v4 < v3->f0x10_16);
    return NULL;
}

void *sub_14110bbe0(void *a1, struct s_14110bbe0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6;
    float v3, v7, v17, v18;
    void *v4, *v10;
    uint64_t v5, v8, v9, v11, v12, v13, v14, v16;
    struct s_14110bbe0_32 *v15;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[258];

    v1 = a2->f0x18_16;
    local_168 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        if (__builtin_expect(!!(a2->f0x18_16 == 0), 0)) {
            v2 = 0;
            v3 = 0.0f;
        } else {
            v5 = 0;
            v2 = 0;
            v6 = v1;
            v7 = 0.0f;
            v8 = 0;
            do {
                v9 = a2->f0x10_64 + v5;
                if ((uint8_t)sub_14110be30(*(uint8_t *)v9) == 0) goto continue_b8;
                v10 = (void *)(v9 + 8);
                if (__builtin_expect(!!(*(uint64_u *)v10 != 0), 0)) {
                    v11 = local_168;
                    *(uint16_u *)local_160 = 0;
                    *(uint8_t *)&local_160[2] = 1;
                    *(uint16_u *)&local_160[72] = 0;
                    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_160[112] = 0;
                    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_160, 0, ((void *)(v11)));
                    if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v10)), ((struct s_1400704c0_1 *)(local_160))) == 0) goto continue_b8;
                }
                if (__builtin_expect(!!(v2 == v6), 0)) {
                    local_170 = (uint64_t)v4;
                    v12 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                    v4 = (void *)sub_144d9c140(8, v12 << 3);
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        memcpy(v4, ((void *)(local_170)), (uint64_t)v6 << 3);
                    }
                    if (__builtin_expect(!!(local_170 != 0), 1)) {
                        sub_144d9c130(local_170);
                    }
                } else {
                    v12 = v6;
                }
                *(uint64_u *)(((char *)(v4)) + ((uint64_t)v2 << 3)) = v9;
                v2 = v2 + 1;
                v6 = v12;
                v7 = v7 + *(float_u *)(a2->f0x10_64 + v5 + 4);
            continue_b8:
                v8 = v8 + 1;
                v5 = v5 + 16;
            } while (v8 < a2->f0x18_16);
            v3 = v7 * 3.051851e-5f;
        }
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v4 == NULL) {
            return NULL;
        }
        v15 = NULL;
    } else {
        v16 = 0;
        v17 = v3 * (float)(int32_t)((uint32_t)v14 & 0x7fff);
        do {
            v15 = ((struct s_140025f40_2 *)(*(ptr_u *)(((char *)(v4)) + (v16 << 3))));
            if (v15 == NULL) goto continue_b17;
            v18 = v15->f0x4_f32;
            if (v18 >= v17) {
                sub_144d9c130(((uint64_t)(v4)));
                return (void *)v15;
            }
            v17 = v17 - v18;
        continue_b17:
            v16 = v16 + 1;
        } while (v2 != v16);
        v15 = NULL;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return (void *)v15;
}

int8_t sub_14110be30(uint32_t a1)
{
    return a1 < 24;
}

void sub_14110be40(struct s_14110be40_0 *a1, uint64_t a2)
{
    struct s_14110be40_32 *v1, *v2;
    uint32_t v3, v4, v9, v10, v16;
    uint64_t v5, v7, v12, v14;
    struct s_14110be40_36 *v6;
    struct s_14110be40_38 *v8;
    struct s_14110be40_33 *v11;
    struct s_14110be40_34 *v13;
    struct s_14110be40_35 *v15;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[16];

    local_80 = (uint64_t)&a1->f0x58_64;
    v1 = (struct s_14110be40_32 *)a1->f0x58_64;
    *(uint32_u *)local_78 = v1->f0x0_32;
    *(uint64_u *)&local_78[8] = v1->f0x8_64;
    v2 = ((struct s_14110be40_32 *)(((char *)((void *)v1)) - 32));
    *(uint128_u *)&local_78[16] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    a1->f0x58_64 = (uint64_t)v2;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = *(uint64_u *)(((char *)((void *)v1)) - 24);
    *(uint128_u *)&local_58[16] = *(uint128_u *)(((char *)((void *)v1)) - 16);
    a1->f0x58_64 = (uint64_t)v1 - 64;
    v4 = v3 & 0x1f;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v5 = 1010;
            goto L_b10;
        }
        v6 = ((struct s_140001140_32 *)(*(ptr_u *)&local_58[16]));
        v7 = v6->f0x8_64 + 128;
    } else {
        v7 = *(uint64_u *)&local_58[16];
        v6 = NULL;
    }
    if (v7 == (uint64_t)v6) {
        v5 = 1009;
    L_b10:
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), v5, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445df7b0(a1, local_38);
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 != 0) {
        v10 = v3;
    } else {
        v11 = ((struct s_14110be40_33 *)(*(ptr_u *)&local_58[16]));
        v12 = a2 - 1;
        v13 = (struct s_14110be40_34 *)v11->f0x28_64;
        if ((int64_t)v12 >= 0) {
            v14 = v13->f0x28_64;
            v15 = ((struct s_14110be40_35 *)(((char *)((void *)v13)) + 40));
            goto L_b14;
        }
        v15 = ((struct s_14110be40_35 *)(((char *)((void *)v13)) + 40));
    L_b13:
        v15 = (struct s_14110be40_35 *)v15->f0x8_64;
        v14 = v15->f0x0_64;
    L_b14:
        if (v14 > v12) goto L_b13;
        sub_14110bfe0(((struct s_14110bfe0_0 *)(v15->f0x10_64 + (((uint32_t)v12 - v14) << 6) + 16)), local_38, ((struct s_1402bc1e0_32 *)(v13->f0x98_64)), ((struct s_14041fc70_0 *)(local_78)), ((uint64_t)(v11)));
        v10 = *(uint32_u *)local_58;
    }
    if ((v10 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    v16 = *(uint32_u *)local_78;
    if (__builtin_expect(!!((v16 & 0x1e) > 9), 0)) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    return;
}

void sub_14110bfe0(struct s_14110bfe0_0 *a1, void *a2, struct s_14110bfe0_2 *a3, struct s_14110bfe0_3 *a4, uint64_t a5)
{
    struct s_14110bfe0_32 *v1;
    int32_t v2, v6, v7, v15, v17, v27, v31, v33, v34, v35, v36, v37, v39, v40, v42;
    struct s_14110bfe0_34 *v3;
    void *v4, *v11, *v13, *v20, *v23, *v32;
    uint64_t v5, v24;
    struct s_145490090_0 *v8, *v9;
    struct s_14110bfe0_41 *v10;
    struct s_14110bfe0_42 *v12;
    struct s_14110bfe0_43 *v14;
    struct s_14110bfe0_45 *v16;
    struct s_14110bfe0_33 *v18;
    struct s_14110bfe0_37 *v19, *v21, *v22;
    struct s_14110bfe0_40 *v25;
    struct s_14110bfe0_39 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v29;
    uint128_t v30;
    struct s_14110bfe0_36 *v38;
    struct s_14110bfe0_44 *v41;
    uint8_t local_d8[40];
    uint8_t local_b0[16];
    uint8_t local_90[40];
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_14110bfe0_32 *)a5;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 3) == 0 || (int32_t)a3->f0x40_32 > 0 || *(uint32_u *)(v1->f0x28_64 + 144) == 20), 1)) {
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        v3 = (struct s_14110bfe0_34 *)sub_1453f0c50(a3, a4->f0x0_32, ((void *)(a4->f0x10_64)));
        if ((int32_t)(v2 << 21) > 1476395007 || ((uint32_t)v3->f0x88_64 & 0x20) != 0) {
            sub_145490090(((struct s_14041fc70_0 *)(local_d8)), ((struct s_140d5fa90_0 *)(a4)));
        } else {
            v4 = (void *)sub_1413b60c0(a1, a3);
            if (v4 == NULL) {
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b0)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(a3->f0x10_64 + 536))));
                sub_1445e36d0(a3, local_b0);
                v5 = (uint64_t)local_b0;
                goto L_b13;
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4, a4, local_d8)   == 0), 1)) {
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b0)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a3->f0x10_64 + 536))));
                sub_1445df7b0(a3, local_b0);
                v5 = (uint64_t)local_b0;
                goto L_b13;
            }
        }
        v6 = ((int32_t)(a1->f0x0_32 << 21) >> 27) - 1;
        if (v6 > 13) {
            *(uint8_t *)a2 = 0;
            goto L_b80;
        }
        v7 = a1->f0x4_32;
        switch ((uint64_t)v6) {
        case 0:
            v8 = (struct s_145490090_0 *)(((uint64_t)v7 << 5) + v1->f0xb0_64);
            sub_145490090(v8, ((struct s_140d5fa90_0 *)(local_d8)));
            break;
        case 1:
            v9 = ((struct s_14041fc70_0 *)(((char *)((void *)v1)) + v7));
            sub_145490090(v9, ((struct s_140d5fa90_0 *)(local_d8)));
            break;
        case 2:
            sub_140fea050(((char *)((void *)v1)) + v7, *(uint32_u *)local_d8, *(uint64_u *)&local_d8[16]);
            break;
        case 3:
            v10 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_d8[16]));
            v11 = ((char *)((void *)v1)) + v7;
            if (*(uint64_u *)v11 != (uint64_t)v10) {
                if (v10 != NULL) {
                    v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d04a30(v11);
                *(ptr_u *)v11 = v10;
            }
            break;
        case 4:
            *(uint8_t *)(((char *)((void *)v1)) + v7) = *(uint8_t *)&local_d8[16];
            break;
        case 5: case 6:
            *(uint32_u *)(((char *)((void *)v1)) + v7) = *(uint32_u *)&local_d8[16];
            break;
        case 7:
            *(uint64_u *)(((char *)((void *)v1)) + v7) = *(uint64_u *)&local_d8[16];
            break;
        case 8:
            v12 = ((struct s_140003730_35 *)(*(ptr_u *)&local_d8[16]));
            v13 = ((char *)((void *)v1)) + v7;
            v14 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_140d0a190(v14, __noarg);
                }
            }
            *(ptr_u *)v13 = v12;
            if (v12 != NULL) {
                v12->f0x18_32 = v12->f0x18_32 + 1;
            }
            break;
        case 9: case 11:
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_b0)), 1074, ((struct class_146634c98 *)(*(uint64_u *)(a3->f0x10_64 + 536))));
            sub_145b86540(a3, local_b0);
            v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b0[8]));
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_140d0a190(v16, __noarg);
            }
            break;
        case 10:
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_b0)), 1037, ((struct class_146634c98 *)(*(uint64_u *)(a3->f0x10_64 + 536))));
            sub_145b86540(a3, local_b0);
            v5 = (uint64_t)local_b0;
            goto L_b13;
        case 12: case 13:
            v18 = (struct s_14110bfe0_33 *)v1->f0x28_64;
            v19 = (struct s_14110bfe0_37 *)v18->f0xb0_64;
            if (v19 == NULL) {
                v20 = *(ptr_u *)(v18->f0x98_64 + 72);
                v21 = (struct s_14110bfe0_37 *)VCALL(v20, 10)(v20, 32, 0);
                if (v21 != NULL) {
                    sub_140bd6df0(v21, v18);
                }
                v19 = (struct s_14110bfe0_37 *)v18->f0xb0_64;
                if (v19 != v21) {
                    if (v19 == NULL) {
                        v22 = v21;
                    } else if (v18->f0xb8_8 != 1) {
                        v22 = v21;
                    } else {
                        v18->f0xb8_8 = 0;
                        *(ptr_u *)&local_90[32] = v21;
                        *(ptr_u *)&local_d8[32] = v19;
                        v23 = (void *)v19->f0x8_64;
                        v24 = v19->f0x10_64;
                        if (v24 == 0) {
                            v25 = ((struct s_140001140_32 *)(*(ptr_u *)&local_d8[32]));
                        } else {
                            v26 = ((struct s_14041fc70_0 *)(((char *)(v23)) + (v24 << 5) - 32));
                            do {
                                v27 = v26->f0x0_32;
                                if ((v27 & 0x1e) <= 9) goto continue_b25;
                                if ((v27 >> 9) & 1) {
                                    sub_141a1bbd0(v26);
                                } else {
                                    sub_145282af0(v26);
                                }
                            continue_b25:
                                v26 = ((struct s_14041fc70_0 *)(((char *)((void *)v26)) - 32));
                                v24 = v24 - 1;
                            } while (v24 != 0);
                            v25 = ((struct s_140001140_32 *)(*(ptr_u *)&local_d8[32]));
                            v23 = (void *)v25->f0x8_64;
                        }
                        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v28->vt->vf12__purecall(v28, v23);
                        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v29->vt->vf12__purecall(v29, v25);
                        v22 = ((struct s_140596330_32 *)(*(ptr_u *)&local_90[32]));
                    }
                    v18->f0xb0_64 = (uint64_t)v21;
                    v19 = v21;
                    v21 = v22;
                }
                v18->f0xb8_8 = v21 != NULL;
            }
            sub_140d3d280(v19->f0x0_64, ((void *)(v19->f0x8_64)), ((struct s_140d3d280_2 *)(local_b0)), v7 + 1);
            sub_140d3d9e0();
            v30 = *(uint128_u *)&g_149e31270;
            v31 = *(uint32_u *)&g_149e31260;
            v32 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_90 = v31;
            *(ptr_u *)&local_90[8] = v32;
            *(uint128_u *)&local_90[16] = v30;
            if ((v31 & 0x1e) >= 10) {
                if ((v31 >> 9) & 1) {
                    sub_140d069b0(v32);
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                }
            }
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_60)), ((struct class_14663e700 *)(v1)));
            local_64 = 1;
            sub_1411feaf0(a3, ((struct s_1411feaf0_1 *)(local_b0)), ((uint64_t)(&local_60)), ((struct s_140596330_34 *)(local_90)), ((uint64_t)(&local_64)), ((uint64_t)(local_d8)), 0, 1);
            v33 = local_60;
            if ((v33 & 0x1e) >= 10) {
                if ((v33 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
                }
            }
            if (a3->f0xb8_8 == 1) {
                *(uint8_t *)a2 = 0;
                v34 = *(uint32_u *)local_90;
                if ((v34 & 0x1e) >= 10) {
                    if ((v34 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                    }
                }
                v35 = *(uint32_u *)local_b0;
                if ((v35 & 0x1e) < 10) goto L_b80;
                if ((v35 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
                    goto L_b80;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
                goto L_b80;
            }
            v36 = *(uint32_u *)local_90;
            if ((v36 & 0x1e) >= 10) {
                if ((v36 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                }
            }
            v37 = *(uint32_u *)local_b0;
            if ((v37 & 0x1e) >= 10) {
                if ((v37 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
                }
            }
            break;
        default:
            __unreachable();
        }
        *(uint8_t *)a2 = 1;
        goto L_b80;
    L_b13:
        v38 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
        v39 = v38->f0x18_32;
        v38->f0x18_32 = v39 - 1;
        if (v39 != 1) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_140d0a190(v38, __noarg);
            *(uint8_t *)a2 = 0;
        }
    L_b80:
        v40 = *(uint32_u *)local_d8;
        if ((v40 & 0x1e) >= 10) {
            if ((v40 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
            }
        }
    } else {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_d8)), 1074, ((struct class_146634c98 *)(*(uint64_u *)(a3->f0x10_64 + 536))));
        sub_145b86540(a3, local_d8);
        v41 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_d8[8]));
        v42 = v41->f0x18_32;
        v41->f0x18_32 = v42 - 1;
        if (v42 == 1) {
            sub_140d0a190(v41, __noarg);
        }
        *(uint8_t *)a2 = 0;
    }
    return;
}

__regs_t sub_14110c580(struct s_1450b3ee0_0 *a1, struct s_14110c580_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_14110c5c0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14110c5c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_14110c5c0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_14110c5c0(struct s_14110c5c0_0 *a1, uint32_t a2)
{
    a1->f0x150_32 = a2;
    return;
}

void sub_14110c5d0(uint64_t a1, struct s_14110c5d0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    if ((uint32_t)sub_14504c7d0(v1) != 0x1adcbf33 || a2->f0x8_8 != 0) {
        return;
    }
    sub_14110c610(v1); return;
}

void sub_14110c610(uint64_t a1)
{
    struct s_14110c610_32 *v1;
    uint32_t v2, v3, v11;
    struct s_14110c610_33 *v4;
    struct s_14110c610_34 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10, v15;
    void *v13, *v14;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[8];

    if ((uint32_t)sub_14504c7d0(a1) != 0x1adcbf33) {
        return;
    }
    v1 = (struct s_14110c610_32 *)sub_14031a8f0(0x1adcbf33);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14031a840(a1, &local_1c, &local_20) == 0) {
        return;
    }
    v2 = local_1c;
    v3 = local_20;
    *(uint32_u *)local_18 = v2;
    *(uint32_u *)&local_18[4] = v3;
    v4 = (struct s_14110c610_33 *)sub_14517d7a0(v1->f0x110_32, ((void *)(v1->f0x118_64)), v2, (uint16_t)v3);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_143b64620(v4->f0x5c_32, ((void *)(v4->f0x60_64))) != 0), 0)) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa58));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) {
            return;
        }
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 != v9) {
            v6 = v10 ? v6 : v9;
        } else {
            break;
        }
    }
    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
    v12 = v5->f0x28_64 + v7;
    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
    v13 = (void *)v5->f0x0_64;
    v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
    v15 = v13 == NULL;
    if (v15 || v5->f0x18_64 == 0) {
        if (v15) {
            return;
        }
    } else {
        sub_14004c030(v5, v14);
    }
    ((struct class_14652bb90 *)((struct class_14652bb90 *)v14))->ctor(local_18);
    sub_140488300(v4, ((struct s_140488300_1 *)(v14)));
    return;
}

void class_14619b600__vf2(void)
{
    sub_14110c750(); return;
}

void sub_14110c750(void)
{
    struct s_14110c770_0 *v1;

    v1 = ((struct s_14110c770_0 *)(*(ptr_u *)&g_147455e68));
    if (v1 != NULL) {
        ((struct class_14619bac0 *)(v1))->sub_14110c770(); return;
    }
    return;
}

int32_t class_14619bac0::sub_14110c770()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = this->sub_142279a30();
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab731e0 == 1 && this->f0x4c5_8 == 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_1455b0c10() != 0) {
        return sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
    }
    sub_142279db0(((struct s_14110c770_0 *)(this)));
    if (this->f0x4cc_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            this->sub_14227a320(v2, v3);
            v2 = v3;
        } while (v3 < this->f0x4cc_32);
    }
    sub_142279e00(((struct s_14110c770_0 *)(this)));
    sub_142279e50(((struct s_14110c770_0 *)(this)));
    return sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
}

void sub_14110c7f0(struct s_14110c7f0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1, v7;
    float v2, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v38;
    void *v3, *v11, *v13, *v27, *v28, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84;
    int32_t v4, v5, v6, v8;
    uint128_t v9, v12, v14, v15, v16, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v58, v66, v75;
    uint32_t local_cc;

    v1 = a5;
    v2 = as_f32(a7);
    v3 = (void *)a6;
    local_cc = 0;
    sub_14086d430(a1, &local_cc, a3, a4, v1);
    v4 = local_cc;
    v5 = a1->f0x4_32;
    v6 = v4 % v5;
    v7 = a1->f0x8_32;
    v8 = a1->f0xc_32 - v7;
    v9 = a1->f0x38_64;
    v10 = a1->f0x40_f32;
    v11 = ((char *)(a2)) + ((uint64_t)(uint32_t)(((uint64_t)(uint32_t)v4 << 1) + 1) << 5);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v_sitof32x4(v_add32x4(insert128((uint128_t)(uint32_t)(v6 % v8), (uint32_t)(v6 / v8), 32, 32), insert128((uint128_t)v7, a1->f0x10_32, 32, 32)))), (uint128_t)as_u32(v10 * (float)(int32_t)(v4 / v5 + a1->f0x18_32)), 0, 1, 4, 3);
    v13 = ((char *)(a2)) + ((uint64_t)(uint32_t)(v4 << 1) << 5);
    v14 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)as_u32(v10), 0, 1, 4, 3), v9, 0, 1, 2, 4);
    v15 = rcpps(v14);
    v16 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, 0), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15))), v_fsub32x4(v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)v1, 0, 1, 4, 3), a3, 0, 1, 2, 4), v12), v_fadd32x4(v12, v14))));
    v17 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v18 = 1.0f - v17;
    v19 = 1.0f - as_f32((uint32_t)v16);
    v20 = v19 * v18;
    v21 = v18 * as_f32((uint32_t)v16);
    v22 = v19 * v17;
    v23 = as_f32((uint32_t)v16) * v17;
    v24 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
    v26 = v2 * (1.0f - v24);
    v25 = v2 * v24;
    v27 = ((char *)(v13)) + 16;
    v28 = ((char *)(v11)) + 16;
    v29 = (uint128_t)as_u32(v20 * v26 * 0.007874016f);
    v30 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4(*(uint64_u *)v13 & 0x7f007f007f007f)));
    v31 = (uint128_t)as_u32(0.007874016f * (v21 * v26));
    v32 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v13)) + 8) & 0x7f007f007f007f)), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
    v33 = (uint128_t)as_u32(0.007874016f * v22 * v26);
    v34 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)v27 & 0x7f007f007f007f)), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    v35 = (uint128_t)as_u32(0.007874016f * v23 * v26);
    v36 = (uint128_t)as_u32(0.007874016f * (v23 * v25));
    v37 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v13)) + 24) & 0x7f007f007f007f)), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v38 = 0.007874016f * v25;
    v39 = *(uint128_u *)v27;
    v40 = (uint128_t)as_u32(v38 * v21);
    v41 = (uint128_t)as_u32(v38 * v22);
    v42 = (uint128_t)as_u32(v38 * v20);
    v43 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v11)) + 8) & 0x7f007f007f007f)), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
    v44 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4(*(uint64_u *)v28 & 0x7f007f007f007f)));
    v45 = *(uint128_u *)v11;
    v46 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)v11 & 0x7f007f007f007f)), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    v47 = v_fmul32x4(v_sitof32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v11)) + 24) & 0x7f007f007f007f)), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    v48 = v_lshr16x8(*(uint128_u *)v13, 7);
    v49 = *(uint128_u *)v28;
    v50 = ((char *)(v3)) + ((uint64_t)(uint16_t)v48 << 2);
    *(float_u *)v50 = as_f32((uint32_t)v30) + *(float_u *)v50;
    v51 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 16) << 2);
    *(float_u *)v51 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) + *(float_u *)v51;
    v52 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 32) << 2);
    *(float_u *)v52 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) + *(float_u *)v52;
    v53 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 48) << 2);
    *(float_u *)v53 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 3, 3, 7, 7)) + *(float_u *)v53;
    v54 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 64) << 2);
    *(float_u *)v54 = as_f32((uint32_t)v32) + *(float_u *)v54;
    v55 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 80) << 2);
    *(float_u *)v55 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) + *(float_u *)v55;
    v56 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 96) << 2);
    *(float_u *)v56 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)) + *(float_u *)v56;
    v57 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v48 >> 112) << 2);
    *(float_u *)v57 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 3, 3, 7, 7)) + *(float_u *)v57;
    v58 = v_lshr16x8(v39, 7);
    v59 = ((char *)(v3)) + ((uint64_t)(uint16_t)v58 << 2);
    *(float_u *)v59 = as_f32((uint32_t)v34) + *(float_u *)v59;
    v60 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 16) << 2);
    *(float_u *)v60 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)) + *(float_u *)v60;
    v61 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 32) << 2);
    *(float_u *)v61 = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) + *(float_u *)v61;
    v62 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 48) << 2);
    *(float_u *)v62 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7)) + *(float_u *)v62;
    v63 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 64) << 2);
    *(float_u *)v63 = as_f32((uint32_t)v37) + *(float_u *)v63;
    v64 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 80) << 2);
    *(float_u *)v64 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)) + *(float_u *)v64;
    v65 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 96) << 2);
    *(float_u *)v65 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)) + *(float_u *)v65;
    v66 = v_lshr16x8(v45, 7);
    v67 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v58 >> 112) << 2);
    *(float_u *)v67 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 3, 3, 7, 7)) + *(float_u *)v67;
    v68 = ((char *)(v3)) + ((uint64_t)(uint16_t)v66 << 2);
    *(float_u *)v68 = as_f32((uint32_t)v46) + *(float_u *)v68;
    v69 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 16) << 2);
    *(float_u *)v69 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)) + *(float_u *)v69;
    v70 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 32) << 2);
    *(float_u *)v70 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)) + *(float_u *)v70;
    v71 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 48) << 2);
    *(float_u *)v71 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7)) + *(float_u *)v71;
    v72 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 64) << 2);
    *(float_u *)v72 = as_f32((uint32_t)v43) + *(float_u *)v72;
    v73 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 80) << 2);
    *(float_u *)v73 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) + *(float_u *)v73;
    v74 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 96) << 2);
    *(float_u *)v74 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) + *(float_u *)v74;
    v75 = v_lshr16x8(v49, 7);
    v76 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v66 >> 112) << 2);
    *(float_u *)v76 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 3, 3, 7, 7)) + *(float_u *)v76;
    v77 = ((char *)(v3)) + ((uint64_t)(uint16_t)v75 << 2);
    *(float_u *)v77 = as_f32((uint32_t)v44) + *(float_u *)v77;
    v78 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 16) << 2);
    *(float_u *)v78 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) + *(float_u *)v78;
    v79 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 32) << 2);
    *(float_u *)v79 = as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)) + *(float_u *)v79;
    v80 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 48) << 2);
    *(float_u *)v80 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 3, 3, 7, 7)) + *(float_u *)v80;
    v81 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 64) << 2);
    *(float_u *)v81 = as_f32((uint32_t)v47) + *(float_u *)v81;
    v82 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 80) << 2);
    *(float_u *)v82 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)) + *(float_u *)v82;
    v83 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 96) << 2);
    *(float_u *)v83 = as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)) + *(float_u *)v83;
    v84 = ((char *)(v3)) + ((uint64_t)(uint16_t)(v75 >> 112) << 2);
    *(float_u *)v84 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7)) + *(float_u *)v84;
    return;
}
