#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_140487490.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_140edeb40.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_142056cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142056d10.h"
#include "americas/src/sub_story/game/animation/animation_142b7c550.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/audio/audio_1437814c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf4000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/stats/stats_1450651a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e6f00.h"
#include "americas/src/sub_story/game/stats/stats_1457d2110.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"

int32_t class_146509ae0::vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v32, v33, v34, v35, v53, v58, v60, v61, v62, v63;
    uint64_t v4, v24, v25, v26, v28, v39, v40, v41, v42, v44, v52, v59, v65, v66;
    float v6;
    uint32_t v18, v27, v37, v48, v50, v55, v64;
    struct s_1437814f0_32 *v23;
    v256_t v29, v30, v31;
    void *v36, *v38, *v46, *v57;
    uint16_t v43;
    struct s_1437814f0_35 *v45, *v47;
    struct s_1437814f0_34 *v49;
    struct s_140ea44c0_2 *v51;
    uint8_t v54;
    struct s_140ea44c0_3 *v56;
    uint8_t local_33f8[32];
    uint8_t local_33d8[40];
    uint8_t local_33ac[52];
    uint8_t local_3378[12];
    uint128_t local_3368;
    uint128_t local_3358;
    uint128_t local_3348;
    uint128_t local_3338;
    uint128_t local_3328;
    uint128_t local_3318;
    uint128_t local_3308;
    uint8_t local_32f8[32];
    uint8_t local_32d8[37];
    uint8_t local_32a8[2032];
    uint8_t local_2aa8[40];
    uint8_t local_2a80[1133];
    uint8_t local_2608[400];
    uint8_t local_2478[572];
    uint64_t local_2238;
    uint8_t local_2228[272];
    uint8_t local_2118[40];
    uint8_t local_20f0[1133];
    uint8_t local_1c78[7136];

    __chkstk();
    if ((uint8_t)sub_1456e6f00(this->f0x50_32, a2) == 0) {
        return 0;
    }
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)local_33f8 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v3), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a2, a3, local_33f8)   == 0) {
        return 0;
    }
    v5 = *(uint128_t *)local_33f8;
    *(uint128_t *)local_33d8 = 0;
    local_3308 = v5;
    if ((uint8_t)((struct class_146509900 *)(this))->sub_140a272b0(a2, a3, &local_3308, ((uint64_t)(local_33d8))) == 0) {
        return 0;
    }
    v6 = this->f0x38_f32;
    v7 = *(uint128_t *)local_33f8;
    if (!(v6 > 0.0f)) {
        v8 = 0;
    } else {
        v9 = *(uint128_t *)local_33d8;
        *(uint128_t *)&local_33ac[36] = v7;
        v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v8 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
        v15 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x3f0000003f000000, 0x3f0000003f000000), v7), *(uint128_u *)&local_33ac[36], 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v15, v2));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v7 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        *(uint128_t *)local_33f8 = v7;
    }
    v18 = this->f0x50_32;
    local_3348 = v7;
    sub_140a267c0(v18, local_33f8, local_33d8, &local_3348);
    v19 = v_fadd32x4(v7, *(uint128_u *)(((char *)((void *)this)) + 32));
    v20 = *(uint128_t *)local_33f8;
    v21 = (uint128_t)as_u32(this->f0x24_f32 + *(float_u *)&local_33f8[8]);
    *(uint128_t *)&local_33ac[20] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)local_33f8 = v_shuffle32x4(v20, *(uint128_u *)&local_33ac[20], 0, 1, 6, 3);
    *(uint128_t *)&local_33ac[4] = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v22 = v_shuffle32x4(v7, *(uint128_u *)&local_33ac[4], 0, 1, 6, 3);
    sub_143786100(this, local_3378, a2, a3);
    *(ptr_u *)local_32d8 = local_32a8;
    *(uint128_u *)&local_32d8[8] = 0;
    *(uint64_u *)&local_32d8[24] = 0x20ffffffff;
    *(uint32_u *)&local_32d8[32] = 0;
    *(uint8_t *)&local_32d8[36] = 0;
    *(v256_u *)&local_32a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_32a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[40] = 0xffff;
    *(v256_u *)&local_32a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[104] = 0xffff;
    *(v256_u *)&local_32a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[168] = 0xffff;
    *(v256_u *)&local_32a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[232] = 0xffff;
    *(v256_u *)&local_32a8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[296] = 0xffff;
    *(v256_u *)&local_32a8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[360] = 0xffff;
    *(v256_u *)&local_32a8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[424] = 0xffff;
    *(v256_u *)&local_32a8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[488] = 0xffff;
    *(v256_u *)&local_32a8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[552] = 0xffff;
    *(v256_u *)&local_32a8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[616] = 0xffff;
    *(v256_u *)&local_32a8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[680] = 0xffff;
    *(v256_u *)&local_32a8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[744] = 0xffff;
    *(v256_u *)&local_32a8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[808] = 0xffff;
    *(v256_u *)&local_32a8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[872] = 0xffff;
    *(v256_u *)&local_32a8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[936] = 0xffff;
    *(v256_u *)&local_32a8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1000] = 0xffff;
    *(v256_u *)&local_32a8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1064] = 0xffff;
    *(v256_u *)&local_32a8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1128] = 0xffff;
    *(v256_u *)&local_32a8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1192] = 0xffff;
    *(v256_u *)&local_32a8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1256] = 0xffff;
    *(v256_u *)&local_32a8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1320] = 0xffff;
    *(v256_u *)&local_32a8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1384] = 0xffff;
    *(v256_u *)&local_32a8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1448] = 0xffff;
    *(v256_u *)&local_32a8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1512] = 0xffff;
    *(v256_u *)&local_32a8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1576] = 0xffff;
    *(v256_u *)&local_32a8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1640] = 0xffff;
    *(v256_u *)&local_32a8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1704] = 0xffff;
    *(v256_u *)&local_32a8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1768] = 0xffff;
    *(v256_u *)&local_32a8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1832] = 0xffff;
    *(v256_u *)&local_32a8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1896] = 0xffff;
    *(v256_u *)&local_32a8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[1960] = 0xffff;
    *(v256_u *)&local_32a8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_32a8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_32a8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_32a8[2024] = 0xffff;
    *(uint32_u *)&local_2608[368] = 0;
    *(uint128_u *)&local_2608[376] = 0;
    *(ptr_u *)&local_2608[392] = local_2478;
    *(uint32_u *)&local_2608[384] = 6;
    *(uint64_u *)&local_2478[48] = 128;
    *(uint32_u *)&local_2478[568] = 0;
    ((struct s_14086ba80_0 * (*)(FD_ANYARGS))sub_14086ba80)(local_2118, 255);
    v23 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_2118));
    *(uint64_u *)&local_33d8[32] = a4;
    if (v23->f0x1e_8 != 3) {
        v24 = (uint64_t)local_2aa8;
        v25 = (uint64_t)local_2118;
        v26 = 1456;
    } else {
        v27 = *(uint32_u *)&local_2118[36];
        *(v256_u *)local_2aa8 = *(v256_u *)local_2118;
        *(uint64_u *)&local_2aa8[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_2aa8[32] = v27;
            }
            memcpy(local_2a80, local_20f0, v28);
            *(uint32_u *)&local_2aa8[36] = v27;
        }
        v29 = *(v256_u *)&local_20f0[1024];
        v30 = *(v256_u *)&local_20f0[1056];
        v31 = *(v256_u *)&local_20f0[1088];
        *(v256_u *)&local_2a80[1101] = *(v256_u *)&local_20f0[1101];
        *(v256_u *)&local_2a80[1088] = v31;
        *(v256_u *)&local_2a80[1056] = v30;
        *(v256_u *)&local_2a80[1024] = v29;
        v24 = (uint64_t)local_2608;
        v25 = (uint64_t)local_1c78;
        v26 = 272;
    }
    memcpy(((void *)(v24)), ((void *)(v25)), v26);
    v32 = *(uint128_t *)local_33f8;
    v33 = *(uint128_t *)local_33d8;
    *(ptr_u *)local_2aa8 = local_2608;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_32f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v32);
    *(uint128_t *)&local_32f8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v22);
    v36 = (void *)sub_144febb80(local_2aa8);
    local_3368 = v8;
    local_3358 = v33;
    *(ptr_u *)&local_33d8[24] = v36;
    sub_14086bb70(v36, local_32f8, &local_3358, &local_3368);
    *(ptr_u *)&local_2608[376] = local_32d8;
    v37 = *(uint32_u *)&local_32d8[32];
    if (__builtin_expect(!!(v37 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_32d8[24]);
        *(uint16_u *)&local_32d8[30] = 0;
        *(uint32_u *)&local_32d8[32] = 0;
        v38 = *(ptr_u *)local_32d8;
        if (v38 == NULL) goto L_b29;
        memset(v38, 0, (uint32_t)*(uint16_u *)&local_32d8[28] << 6);
        if (*(uint16_u *)&local_32d8[28] != 0) {
            v39 = 0;
            v40 = 42;
            do {
                v39 = v39 + 1;
                v41 = *(uint64_u *)local_32d8 + v40;
                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                *(uint8_t *)v41 = 0;
                *(uint16_u *)(v41 - 2) = 0xffff;
                v40 = v40 + 64;
            } while (v39 < *(uint16_u *)&local_32d8[28]);
        }
    }
    v42 = *(uint64_u *)local_32d8;
    if (__builtin_expect(!!(v42 == 0), 0)) {
    L_b29:
        sub_144ec6720();
        v43 = *(uint16_u *)&local_32d8[28];
        v44 = (uint32_t)v43 << 6;
        v45 = (struct s_1437814f0_35 *)sub_144f97130(v44);
        if (__builtin_expect(!!(v43 != 0 && v45 != NULL), 1)) {
            v46 = ((char *)((void *)v45)) + v44;
            v47 = v45;
            do {
                *(v256_u *)(((char *)((void *)v47)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v47 = v256(0, 0, 0, 0);
                v47->f0x20_64 = 0xffffffff00000000;
                v47->f0x28_16 = 0xffff;
                v47 = ((struct s_1400dd220_37 *)(((char *)((void *)v47)) + 64));
            } while (v47 != v46);
        }
        *(ptr_u *)local_32d8 = v45;
        sub_144ec6670();
        *(uint8_t *)&local_32d8[36] = 1;
        v42 = *(uint64_u *)local_32d8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_2aa8)), ((void *)(v42)), *(uint16_u *)&local_32d8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_2aa8 + 16) = local_32d8;
    *(uint64_u *)&local_2a80[1104] = 0x800000;
    v48 = this->f0x50_32;
    *(uint64_u *)&local_2a80[1096] = sub_140a266a0(v48);
    *(uint64_u *)&local_2a80[1112] = sub_140a26680(v48);
    v49 = (struct s_1437814f0_34 *)a2->f0x0_64;
    if ((uint8_t)a3 == 0) {
        v50 = v49->f0x6e0_32;
        *(uint64_u *)&local_33f8[24] = v49->f0x890_64;
        v51 = (struct s_140ea44c0_2 *)sub_144de7c70(v50);
    } else {
        v52 = sub_144de7c70(v49->f0x6e0_32);
        v51 = (struct s_140ea44c0_2 *)v49->f0x890_64;
        *(uint64_u *)&local_33f8[24] = v52;
    }
    sub_140a26840(v48, ((struct s_140003730_35 *)(this->f0x58_64)), local_33ac, a2, (uint8_t)a3);
    v53 = *(uint128_t *)local_33f8;
    v54 = this->f0x54_8;
    v55 = this->f0x50_32;
    local_3318 = v22;
    local_3328 = v53;
    v56 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2118))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_33f8[24])), v51, v56, ((uint64_t)(&local_3328)), ((uint64_t)(&local_3318)), (uint8_t)((v55 & 0x40) >> 6), (uint8_t)((v55 & 4) >> 2), (uint8_t)((v55 & 8) >> 3), (uint8_t)((v55 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v55 >> 15), (v55 & 0x10400000) != 0, (uint8_t)((v55 >> 29) & 1), (v54 & 1) == 0, *(uint32_u *)local_33ac);
    sub_140ea4730(((struct s_140ea4730_0 *)(local_2118)), ((struct s_140095710_0 *)(local_2aa8)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2118))->vf2(((struct s_140095710_0 *)(local_2aa8)));
    v57 = *(ptr_u *)&local_33d8[24];
    local_2238 = *(uint64_u *)&local_2608[376];
    memcpy(local_2228, v57, 272);
    v58 = *(uint128_t *)local_33d8;
    v59 = *(uint64_u *)&local_33d8[32];
    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = *(uint32_u *)&local_3378[8];
    local_3338 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v58);
    v65 = sub_1437861a0(this, ((struct s_140095710_0 *)(local_2aa8)), &local_2238, &local_3338, v64, v59, ((uint64_t)(a2)));
    *(uint64_u *)&local_2478[48] = 128;
    *(uint32_u *)&local_2608[388] = 0;
    v66 = *(uint64_u *)&local_2608[392];
    if (__builtin_expect(!!((uint64_t)local_2478 != v66 && v66 != 0), 1)) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&local_2608[384] = 6;
    *(uint64_u *)&local_2608[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_2aa8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_32d8)));
    return v65;
}

