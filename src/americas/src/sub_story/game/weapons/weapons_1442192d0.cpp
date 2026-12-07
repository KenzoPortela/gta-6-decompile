#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140071c60.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/text/text_140343b70.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_1404b7980.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_140554960.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a350.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68350.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/frontend/frontend_141209640.h"
#include "americas/src/sub_story/game/frontend/frontend_141209ea0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/system/system_14153cbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418060e0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/animation/animation_142060ad0.h"
#include "americas/src/sub_story/game/animation/animation_1420b8e00.h"
#include "americas/src/sub_story/game/scene/scene_142135a40.h"
#include "americas/src/sub_story/game/network/network_14321c8a0.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/audio/audio_14388d1a0.h"
#include "americas/src/sub_story/game/system/system_143909270.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/camera/camera_14419d6a0.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/scene/scene_144a24bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5690.h"
#include "americas/src/sub_story/game/scene/scene_145ecf750.h"
#include "americas/src/sub_story/game/stats/stats_145f05c60.h"

struct class_1465b77f0 *class_1465b77f0::vf3(uint32_t a2)
{
    sub_144219320(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_1465b77f0::sub_144219300()
{
    uint8_t v1;

    this->f0x34_8 = this->f0x34_8 & 0x47;
    v1 = (this->f0x35_8 & 4) | 0x80;
    this->f0x35_8 = v1;
    this->f0x36_8 = this->f0x36_8 & 0xfe;
    return v1;
}

void sub_144219320(void *a1)
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(a1)) + 16)), 1); return;
}

int8_t class_1465b7840__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0x200d9644);
}

void *class_1465b7840__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x200d9644;
    return a2;
}

struct class_1465b7840 *class_1465b7840::vf3(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1465b7840::sub_1442193b0(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    struct s_1442193b0_32 *v1, *v2, *v16, *v19, *v54;
    uint128_t v3, v11, v12, v13, v15, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v38, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v4, v5, v7, v8, v10, v36, v37, v39, v51, v52, v53;
    struct s_1442193b0_35 *v6;
    uint64_t v9;
    uint8_t v14, v18;
    bool v17;
    struct s_1442193b0_36 *v20;
    void *v21, *v41;
    float v30;
    struct s_1442193b0_37 *v40;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    local_110 = (uint64_t)this;
    local_128 = (uint64_t)a3;
    local_120 = (uint64_t)a4;
    sub_141209ea0(a2, a3, a4, 0);
    v1 = (struct s_1442193b0_32 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    local_118 = (uint64_t)a2;
    if ((((void *)v1 == a2) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = (struct s_1442193b0_32 *)local_118;
    v3 = v_fsub32x4((uint128_t)*(uint64_u *)(local_120 + 4), (uint128_t)*(uint64_u *)(local_128 + 4));
    v4 = 0;
    do {
        v5 = v1->f0x9c_32;
        v6 = (struct s_1442193b0_35 *)sub_144e4f2e0(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v8 = v6->f0x124_32;
            v9 = local_110 + 404;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 > v8 ? v10 : v8;
            v7 = v1->f0x9c_32;
        }
        v11 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v14 = v1->f0x30_8;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v14 == 2 ? v1 : NULL;
        v17 = v14 != 2;
        if (v17) {
            v18 = 0;
        } else {
            v18 = (uint8_t)sub_144dc3fc0(v7);
        }
        v19 = (struct s_1442193b0_32 *)sub_14515da00(v14, v7);
        v20 = (struct s_1442193b0_36 *)v1->f0x20_64;
        if (v20 == NULL) goto continue_b16;
        v21 = ((char *)((void *)v1)) + 112;
        v22 = *(uint128_t *)v21;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v12), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v13), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29));
        ((void (*)(FD_ANYARGS))sub_1442197d0)(v2->f0x9c_32, v18, v1,   &v31);
        v32 = *(uint128_t *)(((char *)((void *)v20)) + 48);
        local_e8 = *(uint128_t *)(((char *)((void *)v20)) + 64);
        local_d8 = v32;
        sub_144219940(((struct s_1400044d0_16 *)(&local_d8)), ((struct s_1400044d0_16 *)(&local_e8)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v30, (uint32_t)v31, v18, (uint32_t)v3, (uint32_t)(v3 >> 32), local_128, local_120);
        v3 = v_fsub32x4((uint128_t)v20->f0x44_64, (uint128_t)v20->f0x34_64);
        if (v17) goto continue_b16;
        v33 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v34 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v35 = *(uint128_t *)v21;
        v36 = v1->f0x9c_32;
        if ((uint8_t)sub_142060ad0(v36) == 0) goto continue_b16;
        v37 = (uint32_t)sub_1438851d0(v36);
        if (v37 == 0) goto continue_b16;
        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v39 = 0;
        do {
            v40 = (struct s_1442193b0_37 *)sub_1401c0190(v16->f0x9c_32, v39);
            if (v40 == NULL || (void *)v40 == v19) goto continue_b15;
            v41 = (void *)v40->f0x20_64;
            if (v41 != NULL) {
                v42 = *(uint128_t *)(((char *)((void *)v40)) + 112);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v35));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v33), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v44, v34), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v50 = *(uint128_t *)(((char *)(v41)) + 48);
                local_108 = *(uint128_t *)(((char *)(v41)) + 64);
                local_f8 = v50;
                sub_144219940(((struct s_1400044d0_16 *)(&local_f8)), ((struct s_1400044d0_16 *)(&local_108)), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v49)), 0, 1, (uint32_t)v3, (uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3), local_128, local_120);
            }
        continue_b15:
            v51 = v39 + 1;
            v39 = v51;
        } while (v37 != v39);
    continue_b16:
        v52 = v4 + 1;
        v53 = *(uint32_u *)(local_110 + 400);
        v54 = v52 > v53 ? NULL : v19;
        v2 = v52 <= v53 ? v1 : v2;
        v1 = v19;
        v4 = v52;
    } while (v54 != NULL && (uint64_t)v54 != local_118);
    return;
}

void sub_1442197d0(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_1442197d0_32 *v1;
    struct s_1442197d0_33 *v2;
    uint64_t v3, v4, v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint64_t local_2f0;
    uint8_t local_2e8[168];
    uint64_t local_200;
    uint64_t local_1e8;
    uint64_t local_1d0;

    v1 = (struct s_1442197d0_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(((v1 == NULL) | a2) != 0), 0)) {
        return;
    }
    v2 = (struct s_1442197d0_33 *)v1->f0xd8_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1c4_32 == 0) {
        return;
    }
    local_2f0 = ((uint64_t)(a3 != NULL) << 2) + 332;
    v3 = 0;
    v4 = 0;
    do {
        ((struct class_1465c10d0 *)((struct class_1465c10d0 *)local_2e8))->ctor(((struct s_14388d1a0_1 *)(v2->f0x1c8_64 + v3)));
        v5 = local_200;
        *(ptr_u *)local_2e8 = (void *)&g_1465c10d0;
        *(ptr_u *)&local_2e8[160] = (void *)&g_1465c10d8;
        v6 = (struct s_1450cb0e0_0 *)local_1d0;
        if (v6 != NULL) {
            sub_1450cb0e0(v6, &local_1d0);
        }
        local_1d0 = 0;
        v7 = (struct s_1450cb0e0_0 *)local_1e8;
        if (v7 != NULL) {
            sub_1450cb0e0(v7, &local_1e8);
        }
        local_1e8 = 0;
        v8 = (struct s_1450cb0e0_0 *)local_200;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, &local_200);
        }
        if (v5 == (uint64_t)a3) {
            return;
        }
        v2 = (struct s_1442197d0_33 *)v1->f0xd8_64;
        v4 = v4 + 1;
        v3 = v3 + 656;
    } while (v4 < v2->f0x1c4_32);
    return;
}

void sub_144219940(struct s_144219940_0 *a1, struct s_144219940_1 *a2, float a3, float a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v2, v3, v9, v12, v13, v14, v15, v16, v17;
    uint8_t v4;
    struct s_144219940_33 *v5;
    struct s_144219940_32 *v6;
    uint128_t v7, v8, v10;
    bool v11;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a5);
    v4 = a6;
    v5 = (struct s_144219940_33 *)a10;
    v6 = (struct s_144219940_32 *)a9;
    v7 = *(uint128_t *)a1;
    v8 = *(uint128_t *)a2;
    v6->f0x0_f32 = f32_min_x86(v6->f0x0_f32, as_f32((uint32_t)v7));
    v9 = v5->f0x4_f32;
    v10 = v_fsub32x4(v8, v7);
    v5->f0x0_f32 = f32_max_x86(v5->f0x0_f32, as_f32((uint32_t)v8));
    v11 = v4 == 0;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v3 = a4 - v2;
    }
    v12 = v9 - v6->f0x4_f32;
    v13 = v3 + as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v6->f0x4_f32 = v9 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), (uint128_t)as_u32(v12 + v13), (uint128_t)as_u32(v12)));
    v14 = v5->f0x8_f32;
    v16 = a2->f0x8_f32 - (a1->f0x8_f32 + v1);
    v15 = v6->f0x8_f32;
    if (!v11) {
        v16 = v16 + a3;
    }
    v17 = v14 - v15;
    v5->f0x8_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), (uint128_t)as_u32(v17 + v16), (uint128_t)as_u32(v17))) + v15;
    return;
}

int8_t class_1465b7890__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0xb6289ccd);
}

void *class_1465b7890__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb6289ccd;
    return a2;
}

int8_t class_1465b78e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0xba5a88e4);
}

void *class_1465b78e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xba5a88e4;
    return a2;
}