void sub_143782180(struct s_143782180_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t xmm3;
    uint128_t v1, v7, v9, v10, v25, v26, v27, v28, v31, v32, v33, v34, v38, v39, v40, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v86, v91, v94, v95, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137,
        v138, v149, v150, v151, v152, v153, v154, v155, v167, v168, v169, v172, v173, v174, v175, v176,
        v178, v180, v182, v183, v184, v185, v186, v187, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v224, v225, v226, v227, v228, v229, v231, v232, v233, v234,
        v238, v239, v240, v242, v243, v249, v250, v251, v265, v266, v269, v270, v292, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v325, v328,
        v329, v330, v331, v332, v338, v339, v340, v341, v342, v344;
    struct s_143782180_32 *v2;
    uint32_t v3, v12, v16, v17, v139, v140, v143, v159, v245, v246, v248, v252, v268, v276, v279, v280,
        v286, v290, v291, v314, v322;
    struct s_143782180_33 *v4;
    void *v5, *v15, *v18, *v20, *v84, *v88, *v97, *v101, *v104, *v121, *v144, *v148, *v157, *v160, *v162,
        *v263, *v267, *v281, *v284, *v315, *v316;
    uint64_t v6, v8, v19, v37, v45, v85, v98, v99, v102, v103, v122, v123, v136, v141, v145, v146, v161,
        v181, v188, v219, v230, v241, v247, v253, v261, v271, v272, v277, v283, v287, v289, v293, v312,
        v317, v318, v324, v333, v337, v343;
    struct s_143782180_40 *v11;
    struct s_143782180_41 *v13;
    int16_t v14;
    struct s_143782180_52 *v21;
    struct s_143782180_54 *v22;
    uint16_t v23, v24, v35, v36, v87, v96, v100, v142, v165, v166, v177, v179, v222, v223, v260;
    struct s_143782180_55 *v29;
    struct s_143782180_57 *v30;
    struct s_1400746e0_0 *v89;
    struct s_143782180_49 *v90;
    v256_t v92, v93, v254, v255, v256, v257, v258, v259, v327;
    float v147, v156;
    struct s_143782180_58 *v158;
    struct s_143782180_59 *v163;
    struct s_143782180_61 *v164;
    struct s_143782180_62 *v170;
    struct s_143782180_64 *v171;
    struct s_143782180_70 *v220;
    struct s_143782180_68 *v221;
    uint8_t v235, v320, v334;
    struct s_143782180_0 *v236, *v335;
    struct s_143782180_39 *v237;
    bool v244;
    struct s_143782180_65 *v262, *v264;
    struct s_143782180_43 *v273;
    struct s_143782180_34 *v274, *v285;
    struct s_143782180_46 *v275;
    struct s_143782180_47 *v278;
    struct s_143782180_44 *v282;
    struct s_143782180_48 *v288;
    struct s_145026220_0 *v294;
    struct s_143782180_35 *v313;
    struct s_143782180_36 *v319;
    struct s_143782180_37 *v321;
    struct s_1400746e0_0 *v323;
    struct s_143782180_38 *v326;
    struct s_143782180_42 *v336;
    uint8_t local_3008[16];
    uint8_t local_2ff8[48];
    uint8_t local_2fc8[128];
    uint128_t local_2f48;
    uint128_t local_2f38;
    uint128_t local_2f28;
    uint128_t local_2f18;
    uint128_t local_2f08;
    uint128_t local_2ef8;
    uint128_t local_2ee8;
    uint128_t local_2ed8;
    uint128_t local_2ec8;
    uint128_t local_2eb8;
    uint8_t local_2ea8[32];
    uint8_t local_2e88[40];
    uint8_t local_2e60[1256];
    uint8_t local_2978[40];
    uint8_t local_2950[1133];
    uint8_t local_24d8[400];
    uint8_t local_2348[572];
    uint8_t local_2108[64];

    __chkstk();
    v1 = a6;
    v2 = (struct s_143782180_32 *)a5;
    *(uint128_t *)a4 = *(uint128_t *)a2;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (__builtin_expect(!!(v3 <= 13), 1)) {
            v4 = (struct s_143782180_33 *)a9;
            v5 = (void *)a7;
            v6 = *(int32_u *)(g_146758f0c + ((uint64_t)v3 << 2)) + (uint64_t)g_146758f0c;
            switch ((uint64_t)v3) {
            case 0:
                v7 = *(uint128_t *)a2;
                *(uint128_t *)a4 = v7;
                break;
            case 1:
                local_2ec8 = *(uint128_t *)a3;
                sub_140ea2450(local_2108, ((struct s_14002cd70_0 *)(a1->f0x38_64)), &local_2ec8, ((uint64_t)(local_2978)));
                v8 = (uint64_t)local_2108;
                v9 = *(uint128_t *)v8;
                *(uint128_t *)a4 = v9;
                break;
            case 2:
                sub_144fa0c80(a1, local_2108, 0, 0);
                v10 = *(uint128_t *)local_2108;
                goto L_b38;
            case 3:
                v11 = (struct s_143782180_40 *)a1->f0x38_64;
                if (a1->f0x30_8 == 3) {
                    v12 = a1->f0x9c_32;
                    v13 = (struct s_143782180_41 *)sub_144e525d0(v12);
                    if (v13 != NULL) {
                        v14 = v13->f0x8e_16;
                        if (v14 != -1) {
                            v15 = *(ptr_u *)(v13->f0x20_64 + ((uint64_t)(uint32_t)v14 << 3));
                            if (v15 != NULL) {
                                v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
                            }
                        }
                    }
                    if (v11 == NULL) {
                        v16 = v12;
                    } else {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11)   != 0) goto L_b128;
                        v16 = a1->f0x9c_32;
                    }
                    v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_144e25990(v16))) + 24)));
                }
                if (v11 == NULL) break;
            L_b128:
                sub_144e43930(v11, ((struct s_14016a100_0 *)(local_2e88)));
                v17 = *(uint32_u *)local_2e88;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v19 = (uint32_t)(uint16_t)v17 << 4;
                    v20 = ((char *)(v18)) + v19;
                    if (*(uint16_u *)(((char *)(v20)) + 8) == (uint16_t)(v17 >> 16)) {
                        v21 = ((struct s_143782180_52 *)(*(ptr_u *)v20));
                        if (v21 != NULL) {
                            v22 = ((struct s_14010e990_37 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                            if (v22 != NULL) {
                                if (v22->f0x10_8 == 6) {
                                    v23 = *(uint16_u *)&local_2e88[4];
                                    if (v23 != 0xfffe) {
                                        v24 = (uint16_t)sub_1403dc2f0(v21, v23);
                                        if (v24 == 0xffff || v24 >= v22->f0x9a_16) break;
                                        v22 = ((struct s_14010e990_37 *)(*(ptr_u *)(v22->f0x70_64 + ((uint64_t)v24 << 3))));
                                        if (v22 == NULL) break;
                                        v18 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        if (*(uint16_u *)(((char *)(v18)) + v19 + 8) != (uint16_t)(v17 >> 16)) {
                                            v25 = 0x3f800000;
                                            v26 = u128(0x3f800000, 0x0);
                                            v27 = 0x3f80000000000000;
                                            v28 = 0;
                                            goto L_b178;
                                        }
                                    }
                                }
                                v29 = ((struct s_143782180_55 *)(*(ptr_u *)(((char *)(v18)) + v19)));
                                if (v29 == NULL) {
                                    v25 = 0x3f800000;
                                    v26 = u128(0x3f800000, 0x0);
                                    v27 = 0x3f80000000000000;
                                    v28 = 0;
                                } else {
                                    v30 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v30 == NULL), 1)) {
                                        v31 = 0x3f800000;
                                        v32 = 0x3f80000000000000;
                                        v33 = u128(0x3f800000, 0x0);
                                        v34 = 0;
                                    } else if (v30->f0x10_8 != 6) {
                                        v31 = 0x3f800000;
                                        v32 = 0x3f80000000000000;
                                        v33 = u128(0x3f800000, 0x0);
                                        v34 = 0;
                                    } else {
                                        v35 = *(uint16_u *)&local_2e88[4];
                                        if (v35 == 0xfffe) {
                                            v31 = 0x3f800000;
                                            v32 = 0x3f80000000000000;
                                            v33 = u128(0x3f800000, 0x0);
                                            v34 = 0;
                                        } else {
                                            v36 = (uint16_t)sub_1403dc2f0(v29, v35);
                                            if (v36 == 0xffff) {
                                                v31 = 0x3f800000;
                                                v32 = 0x3f80000000000000;
                                                v33 = u128(0x3f800000, 0x0);
                                                v34 = 0;
                                            } else if (v36 >= v30->f0x9a_16) {
                                                v31 = 0x3f800000;
                                                v32 = 0x3f80000000000000;
                                                v33 = u128(0x3f800000, 0x0);
                                                v34 = 0;
                                            } else {
                                                v37 = v30->f0x78_64 + ((uint32_t)v36 << 6);
                                                v31 = *(uint128_t *)v37;
                                                v32 = *(uint128_t *)(v37 + 16);
                                                v33 = *(uint128_t *)(v37 + 32);
                                                v34 = *(uint128_t *)(v37 + 48);
                                            }
                                        }
                                    }
                                    v38 = *(uint128_t *)(((char *)((void *)v29)) + 128);
                                    v39 = *(uint128_t *)(((char *)((void *)v29)) + 80);
                                    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38);
                                    v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
                                    v44 = v_fround_rtz32x4(v_fmul32x4(v41, v43));
                                    v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                                    v46 = ((uint128_t)v45 << 64) | v45;
                                    v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v46, 0, 1, 2, 4);
                                    v48 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                    v51 = rsqrtps(v50);
                                    v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 96), 4, 5, 6, 3);
                                    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
                                    v54 = rcpps(v53);
                                    v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                                    v56 = v_fmul32x4(v55, v31);
                                    v57 = v_fmul32x4(v55, v32);
                                    v58 = v_fmul32x4(v55, v33);
                                    v59 = (uint32_t)v56;
                                    v60 = (uint32_t)v57;
                                    v61 = (uint32_t)v58;
                                    v62 = (uint32_t)v34;
                                    v63 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 112), 4, 5, 6, 3);
                                    v64 = v_fmuladd32x4(v63, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v47)));
                                    v65 = v_shuffle32x4(v64, v46, 0, 1, 2, 4);
                                    v66 = v_fround_rtz32x4(v_fmul32x4(v65, v43));
                                    v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                                    v25 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39)));
                                    v26 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
                                    v27 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
                                    v28 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v47), 0, 1, 2, 7);
                                }
                            L_b178:
                                *(uint128_t *)local_2108 = 0;
                                v68 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                                v69 = *(uint128_t *)a3;
                                *(uint128_t *)&local_2fc8[32] = v_sub16x8(v69, v28);
                                v70 = v_shuffle32x4(v_fsub32x4(v69, v28), *(uint128_u *)&local_2fc8[32], 0, 1, 2, 7);
                                *(uint128_t *)local_2978 = 0;
                                v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
                                v73 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                                v74 = (uint32_t)v72;
                                local_2ed8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v73, v68, 2, 6, 3, 7), v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v73, v68, 0, 4, 1, 5))));
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 21))(v22, &local_2ed8, local_2978, local_2108)   != 0) {
                                    v75 = *(uint32_u *)local_2978;
                                    v76 = *(uint32_u *)&local_2978[4];
                                    v77 = *(uint32_u *)&local_2978[8];
                                    v78 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v26, v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v27, v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v25, v28)));
                                    v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v80 = v_shuffle32x4(v78, v28, 0, 1, 2, 7);
                                    v81 = v_fround_rtz32x4(v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79)));
                                    v82 = v_ftosi_rtz32x4(v81);
                                    v83 = v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3);
                                    goto L_b208;
                                }
                            }
                        }
                    }
                }
                break;
            case 4:
                if (__builtin_expect(!!(a1->f0x30_8 == 3), 1)) {
                    v84 = (void *)sub_144fa1030(a1->f0x9c_32);
                    if (v84 != NULL) {
                        sub_145225ca0(v84, local_2108, 8);
                        v85 = (uint64_t)local_2108;
                        v86 = *(uint128_t *)v85;
                        *(uint128_t *)a4 = v86;
                    }
                }
                break;
            case 5:
                v87 = v2->f0x28_16;
                if (__builtin_expect(!!(v87 != 0), 1)) {
                    if (a1->f0x30_8 != 3) {
                        v88 = (void *)a1->f0x0_64;
                        *(ptr_u *)&local_2ff8[40] = a2;
                        v89 = (struct s_1400746e0_0 *)VTCALL(v88, 21)(a1, a2, v6);
                        if (v89 == NULL) {
                            v90 = (struct s_143782180_49 *)VCALL(a1, 82)(a1);
                            if (__builtin_expect(!!(v90 == NULL), 0)) {
                                v91 = 0;
                            } else {
                                v92 = *(v256_u *)(((char *)((void *)a1)) + 64);
                                v93 = *(v256_u *)(((char *)((void *)a1)) + 80);
                                *(ptr_u *)local_3008 = a4;
                                *(v256_u *)&local_2108[16] = v93;
                                *(v256_u *)local_2108 = v92;
                                v94 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                                *(uint32_u *)local_2e88 = 0xffffffff;
                                v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_2108[48] = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
                                v96 = v2->f0x28_16;
                                if (v96 == 0) {
                                    v91 = 0;
                                    a4 = *(ptr_u *)local_3008;
                                } else {
                                    v97 = (void *)v2->f0x20_64;
                                    v98 = (uint32_t)v96 << 2;
                                    v99 = 0;
                                    v91 = 0;
                                    do {
                                        if (__builtin_expect(!!((uint8_t)sub_140047dc0(v90, *(uint32_u *)(((char *)(v97)) + v99), local_2e88) != 0), 1)) {
                                            sub_1401016a0(((void *)(v90->f0x28_64)), ((void *)(v90->f0x38_64)), *(uint32_u *)local_2e88, local_2108, ((uint64_t)(local_2978)));
                                            v91 = v_fadd32x4(v91, *(uint128_u *)&local_2950[8]);
                                        }
                                        v99 = v99 + 4;
                                    } while (v98 != v99);
                                    a4 = *(ptr_u *)local_3008;
                                }
                            }
                        } else {
                            *(uint32_u *)local_2108 = 0xffffffff;
                            *(ptr_u *)local_3008 = a4;
                            v100 = v2->f0x28_16;
                            if (__builtin_expect(!!(v100 == 0), 0)) {
                                v91 = 0;
                                a4 = *(ptr_u *)local_3008;
                            } else {
                                v101 = (void *)v2->f0x20_64;
                                v102 = (uint32_t)v100 << 2;
                                v103 = 0;
                                v91 = 0;
                                do {
                                    if (__builtin_expect(!!((uint8_t)sub_1400746e0(v89, *(uint32_u *)(((char *)(v101)) + v103), local_2108) != 0), 0)) {
                                        sub_144fb4f10(v89, &local_2f48, *(uint32_u *)local_2108);
                                        v91 = v_fadd32x4(v91, local_2f48);
                                    }
                                    v103 = v103 + 4;
                                } while (v102 != v103);
                                a4 = *(ptr_u *)local_3008;
                            }
                        }
                        v104 = *(ptr_u *)&local_2ff8[40];
                        v105 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v87);
                        v106 = v_fmul32x4(v91, v_shuffle32x4(v105, v105, 0, 0, 0, 0));
                        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) > 0.0f)), 1)) {
                            v109 = *(uint128_t *)v104;
                            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v106 = v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109);
                            v111 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v112 = v_fmul32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v111, v111));
                        } else {
                            v113 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v113, v113), v106);
                        }
                        v114 = v_fround_rtz32x4(v112);
                        v115 = v_ftosi_rtz32x4(v114);
                        v116 = v_shuffle32x4(v106, v_fmuladd32x4(v114, u128(0xc2000000c2000000, 0xc2000000c2000000), v106), 4, 5, 2, 3);
                        goto L_b123;
                    }
                    v117 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v118 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    v119 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v120 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    v121 = (void *)v2->f0x20_64;
                    v122 = (uint64_t)v87 << 2;
                    v123 = 0;
                    v124 = 0;
                    do {
                        sub_143783ec0(&local_2f38, a1, *(uint32_u *)(((char *)(v121)) + v123));
                        v124 = v_fadd32x4(v124, local_2f38);
                        v123 = v123 + 4;
                    } while (v122 != v123);
                    v125 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v87);
                    v126 = v_fmul32x4(v124, v_shuffle32x4(v125, v125, 0, 0, 0, 0));
                    v127 = (uint32_t)v126;
                    v128 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v129 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v119, v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v118, v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v117, v120)));
                    v130 = v_shuffle32x4(v129, v120, 0, 1, 2, 7);
                    v131 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v128, v128), v130));
                    v132 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
                    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v130), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v120), 0, 1, 2, 7);
                }
                break;
            case 6: case 7:
                v133 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v134 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133);
                v135 = v_fround_rtz32x4(v_fmul32x4(v134, 0));
                v136 = v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                v137 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v135), ((uint128_t)v136 << 64) | v136, 0, 1, -1, 4);
                v138 = *(uint128_t *)a3;
                if (__builtin_expect(!!(((uint8_t)((v_eq32x4(v138, v137) ^ v_eq32x4(xmm3, xmm3)) >> 96) & 1) == 0), 1)) {
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, v137)) & 7) == 7) break;
                }
                if (a1->f0x30_8 == 3) {
                    if (__builtin_expect(!!(v5 != NULL), 1)) {
                        v139 = *(uint32_u *)v5;
                        if (v139 != 0) {
                            v140 = v3;
                            v141 = v139;
                            goto L_b146;
                        }
                    }
                    v142 = v2->f0x28_16;
                    *(ptr_u *)local_3008 = a4;
                    if (v142 == 0) {
                        v143 = 0;
                    } else {
                        v144 = (void *)v2->f0x20_64;
                        v145 = (uint32_t)v142 << 2;
                        v146 = 0;
                        v147 = 3.4028235e38f;
                        v143 = 0;
                        do {
                            v148 = ((char *)(v144)) + v146;
                            sub_141cc44c0(local_2108, a1, *(uint32_u *)v148);
                            v149 = *(uint128_t *)local_2108;
                            v150 = *(uint128_t *)a3;
                            *(uint128_t *)&local_2fc8[64] = v_sub16x8(v150, v149);
                            v151 = v_shuffle32x4(v_fsub32x4(v150, v149), *(uint128_u *)&local_2fc8[64], 0, 1, 2, 7);
                            v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v153 = v_fmuladd32x4(v_shuffle64x2(v152, v152, 1, 3), 0x4200000042000000, v151);
                            v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                            v156 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)));
                            if (v147 > v156) {
                                v147 = v156;
                                v143 = *(uint32_u *)v148;
                            }
                            v146 = v146 + 4;
                        } while (v145 != v146);
                    }
                    v157 = (void *)a7;
                    if (v157 != NULL) {
                        *(uint32_u *)v157 = v143;
                    }
                    a4 = *(ptr_u *)local_3008;
                    if (v143 == 0) break;
                    v140 = v2->f0x18_32;
                    v141 = v143;
                L_b146:
                    if (v140 == 7) {
                        sub_14016a100(((struct s_14016a100_0 *)(local_2e88)), a1, v141);
                        v158 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        v159 = *(uint32_u *)local_2e88;
                        v160 = (void *)v158->f0x28_64;
                        v161 = (uint32_t)(uint16_t)v159 << 4;
                        v162 = ((char *)(v160)) + v161;
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v162)) + 8) != (uint16_t)(v159 >> 16)), 1)) {
                            v141 = (uint32_t)v141;
                        } else {
                            v163 = ((struct s_143782180_59 *)(*(ptr_u *)v162));
                            if (__builtin_expect(!!(v163 == NULL), 1)) {
                                v141 = (uint32_t)v141;
                            } else {
                                v164 = ((struct s_140039400_35 *)(*(ptr_u *)(v163->f0x8_64 + 32)));
                                if (v164 != NULL) {
                                    if (v164->f0x10_8 == 6) {
                                        v165 = *(uint16_u *)&local_2e88[4];
                                        if (__builtin_expect(!!(v165 != 0xfffe), 1)) {
                                            v166 = (uint16_t)sub_1403dc2f0(v163, v165);
                                            if (v166 == 0xffff) {
                                                v141 = (uint32_t)v141;
                                                goto L_b202;
                                            }
                                            if (v166 >= v164->f0x9a_16) {
                                                v141 = (uint32_t)v141;
                                                goto L_b202;
                                            }
                                            if (*(uint64_u *)(v164->f0x70_64 + ((uint64_t)v166 << 3)) == 0) {
                                                v141 = (uint32_t)v141;
                                                goto L_b202;
                                            }
                                            v158 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                            v160 = (void *)v158->f0x28_64;
                                            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v160)) + v161 + 8) != (uint16_t)(v159 >> 16)), 1)) {
                                                v167 = 0x3f800000;
                                                v168 = u128(0x3f800000, 0x0);
                                                v169 = 0x3f80000000000000;
                                                v28 = 0;
                                                goto L_b193;
                                            }
                                        }
                                    }
                                    v170 = ((struct s_143782180_62 *)(*(ptr_u *)(((char *)(v160)) + v161)));
                                    if (v170 == NULL) {
                                        v167 = 0x3f800000;
                                        v168 = u128(0x3f800000, 0x0);
                                        v169 = 0x3f80000000000000;
                                        v28 = 0;
                                    } else {
                                        v171 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v170->f0x8_64 + 32)));
                                        if (v171 == NULL) {
                                            v172 = 0;
                                            v173 = 0x3f800000;
                                            v174 = 0x3f80000000000000;
                                            v175 = u128(0x3f800000, 0x0);
                                            *(uint128_t *)local_3008 = v172;
                                        } else if (v171->f0x10_8 != 6) {
                                            v176 = 0;
                                            v173 = 0x3f800000;
                                            v174 = 0x3f80000000000000;
                                            v175 = u128(0x3f800000, 0x0);
                                            *(uint128_t *)local_3008 = v176;
                                        } else {
                                            v177 = *(uint16_u *)&local_2e88[4];
                                            if (v177 == 0xfffe) {
                                                v178 = 0;
                                                v173 = 0x3f800000;
                                                v174 = 0x3f80000000000000;
                                                v175 = u128(0x3f800000, 0x0);
                                                *(uint128_t *)local_3008 = v178;
                                            } else {
                                                v179 = (uint16_t)sub_1403dc2f0(v170, v177);
                                                if (v179 == 0xffff) {
                                                    v180 = 0;
                                                    v173 = 0x3f800000;
                                                    v174 = 0x3f80000000000000;
                                                    v175 = u128(0x3f800000, 0x0);
                                                    *(uint128_t *)local_3008 = v180;
                                                } else {
                                                    *(uint128_t *)local_3008 = 0;
                                                    if (v179 >= v171->f0x9a_16) {
                                                        v173 = 0x3f800000;
                                                        v174 = 0x3f80000000000000;
                                                        v175 = u128(0x3f800000, 0x0);
                                                    } else {
                                                        v181 = v171->f0x78_64 + ((uint32_t)v179 << 6);
                                                        v182 = *(uint128_t *)(v181 + 48);
                                                        v173 = *(uint128_t *)v181;
                                                        v174 = *(uint128_t *)(v181 + 16);
                                                        v175 = *(uint128_t *)(v181 + 32);
                                                        *(uint128_t *)local_3008 = v182;
                                                    }
                                                }
                                            }
                                        }
                                        v183 = *(uint128_t *)(((char *)((void *)v170)) + 128);
                                        v184 = *(uint128_t *)(((char *)((void *)v170)) + 80);
                                        v185 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v183, v183, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v186 = v_fmuladd32x4(v_shuffle64x2(v185, v185, 1, 3), 0x4200000042000000, v183);
                                        v187 = v_fround_rtz32x4(v_fmul32x4(v186, v134));
                                        v188 = v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
                                        v189 = ((uint128_t)v188 << 64) | v188;
                                        v190 = v_shuffle32x4(v_shuffle32x4(v186, v_fmuladd32x4(v_fneg32x4(v187), u128(0x4200000042000000, 0x4200000042000000), v186), 4, 5, 2, 3), v189, 0, 1, 2, 4);
                                        v191 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                                        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                                        v194 = rsqrtps(v193);
                                        v195 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v170)) + 96), 4, 5, 6, 3);
                                        v196 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v193) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v193);
                                        v197 = rcpps(v196);
                                        v198 = v_select32x4(v_fcmp_oeq32x4(v196 ^ u128(0x8000000080000000, 0x8000000080000000), v196), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197));
                                        v199 = v_fmul32x4(v173, v198);
                                        v200 = v_fmul32x4(v174, v198);
                                        v201 = v_fmul32x4(v175, v198);
                                        v202 = (uint32_t)v199;
                                        v203 = (uint32_t)v200;
                                        v204 = (uint32_t)v201;
                                        v205 = *(uint128_t *)local_3008;
                                        v206 = (uint32_t)v205;
                                        v207 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v170)) + 112), 4, 5, 6, 3);
                                        v208 = v_fmuladd32x4(v207, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmuladd32x4(v184, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v190)));
                                        v209 = v_shuffle32x4(v208, v189, 0, 1, 2, 4);
                                        v210 = v_fround_rtz32x4(v_fmul32x4(v209, v134));
                                        v211 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v210));
                                        v167 = v_fmuladd32x4(v207, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v184)));
                                        v168 = v_shuffle32x4(v_fmuladd32x4(v207, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v184))), 0, 0, 1, 2, 7);
                                        v169 = v_shuffle32x4(v_fmuladd32x4(v207, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v184))), 0, 0, 1, 2, 7);
                                        v28 = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v_fneg32x4(v210), u128(0x4200000042000000, 0x4200000042000000), v209), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v190), 0, 1, 2, 7);
                                        v158 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    }
                                L_b193:
                                    *(uint128_t *)local_2108 = 0;
                                    *(uint128_t *)local_2978 = 0;
                                    v212 = v_shuffle32x4(v169, 0, 0, 4, 1, 5);
                                    v213 = *(uint128_t *)a3;
                                    *(uint128_t *)&local_2fc8[48] = v_sub16x8(v213, v28);
                                    v214 = v_shuffle32x4(v_fsub32x4(v213, v28), *(uint128_u *)&local_2fc8[48], 0, 1, 2, 7);
                                    v215 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v214, v214, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v216 = v_fmuladd32x4(v_shuffle64x2(v215, v215, 1, 3), 0x4200000042000000, v214);
                                    v217 = v_shuffle32x4(v167, v168, 0, 4, 1, 5);
                                    v218 = (uint32_t)v216;
                                    v219 = v158->f0x28_64 + v161;
                                    if (*(uint16_u *)(v219 + 8) != (uint16_t)(v159 >> 16)) {
                                        v220 = NULL;
                                    } else {
                                        v221 = ((struct s_143782180_68 *)(*(ptr_u *)v219));
                                        if (v221 == NULL) {
                                            v220 = NULL;
                                        } else {
                                            v220 = ((struct s_14010e990_37 *)(*(ptr_u *)(v221->f0x8_64 + 32)));
                                            if (v220 != NULL) {
                                                if (v220->f0x10_8 == 6) {
                                                    v222 = *(uint16_u *)&local_2e88[4];
                                                    if (v222 != 0xfffe) {
                                                        v223 = (uint16_t)sub_1403dc2f0(v221, v222);
                                                        if (v223 == 0xffff) {
                                                            v220 = NULL;
                                                        } else if (v223 >= v220->f0x9a_16) {
                                                            v220 = NULL;
                                                        } else {
                                                            v220 = ((struct s_14010e990_37 *)(*(ptr_u *)(v220->f0x70_64 + ((uint64_t)v223 << 3))));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    local_2ee8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v167, v168, 2, 6, 3, 7), v_shuffle32x4(v169, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v217, v212, 2, 6, 3, 7), v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle32x4(v217, v212, 0, 4, 1, 5))));
                                    VCALL(v220, 21)(v220, &local_2ee8, local_2978, local_2108);
                                    v224 = *(uint128_t *)local_2978;
                                    v225 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v220)) + 64), v224), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v224);
                                    v226 = (uint32_t)v225;
                                    v227 = v_fmuladd32x4(v_shuffle32x4(v225, v225, 2, 2, 6, 6), v168, v_fmuladd32x4(v_shuffle32x4(v225, v225, 1, 1, 5, 5), v169, v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v167, v28)));
                                    v228 = v_shuffle32x4(v227, v28, 0, 1, 2, 7);
                                    v229 = v_fround_rtz32x4(v_fmul32x4(v228, v134));
                                    v82 = v_ftosi_rtz32x4(v229);
                                    v83 = v_shuffle32x4(v227, v_fmuladd32x4(v229, u128(0xc2000000c2000000, 0xc2000000c2000000), v228), 4, 5, 2, 3);
                                    goto L_b208;
                                }
                                v141 = (uint32_t)v141;
                            }
                        }
                    }
                L_b202:
                    sub_141cc44c0(local_2108, a1, v141);
                    v230 = (uint64_t)local_2108;
                    v231 = *(uint128_t *)v230;
                    *(uint128_t *)a4 = v231;
                }
                break;
            case 8:
                if (a1->f0x30_8 == 3) {
                    local_2ef8 = *(uint128_t *)a2;
                    v232 = (uint32_t)sub_141c55dc0(a1, ((struct s_140014c20_0 *)(&local_2ef8)), (v6 & 0xffffffffffffff00) | 1);
                    *(uint128_t *)a4 = *(uint128_t *)a2;
                    v233 = *(uint128_t *)a4;
                    *(uint128_t *)&local_2fc8[80] = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
                    v234 = v_shuffle32x4(v233, *(uint128_u *)&local_2fc8[80], 0, 1, 6, 3);
                    *(uint128_t *)a4 = v234;
                }
                break;
            case 9:
                v235 = a1->f0x30_8;
                if (__builtin_expect(!!(v235 == 2), 0)) {
                    v236 = a1;
                } else if (v235 != 3) {
                    v236 = NULL;
                } else {
                    v237 = (struct s_143782180_39 *)sub_144dd7540(a1->f0x9c_32);
                    if (v237 == NULL) {
                        v236 = NULL;
                    } else if ((v237->f0x10_8 & 0x20) == 0) {
                        v236 = NULL;
                    } else {
                        v236 = (struct s_143782180_0 *)v237->f0x898_64;
                    }
                }
                v238 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v239 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v238), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v238, v238);
                v240 = v_fround_rtz32x4(v_fmul32x4(v239, 0));
                v241 = v_truncsats32to16x4(v_ftosi_rtz32x4(v240));
                v242 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v240), ((uint128_t)v241 << 64) | v241, 0, 1, -1, 4);
                v243 = *(uint128_t *)a3;
                v244 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v243, v242)) & 7) != 0;
                if (v236 != NULL) {
                    if ((((uint8_t)((v_eq32x4(v243, v242) ^ v_eq32x4(v243, v243)) >> 96) | v244) & 1) != 0) {
                        sub_140edeae0(((struct class_146334668 *)(local_2ea8)), v236);
                        v245 = v2->f0x30_32;
                        if (v5 != NULL) {
                            v246 = *(uint32_u *)v5;
                            if (v246 != 0) {
                                v247 = v246;
                                goto L_b71;
                            }
                        }
                        sub_140fc9ff0(((struct s_1406d3150_0 *)(v4->f0x0_64)), local_2108, v4->f0x14_32);
                        v248 = *(uint32_u *)local_2108;
                        if (v248 == 0) break;
                        v247 = v248;
                    L_b71:
                        sub_140252ef0(((struct class_146334668 *)(local_2ea8)), ((uint64_t)(local_2fc8)), v247);
                        if (*(uint64_u *)&local_2fc8[8] != 0) {
                            if (*(uint64_u *)&local_2fc8[16] != 0) {
                                local_2f08 = *(uint128_t *)a3;
                                sub_140edeb40(local_2108, &local_2f08, v236, ((struct s_1404184a0_37 *)(local_2fc8)), (uint8_t)((v245 & 4) >> 2), ((uint64_t)(v4)));
                                *(uint128_t *)a4 = *(uint128_t *)local_2108;
                                if ((v2->f0x30_8 & 8) != 0) {
                                    *(uint32_u *)local_2108 = 0xffffffff;
                                    *(ptr_u *)&local_2108[8] = a1;
                                    *(uint64_u *)&local_2108[16] = 1024;
                                    sub_143784420(((struct s_1404184a0_37 *)(local_2fc8)), ((struct s_140001550_33 *)(&local_2108[16])));
                                    if (*(uint32_u *)&local_2108[20] != 0) {
                                        v249 = *(uint128_t *)a3;
                                        v250 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v249, v249, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v251 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v250, v250, 1, 3), 0x4200000042000000, v249), *(uint128_u *)a4, 0, 1, 6, 3);
                                        *(uint128_t *)local_2ff8 = 0;
                                        *(uint64_u *)&local_2ff8[24] = 0x1ffffffff;
                                        *(uint64_u *)&local_2ff8[16] = 0;
                                        *(uint32_u *)&local_2ff8[32] = 0;
                                        *(uint32_u *)&local_24d8[368] = 0;
                                        *(uint128_u *)&local_24d8[376] = 0;
                                        *(ptr_u *)&local_24d8[392] = local_2348;
                                        *(uint32_u *)&local_24d8[384] = 6;
                                        *(uint64_u *)&local_2348[48] = 128;
                                        *(uint8_t *)&local_2ff8[36] = 0;
                                        *(uint32_u *)&local_2348[568] = 0;
                                        sub_144f63ee0(((struct s_14010a590_0 *)(local_2e88)));
                                        if (*(uint8_t *)(*(uint64_u *)local_2e88 + 30) != 3) {
                                            memcpy(local_2978, local_2e88, 1296);
                                        } else {
                                            v252 = *(uint32_u *)&local_2e88[36];
                                            *(v256_u *)local_2978 = *(v256_u *)local_2e88;
                                            *(uint64_u *)&local_2978[32] = 256;
                                            if (v252 != 0) {
                                                v253 = (uint64_t)v252 << 2;
                                                if (v252 >= 257) {
                                                    *(uint32_u *)&local_2978[32] = v252;
                                                }
                                                memcpy(local_2950, local_2e60, v253);
                                                *(uint32_u *)&local_2978[36] = v252;
                                            }
                                            v254 = *(v256_u *)&local_2e60[1056];
                                            v255 = *(v256_u *)&local_2e60[1088];
                                            v256 = *(v256_u *)&local_2e60[1024];
                                            *(v256_u *)&local_2950[1101] = *(v256_u *)&local_2e60[1101];
                                            *(v256_u *)&local_2950[1088] = v255;
                                            *(v256_u *)&local_2950[1056] = v254;
                                            v257 = *(v256_u *)&local_2e60[1144];
                                            v258 = *(v256_u *)&local_2e60[1176];
                                            *(v256_u *)&local_2950[1024] = v256;
                                            *(v256_u *)local_24d8 = v257;
                                            *(v256_u *)&local_24d8[32] = v258;
                                            v259 = *(v256_u *)&local_2e60[1224];
                                            *(v256_u *)&local_24d8[64] = *(v256_u *)&local_2e60[1208];
                                            *(v256_u *)&local_24d8[80] = v259;
                                        }
                                        *(ptr_u *)local_2978 = local_24d8;
                                        *(ptr_u *)&local_24d8[376] = local_2ff8;
                                        sub_144ec6720();
                                        v260 = *(uint16_u *)&local_2ff8[28];
                                        v261 = (uint32_t)v260 << 6;
                                        v262 = (struct s_143782180_65 *)sub_144f97130(v261);
                                        if (__builtin_expect(!!(v260 != 0 && v262 != NULL), 1)) {
                                            v263 = ((char *)((void *)v262)) + v261;
                                            v264 = v262;
                                            do {
                                                *(v256_u *)(((char *)((void *)v264)) + 16) = v256(0, 0, 0, 0);
                                                *(v256_u *)v264 = v256(0, 0, 0, 0);
                                                v264->f0x20_64 = 0xffffffff00000000;
                                                v264->f0x28_16 = 0xffff;
                                                v264 = ((struct s_1400dd220_37 *)(((char *)((void *)v264)) + 64));
                                            } while (v264 != v263);
                                        }
                                        *(ptr_u *)local_2ff8 = v262;
                                        sub_144ec6670();
                                        *(uint8_t *)&local_2ff8[36] = 1;
                                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_2978)), ((void *)(*(uint64_u *)local_2ff8)), *(uint16_u *)&local_2ff8[28], 0);
                                        *(ptr_u *)(*(uint64_u *)local_2978 + 16) = local_2ff8;
                                        v265 = *(uint128_t *)a4;
                                        v266 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v265, v265, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v267 = (void *)sub_144febb80(local_2978);
                                        *(uint128_t *)local_2e88 = v251;
                                        *(uint128_t *)&local_2e88[16] = v_fmuladd32x4(v_shuffle64x2(v266, v266, 1, 3), 0x4200000042000000, v265);
                                        local_2eb8 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                                        ((void (*)(FD_ANYARGS))sub_1453159b0)(v267, local_2e88, &local_2eb8, 0);
                                        *(uint64_u *)&local_2950[1096] = 128;
                                        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_2978, v236, 0, 0);
                                        v268 = *(uint32_u *)*(uint64_u *)&local_2fc8[8];
                                        if (v268 != 0x15f74ca4 && v268 != 0x3734a143) {
                                            *(uint64_u *)&local_2e88[8] = 0;
                                            sub_1437845e0(((uint64_t)(local_2108)), &local_2e88[8]);
                                            *(ptr_u *)local_2e88 = local_2108;
                                            sub_1451ae500(((struct s_140095710_0 *)(local_2978)), local_2e88);
                                        }
                                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_2978)), 0) != 0) {
                                            v269 = *(uint128_t *)*(uint64_u *)local_2ff8;
                                            v270 = v_fround_rtz32x4(v_fmul32x4(v269, v239));
                                            v271 = v_truncsats32to16x4(v_ftosi_rtz32x4(v270));
                                            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v269, v_fmuladd32x4(v270, u128(0xc2000000c2000000, 0xc2000000c2000000), v269), 4, 5, 2, 3), ((uint128_t)v271 << 64) | v271, 0, 1, 2, 4);
                                        }
                                        *(uint64_u *)&local_2348[48] = 128;
                                        *(uint32_u *)&local_24d8[388] = 0;
                                        v272 = *(uint64_u *)&local_24d8[392];
                                        if (__builtin_expect(!!((uint64_t)local_2348 != v272 && v272 != 0), 1)) {
                                            sub_144d9c130(v272);
                                        }
                                        *(uint32_u *)&local_24d8[384] = 6;
                                        *(uint64_u *)&local_24d8[392] = 0;
                                        sub_144f67c80(((struct s_140095710_0 *)(local_2978)));
                                        sub_144e510e0(((struct class_1463708a0 *)(local_2ff8)));
                                    }
                                }
                            }
                        }
                    }
                }
                break;
            case 10:
                v273 = (struct s_143782180_43 *)a8;
                if (v273 == NULL) {
                    v274 = (struct s_143782180_34 *)v4->f0x0_64;
                    if ((int32_t)v274->f0x67c_32 < 1) break;
                    v275 = (struct s_143782180_46 *)sub_1457d2110(((struct s_140036d30_32 *)(((char *)((void *)v274)) + 1600)), v4->f0x18_8);
                    if (v275 == NULL || v275->f0x0_8 == 255) break;
                    v276 = v275->f0x4_32;
                    v277 = (uint64_t)v276 & 0x1ffff;
                    if (v277 == 0x1ffff) break;
                    v278 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                    if (v278 == NULL) break;
                    v279 = *(uint32_u *)(v278->f0x28_64 + (v277 << 2));
                    if (((v279 >> 17) & 0x3ff) != v276 >> 22) break;
                    v280 = v278->f0x30_32;
                    if ((v279 & v280) != v280) break;
                    v281 = (void *)v278->f0x0_64;
                    if (v281 == NULL) break;
                    v273 = ((struct s_140001440_32 *)(((char *)(v281)) + (uint32_t)v277 * v278->f0x8_32));
                }
                v282 = (struct s_143782180_44 *)sub_1450ed6c0(v273->f0x9c_32);
                if (v282 != NULL) {
                    v283 = (uint32_t)(int16_t)v282->f0x148_16;
                    v284 = (void *)v282->f0x10_64;
                    *(v256_u *)local_2108 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_2108[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_2108 = 0x3f800000;
                    *(uint32_u *)&local_2108[20] = 0x3f800000;
                    *(uint32_u *)&local_2108[40] = 0x3f800000;
                    if (v284 != NULL) {
                        VCALL(v284, 29)(v284, v283, local_2108);
                        v10 = *(uint128_t *)&local_2108[48];
                        goto L_b38;
                    }
                }
                break;
            case 11:
                v285 = (struct s_143782180_34 *)v4->f0x0_64;
                v286 = v285->f0x6e0_32;
                v287 = (uint64_t)v286 & 0x1ffff;
                if (__builtin_expect(!!(v287 != 0x1ffff), 1)) {
                    v288 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v286 >> 17) & 0x1f) << 3))));
                    if (v288 == NULL) {
                        v289 = 0;
                    } else {
                        v290 = v288->f0x30_32;
                        v291 = *(uint32_u *)(v288->f0x28_64 + (v287 << 2));
                        v289 = (((v286 >> 22) ^ ((v291 >> 17) & 0x3ff)) | ((v291 & v290) ^ v290)) == 0 ? v288->f0x8_32 * (uint32_t)v287 + v288->f0x0_64 : 0;
                    }
                } else {
                    v289 = 0;
                }
                v292 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                if (v289 == (uint64_t)a1) {
                    v293 = sub_140edb080(((struct s_1400028d0_0 *)(((char *)((void *)v285)) + 1664)));
                    if ((uint32_t)v293 != -1) {
                        v294 = (struct s_145026220_0 *)VCALL(a1, 21)(a1);
                        if (v294 != NULL) {
                            *(v256_u *)local_2108 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_2108[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_2108[20] = 0x3f800000;
                            sub_145026220(v294, (uint32_t)v293, local_2108);
                            v292 = *(uint128_t *)&local_2108[16];
                        }
                    }
                }
                v295 = *(uint128_t *)a2;
                v296 = *(uint128_t *)a3;
                *(uint128_t *)&local_2fc8[112] = v_sub16x8(v296, v295);
                v297 = v_shuffle32x4(v_fsub32x4(v296, v295), *(uint128_u *)&local_2fc8[112], 0, 1, 2, 7);
                v298 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v297, v297, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v299 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v298, v298, 1, 3), 0x4200000042000000, v297), v292), 0, 0, 1, 2, 7);
                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7)))) {
                    v292 = v292 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v301 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
                v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                v304 = rsqrtps(v303);
                v305 = v2->f0x38_32;
                v306 = *(uint128_t *)a4;
                *(uint128_t *)&local_2fc8[96] = v306;
                v307 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v303) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v292), v_shuffle32x4(v305, v305, 0, 0, 0, 0), v306), *(uint128_u *)&local_2fc8[96], 0, 1, 2, 7);
                v308 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v309 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v308), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v308, v308), v307));
                v310 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v309));
                v311 = v_shuffle32x4(v_shuffle32x4(v307, v_fmuladd32x4(v_fneg32x4(v309), u128(0x4200000042000000, 0x4200000042000000), v307), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v307), 0, 1, 2, 7);
                *(uint128_t *)a4 = v311;
                break;
            case 12:
                v312 = ((uint64_t)(sub_140d23460(a1->f0x9c_32)));
                if (v312 != 0) {
                    v313 = (struct s_143782180_35 *)sub_140420340(((void *)(v312)));
                    v314 = v313->f0x4_32;
                    if (v314 != 0) {
                        v315 = (void *)v313->f0x8_64;
                        v316 = ((char *)((void *)a1)) + 64;
                        v317 = (uint64_t)v314 << 3;
                        v318 = 0;
                        do {
                            v319 = ((struct s_1435a3b80_43 *)(*(ptr_u *)(((char *)(v315)) + v318)));
                            v320 = v319->f0x88_8;
                            v321 = (struct s_143782180_37 *)sub_143bf4000(v319->f0x40_32, v320);
                            if (v321 == NULL) goto continue_b30;
                            v322 = v321->f0x20_32;
                            if (v322 == 0) goto continue_b30;
                            v323 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v320);
                            if (v323 != NULL) {
                                *(uint32_u *)local_2978 = 0xffffffff;
                                if ((uint8_t)sub_1400746e0(v323, v322, local_2978) == 0) goto continue_b30;
                                sub_141a09220(v323, local_2108, *(uint32_u *)local_2978);
                                v324 = (uint64_t)local_2108;
                                v325 = *(uint128_t *)v324;
                                *(uint128_t *)a4 = v325;
                                goto L_b205;
                            }
                            v326 = (struct s_143782180_38 *)VCALL(a1, 82)(a1);
                            if (v326 == NULL) goto continue_b30;
                            v327 = *(v256_u *)v316;
                            *(v256_u *)&local_2108[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
                            *(v256_u *)local_2108 = v327;
                            v328 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            *(uint32_u *)local_2e88 = 0xffffffff;
                            v329 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v328, v328, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_2108[48] = v_fmuladd32x4(v_shuffle64x2(v329, v329, 1, 3), 0x4200000042000000, v328);
                            if (__builtin_expect(!!((uint8_t)sub_140047dc0(v326, v322, local_2e88) != 0), 0)) {
                                sub_1401016a0(((void *)(v326->f0x28_64)), ((void *)(v326->f0x38_64)), *(uint32_u *)local_2e88, local_2108, ((uint64_t)(local_2978)));
                                v330 = *(uint128_t *)&local_2950[8];
                                v331 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v332 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v331), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v331, v331), v330));
                                v333 = v_truncsats32to16x4(v_ftosi_rtz32x4(v332));
                                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v330, v_fmuladd32x4(v_fneg32x4(v332), u128(0x4200000042000000, 0x4200000042000000), v330), 4, 5, 2, 3), ((uint128_t)v333 << 64) | v333, 0, 1, 2, 4);
                                goto L_b205;
                            }
                        continue_b30:
                            v318 = v318 + 8;
                        } while (v317 != v318);
                    }
                }
                break;
            case 13:
                v334 = a1->f0x30_8;
                if (v334 == 2) {
                    v335 = a1;
                } else {
                    if (v334 != 3) break;
                    v336 = (struct s_143782180_42 *)sub_144dd7540(a1->f0x9c_32);
                    if (v336 == NULL) break;
                    v335 = (struct s_143782180_0 *)v336->f0x898_64;
                    if (((v335 == NULL) | ((v336->f0x10_8 & 0x20) == 0)) != 0) break;
                }
                local_2f18 = *(uint128_t *)a3;
                sub_140ede9b0(local_2108, &local_2f18, v335, 0.0, 0);
                v337 = (uint64_t)local_2108;
                v338 = *(uint128_t *)v337;
                *(uint128_t *)a4 = v338;
                break;
            default:
                __unreachable();
            }
        }
    }
L_b205:
    local_2f28 = *(uint128_t *)a4;
    sub_140edaf50(local_2108, &local_2f28, a1, v1, 1);
    *(uint128_t *)a4 = *(uint128_t *)local_2108;
    return;
L_b208:
    v339 = (uint32_t)v_truncsats32to16x4(v82);
    v340 = v_shuffle32x4(v83, v_add16x8(v28, v_shuffle32x4(v339, v339, 0, 0, 0, 0)), 0, 1, 2, 7);
    *(uint128_t *)a4 = v340;
    goto L_b205;
L_b38:
    v341 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v342 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v341), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v341, v341), v10));
    v115 = v_ftosi_rtz32x4(v342);
    v116 = v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v342), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3);
L_b123:
    v343 = v_truncsats32to16x4(v115);
    v344 = v_shuffle32x4(v116, ((uint128_t)v343 << 64) | v343, 0, 1, 2, 4);
    *(uint128_t *)a4 = v344;
    goto L_b205;
}

void sub_143783ec0(void *a1, struct s_143783ec0_1 *a2, uint32_t a3)
{
    struct s_143783ec0_32 *v1;
    struct s_143783ec0_33 *v2;
    uint32_t v3, v6;
    uint64_t v4;
    uint128_t v5, v7;
    uint8_t local_68[64];

    v1 = (struct s_143783ec0_32 *)sub_144fa1030(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143783ec0_33 *)v1->f0x10_64;
        if (v2->f0x0_32 != a3) {
            v3 = v2->f0x4_32;
            if (v3 != a3) {
                if (v2->f0x8_32 == a3) {
                    v4 = 2;
                } else if (v2->f0xc_32 == a3) {
                    v4 = 3;
                } else if (v2->f0x10_32 == a3) {
                    v4 = 4;
                } else if (v2->f0x14_32 == a3) {
                    v4 = 5;
                } else if (v2->f0x18_32 == a3) {
                    v4 = 6;
                } else if (v2->f0x1c_32 == a3) {
                    v4 = 7;
                } else if (v2->f0x20_32 == a3) {
                    v4 = 8;
                } else if (v2->f0x24_32 == a3) {
                    v4 = 9;
                } else if (v2->f0x28_32 == a3) {
                    v4 = 10;
                } else if (v2->f0x2c_32 == a3) {
                    v4 = 11;
                } else if (v2->f0x30_32 == a3) {
                    v4 = 12;
                } else if (v2->f0x34_32 == a3) {
                    v4 = 13;
                } else if (v2->f0x38_32 == a3) {
                    v4 = 14;
                } else if (v2->f0x3c_32 == a3) {
                    v4 = 15;
                } else if (v2->f0x40_32 == a3) {
                    v4 = 16;
                } else if (v2->f0x44_32 == a3) {
                    v4 = 17;
                } else if (v2->f0x48_32 == a3) {
                    v4 = 18;
                } else if (v2->f0x4c_32 == a3) {
                    v4 = 19;
                } else if (v2->f0x50_32 == a3) {
                    v4 = 20;
                } else if (v2->f0x54_32 == a3) {
                    v4 = 21;
                } else if (v2->f0x58_32 == a3) {
                    v4 = 22;
                } else if (v2->f0x5c_32 == a3) {
                    v4 = 23;
                } else if (v2->f0x60_32 == a3) {
                    v4 = 24;
                } else if (v2->f0x64_32 == a3) {
                    v4 = 25;
                } else if (v2->f0x68_32 == a3) {
                    v4 = 26;
                } else if (v2->f0x6c_32 == a3) {
                    v4 = 27;
                } else if (v2->f0x70_32 == a3) {
                    v4 = 28;
                } else if (v2->f0x74_32 == a3) {
                    v4 = 29;
                } else if (v2->f0x78_32 == a3) {
                    v4 = 30;
                } else if (v2->f0x7c_32 == a3) {
                    v4 = 31;
                } else if (v2->f0x80_32 == a3) {
                    v4 = 32;
                } else if (v2->f0x84_32 == a3) {
                    v4 = 33;
                } else if (v2->f0x88_32 == a3) {
                    v4 = 34;
                } else if (v2->f0x8c_32 == a3) {
                    v4 = 35;
                } else if (v2->f0x90_32 == a3) {
                    v4 = 36;
                } else if (v2->f0x94_32 == a3) {
                    v4 = 37;
                } else if (v2->f0x98_32 == a3) {
                    v4 = 38;
                } else if (v2->f0x9c_32 == a3) {
                    v4 = 39;
                } else if (v2->f0xa0_32 == a3) {
                    v4 = 40;
                } else {
                    if (v2->f0xa4_32 != a3) {
                        sub_143784aa0(((struct s_140066da0_32 *)(local_68)), a2, a3);
                        v5 = *(uint128_t *)&local_68[48];
                    L_b90:
                        *(uint128_t *)a1 = v5;
                        return;
                    }
                    v4 = 41;
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 24) == 0xffff), 1)) {
                    sub_143784aa0(((struct s_140066da0_32 *)(local_68)), a2, a3);
                    v5 = *(uint128_t *)&local_68[48];
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v3 == a3) {
                    v6 = 1;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x8_32 == a3) {
                    v6 = 2;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0xc_32 == a3) {
                    v6 = 3;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x10_32 == a3) {
                    v6 = 4;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x14_32 == a3) {
                    v6 = 5;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x18_32 == a3) {
                    v6 = 6;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x1c_32 == a3) {
                    v6 = 7;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x20_32 == a3) {
                    v6 = 8;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x24_32 == a3) {
                    v6 = 9;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x28_32 == a3) {
                    v6 = 10;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x2c_32 == a3) {
                    v6 = 11;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x30_32 == a3) {
                    v6 = 12;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x34_32 == a3) {
                    v6 = 13;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x38_32 == a3) {
                    v6 = 14;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x3c_32 == a3) {
                    v6 = 15;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x40_32 == a3) {
                    v6 = 16;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x44_32 == a3) {
                    v6 = 17;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x48_32 == a3) {
                    v6 = 18;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x4c_32 == a3) {
                    v6 = 19;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x50_32 == a3) {
                    v6 = 20;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x54_32 == a3) {
                    v6 = 21;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x58_32 == a3) {
                    v6 = 22;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x5c_32 == a3) {
                    v6 = 23;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x60_32 == a3) {
                    v6 = 24;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x64_32 == a3) {
                    v6 = 25;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x68_32 == a3) {
                    v6 = 26;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x6c_32 == a3) {
                    v6 = 27;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x70_32 == a3) {
                    v6 = 28;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x74_32 == a3) {
                    v6 = 29;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x78_32 == a3) {
                    v6 = 30;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x7c_32 == a3) {
                    v6 = 31;
                    v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
                    *(uint128_t *)a1 = v5;
                    return;
                }
                if (v2->f0x80_32 == a3) {
                    v6 = 32;
                } else if (v2->f0x84_32 == a3) {
                    v6 = 33;
                } else if (v2->f0x88_32 == a3) {
                    v6 = 34;
                } else if (v2->f0x8c_32 == a3) {
                    v6 = 35;
                } else if (v2->f0x90_32 == a3) {
                    v6 = 36;
                } else if (v2->f0x94_32 == a3) {
                    v6 = 37;
                } else if (v2->f0x98_32 == a3) {
                    v6 = 38;
                } else if (v2->f0x9c_32 == a3) {
                    v6 = 39;
                } else if (v2->f0xa0_32 == a3) {
                    v6 = 40;
                } else {
                    if (v2->f0xa4_32 != a3) {
                        return;
                    }
                    v6 = 41;
                }
            } else {
                if (v1->f0x1a_16 == 0xffff) {
                    sub_143784aa0(((struct s_140066da0_32 *)(local_68)), a2, a3);
                    v5 = *(uint128_t *)&local_68[48];
                    goto L_b90;
                }
                v6 = 1;
            }
        } else {
            if (v1->f0x18_16 == 0xffff) {
                sub_143784aa0(((struct s_140066da0_32 *)(local_68)), a2, a3);
                v5 = *(uint128_t *)&local_68[48];
                goto L_b90;
            }
            v6 = 0;
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + (v6 << 4) + 144);
        *(uint128_t *)a1 = v5;
        return;
    }
    sub_143784aa0(((struct s_140066da0_32 *)(local_68)), a2, a3);
    v7 = *(uint128_t *)&local_68[48];
    *(uint128_t *)a1 = v7;
    return;
}