void class_1465b78e0::vf5()
{
    void *v1, *v2, *v4, *v19, *v21;
    uint128_t v3, v8, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v35, v36,
        v37;
    struct s_144219a60_33 *v5;
    struct s_144219a60_34 *v6;
    bool v7;
    uint8_t v9;
    struct s_144219a60_35 *v10;
    uint32_t v11, v12;
    struct s_144e40a00_0 *v13;
    struct s_144e40a00_0 *v14;
    float v31, v32, v33, v34, v38;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)this)) + 112;
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)v1;
    v2 = ((char *)((void *)this)) + 144;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)v1 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v4 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    v5 = (struct s_144219a60_33 *)sub_144f96b80();
    if (v5 == NULL) {
        if (v4 == NULL) goto L_b17;
        v5 = (struct s_144219a60_33 *)VCALL(v4, 4)(v4);
        if (v5 == NULL) goto L_b17;
    }
    v6 = (struct s_144219a60_34 *)sub_14520d610();
    v7 = v6 == NULL;
    if (v7) {
        v8 = *(uint128_t *)(((char *)((void *)this)) + 208);
    } else {
        sub_140554960(local_d8, v6);
        v8 = *(uint128_t *)local_d8;
    }
    v9 = v5->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    if (v12 != this->f0xe0_32) {
        v13 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
        if (v13 != NULL) {
            sub_144e40a00(v13, local_d8);
            *(uint128_t *)v1 = *(uint128_t *)local_d8;
            *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)v1;
        }
        if (!v7) {
            v14 = (struct s_144e40a00_0 *)sub_144e63d10(v6->f0x9c_32);
            if (v14 != NULL) {
                sub_144e40a00(v14, local_d8);
                *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)local_d8;
            }
        }
    } else if ((v5->f0xed_8 & 0x10) == 0) {
        sub_1453e9f50();
        v15 = *(uint128_t *)&g_1498c13b0;
        v16 = *(uint128_t *)(((char *)((void *)this)) + 192);
        *(uint128_t *)&local_d8[16] = v_sub16x8(v16, v15);
        v17 = v_shuffle32x4(v_fsub32x4(v16, v15), *(uint128_u *)&local_d8[16], 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
            v19 = ((char *)((void *)this)) + 160;
            local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            local_88 = v16;
            sub_144219e40(&local_88, &local_98, v1);
            v20 = *(uint128_t *)(((char *)((void *)this)) + 208);
            v21 = ((char *)((void *)this)) + 176;
            local_b8 = v8;
            local_a8 = v20;
            sub_144219e40(&local_a8, &local_b8, v21);
            local_68 = *(uint128_t *)v2;
            this->sub_140c68350(v5, &local_68);
            local_78 = v3;
            this->sub_144219ea0(v5->f0x30_8, &local_68, &local_78);
            v22 = *(uint128_t *)v2;
            v23 = *(uint128_t *)v21;
            *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)v1, v22);
            *(uint128_t *)v21 = v_fsub32x4(v23, v22);
            *(uint128_t *)v19 = *(uint128_t *)v1;
            this->f0xa8_32 = 0;
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)v5)) + 112);
    *(uint128_t *)(((char *)((void *)this)) + 208) = v8;
    this->f0xe0_32 = v12;
L_b17:
    v24 = *(uint128_t *)v1;
    v25 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v26 = *(uint128_t *)v2;
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    this->f0x60_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32(rsqrtss((uint32_t)v37));
    this->f0x64_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33);
    this->f0x68_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32);
    return;
}

void sub_144219e40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint32_u *)&g_14abbef54;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    return;
}

void class_1465b78e0::sub_144219ea0(uint8_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v9, v13, v14, v15;
    float v5, v7, v10, v11, v12;
    void *v8;

    if (__builtin_expect(!!(a2 != 3), 0)) {
        this->f0xe4_16 = 0;
    } else {
        v1 = *(uint128_t *)a3;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-12f), 0)) {
            this->f0xe4_8 = 1;
        } else if (this->f0xe4_8 == 1) {
            this->f0xe4_16 = 256;
            v4 = *(uint128_t *)a4;
            *(uint128_t *)(((char *)((void *)this)) + 48) = v4;
            *(uint128_t *)(((char *)((void *)this)) + 16) = v4;
            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 64);
        }
    }
    if (__builtin_expect(!!(this->f0xe5_8 == 1), 0)) {
        v5 = *(float_u *)&g_14a958364;
        v6 = *(uint128_t *)a3;
        v7 = *(float_u *)(this->f0x8_64 + 24);
        *(uint128_t *)(((char *)((void *)this)) + 48) = v6;
        this->f0x50_f32 = v7;
        this->f0x54_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 64);
        } else {
            v8 = ((char *)((void *)this)) + 32;
            v9 = *(uint128_t *)v8;
            v10 = f32_fma(v7 * v5, 2.0f, 1.0f);
            v11 = v7 * v7 * v5;
            v12 = v11 * v5;
            v13 = *(uint128_t *)(((char *)((void *)this)) + 16);
            v14 = (uint128_t)as_u32(1.0f / (v12 + v10));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            *(uint128_t *)v8 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v6, v13), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v9), v15);
            v6 = v_fmul32x4(v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v6))), v15);
        }
        *(uint128_t *)(((char *)((void *)this)) + 16) = v6;
        *(uint128_t *)(((char *)((void *)this)) + 144) = v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
            this->f0xe5_8 = 0;
        }
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)a3;
    }
    return;
}

int8_t sub_14421a050(struct s_14421a050_0 *a1, struct s_14421a050_1 *a2)
{
    struct s_14421a050_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    void *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14421a050_32 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)a1->f0x0_64;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_1400e2180(v1->f0x8_64, &local_58, &local_38);
        v4 = local_58;
        local_48 = v4;
        if ((uint8_t)sub_140ea71e0(&local_48) != 0) {
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 1e-12f) {
                v7 = (void *)a1->f0x8_64;
                *(uint128_t *)v7 = local_58;
                return 1;
            }
        }
    }
    return 0;
}

void sub_14421a110(struct s_14421a110_0 *a1, struct s_1450caf90_0 *a2, uint64_t a3)
{
    uint32_t v1, v10, v11, v16, v17;
    uint8_t v2;
    void *v3, *v4, *v7, *v8, *v12, *v13, *v19, *v20, *v21;
    uint64_t v5, v6, v9, v18;
    struct s_1452e2b10_0 *v14;
    uint16_t v15;

    v1 = a1->f0x34_32;
    v2 = 1;
    if (v1 != 0) {
        v3 = (void *)a1->f0x38_64;
        if (*(uint64_u *)(((char *)(v3)) + 8) == (uint64_t)a2) {
            v4 = v3;
            v2 = 0;
        } else {
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            v7 = v3;
            for (;;) {
                if (v5 == v6) goto L_b15;
                v4 = ((char *)(v7)) + 16;
                v6 = v6 + 1;
                if (*(uint64_u *)(((char *)(v7)) + 24) == (uint64_t)a2) {
                    v2 = v6 >= v1;
                    break;
                }
                v7 = v4;
            }
        }
        if ((uint8_t)a3 != 0) {
            return;
        }
        v8 = ((char *)(v4)) + 16;
        v9 = ((uint64_t)v1 << 4) + (uint64_t)v3;
        if ((uint64_t)v8 == v9) {
            v10 = v1;
        } else {
            do {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v8)) - 16)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v8)) + 8))));
                v8 = ((char *)(v8)) + 16;
            } while ((uint64_t)v8 != v9);
            v10 = a1->f0x34_32;
            v3 = (void *)a1->f0x38_64;
            a3 = (uint32_t)a3;
        }
        v11 = v10 - 1;
        a1->f0x34_32 = v11;
        v12 = ((char *)(v3)) + ((uint64_t)v11 << 4);
        v13 = ((char *)(v12)) + 8;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
        if (v14 != NULL) {
            v15 = *(uint16_u *)v12;
            sub_1452e2b10(v14, v15);
            a3 = (uint32_t)a3;
        }
        *(uint64_u *)v13 = 0;
    }
L_b15:
    if (__builtin_expect(!!((v2 & (uint8_t)a3) != 1), 1)) {
        return;
    }
    v16 = a1->f0x34_32;
    if (v16 == a1->f0x30_32) {
        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        sub_1456d5690(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), v17);
        v18 = a1->f0x34_32;
    } else {
        v18 = v16;
    }
    v19 = (void *)a1->f0x38_64;
    a1->f0x34_32 = v18 + 1;
    if (v19 == NULL) {
        return;
    }
    v20 = ((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 4);
    v21 = ((char *)(v20)) + 8;
    *(ptr_u *)v21 = a2;
    *(uint16_u *)v20 = (uint16_t)sub_1450caf90(a2, v21);
    return;
}

int8_t class_1465b7930__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0xbf3144a0);
}

void *class_1465b7930__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf3144a0;
    return a2;
}

struct class_1465b7930 *class_1465b7930::vf3(uint32_t a2)
{
    this->sub_14421bf10();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int32_t class_1465b7930::sub_14421a2e0(void *a2, void *a3, struct s_1400016d0_33 *a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26;
    float v9, v19;
    bool v11;
    struct class_1466458d0 *v13;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2 == NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_144e40a00_0 *)sub_144db7a10(a4->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
        } else {
            sub_144e40a00(v2, &local_a8);
            v3 = local_a8;
        }
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        v4 = *(uint128_t *)a3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = !(1e-12f >= v9);
        if (!v11 && 1e-12f >= as_f32((uint32_t)v10)) {
            return v1;
        }
        v12 = rsqrtps(v10);
        v13 = (struct class_1466458d0 *)this->f0x8_64;
        v14 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v10, v_fmul32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
        if (!(1e-12f >= v9) && !(1e-12f >= as_f32((uint32_t)v10))) {
            v15 = v_shuffle32x4(v_fmul32x4(v14, v4), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 1.0f - v13->f0x144_f32) {
                return v1;
            }
        }
        local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_d8, &local_b8);
        local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        v17 = v_fsub32x4(local_b8, local_c8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v13->f0x14c_f32;
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (v19 * v19 >= as_f32((uint32_t)v21)) {
            return v1;
        }
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17), 0x3f800000);
        if (!(1e-12f >= as_f32((uint32_t)v10))) {
            if (v11) {
                return 0;
            }
            v24 = v_fmul32x4(v14, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        } else {
            v24 = v_fmul32x4(v4, v23);
        }
        v25 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) >= 1.0f - v13->f0x144_f32);
    }
    return v1;
}

void sub_14421a570(void *a1, void *a2, struct s_14421a570_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_sub16x8(v1, v2), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = *(uint128_t *)(((char *)(a2)) + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15))), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    a3->f0x0_32 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v18 = *(uint128_t *)(((char *)(a2)) + 64);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v10), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    a3->f0x4_32 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    return;
}

void class_1465b7930::sub_14421a690(uint32_t a2, uint32_t a3, void *a4)
{
    float v1, v3;
    int32_t v2;

    v1 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 56);
    v2 = *(uint32_u *)&g_14a94519c - 1;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        v3 = (v1 + -0.5f) * (float)v2;
    } else {
        v3 = f32_fma((float)v2, -0.5f, (float)(int32_t)(a3 - 1));
    }
    *(float_u *)a4 = v3;
    return;
}

void class_1465b7930::sub_14421a6e0()
{
    uint64_t rdx;
    uint64_t rax;
    uint8_t v1, v2, v3;

    v1 = this->f0x29c_8;
    v2 = this->f0x29b_8;
    this->f0x29b_8 = (v2 & 0x1f) | ((uint8_t)(((rax & 0xffffffffffffff00) | v2) << 1) & 0x40);
    this->f0x29c_8 = (v1 & 0x13) | ((uint8_t)(((rdx & 0xffffffffffffff00) | v1) << 1) & 0x40);
    v3 = this->f0x29d_8;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x258_32 = 0xffffffff;
    this->f0x1f0_32 = 0;
    this->f0x29e_8 = this->f0x29e_8 & 0xf3;
    this->f0x29d_8 = ((uint8_t)(((rax & 0xffffffffffffff00) | v3) << 1) & 0x88) | (v3 & 2);
    return;
}