void sub_143784420(struct s_143784420_0 *a1, struct s_143784420_1 *a2)
{
    struct s_143784420_32 *v1;
    uint32_t v2, v7, v17, v18, v19, v25;
    uint32_t v3;
    int64_t v4;
    struct s_143784420_37 *v5;
    void *v6;
    uint64_t v8, v15, v20;
    struct s_143784420_38 *v9;
    struct s_143784420_39 *v10;
    struct s_143784420_40 *v11;
    uint8_t v12, v13;
    uint16_t v14, v23, v24;
    struct s_143784420_41 *v16;
    struct s_143784420_34 *v21;
    struct s_143784420_36 *v22;
    uint8_t local_20[8];

    v1 = (struct s_143784420_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x70_32 != 1), 0)) {
        v2 = v1->f0x0_32;
        if (v2 == 0x15f74ca4) {
            sub_142b7c550(a1, a2);
            v3 = a2->f0x4_32 - 1;
            if (v3 < 0) {
                return;
            }
            v4 = (uint64_t)(uint32_t)v3 + 1;
            v5 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            for (;;) {
                v6 = ((char *)((void *)a2)) + (v4 << 3);
                v7 = *(uint32_u *)v6;
                v8 = v5->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
                if (*(uint16_u *)(v8 + 8) == (uint16_t)(v7 >> 16)) {
                    v9 = ((struct s_143784420_38 *)(*(ptr_u *)v8));
                    if (v9 != NULL) {
                        v10 = (struct s_143784420_39 *)v9->f0x8_64;
                        v11 = (struct s_143784420_40 *)v10->f0x20_64;
                        if (v11 != NULL) {
                            v12 = v11->f0x10_8;
                            if (v12 != 6) {
                                v13 = v12;
                            } else {
                                v14 = *(uint16_u *)(((char *)(v6)) + 4);
                                if (v14 == 0xfffe) goto continue_b28;
                                v15 = ((uint64_t)(sub_1403dc2f0(v9, v14)));
                                v5 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                if ((uint16_t)v15 == 0xffff || (uint16_t)v15 >= v11->f0x9a_16) goto L_b25;
                                v16 = ((struct s_140003c30_33 *)(*(ptr_u *)(v11->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3))));
                                if (v16 == NULL) goto L_b25;
                                v13 = v16->f0x10_8;
                            }
                            if (v13 != 5) goto continue_b28;
                        }
                    }
                }
            L_b25:
                v17 = a2->f0x4_32;
                v18 = v17 - 1;
                if ((uint32_t)v4 != v17) {
                    *(uint64_u *)v6 = *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v18 << 3) + 8);
                }
                a2->f0x4_32 = v18;
            continue_b28:
                if (v4 <= 1) {
                    return;
                }
                v4 = v4 - 1;
            }
        }
        if (v2 != 0x3734a143) {
            return;
        }
    }
    sub_142b7c550(a1, a2);
    if (a2->f0x4_32 != 0) {
        return;
    }
    sub_141fc6d50(a1, ((struct s_1402c5990_0 *)(local_20)));
    v19 = *(uint32_u *)local_20;
    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
        return;
    }
    v21 = ((struct s_143784420_34 *)(*(ptr_u *)v20));
    if (v21 == NULL) {
        return;
    }
    v22 = ((struct s_140039400_35 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
    if (v22 == NULL) {
        return;
    }
    if (v22->f0x10_8 == 6) {
        v23 = *(uint16_u *)&local_20[4];
        if (__builtin_expect(!!(v23 != 0xfffe), 1)) {
            v24 = (uint16_t)sub_1403dc2f0(v21, v23);
            if (v24 == 0xffff || v24 >= v22->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v22->f0x70_64 + ((uint64_t)v24 << 3)) == 0) {
                return;
            }
        }
    }
    v25 = a2->f0x4_32;
    a2->f0x4_32 = v25 + 1;
    *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v25 << 3) + 8) = *(uint64_u *)local_20;
    return;
}