void sub_14421a760(struct s_14421a760_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7;
    void *v2, *v3, *v4, *v6;
    struct s_14421a760_32 *v8;
    struct s_14421a760_33 *v9;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 6);
    v3 = ((char *)(v2)) + 60;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xee) | 0x10;
    if (*(uint8_t *)&g_149a62760 != 1) {
        return;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v2)) + 16)), 0);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)(v2)) + 32)), 0);
    if ((*(uint8_t *)v3 & 0x20) == 0) {
        return;
    }
    v4 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4, v1, 1)   == 0) {
        v5 = 568;
    } else {
        v6 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6, v1, 0)   == 0) {
            v5 = 696;
        } else {
            v5 = 568;
        }
    }
    v7 = *(uint64_u *)(((char *)(sub_144e761d0())) + v5);
    v8 = (struct s_14421a760_32 *)sub_144e761d0();
    v9 = (struct s_14421a760_33 *)sub_144168f20(v8->f0x27c_32, ((void *)(v8->f0x280_64)), *(uint32_u *)(((char *)(v2)) + 48), a1->f0x280_32);
    if (v7 == 0 || v9 == NULL) {
        if (v9 == NULL) {
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
            return;
        }
    } else if (v7 == v9->f0x18_64) {
        return;
    }
    sub_14419bba0(v9);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    return;
}

uint64_t class_1465b7930::sub_14421a850(void *a2, struct class_14653e240 *a3, struct class_1461bf888 *a4)
{
    struct s_14421a850_32 *v1;
    struct s_14069b2c0_0 *v2;
    uint8_t v3, v12, v30, v31, v49, v50, v51, v52, v53, v55, v56, v59, v79, v101, v106, v108, v109;
    struct s_14421a850_33 *v4;
    uint64_t v5, v107;
    void *v6, *v27, *v68, *v69;
    uint128_t v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v61, v63, v64, v65, v66,
        v67, v70, v71, v72, v73, v74, v75, v82, v83, v84, v85, v86, v87, v88, v93, v94, v95, v96, v97,
        v98, v99, v100;
    float v10, v54, v62, v76, v77, v78, v80, v81, v90, v91, v92, v105;
    struct s_14421a850_34 *v13;
    struct s_14421a850_35 *v28;
    struct s_14421a850_36 *v32, *v58;
    uint32_t v42, v89, v103;
    bool v57, v102;
    struct s_144e40a00_0 *v60;
    struct s_140082c90_2 *v104;
    uint8_t local_8c1;
    uint64_t local_8c0;
    uint64_t local_8b8;
    uint64_t local_8b0;
    uint8_t local_8a8[12];
    uint8_t local_898[8];
    uint128_t local_888;
    uint8_t local_870[24];
    uint8_t local_858[16];
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[1680];

    v1 = (struct s_14421a850_32 *)this->f0x8_64;
    v2 = (struct s_14069b2c0_0 *)sub_144f1bf10(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14421a850_33 *)sub_14092e560(((struct s_1400016d0_33 *)(a3)), a2);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_1412b1f70((uint8_t)v4->f0x58_32, v4->f0xb8_32);
        }
    }
    v5 = sub_144ee9de0(a4->f0x0_64, a4->f0x14_32);
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)v5 == 0), 1)) {
        return 0;
    }
    v6 = ((char *)((void *)a3)) + 80;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v9 = *(uint128_t *)(((char *)((void *)this)) + 352);
    v10 = 1.0f - v1->f0xc4_f32;
    v11 = insert128(0x3f800000, as_u32(v10), 0, 32);
    sub_140c795b0(((struct s_1400016d0_33 *)(a3)), &local_788, &local_798);
    v12 = a3->f0xfa_8;
    this->f0x29c_8 = this->f0x29c_8 | 8;
    local_8c1 = v12;
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), a4, 0);
    *(ptr_u *)local_858 = local_778;
    *(uint64_u *)&local_858[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_858)));
    v13 = ((struct s_14153cbf0_34 *)(*(ptr_u *)local_858));
    if (v13 != NULL) {
        local_8c0 = 0;
        local_8b0 = (uint64_t)v1;
        local_8b8 = (uint64_t)v2;
        v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v18, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v9)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        *(uint128_t *)&local_870[8] = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = 0;
        for (;;) {
            v27 = ((char *)((void *)v13)) + 1360;
            if ((uint8_t)sub_144a24bd0(((struct s_140acc9a0_0 *)(v27)), *(uint32_u *)(this->f0x8_64 + 300)) == 0) {
                if (__builtin_expect(!!(v2 != NULL), 1)) {
                    sub_144e3ba40(v13->f0x650_64, local_870);
                    v28 = (struct s_14421a850_35 *)sub_14069b2c0(v2, *(uint64_u *)local_870, 1);
                    if (v28 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_1412b1f70((uint8_t)v28->f0x58_32, v28->f0xb8_32) != 0), 0)) {
                            this->f0x29c_8 = this->f0x29c_8 & 0xf7;
                            goto continue_b37;
                        }
                        if ((uint8_t)sub_144dc4670(((struct s_1400016d0_33 *)(a3)), v28, 1, 0) == 0) {
                            this->f0x29c_8 = this->f0x29c_8 & 0xf7;
                            goto continue_b37;
                        }
                    }
                }
                ((__regs_t (*)(FD_ANYARGS))sub_142135a40)(sub_144e258f0(((struct s_1400016d0_33 *)(a3))), v27,   &v29);
                if (v1->f0xc0_f32 > as_f32((uint32_t)v29)) goto continue_b37;
                v30 = this->f0x29c_8;
                v31 = v30 | 0x20;
                this->f0x29c_8 = v31;
                this->f0x29c_8 = (v31 & 0xf7) | ((((v30 & 8) >> 3) & (uint8_t)sub_1420b8e00(v13->f0x664_32)) << 3);
                sub_140f6b540(((struct s_140acc9a0_0 *)(v27)), &local_7a8);
                v32 = (struct s_14421a850_36 *)sub_1451f53e0(v13->f0x664_32);
                sub_140f6b510(((struct s_140acc9a0_0 *)(v27)), &local_7b8);
                v33 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                v34 = v_fsub32x4(local_7b8, v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v8));
                v35 = v_shuffle32x4(v_fmul32x4(v33, v34), 0, 0, 1, 2, 7);
                v36 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v6), 0, 0, 1, 2, 7);
                v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                v40 = local_788;
                v41 = local_798;
                local_7c8 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                local_818 = v41;
                local_808 = v40;
                sub_140c79c10(((struct s_14019fcc0_41 *)(local_8a8)), ((struct s_14001b8c0_0 *)(&local_7c8)), ((struct s_140105560_49 *)(&local_808)), &local_818);
                v42 = v13->f0x674_32;
                local_828 = *(uint128_t *)(((char *)((void *)v13)) + 1424);
                sub_140aa8120(&local_828, v42, &local_7d8);
                v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v33, local_7d8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v1->f0x118_f32)) {
                    v49 = this->f0x29d_8;
                    v50 = v49;
                    v51 = -1.0f + v1->f0x11c_f32 >= *(float_u *)&local_8a8[8] ? 16 : (uint32_t)(v49 & 0x10);
                } else {
                    v50 = this->f0x29d_8;
                    v51 = 16;
                }
                v52 = local_8c1;
                this->f0x29d_8 = (v50 & 0xef) | v51;
                if (__builtin_expect(!!(v52 == 0), 0)) {
                    v1 = (struct s_14421a850_32 *)local_8b0;
                    v2 = (struct s_14069b2c0_0 *)local_8b8;
                    if (v32 == NULL) {
                        v53 = this->f0x29e_8;
                        v54 = this->f0x1f0_f32;
                        v55 = ((((v53 & 8) >> 3) & !(as_f32((uint32_t)v29) > v54)) << 3) | ((v53 & 0xf3) | (uint8_t)(as_f32((uint32_t)v29) > v54 ? 0 : (uint32_t)(v53 & 4)));
                        this->f0x29e_8 = v55;
                        this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                        goto continue_b37;
                    }
                    v56 = v32->f0x30_8;
                    if (__builtin_expect(!!(v56 != 3), 0)) {
                        v57 = v56 != 2;
                        v58 = v57 ? NULL : v32;
                        if (__builtin_expect(!!((((void *)v58 == a3) | v57) != 0), 1)) {
                            v59 = 0;
                        } else if (v32->f0xfa_8 == 0) {
                            v60 = (struct s_144e40a00_0 *)sub_144db7a10(v32->f0x9c_32);
                            if (v60 == NULL) {
                                v59 = 1;
                            } else {
                                sub_144e40a00(v60, &local_888);
                                v61 = local_888;
                                v62 = v1->f0xf8_f32;
                                v59 = 1;
                                v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) >= v62 * v62) {
                                    v65 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                                    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v67 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v66, v66, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)), local_7a8);
                                    v68 = ((char *)((void *)v32)) + 64;
                                    v69 = ((char *)((void *)v32)) + 80;
                                    v70 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v68), 0, 0, 1, 2, 7);
                                    v71 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v69), 0, 0, 1, 2, 7);
                                    v72 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)(((char *)((void *)v32)) + 96)), 0, 0, 1, 2, 7);
                                    v73 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
                                    v74 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
                                    local_888 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
                                    sub_140c795b0(v32, &local_7e8, &local_7f8);
                                    v75 = local_7e8;
                                    local_848 = local_7f8;
                                    local_838 = v75;
                                    sub_140c79c10(((struct s_14019fcc0_41 *)(local_898)), ((struct s_14001b8c0_0 *)(&local_888)), ((struct s_140105560_49 *)(&local_838)), &local_848);
                                    v76 = *(float_u *)local_8a8;
                                    v77 = v1->f0xc8_f32;
                                    if (v77 >= f32_max_x86(as_f32(as_u32(v76) ^ 0x80000000), v76)) {
                                        v78 = *(float_u *)&local_8a8[4];
                                        v79 = f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78) >= 1.0f - v1->f0xcc_f32;
                                    } else {
                                        v79 = 0;
                                    }
                                    v80 = *(float_u *)local_898;
                                    if (__builtin_expect(!!(v77 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v80) ^ u128(0x8000000080000000, 0x8000000080000000))), v80)), 0)) {
                                        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v11, *(uint128_u *)&local_870[8]) & (uint32_t)v_fcmp_olt32x4(v26, v29)) & v79 & 1) != 0) {
                                            v81 = *(float_u *)&local_898[4];
                                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v81) ^ u128(0x8000000080000000, 0x8000000080000000))), v81) >= 1.0f - v1->f0xcc_f32) {
                                                v82 = *(uint128_t *)v69;
                                                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                                v86 = rsqrtps(v85);
                                                v87 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v82), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86)), 0, 0, 1, 2, 7);
                                                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                                if (-1.0f + v1->f0xd4_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) {
                                                    v89 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                    }
                                    if (!(as_f32((uint32_t)*(uint128_t *)&local_870[8]) >= v10) || !(as_f32((uint32_t)v29) > as_f32((uint32_t)v26))) goto L_b29;
                                    v90 = *(float_u *)&local_898[4];
                                    v91 = v1->f0xd0_f32;
                                    if (!(v91 >= f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90))) {
                                        v92 = *(float_u *)&local_8a8[4];
                                        if (!(v91 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v92) ^ u128(0x8000000080000000, 0x8000000080000000))), v92))) goto L_b29;
                                    }
                                    v93 = *(uint128_t *)v68;
                                    v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                    v97 = rsqrtps(v96);
                                    v98 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v93), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97)), 0, 0, 1, 2, 7);
                                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                    if (!(f32_max_x86(as_f32((uint32_t)(v100 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v100)) >= 1.0f - v1->f0xd4_f32)) goto L_b29;
                                    v89 = 1;
                                L_b54:
                                    this->f0x258_32 = v89;
                                    local_8c0 = (uint64_t)v32;
                                    v26 = v29;
                                }
                            }
                        } else {
                            v59 = 0;
                        }
                    L_b29:
                        v101 = this->f0x29e_8;
                        v102 = !(as_f32((uint32_t)v29) > this->f0x1f0_f32);
                        this->f0x29e_8 = (v101 & 0xfb) | ((((v101 & 4) >> 2) & v102) << 2);
                        if (v59 == 0) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                        v103 = v58->f0x9c_32;
                        if (sub_144eb3750(v103) == 0) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                        v104 = (struct s_140082c90_2 *)sub_144eb3750(a3->f0x9c_32);
                        if (v104 == NULL) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                        if (v102) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                        v32 = (struct s_14421a850_36 *)sub_144eb3750(v103);
                    } else {
                        v105 = this->f0x1f0_f32;
                        v106 = this->f0x29e_8;
                        this->f0x29e_8 = (v106 & 0xfb) | (uint8_t)(as_f32((uint32_t)v29) > v105 ? 4 : (uint32_t)(v106 & 4));
                        v104 = (struct s_140082c90_2 *)sub_144eb3750(a3->f0x9c_32);
                        if (__builtin_expect(!!(v104 == NULL), 1)) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v29) > v105)), 1)) {
                            this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
                            goto continue_b37;
                        }
                    }
                    v107 = sub_144198840(v32, v104, 0);
                    v108 = this->f0x29e_8;
                    v109 = (v108 & 0xf7) | (uint8_t)((uint8_t)v107 != 0 ? 8 : (uint32_t)(v108 & 8));
                    this->f0x29e_8 = v109;
                } else {
                    v2 = (struct s_14069b2c0_0 *)local_8b8;
                    v1 = (struct s_14421a850_32 *)local_8b0;
                }
                this->f0x1f0_f32 = f32_max_x86(this->f0x1f0_f32, as_f32((uint32_t)v29));
            } else {
                this->f0x29c_8 = this->f0x29c_8 & 0xf7;
            }
        continue_b37:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_858)));
            v13 = ((struct s_14153cbf0_34 *)(*(ptr_u *)local_858));
            if (v13 == NULL) {
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
                return local_8c0;
            }
        }
    }
    local_8c0 = 0;
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
    return local_8c0;
}

void class_1465b7930::sub_14421b230(struct class_14653e240 *a2)
{
    uint64_t rax;
    uint8_t v1, v3, v13, v14;
    uint64_t v2, v10;
    uint128_t v4, v6, v8;
    struct class_1466458d0 *v5;
    float v7, v9, v12;
    uint32_t v11;

    v1 = this->f0x29c_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 0x20) != 0), 0)) {
        if ((v1 & 0x40) == 0 && (this->f0x29e_8 & 4) == 0) {
            v2 = (rax & 0xffffffffffffff00) | (v1 | 1);
            this->f0x29c_8 = v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | (v1 & 0xde);
        this->f0x29c_8 = v2;
    }
    v3 = (((uint8_t)v2 & 2) == 0) | (((uint8_t)v2 ^ 1) | (a2->f0xfa_8 != 0));
    if (__builtin_expect(!!((((((uint8_t)v2 & 0x60) == 32) | v3) & 1) == 0), 0)) {
        if (((uint8_t)v2 & 0x40) == 0) {
            return;
        }
        v4 = *(uint128_t *)(((char *)((void *)this)) + 352);
        v5 = (struct class_1466458d0 *)this->f0x8_64;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v5->f0xf4_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= v7 * v7)) {
            return;
        }
    } else {
        if ((v3 & 1) != 0) {
            return;
        }
        v5 = (struct class_1466458d0 *)this->f0x8_64;
    }
    this->f0x29c_8 = ((uint8_t)v2 & 0x7f) | (((this->f0x258_32 != -1) << 7) & (uint8_t)(v2 << 2));
    v9 = this->f0x1f0_f32;
    if (__builtin_expect(!!(v9 >= v5->f0x114_f32), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v10);
        v5 = (struct class_1466458d0 *)this->f0x8_64;
        v11 = (uint32_t)v10 - this->f0x238_32;
        v12 = this->f0x1f0_f32;
        v13 = v11 >= v5->f0x110_32;
    } else {
        v12 = v9;
        v13 = 0;
    }
    if (!(v12 >= v5->f0x10c_f32) && v13 == 0) {
        return;
    }
    v14 = this->f0x29d_8;
    if ((v14 & 0x10) != 0) {
        return;
    }
    this->f0x29d_8 = v14 | 1;
    return;
}

uint64_t sub_14421b370(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v3;
    uint8_t v4;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = (void *)sub_145f05c60(*(uint32_u *)(((char *)(v1)) + 68), ((void *)(*(uint64_u *)(((char *)(v1)) + 72))), *(uint64_u *)(((char *)(v1)) + 24));
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = ((char *)(v1)) + 16;
        v3 = ((char *)(v1)) + 60;
        v4 = (*(uint8_t *)v3 & 0xee) | (a4 << 4);
        *(uint8_t *)v3 = ((__clobbered_rcx & 0xffffffffffffff00) | v4) + 1;
        if (a3 != 0) {
            *(uint8_t *)v3 = v4 | 3;
            *(uint32_u *)(((char *)(v1)) + 52) = *(uint32_u *)&g_14abbef44;
        }
    }
    return (uint64_t)v2;
}

__regs_t sub_14421b3e0(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_18,   &v1);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    }
    return __regs(  (uint64_t)v1,   v2);
}

void class_1465b7930::sub_14421b430()
{
    this->f0x298_8 = this->f0x298_8 & 0xbf;
    this->f0x299_8 = this->f0x299_8 & 0xfe;
    return;
}

void sub_14421b440(struct s_14421b440_0 *a1)
{
    a1->f0x260_32 = 0x1ffff;
    a1->f0x29a_8 = a1->f0x29a_8 & 0x1f;
    a1->f0x224_32 = 0xffffffff;
    return;
}

void sub_14421b460(struct s_14421b460_0 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_14421b460_32 *v3;
    void *v6;
    uint64_t v7;

    v1 = a1->f0x25c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        a1->f0x29a_8 = (a1->f0x29a_8 & 0xeb) | v2;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = sub_144f47310(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156), 2);
                v2 = (uint8_t)v7 << 2;
                a1->f0x29a_8 = (a1->f0x29a_8 & 0xeb) | v2;
                return;
            }
        }
    }
    v2 = 0;
    a1->f0x29a_8 = (a1->f0x29a_8 & 0xeb) | v2;
    return;
}

void class_1465b7930::sub_14421b4f0(uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    struct s_1450bc1b0_1 *v3;
    struct s_14421b4f0_32 *v4;
    struct s_14073da00_1 *v8;
    struct s_14421b4f0_33 *v9;
    uint8_t v12, v13;

    this->f0x254_32 = a2;
    v1 = ((char *)((void *)this)) + 16;
    v2 = this->f0x25c_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1450bc1b0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), v3);
    v7 = this->f0x260_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_14073da00_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 32)), v8);
    v12 = this->f0x3c_8;
    v13 = v12 & 2;
    if (v13 != 0) {
        this->f0x3c_8 = v12 | 8;
        this->f0x34_32 = *(uint32_u *)&g_14abbef44;
    }
    sub_14421b370(this, 0, v13 >> 1, 1); return;
}

int8_t class_1466458d0::sub_14421b5e0(uint16_t a2, struct s_14421b5e0_2 *a3)
{
    struct s_14421b5e0_32 *v1;
    void *v2, *v4, *v7;
    uint32_t v3, v5;
    uint64_t v6;

    if (a3->f0xba_16 == a2) {
        return 0;
    }
    v1 = (struct s_14421b5e0_32 *)a3->f0x418_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)this->f0x98_64;
    v3 = this->f0x94_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v1->f0x10_32;
        v4 = v2;
        v6 = (uint64_t)v3 << 2;
        while (v5 != *(uint32_u *)v4) {
            if (v6 == 4) {
                return 0;
            }
            v4 = ((char *)(v4)) + 4;
            v6 = v6 - 4;
        }
    }
    v7 = ((char *)(v2)) + ((uint64_t)v3 << 2);
    if (__builtin_expect(!!(v4 != v7), 0)) {
        return ((a3->f0x3e_8 & 0x10) >> 4) | *(uint8_t *)&g_14a9451aa;
    }
    return 0;
}