uint64_t sub_1437845e0(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e0930;
    return a1;
}

void sub_1437845f0(void *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 1584);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        return;
    }
    v5 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
    for (;;) {
        v6 = ((char *)(a1)) + 48;
        if (*(uint32_u *)v6 == a3) break;
        if (v5 == 48) {
            v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
            v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
            *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
            return;
        }
        a1 = v6;
        v5 = v5 - 48;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
    return;
}

void sub_143784670(struct s_140ea24e0_1 *a1, struct s_143784670_1 *a2, struct s_143784670_2 *a3, void *a4)
{
    uint32_t v1, v17, v18;
    uint64_t v2, v10, v20, v24, v25;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_143784670_33 *v11, *v13;
    void *v12, *v19;
    uint128_t v14, v15, v21, v22, v23;
    struct s_140f0a560_0 *v16;
    uint8_t local_2918[37];
    uint8_t local_28e8[16];
    uint8_t local_28d8[40];
    uint8_t local_28b0[1133];
    uint8_t local_2438[400];
    uint8_t local_22a8[572];
    uint8_t local_2068[40];
    uint8_t local_2040[1224];

    __chkstk();
    *(uint64_u *)&local_2918[16] = 0;
    *(uint128_t *)local_2918 = 0;
    *(uint64_u *)&local_2918[24] = 0x1ffffffff;
    *(uint32_u *)&local_2918[32] = 0;
    *(uint32_u *)&local_2438[368] = 0;
    *(uint128_u *)&local_2438[376] = 0;
    *(ptr_u *)&local_2438[392] = local_22a8;
    *(uint32_u *)&local_2438[384] = 6;
    *(uint64_u *)&local_22a8[48] = 128;
    *(uint8_t *)&local_2918[36] = 0;
    *(uint32_u *)&local_22a8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_2068)));
    if (*(uint8_t *)(*(uint64_u *)local_2068 + 30) != 3) {
        memcpy(local_28d8, local_2068, 1264);
    } else {
        v1 = *(uint32_u *)&local_2068[36];
        *(v256_u *)local_28d8 = *(v256_u *)local_2068;
        *(uint64_u *)&local_28d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_28d8[32] = v1;
            }
            memcpy(local_28b0, local_2040, v2);
            *(uint32_u *)&local_28d8[36] = v1;
        }
        v3 = *(v256_u *)&local_2040[1024];
        v4 = *(v256_u *)&local_2040[1101];
        v5 = *(v256_u *)&local_2040[1088];
        *(v256_u *)&local_28b0[1056] = *(v256_u *)&local_2040[1056];
        v6 = *(v256_u *)&local_2040[1144];
        *(v256_u *)&local_28b0[1101] = v4;
        *(v256_u *)&local_28b0[1088] = v5;
        *(v256_u *)&local_28b0[1024] = v3;
        v7 = *(v256_u *)&local_2040[1176];
        *(v256_u *)local_2438 = v6;
        v8 = *(v256_u *)&local_2040[1192];
        *(v256_u *)&local_2438[32] = v7;
        *(v256_u *)&local_2438[48] = v8;
    }
    *(ptr_u *)local_28d8 = local_2438;
    *(ptr_u *)&local_2438[376] = local_2918;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_2918[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_143784670_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_2918 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_2918[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_28d8)), ((void *)(*(uint64_u *)local_2918)), *(uint16_u *)&local_2918[28], 0);
    *(ptr_u *)(*(uint64_u *)local_28d8 + 16) = local_2918;
    v14 = *(uint128_t *)a4;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = (struct s_140f0a560_0 *)sub_144febb80(local_28d8);
    *(uint128_t *)local_28e8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    *(uint64_u *)local_2068 = 0x3f0000003f000000;
    *(uint64_u *)&local_2068[8] = 0x3f0000003f000000;
    ((void (*)(FD_ANYARGS))sub_140f0a560)(v16, local_28e8, local_2068, 0);
    *(uint64_u *)&local_28b0[1096] = 128;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_28d8, a1, 0, 0);
    *(uint32_u *)local_2068 = 0xffffffff;
    *(ptr_u *)&local_2068[8] = a1;
    *(uint64_u *)&local_2068[16] = 1024;
    v17 = *(uint32_u *)a2->f0x8_64;
    if (v17 != 0x15f74ca4 && v17 != 0x3734a143) {
        if ((void *)&local_2068[16] != a3) {
            v18 = a3->f0x4_32;
            if (v18 != 0) {
                v19 = ((char *)((void *)a3)) + 8;
                v20 = (uint64_t)v18 << 3;
                if (v18 >= 1025) {
                    *(uint32_u *)&local_2068[16] = v18;
                }
                memcpy(&local_2068[24], v19, v20);
                *(uint32_u *)&local_2068[20] = v18;
            }
        }
        *(uint64_u *)&local_28e8[8] = 0;
        sub_1437845e0(((uint64_t)(local_2068)), &local_28e8[8]);
        *(ptr_u *)local_28e8 = local_2068;
        sub_1451ae500(((struct s_140095710_0 *)(local_28d8)), local_28e8);
    }
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_28d8)), 0) != 0) {
        v21 = *(uint128_t *)*(uint64_u *)local_2918;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    }
    *(uint64_u *)&local_22a8[48] = 128;
    *(uint32_u *)&local_2438[388] = 0;
    v25 = *(uint64_u *)&local_2438[392];
    if (__builtin_expect(!!((uint64_t)local_22a8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_2438[384] = 6;
    *(uint64_u *)&local_2438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_28d8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_2918)));
    return;
}