uint64_t class_1465b7930::sub_14421b650(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    struct class_1466458d0 *v1;
    uint64_t v2, v3, v21, v23, v24, v28, v35;
    int32_t v4, v5;
    uint8_t v6, v7, v8, v9, v11, v13, v25, v26, v31, v32, v36;
    struct s_14421b650_33 *v10;
    struct s_14421b650_32 *v12;
    float v14;
    uint128_t v15;
    uint32_t v16, v18, v19, v22;
    struct s_14421b650_35 *v17;
    void *v20, *v27, *v29, *v30, *v33, *v34;

    v1 = (struct class_1466458d0 *)this->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v2);
    v3 = v1->f0x70_32;
    v4 = (uint32_t)v2 - this->f0x214_32;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)this->f0x1f4_32 ^ u128(0x8000000080000000, 0x8000000080000000))) * (float)(int64_t)v3) + v1->f0x6c_32;
    v6 = 1;
    if ((uint8_t)a4 != 0) {
        v3 = sub_14421b920(*(uint32_u *)(this->f0x8_64 + 100), this->f0x1fc_32);
        if ((uint8_t)v3 == 0) {
            v7 = 0;
        } else {
            v8 = this->f0x298_8;
            if ((v8 & 0x40) != 0) {
                v9 = 1;
            } else {
                v9 = (uint8_t)sub_14421b930(this->f0x1e4_32, v8);
            }
            v10 = (struct s_14421b650_33 *)sub_144fc0590(a2->f0x9c_32);
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x247_8;
            }
            v12 = (struct s_14421b650_32 *)sub_14504fd10(a2);
            if (v12 == NULL || (v12->f0xa9_8 & 2) == 0) {
                v13 = 0;
            } else {
                v14 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(v12))))) + 64);
                v15 = VCALL(v12, 72)(v12);
                v13 = v14 > as_f32((uint32_t)v15);
                v6 = (uint8_t)(uint64_t)v12;
            }
            if (__builtin_expect(!!((v9 & ((v11 | v13) ^ 1)) == 0), 0)) {
                if ((this->f0x298_8 & 0x10) != 0) {
                    v7 = 0;
                } else if (this->f0x200_32 != 0) {
                    v7 = 0;
                } else {
                    v16 = this->f0x25c_32;
                    if (v16 == 0x1ffff) {
                        v7 = 1;
                    } else {
                        v17 = ((struct s_14421b650_35 *)(*(ptr_u *)&g_14abb6918));
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) != 0) {
                            v7 = 1;
                        } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                            v7 = 1;
                        } else {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 == NULL) {
                                v7 = 1;
                            } else {
                                v21 = sub_14421b940(*(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156));
                                v7 = (uint8_t)v21 ^ 1;
                            }
                        }
                    }
                }
            } else {
                v7 = 1;
            }
            v3 = sub_144f3aef0(a2->f0x9c_32);
            if (v3 != 0) {
                v22 = *(uint32_u *)&g_14abbef40;
                v23 = sub_14068e100(((void *)(v3 + 1232)), 77);
                v24 = sub_144dc06d0((uint32_t)v23, v22);
                v25 = (uint32_t)v24 > 0x752f;
                v7 = v7 & v25;
                v3 = (v24 & 0xffffffffffffff00) | v25;
            }
        }
        v26 = ((this->f0x299_8 & 1) == 0) & v7;
        if ((uint8_t)a3 == 0) {
            v6 = v26;
        } else {
            if (*(uint8_t *)&g_149a62e60 == 3) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
            } else {
                v27 = *(ptr_u *)&g_149a62e70;
                v28 = *(uint32_u *)&g_149a62e6c;
                v29 = ((char *)(v27)) + v28;
                v30 = (void *)memchr(v27, 3, v28);
                v3 = ((uint64_t)v30 & 0xffffffffffffff00) | ((v30 != v29) & (v30 != NULL));
            }
            v6 = v26 & (uint8_t)v3;
        }
    }
    v31 = ((v4 > v5) & v6) | this->f0x298_8;
    if (*(uint8_t *)&g_149a62760 != 1) {
        v32 = v31;
    } else {
        v33 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 18))(v33, 1, 1)   == 0) {
            v3 = 0;
        } else {
            v34 = (void *)sub_144e76200();
            v35 = VCALL(v34, 19)(v34, 1);
            v3 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
        }
        v36 = this->f0x7c_8;
        v32 = (v36 & 2) == 0 ? (uint32_t)v31 : ((uint8_t)v3 != 0 ? 0 : ((v36 & 1) != 0 ? 0 : (uint32_t)v31));
    }
    return (v3 & 0xffffffffffffff00) | (((this->f0x3c_8 >> 1) | v32) & 1);
}

int8_t sub_14421b920(uint32_t a1, uint32_t a2)
{
    return a2 >= a1;
}

int8_t sub_14421b930(float a1, uint8_t a2)
{
    return ((0.0f >= a1) | a2) & 1;
}

int8_t sub_14421b940(uint32_t a1)
{
    struct s_14421b940_32 *v1;
    uint64_t v2;

    v1 = (struct s_14421b940_32 *)sub_144fe0500(a1);
    if (v1 != NULL) {
        v2 = sub_140447980(v1);
        if ((uint8_t)v2 != 0) {
            return v1->f0x4c_32 != 3;
        }
    }
    return 0;
}

float class_1466458d0::sub_14421b970(uint8_t a2, uint32_t a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)(((char *)((void *)this)) + ((a2 & 2) == 0 ? ((uint64_t)((a2 & 4) >> 2) << 3) + 48 : 52));
    if ((a2 & 8) == 0) {
        v2 = v1;
    } else {
        v2 = v1 * this->f0x3c_f32;
    }
    if ((a2 & 0x10) != 0) {
        v2 = v2 * this->f0x40_f32;
    }
    v3 = v2 * *(float_u *)(((char *)((void *)this)) + ((uint64_t)((uint8_t)sub_144e72530(a3) ^ 1) << 2) + 68);
    return v3;
}

void sub_14421b9e0(struct s_14421b9e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7, v10, v12, v13, v14, v18, v19, v32;
    struct s_14421b9e0_33 *v2;
    void *v5, *v17, *v25;
    struct s_14421b9e0_34 *v6;
    uint64_t v8, v11, v15, v16, v21, v33, v34;
    struct s_14421b9e0_35 *v9;
    uint8_t v20, v22, v23, v24, v31, v35;
    int32_t v26;
    struct s_14421b9e0_36 *v27;
    struct s_14421b9e0_37 *v28;
    struct s_14421b9e0_38 *v29;
    struct s_14421b9e0_39 *v30;

    sub_14421b440(a1);
    v1 = a1->f0x25c_32;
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
    v6 = (struct s_14421b9e0_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10_32;
    if ((v7 >> 21) & 1 && v6->f0x4e4_32 == 0x1755187f) {
        return;
    }
    v8 = v6->f0x898_64;
    if (__builtin_expect(!!(((v8 == 0) | (((uint8_t)v7 & 0x20) == 0)) != 1), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (uint64_t)v10 << 2;
        v12 = *(uint32_u *)(v9->f0x28_64 + v11) & 0xfffe0000;
        v13 = v12 + v10;
        a1->f0x260_32 = v13;
        if (v13 != 0x1ffff) {
            v14 = *(uint32_u *)(v9->f0x28_64 + v11);
            if ((v14 & 0x7fe0000) != v12) {
                v15 = v14;
                v16 = (v15 & 0xffffffffffffff00) | a1->f0x29a_8;
                v17 = ((char *)((void *)a1)) + 666;
            } else {
                v18 = v9->f0x30_32;
                v19 = v14 & v18;
                if (v19 == v18) {
                    v20 = a1->f0x29a_8;
                    if (v9->f0x0_64 == 0) {
                        v21 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
                        v17 = ((char *)((void *)a1)) + 666;
                        v22 = (uint8_t)v21 & 0xdf;
                        *(uint8_t *)v17 = v22;
                        v23 = v22;
                        *(uint8_t *)v17 = v23 & 0xbf;
                        return;
                    }
                    v24 = v20 | 0x20;
                    a1->f0x29a_8 = v24;
                    if (*(uint8_t *)(v9->f0x0_64 + v9->f0x8_32 * v10 + 250) != 0) {
                        v23 = v24;
                        v17 = ((char *)((void *)a1)) + 666;
                        *(uint8_t *)v17 = v23 & 0xbf;
                        return;
                    }
                    a1->f0x29a_8 = v20 | 0x60;
                    v25 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                    v26 = (uint32_t)sub_1450e1ce0(*(uint32_u *)(v9->f0x0_64 + v10 * v9->f0x8_32 + 156), ((struct s_1400016d0_33 *)(v25)), 1, 1, 0);
                    a1->f0x224_32 = v26;
                    if (v26 < 1) {
                        return;
                    }
                    v27 = (struct s_14421b9e0_36 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v25)) + 156));
                    if (v27 == NULL) {
                        return;
                    }
                    v28 = (struct s_14421b9e0_37 *)sub_144e71260(v27->f0x1ea8_32, v27->f0x1eb0_64);
                    if (v28 == NULL) {
                        return;
                    }
                    v29 = (struct s_14421b9e0_38 *)v28->f0x20_64;
                    if (v29 == NULL) {
                        return;
                    }
                    v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    if (v30->f0x8_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v30);
                    }
                    v31 = 128;
                    if ((a1->f0x1b0_32 & v29->f0x30_32) == 0 && (a1->f0x1b4_32 & v29->f0x34_32) == 0) {
                        v32 = a1->f0x1b8_32;
                        v31 = ((v29->f0x38_32 & v32) != 0) << 7;
                    }
                    a1->f0x29a_8 = (a1->f0x29a_8 & 0x7f) | v31;
                    return;
                }
                v33 = v19;
                v16 = (v33 & 0xffffffffffffff00) | a1->f0x29a_8;
                v17 = ((char *)((void *)a1)) + 666;
            }
        } else {
            v34 = v10;
            v16 = (v34 & 0xffffffffffffff00) | a1->f0x29a_8;
            v17 = ((char *)((void *)a1)) + 666;
        }
    } else {
        a1->f0x260_32 = 0x1ffff;
        v16 = (v8 & 0xffffffffffffff00) | a1->f0x29a_8;
        v17 = ((char *)((void *)a1)) + 666;
    }
    v35 = (uint8_t)v16 & 0xdf;
    *(uint8_t *)v17 = v35;
    v23 = v35;
    *(uint8_t *)v17 = v23 & 0xbf;
    return;
}

void sub_14421bc40(struct s_14421bc40_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_14421bc40_32 *v2;
    void *v5;
    uint64_t v6, v26;
    struct s_1404b8f60_0 *v7;
    struct s_14421bc40_33 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_58;

    sub_14421b460(a1);
    v1 = a1->f0x25c_32;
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
    if ((a1->f0x29a_8 & 4) != 0) {
        v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != 0) {
            v7 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v6)));
            local_58 = 0;
            if ((uint8_t)sub_1404b8f60(v7, 0xe9284407, &local_58) != 0) {
                v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v9 = a1->f0x25c_32 & 0x1ffff;
                v10 = *(uint128_t *)(v8->f0x0_64 + v8->f0x8_32 * v9 + 112);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                v13 = local_58;
                v14 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f800000, 0x0));
                v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v18 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v16, v_shuffle32x4(v13, v13, 1, 2, 4, 7))));
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                *(uint128_t *)(((char *)((void *)a1)) + 208) = v23;
                v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v12));
                v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                *(uint128_t *)(((char *)((void *)a1)) + 224) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v17)), 0, 0, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)a1)) + 240) = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
                v27 = *(uint128_t *)(v8->f0x0_64 + v9 * v8->f0x8_32 + 80);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), v23), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                a1->f0x29a_8 = (a1->f0x29a_8 & 0xe7) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) >= 0.0f) << 3) | 0x10;
            }
        }
    }
    return;
}

void class_1465b7930::sub_14421bf10()
{
    uint32_t v1, v4, v17, v26, v35;
    struct s_140e4dd30_1 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v27, v28, v36, v37;
    struct s_140e4dd30_1 *v5;
    void *v16, *v20, *v21, *v25, *v29, *v30, *v34, *v38, *v39;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v31;
    struct s_1452e2b10_0 *v32;
    struct s_1452e2b10_0 *v33;
    struct s_1452e2b10_0 *v40;
    struct s_1452e2b10_0 *v41;
    struct s_1452e2b10_0 *v42;

    this->sub_140c76290();
    v1 = this->f0x114_32;
    if (v1 != 0) {
        v2 = (struct s_140e4dd30_1 *)this->f0x118_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140e4dd30(sub_1454a7930(), v2, 1);
            v2 = ((struct s_14030c430_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v4 = this->f0x194_32;
    if (v4 != 0) {
        v5 = (struct s_140e4dd30_1 *)this->f0x198_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_140e4dd30(sub_1454a7930(), v5, 1);
            v5 = ((struct s_14030c430_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    this->f0x114_32 = 0;
    v7 = this->f0x118_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x118_64 = 0;
    this->f0x110_32 = 0;
    this->f0x194_32 = 0;
    v8 = this->f0x198_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x198_64 = 0;
    this->f0x190_32 = 0;
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)this)) + 444)));
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 416)));
    v9 = this->f0x1a8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x1a8_64 = 0;
    this->f0x194_32 = 0;
    v10 = this->f0x198_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x154_32 = 0;
    v11 = this->f0x158_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x144_32 = 0;
    v12 = this->f0x148_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x134_32 = 0;
    v13 = this->f0x138_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x124_32 = 0;
    v14 = this->f0x128_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x114_32 = 0;
    v15 = this->f0x118_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    v16 = (void *)this->f0xc8_64;
    v17 = this->f0xc4_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (uint64_t)v17 << 4;
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            v21 = ((char *)(v20)) + 8;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_1452e2b10(v22, *(uint16_u *)v20);
            }
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
        } while (v18 != v19);
        v16 = (void *)this->f0xc8_64;
    }
    this->f0xc4_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    v23 = (struct s_1452e2b10_0 *)this->f0xa8_64;
    if (v23 != NULL) {
        sub_1452e2b10(v23, this->f0xa0_16);
    }
    this->f0xa8_64 = 0;
    v24 = (struct s_1452e2b10_0 *)this->f0x98_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, this->f0x90_16);
    }
    this->f0x98_64 = 0;
    v25 = (void *)this->f0x88_64;
    v26 = this->f0x84_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = (uint64_t)v26 << 4;
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            v30 = ((char *)(v29)) + 8;
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                sub_1452e2b10(v31, *(uint16_u *)v29);
            }
            *(uint64_u *)v30 = 0;
            v28 = v28 + 16;
        } while (v27 != v28);
        v25 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v32 = (struct s_1452e2b10_0 *)this->f0x68_64;
    if (v32 != NULL) {
        sub_1452e2b10(v32, this->f0x60_16);
    }
    this->f0x68_64 = 0;
    v33 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v33 != NULL) {
        sub_1452e2b10(v33, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    v34 = (void *)this->f0x48_64;
    v35 = this->f0x44_32;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        v36 = (uint64_t)v35 << 4;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            v39 = ((char *)(v38)) + 8;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                sub_1452e2b10(v40, *(uint16_u *)v38);
            }
            *(uint64_u *)v39 = 0;
            v37 = v37 + 16;
        } while (v36 != v37);
        v34 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v41 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v41 != NULL) {
        sub_1452e2b10(v41, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    v42 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v42 != NULL) {
        sub_1452e2b10(v42, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}

int8_t sub_14421c350(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 80);
    return 1;
}

int8_t sub_14421c360(struct s_14421c360_0 *a1, void *a2)
{
    struct s_14399c030_0 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((char *)((void *)a1)) + 80;
            *(uint128_t *)a2 = *(uint128_t *)v2;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_14421c440;
            local_38 = (uint64_t)a2;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14399c030(v1, ((struct s_140007b80_0 *)(local_30)));
            v3 = *(uint128_t *)a2;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), *(uint128_t *)v2);
            return 1;
        }
    }
    return 0;
}

void sub_14421c440(void *a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = *(ptr_u *)a1;
        *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)(a2)) + 80));
    }
    return;
}

int32_t sub_14421c460(struct s_14421c460_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14421c460_33 *v2;
    void *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(sub_144ed2680() + 644);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 1)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 == NULL || a1->f0x30_8 != 3) {
            return 0;
        }
        v6 = v3 * v2->f0x8_32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(v5)) + v6 + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = v_fsub32x4(local_38, local_48);
        *(uint128_t *)a2 = v7;
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8));
        return 1;
    }
    return 0;
}

int8_t sub_14421c5c0(uint64_t a1, uint32_t a2, uint8_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11;
    float v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)sub_1450a0aa0();
    if (a1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0ab0(v1, a2, &local_58, &local_68) == 0) {
        return 0;
    }
    v2 = (void *)a6;
    v3 = a5;
    v4 = v_fsub32x4(local_58, local_68);
    v5 = v_fmul32x4(v4, v4);
    *(uint32_u *)v3 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (a3 == 0) {
        v6 = *(uint32_u *)v2;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_1465b7980 + ((int64_t)a4 << 3))))(a1, &local_78, g_1465b7980, &local_68)   == 0) {
            return 0;
        }
        v7 = local_78;
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = atan2f(v7, v_shuffle32x4(v8, v8, 1, 1, 7, 7));
        v10 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 3, 4, 5));
        v11 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f) & v9;
        v6 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)v2), 0, 32);
        v3 = __clobbered_rax;
    }
    *(uint32_u *)v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + 3.1415927f), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32));
    return 1;
}

int8_t sub_14421c700(float a1, uint8_t a2, float a3)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(0.0f > a1), 1)) {
        v1 = 1;
    } else {
        v1 = a1 >= a3;
    }
    return v1;
}

uint64_t sub_14421c720(uint128_t a1, uint8_t a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;

    v1 = a5;
    if ((a2 & 1) == 0) {
        if ((a4 & 1) != 0) {
            return sub_14421c700(a3, a4, v1);
        }
        v2 = 0;
    } else {
        if ((a4 & 1) == 0) {
            return sub_14421c700(a1, a2, v1);
        }
        if (!(0.0f > as_f32((uint32_t)a1))) {
            a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a1))), 0, 32), a1);
        }
        v2 = (uint32_t)(v_fcmp_olt32x4(a3, 0) | v_fcmp_ole32x4((uint128_t)v1, a3));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14421c790(struct s_14421c790_0 *a1, float a2, uint8_t a3, uint32_t a4)
{
    int32_t v1, v17;
    struct s_14421c790_32 *v2, *v5, *v12, *v14;
    float v3, v6, v7, v15;
    uint64_t v4, v8, v11, v13, v18;
    uint128_t v9, v10, v16, v19;
    void *v20;
    uint32_t local_50;
    uint32_t local_4c;

    if (a1->f0x154_32 == 0) {
        return 0;
    }
    local_50 = 0xbf800000;
    local_4c = as_u32(a2);
    if ((uint8_t)sub_14421c5c0(((uint64_t)(sub_144f96b80())), 1, a3, a4, ((uint64_t)(&local_50)), ((uint64_t)(&local_4c))) == 0) {
        if ((uint8_t)sub_14421c5c0(((uint64_t)(sub_14520d610())), 0, a3, a4, ((uint64_t)(&local_50)), ((uint64_t)(&local_4c))) == 0) {
            return 0;
        }
    }
    v1 = a1->f0x154_32;
    v2 = (struct s_14421c790_32 *)a1->f0x158_64;
    if (v1 != 1) {
        v3 = as_f32(local_4c);
        if (!(v2->f0x0_f32 > v3)) {
            v4 = 1;
            v5 = v2;
            for (;;) {
                if (v4 - v1 == 1) {
                    return 0;
                }
                v6 = v5->f0x0_f32;
                v7 = v6 - v3;
                if (1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
                    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0x8_8;
                    v9 = v5->f0x4_32;
                    v10 = local_50;
                    v11 = sub_14421c700(v9, v8, v10);
                    return v11;
                }
                v12 = ((struct s_140225b60_1 *)(((char *)((void *)v5)) + 12));
                v13 = v4 + 1;
                v14 = ((struct s_140225b60_1 *)(((char *)((void *)v2)) + (v4 == v1 ? 0 : (uint64_t)(uint32_t)v4) * 12));
                v15 = v14->f0x0_f32;
                v16 = (uint128_t)as_u32(v15 + 6.2831855f);
                if (__builtin_expect(!!(!(v3 > v6) || !(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v6), v16, (uint128_t)as_u32(v15))) > v3)), 0)) {
                    v4 = v13;
                    v5 = v12;
                } else {
                    break;
                }
            }
            v2 = v14;
            v17 = local_50;
            v18 = ((uint64_t)v12 & 0xffffffffffffff00) | v5->f0x8_8;
            v19 = v5->f0x4_32;
        } else {
            v20 = ((char *)((void *)v2)) + (uint64_t)(v1 - 1) * 12;
            v17 = local_50;
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v20)) + 8);
            v19 = *(uint32_u *)(((char *)(v20)) + 4);
        }
        v11 = sub_14421c720(v19, v18, v2->f0x4_32, v2->f0x8_8, v17);
        return v11;
    }
    v8 = (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x8_8;
    v9 = v2->f0x4_32;
    v10 = local_50;
    v11 = sub_14421c700(v9, v8, v10);
    return v11;
}

int32_t sub_14421c950(struct s_14421c950_0 *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    return (uint32_t)v1 - a1->f0x214_32;
}