void sub_143784aa0(struct s_143784aa0_0 *a1, struct s_143784aa0_1 *a2, uint32_t a3)
{
    uint128_t v1, v2;
    v256_t v3;
    uint64_t v4;
    uint8_t local_28[8];

    if (__builtin_expect(!!(!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)a1 = v3;
        a1->f0x20_64 = a2->f0x60_64;
        a1->f0x28_64 = a2->f0x68_64;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_28)), a3);
        if (*(uint8_t *)local_28 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_28[4];
        }
    }
    sub_143784b70(a1, a2, v4); return;
}

void sub_143784b70(struct s_143784b70_0 *a1, struct s_143784b70_1 *a2, uint32_t a3)
{
    struct s_145026220_0 *v1;
    struct s_143784b70_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    v256_t v22;
    uint8_t local_a8[60];

    if (a3 != -1) {
        v1 = (struct s_145026220_0 *)VCALL(a2, 21)(a2);
        v2 = (struct s_143784b70_32 *)VCALL(a2, 82)(a2);
        if (v1 != NULL) {
            sub_145026220(v1, a3, a1); return;
        }
        if (v2 != NULL) {
            if (sub_144e258f0(a2) != 0) {
                sub_144f4f860(((void *)(v2->f0x28_64)), ((void *)(v2->f0x38_64)), a3, local_a8);
                v3 = *(uint128_t *)&a2->f0x60_64;
                v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v5 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v7 = *(uint32_u *)&local_a8[4];
                v8 = *(uint32_u *)&local_a8[8];
                v9 = *(uint32_u *)&local_a8[24];
                v10 = *(uint32_u *)&local_a8[40];
                v11 = *(uint32_u *)&local_a8[56];
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = *(uint32_u *)local_a8;
                v14 = *(uint32_u *)&local_a8[16];
                v15 = *(uint32_u *)&local_a8[20];
                v16 = *(uint32_u *)&local_a8[32];
                v17 = *(uint32_u *)&local_a8[36];
                v18 = *(uint32_u *)&local_a8[48];
                v19 = *(uint32_u *)&local_a8[52];
                *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5)));
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v5)));
                *(uint128_t *)&a1->f0x20_64 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5)));
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v4))));
                return;
            }
        }
    }
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)a1 = v22;
    a1->f0x20_64 = a2->f0x60_64;
    a1->f0x28_64 = a2->f0x68_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    return;
}

uint64_t sub_143784d70(void *a1, struct s_143784d70_1 *a2)
{
    struct s_143784d80_1 *v1;

    v1 = (struct s_143784d80_1 *)a2->f0x30_64;
    if (v1 != NULL) {
        return ((uint64_t)(sub_143784d80(a1, v1)));
    }
    return 0;
}

void *sub_143784d80(void *a1, struct s_143784d80_1 *a2)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_143784d80_32 *v2;
    void *v4, *v9, *v12, *v16, *v17;
    uint128_t v6, v10;
    uint8_t local_20[4];
    uint32_t local_1c;

    if (a2->f0x60_16 == 0) {
        return NULL;
    }
    sub_143784ea0(((uint64_t)(&local_1c)), a1, a2, 0);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_143784e23;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = ((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                sub_141b820e0(((void *)(a2->f0x58_64)), a2->f0x60_16, local_20, 0);
                v17 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v16)), local_20);
                return v17;
            continue_143784e23:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_143784ea0(uint64_t a1, void *a2, struct s_143784ea0_2 *a3, uint8_t a4)
{
    struct s_143784ea0_32 *v1;
    struct s_143784ea0_33 *v2;
    struct s_143784ea0_34 *v3;
    uint32_t v4, v9, v19, v20, v22, v23, v24, v26, v28, v30, v31, v34, v36, v37, v38, v39, v49, v51, v52,
        v53, v57, v64, v69, v73, v77, v81, v85, v89, v90;
    uint8_t v5, v6, v8, v60;
    bool v7, v40;
    struct s_143784ea0_36 *v10;
    void *v11, *v12, *v15, *v27, *v32, *v35, *v42, *v54;
    uint64_t v13, v16, v44, v45, v46, v47, v65, v68, v74, v76, v78, v80, v82, v86;
    uint32_t v14, v17;
    struct s_143784ea0_38 *v18;
    struct s_143784ea0_35 *v21;
    struct s_143784ea0_37 *v25;
    uint128_t v29, v33;
    struct s_143784ea0_39 *v41;
    struct s_143784ea0_40 *v43;
    struct s_143784ea0_46 *v48;
    struct s_143784ea0_47 *v50;
    uint16_t v55, v62, v71;
    struct s_143784ea0_48 *v56;
    struct s_143785a50_0 *v58;
    struct s_1404501d0_1 *v59;
    struct s_143784ea0_41 *v61;
    struct s_143784ea0_42 *v63, *v66, *v72;
    int64_t v67, v75, v79;
    struct s_143784ea0_45 *v70;
    struct s_140e61b80_0 *v83;
    struct s_143784ea0_43 *v84;
    struct s_140e61b80_0 *v87;
    struct s_143784ea0_44 *v88;
    uint8_t local_64[28];
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)a2));
    *(uint64_u *)&local_64[4] = a1;
    *(ptr_u *)&local_64[12] = a2;
    v2 = (struct s_143784ea0_33 *)v1->f0x890_64;
    v3 = (struct s_143784ea0_34 *)sub_140a22d50(v1->f0x6e0_32);
    v4 = a3->f0xc8_32;
    if (((v3 == NULL) | (uint8_t)((v4 & 0x40) >> 6)) == 0) {
        if (__builtin_expect(!!(a4 == 0), 0)) {
            v5 = a3->f0xb4_32 >> 31;
        } else {
            v5 = 0;
        }
        v6 = (uint8_t)v4 & 0x10;
        v7 = v6 != 0;
        if (!v7) {
            if ((~v5 & ((a3->f0x7b_8 & 1) == 0)) != 0) {
                v8 = 0;
                v9 = 0;
                goto L_b1;
            }
        }
        v10 = (struct s_143784ea0_36 *)sub_144da10f0(v3->f0x9c_32);
        v3 = (struct s_143784ea0_34 *)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v10)) + 288)), 139);
        if ((uint32_t)(uint64_t)v3 == -1) {
            if (v6 != 0) {
                v9 = 0;
                v11 = *(ptr_u *)&local_64[4];
                v12 = *(ptr_u *)&local_64[12];
                v13 = v9;
                sub_143785610(v11, v12, v13, a3); return;
            }
            v8 = 1;
            v9 = 0;
        } else {
            v14 = v10->f0x28c_32;
            if (v14 < 1) {
                v3 = NULL;
                v9 = 0;
            } else {
                v15 = ((char *)((void *)v10)) + 656;
                v16 = v14;
                do {
                    if ((*(uint32_u *)v15 ^ (uint32_t)(uint64_t)v3) > 255) goto continue_b15;
                    v17 = *(uint32_u *)(((char *)(v15)) + 4);
                    if (((uint32_t)v17 & 0x7fffffff) != 0xd4e4a38) goto continue_b15;
                    if (v17 < 0) {
                        v18 = ((struct s_140001550_33 *)(((char *)(v15)) + 16));
                        v9 = 0;
                    } else {
                        v18 = ((struct s_140001550_33 *)(((char *)(v15)) + 8));
                        v9 = *(uint32_u *)(((char *)(v15)) + 16);
                    }
                    v19 = a3->f0x10_32;
                    v3 = (struct s_143784ea0_34 *)(((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)(v19 == v18->f0x4_32));
                    goto L_b99;
                continue_b15:
                    v15 = ((char *)(v15)) + 24;
                    v16 = v16 - 1;
                } while (v16 != 0);
                v3 = NULL;
                v9 = 0;
            }
        L_b99:
            if (v7) {
                v11 = *(ptr_u *)&local_64[4];
                v12 = *(ptr_u *)&local_64[12];
                v13 = v9;
                sub_143785610(v11, v12, v13, a3); return;
            }
            if ((uint8_t)(uint64_t)v3 != 0) {
                v11 = *(ptr_u *)&local_64[4];
                v12 = *(ptr_u *)&local_64[12];
                v13 = v9;
                sub_143785610(v11, v12, v13, a3); return;
            }
            v8 = 1;
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
L_b1:
    *(uint32_u *)&local_64[24] = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v20 = 0;
        v21 = NULL;
    } else {
        v21 = (struct s_143784ea0_35 *)sub_144eda700(v2->f0x9c_32);
        if (v21 == NULL) {
            v20 = 0;
            v21 = NULL;
        } else {
            v20 = v21->f0xf890_32;
            *(uint32_u *)&local_64[24] = 0;
        }
    }
    v22 = v1->f0x8d0_32;
    v23 = v22 == 0 ? v20 : (v20 == 0 ? v22 : v20);
    if ((v22 | v20) != 0) {
        sub_143785890(((void *)(a3->f0x58_64)), a3->f0x60_16, local_64);
        if (*(uint32_u *)local_64 == 0) {
            v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
        } else {
            sub_143785610(&local_48, ((void *)(*(uint64_u *)&local_64[12])), v23, a3);
            v24 = local_48;
            if (v24 == 0) {
                v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
            } else {
                v25 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v26 = v25->f0x20_32;
                if (v26 == 0) {
                    v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
                } else {
                    v27 = (void *)v25->f0x28_64;
                    v28 = v26 - 1;
                    v29 = (uint8_t)v24 & 0x7f;
                    v30 = v24 >> 7;
                    for (;;) {
                        v31 = v30 & v28;
                        v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v35)) + (v37 << 4)) != v24) goto continue_1437850a5;
                                v38 = (v31 << 4) | v37;
                                if (v38 == -1) {
                                    v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
                                    goto L_b37;
                                }
                                if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v27)) + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 20)), local_64) == 0) {
                                    v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
                                    goto L_b37;
                                }
                                *(uint32_u *)*(uint64_u *)&local_64[4] = v24;
                                return;
                            continue_1437850a5:
                                v39 = (v36 - 1) & v36;
                                v36 = v39;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                    v1 = ((struct s_142056cc0_0 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
                }
            }
        }
    }