uint64_t sub_14421c970(struct s_14421c970_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14421c970_32 *v1;
    uint16_t v2, v10, v17;
    struct s_14421c970_33 *v3, *v6;
    uint32_t v4, v9, v16, v23;
    uint64_t v5, v7, v12, v14, v19, v20, v21, v25, v26;
    void *v8, *v15, *v18, *v22, *v24;
    struct s_14421c970_34 *v11, *v13;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = (struct s_14421c970_32 *)a1->f0x8_64;
    v2 = v1->f0x188_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14421c970_33 *)v1->f0x180_64;
    v4 = a1->f0x278_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 5);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_14421c970_33 *)(v9 < v4 ? (uint64_t)v8 + 32 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v6->f0x0_32 != v4) {
        return 0;
    }
    v10 = v6->f0x18_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_14421c970_34 *)v6->f0x10_64;
    v12 = v10;
    v13 = v11;
    do {
        v14 = v12 >> 1;
        v15 = ((char *)((void *)v13)) + (v14 << 5);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= a2 ? v14 : ~v14 + v12;
        v13 = (struct s_14421c970_34 *)(v16 < a2 ? (uint64_t)v15 + 32 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 5) || v13->f0x0_32 != a2) {
        return 0;
    }
    v17 = v13->f0x18_16;
    if (v17 != 0) {
        v18 = (void *)v13->f0x10_64;
        v19 = v17;
        v20 = (uint64_t)v18;
        do {
            v21 = v19 >> 1;
            v22 = (void *)(v20 + (v21 << 3));
            v23 = *(uint32_u *)v22;
            v19 = v23 >= a3 ? v21 : ~v21 + v19;
            v20 = v23 < a3 ? (uint64_t)v22 + 8 : v20;
        } while ((int64_t)v19 > 0);
        if (v20 != (uint64_t)v18 + ((uint64_t)v17 << 3) && *(uint32_u *)v20 == a3) {
            v24 = (void *)(v20 + 4);
            return ((uint64_t)(sub_14421cb00(((struct s_14026bf10_0 *)(a1)), *(uint32_u *)v24)));
        }
    }
    if (a3 == 0) {
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v24 = (void *)(v13->f0x10_64 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)) << 3) + 4);
        return ((uint64_t)(sub_14421cb00(((struct s_14026bf10_0 *)(a1)), *(uint32_u *)v24)));
    }
    return 0;
}

void *sub_14421cb00(struct s_14421cb00_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x1bc_32 != 0) {
        if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(((char *)((void *)a1)) + 444))) != 0) {
            v1 = (void *)sub_140385180(((struct s_140241810_32 *)(((char *)((void *)a1)) + 444)), a2);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}

void *sub_14421cb40(struct s_14421cb40_0 *a1, uint32_t a2)
{
    int16_t v1;
    struct s_14421cb40_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x1a0_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_14421cb40_32 *)a1->f0x198_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14421cb40_32 *)(v7 < a2 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && v4->f0x0_32 == a2) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_14421cbb0(struct s_14421cbb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_14421cbb0_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;

    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x1a0_16;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = (struct s_14421cbb0_32 *)a1->f0x198_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_14421cbb0_32 *)(v8 < a3 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != a3) {
        v1 = 0;
    } else {
        v1 = v5->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_14421cc20(struct s_14421cc20_0 *a1, uint32_t a2)
{
    int16_t v1;
    struct s_14421cc20_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x1a0_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14421cc20_32 *)a1->f0x198_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14421cc20_32 *)(v7 < a2 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && v4->f0x0_32 == a2) {
        return v4->f0x14_8;
    }
    return 0;
}

int32_t sub_14421cc90(struct s_14421cc90_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14421cc90_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = a1->f0x188_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14421cc90_32 *)a1->f0x180_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14421cc90_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != a2) {
        v8 = 0;
    } else {
        v8 = v4->f0x18_16;
    }
    return v8;
}

uint64_t sub_14421cd00(struct s_14421cd00_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14421cd00_32 *v3;

    v1 = a1->f0x244_32;
    if (v1 >= a1->f0x124_32) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x128_64 + ((uint64_t)v1 << 5));
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}

int8_t sub_14421cd90(struct s_14421cd90_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x244_32;
    if (v1 >= a1->f0x124_32) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x128_64 + ((uint64_t)v1 << 5) + 12) == a2;
}

uint64_t sub_14421cdc0(struct s_14421cdc0_0 *a1, uint32_t a2, struct s_14421cdc0_2 *a3)
{
    void *v1;
    uint8_t v2;
    struct s_143909270_0 *v3;
    struct s_14421cdc0_35 *v4;
    struct s_14421cdc0_32 *v5;
    uint32_t v6, v7, v8, v11, v12;
    struct s_14073da00_1 *v9;
    struct s_14421cdc0_33 *v10;
    struct s_14421cdc0_34 *v13;
    struct s_14073da00_1 *v14;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 6);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v1)) + 16)), a3);
    if (__builtin_expect(!!(a2 == 2), 0)) {
        v2 = a1->f0x29e_8;
        a1->f0x29e_8 = v2 & 0xef;
        v3 = ((struct s_143909270_0 *)(*(ptr_u *)&g_149dc5d20));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return sub_14421b370(a1, a2, 1, 0);
        }
        v4 = (struct s_14421cdc0_35 *)sub_143909270(v3);
        if (v4 != NULL && (v4->f0x608_64 == (uint64_t)a3 || v4->f0x618_64 == (uint64_t)a3 || v4->f0x628_64 == (uint64_t)a3 || v4->f0x638_64 == (uint64_t)a3 || v4->f0x648_64 == (uint64_t)a3 || v4->f0x658_64 == (uint64_t)a3 || v4->f0x668_64 == (uint64_t)a3 || v4->f0x678_64 == (uint64_t)a3 || v4->f0x688_64 == (uint64_t)a3 || v4->f0x698_64 == (uint64_t)a3 || v4->f0x6a8_64 == (uint64_t)a3 || v4->f0x6b8_64 == (uint64_t)a3 || v4->f0x6c8_64 == (uint64_t)a3 || v4->f0x6d8_64 == (uint64_t)a3 || v4->f0x6e8_64 == (uint64_t)a3 || v4->f0x6f8_64 == (uint64_t)a3)) {
            a1->f0x29e_8 = v2 | 0x10;
        }
    } else {
        if (a2 == 0) {
            if (a3->f0x30_8 == 3) {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = v6 & 0x1ffff;
                a1->f0x25c_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                sub_14421b9e0(a1, (uint8_t)v6);
                sub_14421bc40(a1);
                v8 = a1->f0x260_32;
                if (v8 == 0x1ffff) {
                    v9 = NULL;
                } else {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v11 = v8 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_14073da00_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                    }
                }
                sub_14073da00(((struct s_140351ea0_33 *)(((char *)(v1)) + 32)), v9);
                a1->f0x254_32 = ((uint32_t)a1->f0x29a_8 >> 5) & 2;
                return sub_14421b370(a1, a2, 1, 0);
            }
        }
        v13 = (struct s_14421cdc0_34 *)sub_144dd7540(a3->f0x9c_32);
        if (v13 == NULL || (v13->f0x10_8 & 0x20) == 0) {
            v14 = NULL;
        } else {
            v14 = (struct s_14073da00_1 *)v13->f0x898_64;
        }
        sub_14073da00(((struct s_140351ea0_33 *)(((char *)(v1)) + 32)), v14);
    }
    return sub_14421b370(a1, a2, 1, 0);
}

struct s_14421cfe0_16 *sub_14421cfe0(struct s_14421cfe0_0 *a1, uint32_t a2, struct s_14419bd20_1 *a3)
{
    uint64_t v1;
    struct s_14421cfe0_32 *v2;
    void *v3, *v5;
    struct s_14421cfe0_16 *v4;

    v1 = (uint64_t)a2 << 6;
    v2 = (struct s_14421cfe0_32 *)sub_144e761d0();
    v3 = ((char *)((void *)a1)) + v1;
    v4 = (struct s_14421cfe0_16 *)sub_144168f20(v2->f0x27c_32, ((void *)(v2->f0x280_64)), *(uint32_u *)(((char *)(v3)) + 48), a1->f0x280_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4;
    }
    sub_14419bd20(((struct class_1465b05c0 *)(v4)), a3);
    if (__builtin_expect(!!(*(uint8_t *)&g_149a62760 == 1), 0)) {
        v5 = ((char *)(v3)) + 60;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
    }
    v4->f0x54_8 = 1;
    return ((struct s_140686490_0 *)(sub_14421b370(a1, a2, 1, 0)));
}

void sub_14421d070(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 6) + 60;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfb) | (a3 << 2);
    return;
}

void sub_14421d090(void *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint8_t a4)
{
    sub_14421a110(((struct s_14055fa30_33 *)(((char *)(a1)) + ((uint64_t)a2 << 6) + 16)), a3, a4); return;
}

void sub_14421d0b0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 6) + 60;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xf7) | (a3 << 3);
    return;
}

void sub_14421d0d0(void *a1, uint32_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 6) + 56) = a3;
    return;
}

void sub_14421d0e0(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 6) + 56) = 0xbf800000;
    return;
}

void sub_14421d0f0(struct s_14421d0f0_0 *a1, uint8_t a2)
{
    a1->f0x298_8 = (a1->f0x298_8 & 0xef) | (a2 << 4);
    return;
}

int8_t class_1465b79b0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0x474bb46a);
}

void *class_1465b79b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x474bb46a;
    return a2;
}

int8_t class_1465b7a00__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0xb16747e7);
}

void *class_1465b7a00__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb16747e7;
    return a2;
}

struct class_1465b7a00 *class_1465b7a00::vf3(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;

    v1 = (struct s_1452e2b10_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x30_16);
    }
    this->f0x38_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void *sub_14421d1f0(void *a1, void *a2)
{
    struct s_14421d1f0_32 *v1;
    struct s_14421d1f0_33 *v2;
    uint64_t v3, v4, v5, v8, v10;
    struct s_14421d1f0_37 *v6;
    struct s_14421d1f0_35 *v7;
    uint16_t v9;
    struct s_14421d1f0_39 *v11;
    struct s_14421d1f0_40 *v12;
    struct s_14421d1f0_41 *v13;
    struct s_14421d1f0_42 *v14;
    struct s_14421d1f0_43 *v15;
    uint128_t v16;

    v1 = (struct s_14421d1f0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14421d1f0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x688_64;
    v4 = (uint32_t)(uint16_t)v3 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
        v6 = NULL;
    } else {
        v7 = ((struct s_14421d1f0_35 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v6 != NULL) {
                v8 = v3 >> 32;
                if ((uint16_t)(v3 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v9 = (uint16_t)sub_1403dc2f0(v7, v8);
                    if (v9 == 0xffff) {
                        v6 = NULL;
                    } else if (v9 >= v6->f0x9a_16) {
                        v6 = NULL;
                    } else {
                        v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v9 << 3))));
                    }
                }
            }
        }
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v3 >> 16)) {
        return NULL;
    }
    if (v6 == NULL) {
        return NULL;
    }
    v11 = ((struct s_14421d1f0_39 *)(*(ptr_u *)v10));
    if (v11 == NULL) {
        return NULL;
    }
    v12 = (struct s_14421d1f0_40 *)v11->f0x48_64;
    if (((v12 == NULL) | ((v11->f0x154_8 & 1) == 0)) != 0) {
        return NULL;
    }
    v13 = (struct s_14421d1f0_41 *)sub_145ecf750(v12->f0x9c_32);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (struct s_14421d1f0_42 *)v13->f0x70_64;
    if (v14 != NULL) {
        v15 = (struct s_14421d1f0_43 *)v14->f0x10_64;
        if (sub_1405e63c0(v15->f0x8_32, ((void *)(v15->f0x10_64)), 0x547380df) != 0) {
            *(uint32_u *)a2 = (uint32_t)sub_14108d2a0(v3);
            v16 = *(uint128_t *)(((char *)((void *)v6)) + 32);
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v6)) + 48);
            *(uint128_t *)(((char *)(a1)) + 16) = v16;
            if ((uint8_t)sub_14421d470(v1, v12, a1, *(uint32_u *)a2) != 0) {
                return (void *)v12;
            }
        }
    }
    return NULL;
}