L_b37:
    v40 = v8 == 0;
    if (v40) {
        v41 = (struct s_143784ea0_39 *)sub_142056cc0(v1);
    } else {
        v41 = (struct s_143784ea0_39 *)sub_1437858a0(v1);
    }
    v42 = (void *)sub_1401a2310(v2->f0x9c_32);
    v43 = ((struct s_14018e6d0_33 *)(*(ptr_u *)&local_64[12]));
    v44 = (uint64_t)v43 + 264;
    v45 = v43->f0x100_32 == 0 ? v44 : (v43->f0x104_32 == 0 ? v44 : (uint64_t)&v43->f0x100_32);
    if (__builtin_expect(!!(v42 == NULL), 1)) {
        v46 = 0;
    } else {
        v47 = *(uint64_u *)v45;
        if (((v47 >> 32 == 0) | ((uint32_t)v47 == 0)) == 0) {
            v48 = (struct s_143784ea0_46 *)sub_145b6e460(v42, v47);
            if (__builtin_expect(!!(v48 == NULL), 1)) {
                v46 = 0;
            } else {
                v49 = v48->f0xa8_32;
                if (v49 != 0x1ffff) {
                    v50 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                    v51 = v49 & 0x1ffff;
                    v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                    if ((v49 ^ v52) <= 0x1ffff) {
                        v53 = v50->f0x30_32;
                        if ((v52 & v53) == v53) {
                            v54 = (void *)v50->f0x0_64;
                            if (v54 != NULL) {
                                v55 = *(uint16_u *)(((char *)(v54)) + v51 * v50->f0x8_32 + 76);
                                if ((uint8_t)sub_1433e2c10(v55) != 0) {
                                    v56 = (struct s_143784ea0_48 *)sub_144f1b9b0(v55);
                                    sub_143785890(((void *)(a3->f0x58_64)), a3->f0x60_16, &local_48);
                                    sub_143785900(local_64, ((void *)(v56->f0xd8_64)), v56->f0xe0_16, &local_48);
                                    v57 = *(uint32_u *)local_64;
                                    if (v57 != 0) {
                                        sub_143785610(((void *)(*(uint64_u *)&local_64[4])), ((void *)(*(uint64_u *)&local_64[12])), v57, a3);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
                v58 = ((struct s_1406af460_1 *)(*(ptr_u *)*(uint64_u *)&local_64[12]));
                if (v40) {
                    v59 = ((struct s_1404501d0_1 *)(((char *)((void *)v58)) + 1952));
                } else {
                    v59 = (struct s_1404501d0_1 *)sub_143785a50(v58);
                }
                v46 = ((uint64_t)(sub_140450100(v59, (uint32_t)v47)));
            }
        } else {
            v46 = 0;
        }
    }
    v60 = a3->f0xc8_32;
    if ((v60 & 1) == 0) {
        if ((v60 & 2) == 0) {
            v11 = *(ptr_u *)&local_64[4];
            *(uint32_u *)v11 = v9;
            return;
        }
        if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_64[24] | ((v60 & 8) == 0)) == 0), 1)) {
            v61 = (struct s_143784ea0_41 *)sub_140e61ff0(v21->f0x10894_32);
            if (v61 != NULL) {
                v62 = v61->f0x18_16;
                v11 = *(ptr_u *)&local_64[4];
                if (v62 == 0) {
                    *(uint32_u *)v11 = v9;
                    return;
                }
                v64 = v21->f0x10898_32;
                v63 = (struct s_143784ea0_42 *)v61->f0x10_64;
                v65 = v62;
                v66 = v63;
                v67 = v62;
                do {
                    v65 = v65 >> 1;
                    v68 = v65 * 240;
                    if (*(uint32_u *)(((char *)((void *)v66)) + v68) < v64) {
                        v65 = ~v65 + v67;
                        v66 = ((struct s_143784ea0_42 *)(((char *)((void *)v66)) + 240 + v68));
                    }
                    v67 = v65;
                } while (v67 > 0);
                if ((uint64_t)v66 != (uint64_t)v63 + (uint64_t)v62 * 240) {
                    v69 = v64;
                    goto L_b94;
                }
                *(uint32_u *)v11 = v9;
                return;
            }
        }
        if (__builtin_expect(!!(v41 == NULL), 0)) {
            v11 = *(ptr_u *)&local_64[4];
            *(uint32_u *)v11 = v9;
            return;
        }
        v70 = (struct s_143784ea0_45 *)v41->f0x8_64;
        if (v70 == NULL) {
            v11 = *(ptr_u *)&local_64[4];
            *(uint32_u *)v11 = v9;
            return;
        }
        v71 = v70->f0x18_16;
        if (((v21 == NULL) | ((v60 & 4) == 0)) != 0) {
            v11 = *(ptr_u *)&local_64[4];
            if (v71 == 0) {
                *(uint32_u *)v11 = v9;
                return;
            }
            v72 = (struct s_143784ea0_42 *)v70->f0x10_64;
            v73 = a3->f0x90_32;
            v74 = v71;
            v66 = v72;
            v75 = v71;
            do {
                v74 = v74 >> 1;
                v76 = v74 * 240;
                if (*(uint32_u *)(((char *)((void *)v66)) + v76) < v73) {
                    v74 = ~v74 + v75;
                    v66 = ((struct s_143784ea0_42 *)(((char *)((void *)v66)) + 240 + v76));
                }
                v75 = v74;
            } while (v75 > 0);
            v69 = v73;
        } else {
            v11 = *(ptr_u *)&local_64[4];
            if (v71 == 0) {
                *(uint32_u *)v11 = v9;
                return;
            }
            v72 = (struct s_143784ea0_42 *)v70->f0x10_64;
            v77 = v21->f0x10888_32;
            v78 = v71;
            v66 = v72;
            v79 = v71;
            do {
                v78 = v78 >> 1;
                v80 = v78 * 240;
                if (*(uint32_u *)(((char *)((void *)v66)) + v80) < v77) {
                    v78 = ~v78 + v79;
                    v66 = ((struct s_143784ea0_42 *)(((char *)((void *)v66)) + 240 + v80));
                }
                v79 = v78;
            } while (v79 > 0);
            v69 = v77;
        }
        if ((uint64_t)v66 == (uint64_t)v72 + (uint64_t)v71 * 240) {
            *(uint32_u *)v11 = v9;
            return;
        }
    L_b94:
        if (v66->f0x0_32 != v69) {
            *(uint32_u *)v11 = v9;
            return;
        }
        sub_143785890(((void *)(a3->f0x58_64)), a3->f0x60_16, &local_44);
        sub_143785a90(((struct s_140a02380_39 *)(v66->f0x18_64)), v66->f0x20_16, local_64, local_44);
        v81 = *(uint32_u *)local_64;
        if (__builtin_expect(!!(v81 == 0), 0)) {
            v9 = 0;
            *(uint32_u *)v11 = v9;
            return;
        }
        v12 = *(ptr_u *)&local_64[12];
        v13 = v81;
        sub_143785610(v11, v12, v13, a3); return;
    }
    if (v46 != 0) {
        if (*(uint8_t *)&local_64[24] != 0) {
            v82 = 0;
        } else {
            v82 = v21->f0x10c90_32;
        }
        v83 = ((struct s_140073030_34 *)(*(ptr_u *)v46));
        if (v83 != NULL) {
            v84 = (struct s_143784ea0_43 *)sub_140e61b80(v83, v82);
            if (v84 != NULL) {
                sub_143785890(((void *)(a3->f0x58_64)), a3->f0x60_16, &local_48);
                sub_143785a90(((struct s_140a02380_39 *)(v84->f0x8_64)), v84->f0x10_16, local_64, local_48);
                v85 = *(uint32_u *)local_64;
                if (v85 == 0) goto L_b63;
                sub_143785610(local_64, ((void *)(*(uint64_u *)&local_64[12])), v85, a3);
                v9 = *(uint32_u *)local_64;
            }
        }
    }
    if (v9 != 0) {
        *(uint32_u *)*(uint64_u *)&local_64[4] = v9;
        return;
    }
L_b63:
    if (v41 == NULL) {
        v9 = 0;
        v11 = *(ptr_u *)&local_64[4];
        *(uint32_u *)v11 = v9;
        return;
    }
    if (*(uint8_t *)&local_64[24] != 0) {
        v86 = 0;
    } else {
        v86 = v21->f0x10c90_32;
    }
    v87 = (struct s_140e61b80_0 *)v41->f0x0_64;
    if (v87 == NULL) {
        v9 = 0;
        v11 = *(ptr_u *)&local_64[4];
        *(uint32_u *)v11 = v9;
        return;
    }
    v88 = (struct s_143784ea0_44 *)sub_140e61b80(v87, v86);
    if (v88 != NULL) {
        sub_143785890(((void *)(a3->f0x58_64)), a3->f0x60_16, &local_48);
        sub_143785a90(((struct s_140a02380_39 *)(v88->f0x8_64)), v88->f0x10_16, local_64, local_48);
        v89 = *(uint32_u *)local_64;
        if (v89 != 0) {
            sub_143785610(local_64, ((void *)(*(uint64_u *)&local_64[12])), v89, a3);
            v90 = *(uint32_u *)local_64;
            if (v90 != 0) {
                *(uint32_u *)*(uint64_u *)&local_64[4] = v90;
                return;
            }
        }
    }
    v9 = 0;
    v11 = *(ptr_u *)&local_64[4];
    *(uint32_u *)v11 = v9;
    return;
}

void sub_143785610(void *a1, void *a2, uint32_t a3, struct s_143785610_3 *a4)
{
    struct s_143785610_33 *v1;
    uint16_t v2;
    void *v3, *v5, *v6, *v11, *v16, *v19, *v23;
    uint32_t v4, v8, v10, v12, v14, v15, v18, v20, v21, v22, v24, v26;
    struct s_143785610_35 *v7;
    struct s_143785610_36 *v9;
    uint128_t v13, v17;
    uint64_t v25, v27;
    uint8_t local_1ec[4];
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abb6490 + 136)));
    v2 = v1->f0x10_16;
    v3 = (void *)v1->f0x8_64;
    v4 = (uint32_t)sub_140e33090(v3, v2, a3);
    if (__builtin_expect(!!(((v4 < v2) & ((int32_t)v4 > -1)) != 1), 0)) {
        *(uint32_u *)a1 = a3;
        return;
    }
    v5 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        *(uint32_u *)a1 = a3;
        return;
    }
    v6 = ((char *)(v5)) + 432;
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
    sub_144ed0120(local_140, 0, ((void *)(*(uint64_u *)(*(uint64_u *)a2 + 2192))));
    sub_144ed0120(local_140, 1, ((void *)(sub_144de7c70(*(uint32_u *)(*(uint64_u *)a2 + 1760)))));
    v7 = (struct s_143785610_35 *)sub_142d02bd0(((struct s_140040120_33 *)(v6)), ((struct s_140b9e800_0 *)(local_140)));
    if (v7 != NULL) {
        v8 = v7->f0x20_32;
        if (v8 != 0) {
            v9 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v10 = v9->f0x20_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x28_64;
                v12 = v10 - 1;
                v13 = (uint8_t)v8 & 0x7f;
                v14 = v8 >> 7;
                for (;;) {
                    v15 = v14 & v12;
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v8) goto continue_1437857b6;
                            v22 = (v15 << 4) | v21;
                            if (v22 == -1) goto break_b16;
                            v23 = ((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 20;
                            sub_143785890(((void *)(a4->f0x58_64)), a4->f0x60_16, local_1ec);
                            if (sub_1403854c0(((struct s_140018d40_32 *)(v23)), local_1ec) == 0) goto break_b16;
                            v24 = v7->f0x20_32;
                            *(ptr_u *)local_1e8 = (void *)&g_146713e68;
                            *(uint32_u *)&local_1e8[116] = 0;
                            v25 = *(uint64_u *)&local_1e8[120];
                            *(uint32_u *)a1 = v24;
                            if (v25 == 0) {
                                return;
                            }
                            sub_144d9c130(v25);
                            return;
                        continue_1437857b6:
                            v26 = (v20 - 1) & v20;
                            v20 = v26;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        }
    }
break_b16:
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v27 = *(uint64_u *)&local_1e8[120];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)a1 = a3;
    return;
}

void sub_143785890(void *a1, uint16_t a2, void *a3)
{
    sub_141b820e0(a1, a2, a3, 0); return;
}

uint64_t sub_1437858a0(struct s_1437858a0_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144de7c70(a1->f0x6e0_32);
    if (v1 == 0) {
        return sub_142056cc0(a1);
    }
    sub_1406d3790(((struct s_140450170_0 *)(((char *)((void *)a1)) + 2052)), &local_14, ((void *)(v1)), ((void *)(a1->f0x890_64)));
    return ((uint64_t)(sub_1404502a0(local_14)));
}

void sub_143785900(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint32_t v1, v4, v6, v8, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v7, *v12, *v15;
    uint64_t v3;
    struct s_143785900_32 *v5;
    uint128_t v9, v13;
    uint8_t local_50[9];

    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = ((char *)(a2)) + ((uint64_t)a3 << 2);
    do {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_50)), *(uint32_u *)a2);
        v3 = sub_14526ac60(((struct s_140018d40_0 *)(local_50)));
        sub_144de8220(((struct s_140018d40_0 *)(local_50)));
        if ((uint8_t)v3 == 0) goto L_b14;
        v4 = *(uint32_u *)a2;
        if (v4 == 0) goto L_b14;
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v6 = v5->f0x20_32;
        if (v6 == 0) goto L_b14;
        v7 = (void *)v5->f0x28_64;
        v8 = v6 - 1;
        v9 = (uint8_t)v4 & 0x7f;
        v10 = v4 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v4) goto continue_1437859db;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_b14;
                    if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20)), a4) == 0) goto L_b14;
                    v1 = *(uint32_u *)a2;
                    *(uint32_u *)a1 = v1;
                    return;
                continue_1437859db:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b14:
        a2 = ((char *)(a2)) + 4;
    } while (a2 != v2);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_143785a50(struct s_143785a50_0 *a1)
{
    return (void *)(sub_144de7c70(a1->f0x6e0_32) != 0 ? (uint64_t)a1 + 2052 : (uint64_t)a1 + 1952);
}

void sub_143785a90(struct s_143785ae0_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 5;
        do {
            sub_143785ae0(a1, a3, a4);
            if (*(uint32_u *)a3 != 0) {
                return;
            }
            a1 = ((struct s_140a02380_39 *)(((char *)((void *)a1)) + 32));
            v1 = v1 - 32;
        } while (v1 != 0);
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_143785ae0(struct s_143785ae0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v8, v10, v12, v13, v16, v18, v19, v20, v21;
    uint16_t v2;
    void *v3, *v4, *v9, *v14, *v17;
    uint64_t v6;
    struct s_143785ae0_32 *v7;
    uint128_t v11, v15;
    uint32_t local_4c;
    uint8_t local_48[9];

    local_4c = a3;
    if (a1->f0x8_8 != 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    do {
        v5 = *(uint32_u *)v3;
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_48)), v5);
        v6 = sub_14526ac60(((struct s_140018d40_0 *)(local_48)));
        sub_144de8220(((struct s_140018d40_0 *)(local_48)));
        if (((v5 != 0) & (uint8_t)v6) != 1) goto L_b14;
        v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v8 = v7->f0x20_32;
        if (v8 == 0) goto L_b14;
        v9 = (void *)v7->f0x28_64;
        v10 = v8 - 1;
        v11 = (uint8_t)v5 & 0x7f;
        v12 = v5 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v5) goto continue_143785bc3;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto L_b14;
                    if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 20)), &local_4c) == 0) goto L_b14;
                    v1 = v5;
                    *(uint32_u *)a2 = v1;
                    return;
                continue_143785bc3:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b14:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return;
}

void sub_143785c30(void *a1, struct s_143785c30_1 *a2)
{
    struct s_143785c30_32 *v1;
    uint16_t v2;
    struct s_143785c30_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    uint32_t v8, v12;
    struct class_146484ce0 *v10;
    struct s_143785c30_34 *v11;

    v1 = ((struct s_143785c30_32 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)a1 = 0;
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_143785c30_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x7e30e8bf ? v6 : ~v6 + v4;
            v5 = (struct s_143785c30_33 *)(v8 < 0x7e30e8c0 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x7e30e8c0) {
            v9 = (void *)v5->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x8fcb9f23, v4, v6)   != 0) {
                v10 = (struct class_146484ce0 *)sub_14365bf50(v9, a2);
                if (v10 != NULL) {
                    v11 = (struct s_143785c30_34 *)sub_1450651a0(v10);
                    if (v11 != NULL) {
                        v12 = v11->f0x8_32;
                        *(uint32_u *)a1 = v12;
                        if (v12 != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return;
    }
    *(uint32_u *)a1 = a2->f0x8_32;
    return;
}

void sub_143785d00(void *a1, struct s_143785d00_1 *a2)
{
    struct s_143785d00_32 *v1;
    uint16_t v2;
    struct s_143785d00_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    uint32_t v8, v12;
    struct class_146484ce0 *v10;
    struct s_143785d00_34 *v11;

    v1 = ((struct s_143785d00_32 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)a1 = 0;
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_143785d00_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x5848b94b ? v6 : ~v6 + v4;
            v5 = (struct s_143785d00_33 *)(v8 < 0x5848b94c ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x5848b94c) {
            v9 = (void *)v5->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x8fcb9f23, v4, v6)   != 0) {
                v10 = (struct class_146484ce0 *)sub_14365bf50(v9, a2);
                if (v10 != NULL) {
                    v11 = (struct s_143785d00_34 *)sub_1450651a0(v10);
                    if (v11 != NULL) {
                        v12 = v11->f0x8_32;
                        *(uint32_u *)a1 = v12;
                        if (v12 != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return;
    }
    *(uint32_u *)a1 = a2->f0x8_32;
    return;
}

void sub_143785dd0(void *a1, struct s_143785dd0_1 *a2)
{
    struct s_143785dd0_32 *v1;
    uint16_t v2;
    struct s_143785dd0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    uint32_t v8, v12;
    struct class_146484ce0 *v10;
    struct s_143785dd0_34 *v11;

    v1 = ((struct s_143785dd0_32 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)a1 = 0;
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_143785dd0_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x2e15d340 ? v6 : ~v6 + v4;
            v5 = (struct s_143785dd0_33 *)(v8 < 0x2e15d341 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x2e15d341) {
            v9 = (void *)v5->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x8fcb9f23, v4, v6)   != 0) {
                v10 = (struct class_146484ce0 *)sub_14365bf50(v9, a2);
                if (v10 != NULL) {
                    v11 = (struct s_143785dd0_34 *)sub_1450651a0(v10);
                    if (v11 != NULL) {
                        v12 = v11->f0x8_32;
                        *(uint32_u *)a1 = v12;
                        if (v12 != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return;
    }
    *(uint32_u *)a1 = a2->f0x8_32;
    return;
}

int32_t sub_143785ea0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 3088;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 192) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_143785f60(struct s_143785f60_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = a3;
    if (a1->f0x60_8 == 1) {
        sub_1406d35e0(a1);
        a1->f0x60_8 = 0;
    }
    if (a1->f0x0_8 == 0) {
        v1 = ((char *)((void *)a1)) + 4;
        local_38 = a2;
        if (a4 != 0) {
            sub_142056d10(&local_38, &local_30);
            a3 = local_30;
            a2 = local_38;
        }
        a1->f0x0_8 = 1;
        sub_143785fe0(a2, a3, ((struct s_140001550_33 *)(v1)));
    }
    return;
}

void sub_143785fe0(uint64_t a1, uint64_t a2, struct s_14365be40_2 *a3)
{
    struct s_143785fe0_32 *v1;
    uint16_t v2;
    struct s_143785fe0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    uint32_t v8;
    uint8_t local_120[258];

    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, ((void *)(a1)));
    sub_144ed0120(local_120, 1, ((void *)(a2)));
    v1 = ((struct s_143785fe0_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143785fe0_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x7e30e8bf ? v6 : ~v6 + v4;
        v5 = (struct s_143785fe0_33 *)(v8 < 0x7e30e8c0 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x7e30e8c0) {
        v9 = (void *)v5->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x8fcb9f23, v4, v6)   != 0) {
            sub_14365be40(((struct class_146485680 *)(((char *)(v9)) + 80)), ((struct s_1400763f0_34 *)(local_120)), a3);
        }
    }
    return;
}

void sub_143786100(struct class_146509ae0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->vt->vf5(a1, a3, a4, a2);
    v4 = *(uint128_t *)a2;
    v5 = v_fadd32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), *(uint128_u *)(((char *)((void *)a1)) + 32));
    *(uint128_t *)a2 = v_shuffle32x4(v4, v_shuffle32x4(v5, v5, 2, 2, 6, 6), 0, 1, 6, 3);
    return;
}

int8_t sub_1437861a0(struct class_146509ae0 *a1, struct s_1400d0610_0 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v21, v48;
    int32_t v2;
    float v3, v4, v10, v17;
    uint32_t v5, v19, v20, v47;
    void *v6, *v7, *v9, *v15, *v46, *v51, *v52, *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v69, *v74;
    struct s_1437861a0_32 *v8;
    uint128_t v11, v12, v13, v14, v16, v22, v23, v24, v25, v26, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v53, v55, v57, v59, v61, v63, v65, v68, v70, v71, v72,
        v73, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89;
    uint8_t v18, v30;
    uint16_t v27, v67, v82;
    int8_t v45;
    struct s_1437861a0_33 *v49;
    struct s_1437861a0_34 *v50;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_110[20];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = sub_1400d0610(a2, 0);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return a1->f0x50_8 >> 7;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140ab4810)(a3, local_110,   &v1);
    v2 = *(uint32_u *)&local_110[16];
    if (__builtin_expect(!!(v2 < 1), 0)) {
        return a1->f0x50_8 >> 7;
    }
    v3 = as_f32(a5);
    v4 = a1->f0x44_f32;
    v5 = a1->f0x50_32;
    v6 = *(ptr_u *)&local_110[8];
    v7 = (void *)a7;
    v8 = (struct s_1437861a0_32 *)a6;
    v9 = *(ptr_u *)local_110;
    v10 = v4 * v4;
    local_12c = a1->f0x3c_32;
    local_128 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v11 = (uint128_t)as_u32(v3 + -0.1f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (uint128_t)as_u32(v3 + 0.1f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = ((char *)(v6)) + 62;
    v16 = 0;
    v17 = 0.0f;
    v18 = !((v5 >> 13) & 1);
    v19 = 0xff7fffff;
    v20 = 0xffffffff;
    v21 = 0;
    do {
        if (*(uint32_u *)(((char *)(v15)) - 30) == 0) goto continue_b17;
        v22 = *(uint128_t *)(((char *)(v9)) + 48);
        v23 = *(uint128_t *)(((char *)(v9)) + 96);
        v24 = *(uint128_t *)(((char *)(v9)) + 64);
        v25 = *(uint32_u *)(((char *)(v15)) - 6);
        v26 = *(uint128_t *)(((char *)(v9)) + 80);
        v27 = *(uint16_u *)(((char *)(v15)) - 2);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v15,   &v28);
        v29 = *(uint32_u *)(((char *)(v15)) - 14);
        v30 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0));
        __unknown("unlifted vcvtph2ps",   v27,   &v31);
        v32 = *(uint32_u *)(((char *)(v15)) - 10);
        v33 = (uint32_t)v28;
        v34 = v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23)));
        v35 = *(uint32_u *)(((char *)(v15)) - 18);
        v36 = (uint32_t)v31;
        v37 = v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23)));
        v38 = v_fmul32x4(v_fadd32x4(v37, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((v30 & 7) != 0) {
            v39 = v_fsub32x4(v38, v16);
            v40 = v_fmul32x4(v39, v39);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
            v38 = v16;
        } else {
            v19 = v_shuffle64x2(v37, v37, 1, 2);
        }
        if (__builtin_expect(!!(v17 > v10), 0)) {
            return 0;
        }
        if (!((v5 >> 10) & 1)) {
            v41 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)(((char *)(v15)) - 46)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > as_f32(local_12c)), 0)) {
                v16 = v38;
                goto continue_b17;
            }
        }
        if ((v18 & 1) != 0) {
            v16 = v38;
            v20 = (v18 & 1) != 0 ? (v20 != -1 ? v20 : (uint32_t)v21) : v20;
        } else {
            v43 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
            if ((v_fcmp_ole32x4(v12, v43) & v_fcmp_ole32x4(v43, v14)) == 0) {
                if (__builtin_expect(!!(v_fcmp_olt32x4(local_128, v43) == 0), 0)) {
                    v16 = v38;
                    v20 = (v18 & 1) != 0 ? (v20 != -1 ? v20 : (uint32_t)v21) : v20;
                    goto continue_b17;
                }
            }
            v44 = v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0);
            if ((v_fcmp_ole32x4(v12, v44) & v_fcmp_ole32x4(v44, v14)) != 0) {
                v18 = 1;
                v16 = v38;
                v20 = (v18 & 1) != 0 ? (v20 != -1 ? v20 : (uint32_t)v21) : v20;
            } else {
                v18 = v_fcmp_olt32x4(v44, local_128) != 0 ? 1 : (uint32_t)v18;
                v16 = v38;
                v20 = (v18 & 1) != 0 ? (v20 != -1 ? v20 : (uint32_t)v21) : v20;
            }
        }
    continue_b17:
        v21 = v21 + 1;
        v15 = ((char *)(v15)) + 64;
    } while ((uint64_t)v2 != v21);
    if (v20 == -1) {
        v1 = v5;
        return a1->f0x50_8 >> 7;
    }
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v45 = v5;
        return v45 > -1;
    }
    v46 = ((char *)(v6)) + ((uint64_t)v20 << 6);
    v47 = *(uint32_u *)(((char *)(v46)) + 32);
    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
    if (*(uint16_u *)(v48 + 8) == (uint16_t)(v47 >> 16)) {
        v49 = ((struct s_1437861a0_33 *)(*(ptr_u *)v48));
        if (v49 != NULL) {
            v50 = (struct s_1437861a0_34 *)v49->f0x48_64;
            if (((v50 == NULL) | ((v49->f0x154_8 & 1) == 0)) == 0 && ((uint32_t)28 >> (v50->f0x30_32 & 0x1f)) & 1) {
                sub_140792c10(((char *)((void *)v8)) + 48, ((struct s_1400016d0_33 *)(v50)));
            }
        }
    }
    v51 = ((char *)(v46)) + 62;
    v52 = ((char *)(v9)) + 48;
    v53 = *(uint128_t *)v52;
    v54 = ((char *)(v9)) + 96;
    v55 = *(uint128_t *)v54;
    v56 = ((char *)(v46)) + 48;
    v57 = *(uint32_u *)v56;
    v58 = ((char *)(v9)) + 64;
    v59 = *(uint128_t *)v58;
    v60 = ((char *)(v46)) + 56;
    v61 = *(uint32_u *)v60;
    v62 = ((char *)(v9)) + 80;
    v63 = *(uint128_t *)v62;
    v64 = ((char *)(v46)) + 52;
    v65 = *(uint32_u *)v64;
    v66 = ((char *)(v46)) + 60;
    v67 = *(uint16_u *)v66;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v51,   &v68);
    v69 = ((char *)(v46)) + 44;
    v70 = *(uint32_u *)v69;
    v71 = (uint32_t)v68;
    __unknown("unlifted vcvtph2ps",   v67,   &v72);
    v73 = (uint32_t)v72;
    *(uint128_t *)(((char *)((void *)v8)) + 16) = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v55))), v_fmuladd32x4(v63, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8->f0x38_8 = v8->f0x38_8 | 4;
    if ((a1->f0x53_8 & 4) != 0) {
        v74 = *(ptr_u *)(*(uint64_u *)v7 + 2192);
        if (v74 != NULL) {
            local_f8 = *(uint128_t *)(((char *)(v74)) + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v75 = *(uint128_t *)v52;
            v76 = *(uint128_t *)v54;
            v77 = *(uint32_u *)v56;
            v78 = *(uint128_t *)v58;
            v79 = *(uint32_u *)v60;
            v80 = *(uint128_t *)v62;
            v81 = *(uint32_u *)v64;
            v82 = *(uint16_u *)v66;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v51,   &v83);
            v84 = *(uint32_u *)v69;
            v85 = (uint32_t)v83;
            v86 = v_fneg32x4(v80);
            __unknown("unlifted vcvtph2ps",   v82,   &v87);
            v88 = (uint32_t)v87;
            v89 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v76)))), v_fmuladd32x4(v86, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v76))))), u128(0x3f0000003f000000, 0x3f0000003f000000), local_e8);
            *(uint128_t *)(((char *)((void *)v8)) + 32) = v89;
            v45 = a1->f0x50_32;
            return v45 > -1;
        }
    }
    v89 = *(uint128_t *)(((char *)(v46)) + 16);
    *(uint128_t *)(((char *)((void *)v8)) + 32) = v89;
    v45 = a1->f0x50_32;
    return v45 > -1;
}