void class_1465b7a00::sub_14421d380(uint64_t x1)
{
    struct s_144e258f0_0 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint8_t local_bd8[16];
    uint8_t local_bc8[24];
    uint8_t local_6a8[1680];

    this->f0x4c_32 = 0;
    if (__builtin_expect(!!((this->f0x8c_8 & 0x10) == 0), 1)) {
        return;
    }
    v1 = (struct s_144e258f0_0 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_bc8)), v1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_bc8, *(uint32_u *)&local_bc8[20]) == 0) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6a8)), ((struct class_1461bf888 *)(local_bc8)), 0);
    *(ptr_u *)local_bd8 = local_6a8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
    v2 = *(ptr_u *)local_bd8;
    if (v2 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6a8)));
        return;
    }
    do {
        v3 = ((char *)(v2)) + 1360;
        if ((uint8_t)sub_144a24bd0(((struct s_140acc9a0_0 *)(v3)), *(uint32_u *)(this->f0x8_64 + 24)) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_142135a40)(sub_144e258f0(((struct s_1400016d0_33 *)(this->f0x28_64))), v3,   &v4);
            this->f0x4c_f32 = f32_max_x86(this->f0x4c_f32, as_f32((uint32_t)v4));
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v2 = *(ptr_u *)local_bd8;
    } while (v2 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6a8)));
    return;
}

uint64_t sub_14421d470(struct class_1462e6510 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40,
        v41;
    uint64_t v34;
    uint32_t v42;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[60];

    sub_1410675e0(local_e8, a2, a4);
    v1 = *(uint128_t *)(((char *)(a2)) + 96);
    v2 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = *(uint128_t *)(((char *)(a2)) + 64);
    v4 = *(uint128_t *)(((char *)(a2)) + 80);
    v5 = *(uint32_u *)&local_e8[4];
    v6 = *(uint32_u *)&local_e8[8];
    v7 = *(uint32_u *)&local_e8[24];
    v8 = *(uint32_u *)&local_e8[40];
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = *(uint32_u *)local_e8;
    v11 = *(uint32_u *)&local_e8[16];
    v12 = *(uint32_u *)&local_e8[20];
    v13 = v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3)));
    v14 = *(uint32_u *)&local_e8[32];
    v15 = *(uint32_u *)&local_e8[36];
    v16 = v_fmuladd32x4(v1, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3)));
    v17 = *(uint32_u *)&local_e8[52];
    v18 = *(uint32_u *)&local_e8[56];
    v19 = v_fmuladd32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3)));
    v20 = *(uint32_u *)&local_e8[48];
    v21 = v_fmuladd32x4(v1, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v2))));
    class_1462e6510__vf70(a1, local_128);
    v22 = v_shuffle32x4(0, *(uint128_u *)local_128, 0, 1, 6, 3);
    class_1462e6510__vf70(a1, local_128);
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v24 = *(uint128_t *)&local_128[16];
    local_f8 = v23;
    sub_144dc3790(&local_f8, local_128);
    v25 = v_fadd32x4(v_fsub32x4(v22, v21), *(uint128_u *)local_128);
    local_108 = v23;
    sub_144dc3790(&local_108, local_128);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v13), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v16), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v19), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v31 = *(uint128_t *)(((char *)(a3)) + 16);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v33 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, v32) & v_fcmp_ole32x4(v32, v31)) & 7) != 0) {
        v34 = 0;
    } else {
        v35 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(0, v24, 0, 1, 6, 3), v21), *(uint128_u *)local_128);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v13), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v19, v35), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v35, v16), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v36, v38, 0, 2, 4, 6), v_shuffle32x4(v36, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        v42 = movemask32x4(v_fcmp_ole32x4(v33, v41) & v_fcmp_ole32x4(v41, v31));
        v34 = ((uint64_t)v42 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v42 & 7) == 0);
    }
    return v34;
}

int8_t class_1465b7a50__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0xaa6099d2);
}

void *class_1465b7a50__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaa6099d2;
    return a2;
}

struct class_1465b7a50 *class_1465b7a50::vf3(uint32_t a2)
{
    this->sub_14421d750();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1465b7a50::sub_14421d750()
{
    void *v1, *v18;
    uint16_t v2;
    uint64_t v3, v4, v7, v11, v13, v17, v19, v21, v25, v27, v31, v32;
    struct s_14421d750_32 *v5;
    uint32_t v6, v8, v12, v14, v20, v22, v26, v28;
    struct s_14421d750_33 *v9, *v10;
    struct s_14421d750_34 *v15, *v16;
    struct s_14421d750_35 *v23, *v24;
    struct s_14421d750_36 *v29, *v30;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_14080a350(((struct s_140808f30_32 *)(v5)));
                sub_14321c8a0(((struct s_14015b5a0_0 *)(v5)));
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v6 = this->f0x28_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_14421d750_33 *)(*(ptr_u *)(this->f0x20_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b13;
            do {
                v10 = (struct s_14421d750_33 *)v9->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                v9 = v10;
            } while (v9 != NULL);
            v8 = this->f0x28_32;
        continue_b13:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = this->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    v12 = this->f0x58_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_14421d750_34 *)(*(ptr_u *)(this->f0x50_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b21;
            do {
                v16 = (struct s_14421d750_34 *)v15->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v15 = v16;
            } while (v15 != NULL);
            v14 = this->f0x58_32;
        continue_b21:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = this->f0x50_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x50_64 = 0;
    v18 = ((char *)((void *)this)) + 104;
    this->f0x60_32 = 0;
    this->f0x58_32 = 0;
    this->f0x6c_32 = 0;
    v19 = this->f0x70_64;
    if (v19 == 0) {
        *(uint128_u *)v18 = 0;
    } else {
        sub_144d9c130(v19);
        v20 = this->f0x58_32;
        *(uint128_u *)v18 = 0;
        if (v20 != 0) {
            v21 = 0;
            v22 = v20;
            do {
                v23 = ((struct s_14421d750_35 *)(*(ptr_u *)(this->f0x50_64 + (v21 << 3))));
                if (v23 == NULL) goto continue_b30;
                do {
                    v24 = (struct s_14421d750_35 *)v23->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                    v23 = v24;
                } while (v23 != NULL);
                v22 = this->f0x58_32;
            continue_b30:
                v21 = v21 + 1;
            } while (v21 < v22);
        }
    }
    v25 = this->f0x50_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x50_64 = 0;
    this->f0x60_32 = 0;
    this->f0x58_32 = 0;
    v26 = this->f0x28_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_14421d750_36 *)(*(ptr_u *)(this->f0x20_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b40;
            do {
                v30 = (struct s_14421d750_36 *)v29->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 24);
                v29 = v30;
            } while (v29 != NULL);
            v28 = this->f0x28_32;
        continue_b40:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = this->f0x20_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    if (this->f0x1a_16 != 0) {
        v32 = this->f0x10_64;
        if (v32 != 0) {
            sub_144d9c130(v32); return;
        }
    }
    return;
}

uint64_t sub_14421d980(struct s_14421d980_0 *a1, void *a2, uint32_t a3)
{
    struct s_14421d980_32 *v1;
    struct s_14421d980_33 *v2;
    uint32_t v3;

    v1 = (struct s_14421d980_32 *)sub_140504440(((void *)(a1->f0x20_64)), a1->f0x28_32, a3);
    if (v1 == NULL) {
        v2 = (struct s_14421d980_33 *)sub_1441f9410(((void *)(a1->f0x10_64)), a1->f0x18_16, a3);
        v3 = v2 != NULL ? a3 : 0;
    } else {
        v2 = (struct s_14421d980_33 *)v1->f0x10_64;
        v3 = v2->f0xc_32;
    }
    *(uint32_u *)a2 = v3;
    return (uint64_t)v2;
}

uint64_t sub_14421d9d0(void *a1, uint16_t a2)
{
    return sub_14421d9e0(a1, a2);
}

uint64_t sub_14421d9e0(void *a1, uint16_t a2)
{
    uint64_t r8;
    struct s_14421d9e0_32 *v1, *v6;
    uint64_t v2;
    uint8_t v3, v11, v12, v13;
    uint32_t v4, v7, v9, v10;
    struct s_14421d9e0_33 *v5;
    struct s_14421d9e0_34 *v8;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_14421d9e0_33 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
            if (v5 == NULL) goto continue_b21;
            if ((uint8_t)sub_14080a070(((struct s_1408090a0_32 *)(v5->f0x18_64)), v5->f0xea_8) == 0 || v5->f0xa8_16 == 0) goto continue_b21;
            v6 = ((struct s_14421d9e0_32 *)(*(ptr_u *)v5->f0xa0_64));
            if (v6 == NULL) goto continue_b21;
            v7 = v6->f0x20_32;
            v8 = (struct s_14421d9e0_34 *)v6->f0x30_64;
            if (v8 != NULL) {
                if (v8->f0xf_8 == 0) {
                    v9 = v6->f0x8_32;
                    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v9 == 5);
                    v11 = v1 == NULL;
                    r8 = (r8 & 0xffffffffffffff00) | v11;
                    if (((v1 == v6) | v11) != 0) goto L_b13;
                    if (v9 != 5) goto L_b18;
                } else {
                    v12 = v1 == NULL;
                    r8 = (r8 & 0xffffffffffffff00) | v12;
                    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    if (((v1 == v6) | v12) != 0) goto L_b13;
                }
                if ((v3 & 1) != 0) goto L_b19;
                v1 = v6;
                v3 = v10;
                v4 = v7;
                goto continue_b21;
            }
            v13 = v1 == NULL;
            r8 = (r8 & 0xffffffffffffff00) | v13;
            if (__builtin_expect(!!(((v1 == v6) | v13) == 0), 1)) {
                v10 = 0;
            L_b18:
                if ((v3 & 1) != 0) goto continue_b21;
            L_b19:
                if (v4 >= v7) goto continue_b21;
                v1 = v6;
                v3 = v10;
                v4 = v7;
                goto continue_b21;
            }
            v10 = 0;
        L_b13:
            if ((uint8_t)r8 != 0) {
                v1 = v6;
                v3 = v10;
                v4 = v7;
            }
        continue_b21:
            v2 = v2 + 1;
        } while (a2 != v2);
    }
    return (uint64_t)v1;
}

int8_t class_1465b7aa0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0x50fbe2ec);
}

void *class_1465b7aa0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x50fbe2ec;
    return a2;
}

struct class_1465b7aa0 *class_1465b7aa0::vf3(uint32_t a2)
{
    sub_144219320(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
