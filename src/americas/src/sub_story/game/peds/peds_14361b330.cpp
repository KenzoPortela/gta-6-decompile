#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_14115a040.h"
#include "americas/src/sub_story/game/audio/audio_14115a060.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/audio/audio_14134a100.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"
#include "americas/src/sub_story/game/physics/physics_1416cfab0.h"
#include "americas/src/sub_story/game/scene/scene_1418419c0.h"
#include "americas/src/sub_story/game/network/network_141924350.h"
#include "americas/src/sub_story/game/network/network_141924380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/network/network_141ddf8c0.h"
#include "americas/src/sub_story/game/camera/camera_142039820.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143060db0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/task/ai_14361ac50.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/task/ai_14361b2a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52830.h"
#include "americas/src/sub_story/game/system/system_1443c0fb0.h"
#include "americas/src/sub_story/game/camera/camera_144d96c50.h"
#include "americas/src/sub_story/game/camera/camera_144d96c60.h"
#include "americas/src/sub_story/game/camera/camera_144d96c70.h"
#include "americas/src/sub_story/game/camera/camera_144d96c80.h"
#include "americas/src/sub_story/game/camera/camera_144d96c90.h"
#include "americas/src/sub_story/game/camera/camera_144d96ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_14516bc40.h"
#include "americas/src/sub_story/game/audio/audio_1451a5aa0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a2190.h"
#include "americas/src/sub_story/game/task/ai_14573ee90.h"
#include "americas/src/sub_story/game/physics/physics_14575d390.h"
#include "americas/src/sub_story/game/renderer/renderer_14582edd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e820.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e900.h"
#include "americas/src/sub_story/game/animation/animation_145872560.h"
#include "americas/src/sub_story/game/audio/audio_1458b8b20.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"
#include "americas/src/sub_story/game/system/system_1459797f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1ed70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"
#include "americas/src/sub_story/game/physics/physics_145d66960.h"
#include "americas/src/sub_story/game/audio/audio_145d66a30.h"
#include "americas/src/sub_story/game/peds/peds_145ee0580.h"

void sub_14361b330(struct s_14361b330_0 *a1, float a2)
{
    a1->f0xc0_f32 = f32_fma(*(float_u *)(a1->f0xb0_64 + 60), 0.017453292f, a2);
    return;
}

int32_t sub_14361b350(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint32_t v2, v4, v5;
    struct s_14361b350_32 *v3;
    void *v6;
    uint64_t v7;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = a1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == a1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v2 * v3->f0x8_32;
                        v8 = *(uint128_t *)(((char *)(v6)) + v7 + 64);
                        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        v12 = rsqrtps(v11);
                        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
                        v14 = (uint32_t)v1;
                        v15 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.63661975f);
                        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                        v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
                        v19 = v_sitof32x4(v18);
                        v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
                        v21 = v_fmul32x4(v20, v20);
                        v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
                        v23 = v18 & u128(0x100000001, 0x100000001);
                        v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
                        v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
                        v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
                        v28 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
                        v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
                        v30 = v_fadd32x4(v28, v29);
                        v31 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v13, v30, 2, 1, 5, 7), 2, 1, 4, 6);
                        *(uint128_t *)a3 = v31;
                        return v7;
                    }
                }
            }
        }
    }
    local_98 = v1;
    v7 = sub_14361ac50(a1, &local_98, ((struct s_140014c20_0 *)(&local_88)));
    v32 = local_88;
    v31 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a3 = v31;
    return v7;
}

void sub_14361b5f0(uint32_t a1, uint64_t a2, struct s_14361b5f0_2 *a3)
{
    void *v1, *v20;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a3)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    ((void (*)(FD_ANYARGS))sub_14361b2a0)(a1,   &v2);
    v3 = (uint32_t)v2;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_t *)a3;
    v18 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = *(uint128_t *)v1;
    v20 = ((char *)((void *)a3)) + 32;
    v21 = *(uint128_t *)v20;
    v22 = v_fmul32x4(v16, v17);
    v23 = v_fmul32x4(v18, v17);
    v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v25 = v_fadd32x4(v23, v24);
    v26 = v_fmul32x4(v18, v19);
    v27 = v_fmul32x4(v18, v21);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v17, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    v28 = v_fmul32x4(v16, v19);
    v29 = v_fmul32x4(v21, v16);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v32 = v_fadd32x4(v26, v30);
    v33 = v_fadd32x4(v27, v31);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v26), v32, 0, 4, 1, 5), v_shuffle32x4(v19, v32, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)v20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v27), v33, 0, 4, 1, 5), v_shuffle32x4(v21, v33, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_14361b7f0(struct s_14361b7f0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a4 + 1;
    v2 = ((char *)(a3)) + ((uint64_t)a4 << 4);
    for (;;) {
        v3 = v1 - 1;
        if (__builtin_expect(!!(v3 < 1), 0)) {
            local_38 = *(uint128_t *)(((char *)(sub_14575d660(((struct s_140001440_32 *)(a1->f0xb8_64))))) + 112);
            sub_144dc3790(&local_38, a2);
            break;
        }
        v2 = ((char *)(v2)) - 16;
        local_48 = *(uint128_t *)v2;
        if ((uint8_t)sub_14361afe0(a1, &local_48, 0.0)   != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v2;
            break;
        }
        v1 = v3;
    }
    return;
}

void class_14647aaa0::sub_14361b880(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    float v4;
    uint128_t local_38;

    if (this->f0xd6_8 == 1) {
        v1 = *(uint128_t *)a4;
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v3) + -1.0f;
        if (1e-5f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
            this->vt->vf2__purecall(this, &local_38, 1e-5f);
            v5 = *(uint128_t *)a3;
            v6 = v_fsub32x4(local_38, v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6), (uint128_t)*(uint64_u *)a4);
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f), 0)) {
                *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)a4, v5);
                return;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

void class_14647aaa0::sub_14361b970(void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_68;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v4) >= 2.25f) {
        return;
    }
    if (1.1920929e-7f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4))) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this, 1.1920929e-7f)   == 0) {
        v5 = *(uint128_t *)(this->f0xb8_64 + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            v12 = (uint128_t)as_u32(1.5f - f32_sqrt(as_f32((uint32_t)v4)));
            v13 = v_fmuladd32x4(rsqrtps(v4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v1), *(uint128_u *)a2);
            local_68 = v13;
            if ((uint8_t)sub_14361afe0(this, &local_68, a4 ^ u128(0x8000000080000000, 0x8000000080000000))   == 0) {
                *(uint128_t *)a3 = v13;
            }
        }
    }
    return;
}

int8_t sub_14361bac0(struct s_14361bac0_0 *a1, void *a2, void *a3, struct s_14361bac0_3 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v11;
    struct s_14361bac0_33 *v2;
    uint32_t v10;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (*(uint8_t *)(a1->f0xb0_64 + 91) != 1) {
        if (a4 == NULL) {
            return 0;
        }
        if (a4->f0x30_8 != 3) {
            v1 = *(uint128_t *)a2;
        } else {
            v2 = (struct s_14361bac0_33 *)sub_144dd79f0(a4->f0x9c_32);
            if (v2 == NULL || v2->f0x14b4_8 != 1) {
                return 0;
            }
            sub_141b8a400(v2, ((struct class_1461bf888 *)(&local_c8)));
            sub_140e5d2f0(v2, &local_d8, ((struct class_1461bf888 *)(&local_c8)));
            v1 = local_d8;
        }
        local_f8 = *(uint128_t *)(a1->f0xb8_64 + 112);
        sub_144dc3790(&local_f8, &local_e8);
        v3 = v_fsub32x4(v1, local_e8);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = v_fmul32x4(v6, v3);
        v8 = v_fmuladd32x4(v_fneg32x4(v6), v3, u128(0x8000000080000000, 0x8000000080000000));
        v9 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    } else {
        v10 = a1->f0x38_32;
        local_108 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        sub_14361ac50(v10, &local_108, ((struct s_140014c20_0 *)(&local_c8)));
        v8 = local_c8;
        v11 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v11, v11, 1, 1, 7, 7);
    }
    *(uint32_u *)a3 = (uint32_t)as_u128(atan2f(v8, v9));
    return 1;
}

uint64_t sub_14361bc00(void)
{
    return sub_14061b860(2, 4);
}

void sub_14361bc10(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 212) = a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        *(uint8_t *)(((char *)(a1)) + 213) = 0;
    }
    return;
}

int8_t sub_14361bc30(struct s_14361bc30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x30_f32 >= 2.001f;
}

void sub_14361bc50(struct s_14361bc50_0 *a1)
{
    uint32_t v1, v7, v10, v17, v19, v22, v30, v32, v33, v36, v37;
    struct s_14361bc50_33 *v2;
    struct s_14361bc50_34 *v3;
    uint64_t v4, v13;
    struct s_140437e10_0 *v5;
    struct s_14361bc50_35 *v6;
    uint8_t v8, v12, v34, v38;
    float v9, v11, v24, v25, v27, v29;
    struct s_14361bc50_36 *v14;
    struct s_14361bc50_38 *v15;
    void *v16;
    struct s_14361bc50_39 *v18;
    uint128_t v20, v23, v26, v28;
    struct s_14361bc50_40 *v21;
    int64_t v31;
    bool v35;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0xb8_64 + 156);
    v2 = (struct s_14361bc50_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_14361bc50_34 *)sub_144da10f0(v1);
    v4 = sub_144e6ea40(v1);
    if (((v4 == 0) | ((v3 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    v5 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v4)));
    local_80 = 0xa4ca1326;
    local_7c = 0;
    v6 = (struct s_14361bc50_35 *)sub_144edcaf0(v2);
    v7 = v6->f0xc_32;
    if (v7 != 0) {
        if (v7 != 5) {
            v8 = 0;
            goto L_b9;
        }
        v9 = v6->f0x0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
            v8 = 0;
            goto L_b9;
        }
    }
    v10 = v2->f0x149c_32;
    if (v10 == 0) {
        v8 = 1;
    } else if (v10 != 5) {
        v8 = 0;
    } else {
        v11 = v2->f0x1490_f32;
        v8 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11);
    }
L_b9:
    if (a1->f0xdc_8 != 0) {
        v12 = 1;
    } else {
        v13 = sub_145126de0(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)));
        if ((uint8_t)v13 == 0) {
            v12 = (uint8_t)v13 | (v8 ^ 1);
        } else {
            v14 = (struct s_14361bc50_36 *)sub_140265230(v1);
            if (v14 == NULL) {
                v12 = (uint8_t)v13 | (v8 ^ 1);
            } else if ((int8_t)v14->f0x420_8 < 0) {
                v12 = 0;
            } else {
                v12 = (uint8_t)v13 | (v8 ^ 1);
            }
        }
    }
    v15 = ((struct s_14361bc50_38 *)(*(ptr_u *)(v3->f0x660_64 + 32)));
    if (v15 == NULL) {
        v16 = ((char *)((void *)a1)) + 96;
        v17 = 0xa4ca1326;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 47))(v15)   == 0) {
        v16 = ((char *)((void *)a1)) + 96;
        v17 = 0xa4ca1326;
    } else if ((v15->f0xd0_32 & 0x7ff) != 14) {
        v16 = ((char *)((void *)a1)) + 96;
        v17 = 0xa4ca1326;
    } else {
        if ((!(v15->f0x494_f32 >= 0.101f) | v12) == 0) {
            v18 = (struct s_14361bc50_39 *)sub_144e2c880(v2);
            local_68 = *(uint128_t *)v18;
            v19 = v18->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v19, 1,   &v20);
            v21 = (struct s_14361bc50_40 *)sub_145033e90(v2);
            local_78 = *(uint128_t *)v21;
            v22 = v21->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v22, 1,   &v23);
            v24 = as_f32((uint32_t)v20) - as_f32((uint32_t)v23);
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v26 = fmodf(v25 + v24, 6.2831855f);
            v27 = as_f32((uint32_t)v26) - v25;
            v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
            v29 = f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28));
            if (!(0.7853982f > v29)) {
                if (!(v29 > 2.3561945f)) {
                    if (as_f32((uint32_t)v28) >= 0.0f) {
                        local_80 = 0x6fa34840;
                        v17 = 0x6fa34840;
                    } else {
                        local_80 = 0xb8ccc339;
                        v17 = 0xb8ccc339;
                    }
                } else {
                    local_80 = 0x32cedaf3;
                    v17 = 0x32cedaf3;
                }
            } else {
                local_80 = 0x32f58784;
                v17 = 0x32f58784;
            }
            v30 = a1->f0x60_32;
            if (((v17 != v30) & (v30 != 0xa4ca1326)) == 0) {
                v16 = ((char *)((void *)a1)) + 96;
                v31 = a1->f0x68_32;
                goto L_b20;
            }
            a1->f0x64_32 = 500;
            v32 = *(uint32_u *)&g_14abbef40;
            a1->f0x68_32 = v32;
            v31 = v32;
            v16 = ((char *)((void *)a1)) + 96;
            goto L_b20;
        }
        v16 = ((char *)((void *)a1)) + 96;
        v17 = 0xa4ca1326;
    }
    v31 = a1->f0x68_32;
L_b20:
    if ((int32_t)v31 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x64_32, v31) == 0) {
            local_80 = 0xa4ca1326;
            v17 = 0xa4ca1326;
        }
    }
    v33 = *(uint32_u *)v16;
    v34 = v17 == v33;
    v35 = (v34 & v8) != 0;
    if (v35) {
        v36 = 0;
    } else {
        v37 = v8 != 0 ? v33 : 0xa4ca1326;
        local_7c = v37;
        v36 = v37;
    }
    if (__builtin_expect(!!((v12 | v34) == 0), 0)) {
        v38 = v36 != v17;
    } else {
        v38 = 0;
    }
    sub_1404b8950(((struct s_14004d4a0_0 *)(v5)), 0xa7cc4466, &local_80, 0x8000);
    if (!v35) {
        sub_1404b8950(((struct s_14004d4a0_0 *)(v5)), 0x75b049a2, &local_7c, 0x8000);
    }
    if (v38 != 0) {
        sub_140437e10(v5, 0x24fadcb2, 0);
    }
    *(uint32_u *)v16 = v17;
    return;
}

int8_t sub_14361bfd0(struct class_14647ab10 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v12;
    float v7, v10, v11, v13;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = 57.295776f * a4 / as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v6)), 0, 32), insert128(v6, as_u32(f32_sqrt(as_f32((uint32_t)v6))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v8 = atan2f(v3, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    ((void (*)(FD_ANYARGS))sub_14361b2a0)(a1->f0x38_32,   &v9);
    v10 = as_f32((uint32_t)v8) - as_f32((uint32_t)v9);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    return as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(0x42652ee0, as_u32(57.295776f * v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > f32_fma(a1->f0xe0_f32, 0.5f, v7);
}

void sub_14361c0f0(struct s_14361c0f0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v14, v15;
    uint128_t v2, v8, v9, v10, v16;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v12;
    uint64_t v6, v7, v11, v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (0.1f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
        return;
    }
    v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a3);
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (!(0.0f > as_f32((uint32_t)a3)) || !(v1 > as_f32((uint32_t)a4))) {
        v3 = v_fcmp_olt32x4(0, a3) & v_fcmp_olt32x4(v2, a4);
        if (a1->f0x15_8 != 0) {
            if (((uint8_t)v3 & 1) != 0) goto L_14361c1a0;
            return;
        }
        v4 = v3;
    } else {
        if (a1->f0x15_8 != 0) goto L_14361c1a0;
        v4 = 1;
    }
    if ((v4 & 1) == 0 || a1->f0x14_8 == 0) {
        return;
    }
L_14361c1a0:
    v5 = (void *)a8;
    v6 = a7;
    v7 = a6;
    v8 = *(uint128_t *)v5;
    v9 = *(uint128_t *)(((char *)(v5)) + 16);
    v10 = *(uint128_t *)(((char *)(v5)) + 32);
    if (v7 == 0) {
        local_98 = v10;
        local_a8 = v9;
        local_b8 = v8;
        v11 = ((fn_t)v6)(&local_b8, &local_a8, &local_98);
    } else {
        local_78 = v9;
        local_68 = v10;
        local_88 = v8;
        v11 = ((fn_t)v6)(v7, &local_88, &local_78, &local_68);
    }
    if ((uint8_t)v11 != 0) {
        v12 = (void *)a5;
        v13 = sub_14361bc00();
        v14 = *(float_u *)v12;
        v15 = a1->f0x8_f32;
        v16 = ((fn_t)v13)(insert128(a4, as_u32(f32_min_x86(f32_max_x86((as_f32((uint32_t)a4) - v1) / as_f32((uint32_t)a3), 0.0f), 1.0f)), 0, 32), 0.0);
        *(float_u *)v12 = f32_min_x86(*(float_u *)v12, f32_fma(as_f32((uint32_t)v16), v15 - v14, v14));
    }
    return;
}

void *class_14647ab10::vf3(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v15;
    uint32_t v2, v9;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v22, v24, v27, v28, v29, v30,
        v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v55, v56, v57, v58, v59, v60;
    float v12, v18, v20, v21, v23, v25, v26, v31, v34, v53;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((char *)((void *)this)) + 80;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    ((struct class_14647aaa0 *)(this))->sub_14361b880(&local_128, a3, ((void *)(a5)));
    v2 = this->f0x38_32;
    local_f8 = *(uint128_t *)(((char *)((void *)this)) + 192);
    sub_14361ac50(v2, &local_f8, ((struct s_140014c20_0 *)(&local_e8)));
    v3 = *(uint128_t *)a4;
    v4 = local_128;
    *(uint128_t *)v1 = local_e8;
    v5 = v_fsub32x4(v4, v3);
    v6 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v7 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v8 = v_fmul32x4(v7, v7);
    v9 = *(uint32_u *)(this->f0xb8_64 + 156);
    local_138 = v8;
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(as_f32((uint32_t)v11) * f32_fma(f32_fma(as_f32((uint32_t)v11) * (v12 * v12), -0.5f, 0.5f), v12, v12)), 0, 32);
    ((void (*)(FD_ANYARGS))sub_140d0ce50)(v9,   &v14);
    v15 = (void *)this->f0xf0_64;
    if (!(*(uint8_t *)(((char *)(v15)) + 53) != 0 || (*(uint8_t *)(((char *)(v15)) + 52) & 1) != 0)) {
        v16 = v14;
    } else {
        v16 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14) + this->f0xe8_f32, as_f32((uint32_t)v14))), 0, 32);
    }
    if (((*(uint8_t *)(((char *)(v15)) + 76) | *(uint8_t *)(((char *)(v15)) + 77)) & 1) != 0) {
        v17 = (uint128_t)as_u32(this->f0xe4_f32 - as_f32((uint32_t)v14));
    } else {
        v17 = 0x7f7fffff;
    }
    v18 = this->f0xe0_f32;
    if (*(uint8_t *)(((char *)(v15)) + 29) != 0 || *(uint8_t *)(((char *)(v15)) + 28) == 1) {
        ((void (*)(FD_ANYARGS))sub_14361b2a0)(v2,   &v19);
        v20 = as_f32((uint32_t)v6) - as_f32((uint32_t)v19);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        if ((uint8_t)sub_14361c840(v18, this->f0xe8_32, v13, v24) == 0) {
            v25 = v18 * 0.008726646f;
            local_148 = v7;
            v26 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
            v27 = insert128(0x3f000000, as_u32(f32_fma(v26, 0.5f, as_f32((uint32_t)v16))), 0, 32);
            v28 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (0.0f > v26) {
                v16 = v27;
            }
            v29 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v28)), 0, 32), v28, (uint128_t)as_u32(f32_min_x86(v25, as_f32((uint32_t)v24))));
            v30 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), v27, v17);
            if (as_f32((uint32_t)v24) >= as_f32((uint32_t)v28) && v25 >= as_f32((uint32_t)v24)) {
                v31 = as_f32((uint32_t)v29);
                v7 = local_148;
                goto L_b18;
            }
            if (!(as_f32((uint32_t)v13) > 0.0f)) {
                v32 = (uint128_t)as_u32(v25);
            } else {
                v32 = (uint128_t)as_u32(v25 - as_f32((uint32_t)as_u128(atan2f(v14, v13))));
                v28 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v33 = *(uint128_t *)v1;
            v34 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), v28, v32));
            v35 = (uint128_t)as_u32(v34 * 0.63661975f);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
            v39 = v_sitof32x4(v38);
            v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
            v43 = v38 & u128(0x100000001, 0x100000001);
            v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
            v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
            v47 = v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
            v48 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
            v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
            v50 = v_fadd32x4(v47, v49);
            v51 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v47), v50, 0, 4, 1, 5), v_shuffle32x4(v33, v50, 2, 1, 5, 7), 2, 1, 4, 6);
            v52 = local_148 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)v1 = v51;
            local_118 = v51;
            local_108 = v52;
            v13 = sub_1453d2900(&local_108, &local_118);
            goto L_b24;
        }
        v31 = 0.0f;
        v13 = v16;
    } else {
        v31 = as_f32((uint32_t)v6);
    }
    v53 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
    v54 = insert128(0x3f000000, as_u32(f32_fma(v53, 0.5f, as_f32((uint32_t)v16))), 0, 32);
    v30 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), v54, v17);
    if (0.0f > v53) {
        v16 = v54;
    }
L_b18:
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) && !(1e-6f > f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11)))) {
        v55 = v_shuffle32x4(0, local_138, 4, 5, 6, 3);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        *(uint128_t *)v1 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
    }
L_b24:
    v59 = (uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v16)), 0, 32), v16, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v13))), 0, 32));
    v60 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)v1);
    *(uint128_t *)v1 = v60;
    *(uint128_t *)v1 = v_fadd32x4(v60, *(uint128_u *)a4);
    ((struct class_14647aaa0 *)(this))->sub_14361b970(&local_128, v1, v14);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}

uint64_t sub_14361c840(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2;

    if (as_f32((uint32_t)a1) > 120.0f || as_f32((uint32_t)a2) > 2.5f) {
        v1 = 0;
    } else {
        v2 = a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v1 = (as_f32((uint32_t)v2) > f32_fma(as_f32((uint32_t)a1), -0.017453292f, 3.1415927f)) | (uint8_t)((uint32_t)v_fcmp_olt32x4(v2, insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.008726646f), 0, 32)) & (uint32_t)v_fcmp_olt32x4(a3, a2));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t class_14647ab10::vf13()
{
    float v1;
    int32_t v2;

    v1 = this->f0xe8_f32;
    v2 = v_fcmp_ole32x4((uint128_t)as_u32(this->f0xe4_f32 - v1), 0x3e800000) | v_fcmp_ole32x4((uint128_t)as_u32(v1 * 0.017453292f * this->f0xe0_f32), 0x3e800000);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *class_14647ab10::vf2(void *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12;
    float v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 16)), &local_88);
    v1 = this->f0x38_32;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 192);
    sub_14361ac50(v1, &local_58, ((struct s_140014c20_0 *)(&local_78)));
    v2 = (void *)this->f0xf0_64;
    if (*(uint8_t *)(((char *)(v2)) + 53) != 0 || *(uint8_t *)(((char *)(v2)) + 52) == 1) {
        v3 = this->f0xe8_f32 > 0.0f;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 29) != 1), 1)) {
        v4 = *(uint8_t *)(((char *)(v2)) + 28);
        if (((v4 | v3) & 1) == 0) {
            *(uint128_t *)a2 = local_88;
            return a2;
        }
        v5 = local_78;
        v6 = local_88;
        if (((v4 | ~v3) & 1) == 0) {
            local_68 = *(uint128_t *)(this->f0xb8_64 + 112);
            sub_144dc3790(&local_68, &local_48);
            v7 = v_fsub32x4(local_48, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v5 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(rsqrtps(v10), v7), v5);
        }
    } else {
        v5 = local_78;
        v6 = local_88;
    }
    v11 = this->f0xe8_f32;
    v12 = (uint128_t)as_u32(f32_fma(this->f0xe4_f32 - v11, 0.5f, v11));
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6);
    return a2;
}

struct class_14647ab80 *class_14647ab80::ctor(uint64_t a2, struct s_1459797f0_2 *a3, uint128_t a4, uint8_t a5)
{
    ((struct class_14647aaa0 *)((struct class_14647aaa0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_14647ab80_vtbl *)((void *)&g_14647ab80));
    this->f0xe0_64 = 0x400000004;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x130_64 = 0x400000004;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_64 = 0x400000004;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    this->f0x1c0_64 = 0;
    return this;
}

struct class_14647ab80 *class_14647ab80::deleting_dtor(uint32_t a2)
{
    sub_14361d990(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void *class_14647ab80::vf2(void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 16)), a2);
    return a2;
}

void *class_14647ab80::vf3(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    uint32_t v7;
    uint8_t v17;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 80;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v3 = (void *)this->f0x1c0_64;
    if (*(uint8_t *)(((char *)(v3)) + 29) != 0 || *(uint8_t *)(((char *)(v3)) + 28) == 1) {
        v4 = (void *)a5;
        ((void (*)(FD_ANYARGS))sub_140d0ce50)(*(uint32_u *)(this->f0xb8_64 + 156),   &v5);
        ((struct class_14647aaa0 *)(this))->sub_14361b880(&local_128, a3, v4);
        v6 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v7 = this->f0x38_32;
        local_a8 = v6;
        sub_14361b350(v7, &local_a8, &local_108);
        local_b8 = v6;
        sub_14361ac50(v7, &local_b8, ((struct s_140014c20_0 *)(&local_118)));
        v8 = (uint32_t)v5;
        v9 = *(uint128_t *)a4;
        v10 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)(((char *)(v3)) + 32), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v11 = local_128;
        local_d8 = v11;
        local_c8 = v9;
        v12 = sub_1453d28d0(&local_c8, &local_108, &local_d8);
        local_f8 = v11;
        local_e8 = v9;
        v13 = sub_1453d28d0(&local_e8, &local_118, &local_f8);
        v14 = v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0);
        v15 = v_fcmp_olt32x4(v14, v_shuffle32x4(v12, v13, 0, 4, 2, 3));
        v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = movemask64x2(v_shuffle32x4(v15, v15, 0, 0, 5, 5));
        if ((v17 & 1) != 0) {
            v18 = v14;
        } else {
            v18 = v12;
        }
        v19 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        v20 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v16)), 0, 32), v16, v18);
        v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((v17 & 2) == 0) {
            v19 = v13;
        }
        v22 = (uint32_t)v20;
        v23 = (uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v21)), 0, 32), v21, v19);
        v2 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_118, v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_108));
        *(uint128_t *)v1 = v2;
        if ((uint8_t)this->vf13() == 0) {
            ((struct class_14647aaa0 *)(this))->sub_14361b970(&local_128, v1, v5 ^ u128(0x8000000080000000, 0x8000000080000000));
            v2 = *(uint128_t *)v1;
        }
    }
    *(uint128_t *)v1 = v_fadd32x4(v2, *(uint128_u *)a4);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}

int8_t class_14647ab80::vf4(void *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)(this->f0x1c0_64 + 29) != 1) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v2 = sub_14361d860(this, ((struct s_140014c20_0 *)(&local_28)), ((struct s_140014c20_0 *)(&local_18)), a4);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t class_14647ab80::vf5(void *a2, void *a3, uint128_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)this->f0x1c0_64;
    if (*(uint8_t *)(((char *)(v1)) + 29) != 0 || *(uint8_t *)(((char *)(v1)) + 28) == 1) {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v2 = sub_14361d860(this, ((struct s_140014c20_0 *)(&local_28)), ((struct s_140014c20_0 *)(&local_18)), a4);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t class_14647ab80::vf6(uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    struct s_14361ce30_32 *v1;
    uint64_t v2;

    v1 = (struct s_14361ce30_32 *)this->f0x1c0_64;
    ((float (*)(FD_ANYARGS))sub_14541e760)(f32_max_x86(v1->f0x20_f32, v1->f0x24_f32), a2, a3, a4, a5, 0,   &v2);
    return v2;
}

struct s_140002670_32 *class_14647ab80::vf7()
{
    return (struct s_14361ce70_16 *)this->f0xb0_64;
}

float class_14647ab80::vf9(void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v12, v14, v15, v16, v19, v20, v21;
    struct s_14361ce80_32 *v2;
    float v6, v7, v10;
    uint32_t v8, v13, v18;
    struct s_14361ce80_33 *v9, *v17;
    void *v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14361ce80_32 *)this->f0xb0_64;
    v3 = a5;
    v4 = v_fsub32x4(v1, *(uint128_u *)a4);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) > v2->f0x4c_f32)) {
        return as_f32((uint32_t)v3);
    }
    if ((uint8_t)sub_140df4780(((struct class_14647ab10 *)(this))) == 0) {
        if (__builtin_expect(!!(this->f0xd7_8 == 0), 0)) {
            v8 = v2->f0x30_32;
            v9 = (struct s_14361ce80_33 *)this->f0x1c0_64;
            v10 = v9->f0xc_f32;
            if (!(0.1f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
                v11 = ((char *)((void *)this)) + 192;
                v12 = v9->f0x24_32;
                v13 = this->f0x38_32;
                local_68 = *(uint128_t *)v11;
                sub_14361ac50(v13, &local_68, ((struct s_140014c20_0 *)(&local_e8)));
                v14 = local_e8;
                v15 = *(uint128_t *)a3;
                local_88 = v1;
                local_78 = v14;
                local_98 = v15;
                v16 = sub_14361d740(v9, &local_78, v12, &local_88, ((uint64_t)(&local_98)), v8);
                v17 = (struct s_14361ce80_33 *)this->f0x1c0_64;
                v18 = this->f0x38_32;
                local_a8 = *(uint128_t *)v11;
                v19 = v17->f0x20_32;
                sub_14361b350(v18, &local_a8, &local_e8);
                v20 = local_e8;
                local_c8 = *(uint128_t *)a2;
                local_b8 = v20;
                v21 = *(uint128_t *)a3;
                local_d8 = v21;
                v3 = sub_14361d740(v17, &local_b8, v19, &local_c8, ((uint64_t)(&local_d8)), (uint32_t)v16);
                return as_f32((uint32_t)v3);
            }
            v3 = v8;
        }
    } else {
        *(uint8_t *)a6 = 1;
    }
    return as_f32((uint32_t)v3);
}

uint64_t class_14647ab80::vf10(struct s_1402452f0_33 *a2, struct s_140014c20_0 *a3, uint8_t a4)
{
    struct s_14575d660_0 *v1;
    uint32_t v2, v6, v7, v8, v22, v29;
    struct s_14361d080_33 *v3, *v25;
    void *v4, *v31;
    uint128_t v5, v12, v13, v14, v15, v16, v17, v18, v19, v24, v27, v28;
    uint64_t v9, v20, v21, v23;
    float v10, v11, v26, v30;
    uint8_t v32, v33;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14575d660_0 *)this->f0xb8_64;
    v2 = *(uint32_u *)(((char *)(sub_14575d660(v1))) + 156);
    v3 = (struct s_14361d080_33 *)sub_144e52860(v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_14361d080_33 *)this->f0x1c0_64;
        if (v3 != NULL) {
            if (v3->f0x1d_8 == 1) {
                v4 = ((char *)((void *)this)) + 192;
                v5 = *(uint128_t *)v4;
                v6 = a2->f0xc_32;
                v7 = a3->f0x8_32;
                v8 = this->f0x38_32;
                v9 = a2->f0x0_64;
                v10 = 0.5f * v3->f0x24_f32;
                v11 = 0.5f * v3->f0x20_f32;
                local_138 = v5;
                sub_14361ac50(v8, &local_138, ((struct s_140014c20_0 *)(&local_a8)));
                local_148 = v5;
                sub_14361b350(v8, &local_148, &local_b8);
                v12 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_b8);
                v13 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), local_a8);
                v14 = *(uint128_t *)a3;
                *(uint64_u *)local_c8 = v9;
                *(uint32_u *)&local_c8[8] = v7;
                *(uint32_u *)&local_c8[12] = v6;
                v15 = *(uint128_t *)(((char *)((void *)this)) + 320);
                v16 = v_fsub32x4(v14, v_fadd32x4(v12, v13));
                local_e8 = v16;
                local_d8 = v15;
                this->f0x188_32 = (uint32_t)sub_1453d2850(&local_e8, &local_d8, local_c8);
                *(uint64_u *)local_c8 = v9;
                *(uint32_u *)&local_c8[8] = v7;
                *(uint32_u *)&local_c8[12] = v6;
                v17 = *(uint128_t *)(((char *)((void *)this)) + 336);
                local_e8 = v16;
                local_d8 = v17;
                this->f0x18c_32 = (uint32_t)sub_1453d2850(&local_e8, &local_d8, local_c8);
                *(uint64_u *)local_c8 = v9;
                *(uint32_u *)&local_c8[8] = v7;
                *(uint32_u *)&local_c8[12] = v6;
                v18 = *(uint128_t *)(((char *)((void *)this)) + 352);
                local_e8 = v_fadd32x4(v_fsub32x4(v14, v12), v13);
                local_d8 = v18;
                this->f0x190_32 = (uint32_t)sub_1453d2850(&local_e8, &local_d8, local_c8);
                *(uint64_u *)local_c8 = v9;
                *(uint32_u *)&local_c8[8] = v7;
                *(uint32_u *)&local_c8[12] = v6;
                v19 = *(uint128_t *)(((char *)((void *)this)) + 368);
                local_e8 = v_fsub32x4(v_fadd32x4(v14, v12), v13);
                local_d8 = v19;
                this->f0x194_32 = (uint32_t)sub_1453d2850(&local_e8, &local_d8, local_c8);
                v20 = sub_14361d5e0(this, 4);
                v21 = sub_14361d5e0(this, (uint8_t)v20);
                v22 = *(uint32_u *)(((char *)(sub_14575d660(v1))) + 156);
                v23 = ((uint64_t)(sub_144da6540(v22)));
                ((void (*)(FD_ANYARGS))sub_141159e90)(this,   &v24);
                v25 = (struct s_14361d080_33 *)this->f0x1c0_64;
                v26 = as_f32((uint32_t)sub_14361d6a0(v25, (uint8_t)v20)) + as_f32((uint32_t)v24);
                v27 = sub_14361d6a0(v25, (uint8_t)v21);
                v28 = *(uint128_t *)v4;
                v29 = this->f0x38_32;
                v30 = as_f32((uint32_t)v27) + as_f32((uint32_t)v24);
                local_158 = v28;
                sub_14361d6c0(v29, &local_158, local_f8, (uint8_t)v20);
                local_168 = v28;
                sub_14361d6c0(v29, &local_168, local_118, (uint8_t)v21);
                v31 = (void *)(v23 + 4416);
                v32 = v25->f0x1e_8 | a4;
                local_108 = *(uint128_t *)(((char *)((void *)this)) + ((uint32_t)(uint8_t)v20 << 4) + 240);
                sub_140bfa800(((struct s_140231120_60 *)(v31)), 0, &local_108, local_f8, v26, v32);
                v33 = a4 | *(uint8_t *)(this->f0x1c0_64 + 30);
                local_128 = *(uint128_t *)(((char *)((void *)this)) + ((uint32_t)(uint8_t)v21 << 4) + 240);
                v3 = (struct s_14361d080_33 *)sub_140bfa800(((struct s_140231120_60 *)(v31)), 1, &local_128, local_118, v30, v33);
            }
        }
    }
    return (uint64_t)v3;
}

int32_t class_14647ab80::vf12(uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_14361d450(this, &local_18);
}

int8_t class_14647ab80::vf13()
{
    void *v1;
    uint128_t v2;
    uint8_t v3;

    v1 = (void *)this->f0x1c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 32);
    if (0.25f >= as_f32((uint32_t)v2)) {
        v3 = 1;
    } else {
        v3 = 0.25f >= as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    }
    return v3;
}

int32_t sub_14361d450(struct class_14647ab80 *a1, void *a2)
{
    uint128_t v1, v3, v4, v12, v13, v14, v15;
    uint32_t v2, v6;
    void *v5;
    uint8_t v7;
    uint64_t v8;
    struct s_14361d450_32 *v9;
    float v10, v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v2 = a1->f0x38_32;
    local_98 = v1;
    sub_14361ac50(v2, &local_98, ((struct s_140014c20_0 *)(&local_b8)));
    v3 = *(uint128_t *)a2;
    v4 = local_b8;
    v5 = ((char *)((void *)a1)) + 416;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v5)) & 7) == 0) {
        v6 = movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 432)));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) == 0) {
            v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
            goto L_b3;
        }
    }
    v9 = (struct s_14361d450_32 *)a1->f0x1c0_64;
    v11 = 0.5f * v9->f0x20_f32;
    v10 = 0.5f * v9->f0x24_f32;
    local_a8 = v1;
    v8 = sub_14361b350(v2, &local_a8, &local_88);
    v12 = v_fmul32x4(v4, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0));
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fadd32x4(v3, v12);
    v13 = v_fadd32x4(v12, v12);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fsub32x4(*(uint128_t *)a2, v12);
    v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_88);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fsub32x4(*(uint128_t *)a2, v14);
    v15 = v_fadd32x4(v14, v14);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v_fadd32x4(v14, *(uint128_u *)a2);
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v15;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v15;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = v13;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = v13;
L_b3:
    *(uint128_t *)v5 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = local_b8;
    return v8;
}

uint64_t sub_14361d5e0(struct class_14647ab80 *a1, uint8_t a2)
{
    float v1, v3, v4, v6, v7, v9, v11, v12;
    int8_t v2;
    uint32_t v5, v8;
    uint64_t v10;

    if (!(a2 == 0)) {
        v4 = a1->f0x188_f32;
        v3 = f32_min_x86(v4, 3.4028235e38f);
        v5 = 3.4028235e38f > v4 ? 0 : (uint32_t)a2;
        if (a2 != 1) {
            v6 = a1->f0x18c_f32;
            v7 = f32_min_x86(v6, v3);
            v8 = !(v3 > v6) ? v5 : 1;
            if (__builtin_expect(!!(a2 == 2), 0)) {
                v9 = v7;
                v10 = v8;
                if (!(v9 > a1->f0x194_f32)) {
                    return v10;
                }
                return (v10 & 0xffffffffffffff00) | 3;
            }
            v11 = a1->f0x190_f32;
            v10 = !(v7 > v11) ? v8 : 2;
            if (a2 == 3) {
                return v10;
            }
            v9 = f32_min_x86(v11, v7);
            if (!(v9 > a1->f0x194_f32)) {
                return v10;
            }
            return (v10 & 0xffffffffffffff00) | 3;
        }
        v2 = v5;
    } else {
        v1 = a1->f0x18c_f32;
        v2 = 3.4028235e38f > v1;
        v3 = f32_min_x86(v1, 3.4028235e38f);
    }
    v12 = a1->f0x190_f32;
    v9 = f32_min_x86(v12, v3);
    v10 = !(v3 > v12) ? (uint32_t)v2 : 2;
    if (__builtin_expect(!!(!(v9 > a1->f0x194_f32)), 0)) {
        return v10;
    }
    return (v10 & 0xffffffffffffff00) | 3;
}

float sub_14361d6a0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 4) {
        v1 = 0;
    } else {
        v1 = as_u32(*(float_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 & 1) << 2) + 32) * 0.5f);
    }
    return as_f32(v1);
}

void sub_14361d6c0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a4 < 4) {
        v1 = *(uint128_t *)a2;
        if ((a4 & 1) != 0) {
            local_28 = v1;
            sub_14361b350(a1, &local_28, &local_48);
        } else {
            local_38 = v1;
            sub_14361ac50(a1, &local_38, ((struct s_140014c20_0 *)(&local_48)));
        }
        if (__builtin_expect(!!(a4 > 1), 0)) {
            v2 = local_48 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v2 = local_48;
        }
    } else {
        v2 = 0;
    }
    *(uint128_t *)a3 = v2;
    return;
}

float sub_14361d740(struct s_14361d740_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2, v5, v6, v13, v17;
    uint32_t v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v14, v15;
    uint64_t v16;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    if (0.25f >= as_f32((uint32_t)a3)) {
        v3 = as_u32(v2);
    } else {
        v4 = *(uint128_t *)a2;
        v5 = a1->f0xc_f32;
        v6 = f32_fma(0.5f, as_f32((uint32_t)a3), -v5);
        v7 = insert128(a3, as_u32(v6), 0, 32);
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v1), v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v4);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32(rsqrtss((uint32_t)v12));
        v14 = insert128(v12, as_u32(f32_fma(f32_fma(v13 * v13 * as_f32((uint32_t)v12), -0.5f, 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & v14;
        if (!(as_f32((uint32_t)v15) > v6)) {
            v3 = as_u32(v2);
        } else {
            v16 = sub_14361bc00();
            v17 = a1->f0x10_f32;
            v3 = as_u32(f32_min_x86(v2, f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(insert128(v15, as_u32(f32_min_x86(f32_max_x86((as_f32((uint32_t)v15) - v6) / v5, 0.0f), 1.0f)), 0, 32), 0.0, v7, v14)), v17 - v2, v2)));
        }
    }
    return as_f32(v3);
}

int32_t sub_14361d860(struct class_14647ab80 *a1, struct s_14361d860_1 *a2, struct s_14361d860_2 *a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v4;
    float v3;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[52];

    if ((uint8_t)sub_14115a040(*(uint32_u *)(a1->f0xb0_64 + 84), a3->f0x8_32, a2->f0x8_32) == 0) {
        v1 = 0;
    } else {
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
        *(uint32_u *)&local_108[32] = 1;
        *(uint64_u *)&local_108[40] = 0;
        *(uint32_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[36] = 1;
        *(ptr_u *)local_108 = (void *)&g_1466dfc30;
        sub_14361b5f0(a1->f0x38_32, __noarg, ((struct s_140118050_0 *)(local_138)));
        v2 = (uint128_t)as_u32(a4 + a4);
        v3 = *(float_u *)(a1->f0xb0_64 + 84);
        v4 = v_fadd32x4((uint128_t)*(uint64_u *)(a1->f0x1c0_64 + 32), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        local_148 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(v3 + v3), 0, 1, 4, 3), v4, 0, 1, 2, 4);
        local_158 = *(uint128_t *)a3;
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_108)), &local_158, local_138, &local_148);
        local_168 = *(uint128_t *)a2;
        v1 = (uint32_t)class_1466dfc30__vf22((struct class_1466dfc30 *)local_108, ((struct s_140005a50_0 *)(&local_168)));
        ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    }
    return v1;
}

void sub_14361d990(struct class_14647ab80 *a1)
{
    void *v1;

    if (a1->f0xdd_8 == 1) {
        v1 = (void *)a1->f0x1c0_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x180_64 = 4;
    a1->f0x130_64 = 4;
    a1->f0xe0_64 = 4;
    return;
}

int32_t class_14647b0d0::vf4(struct s_140014c20_0 *a2, struct s_140014c20_0 *a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v6;
    void *v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = sub_14115a040(*(uint32_u *)(this->f0xb0_64 + 84), a3->f0x8_32, a2->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    v4 = this->f0x38_32;
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 192);
    sub_14361ac50(v4, &local_88, ((struct s_140014c20_0 *)(local_78)));
    v5 = *(uint128_t *)a3;
    local_a8 = v3;
    local_98 = v5;
    v6 = sub_1453d28d0(&local_98, local_78, &local_a8);
    v7 = (void *)this->f0xf0_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 77) == 1), 0)) {
        if ((uint8_t)sub_14115a060(this->f0xe4_32, v6, a4) != 0) {
            return v2;
        }
    }
    if (*(uint8_t *)(((char *)(v7)) + 53) == 1) {
        if ((uint8_t)sub_14573ee90(this->f0xe8_32, v6, a4) != 0) {
            return v2;
        }
    }
    if (*(uint8_t *)(((char *)(v7)) + 29) == 1) {
        local_c8 = v5;
        local_b8 = v3;
        if ((uint8_t)sub_14361bfd0(((struct class_14647ab10 *)(this)), &local_b8, &local_c8, a4) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t class_14647b0d0::vf5(struct s_140014c20_0 *a2, struct s_140014c20_0 *a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v6;
    void *v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = sub_14115a040(*(uint32_u *)(this->f0xb0_64 + 84), a3->f0x8_32, a2->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    v4 = this->f0x38_32;
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 192);
    sub_14361ac50(v4, &local_88, ((struct s_140014c20_0 *)(local_78)));
    v5 = *(uint128_t *)a3;
    local_a8 = v3;
    local_98 = v5;
    v6 = sub_1453d28d0(&local_98, local_78, &local_a8);
    v7 = (void *)this->f0xf0_64;
    if (*(uint8_t *)(((char *)(v7)) + 77) != 0 || *(uint8_t *)(((char *)(v7)) + 76) == 1) {
        if ((uint8_t)sub_14115a060(this->f0xe4_32, v6, a4) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 53) != 0 || *(uint8_t *)(((char *)(v7)) + 52) == 1), 0)) {
        if ((uint8_t)sub_14573ee90(this->f0xe8_32, v6, a4) != 0) {
            return v2;
        }
    }
    if (*(uint8_t *)(((char *)(v7)) + 29) != 0 || *(uint8_t *)(((char *)(v7)) + 28) == 1) {
        local_c8 = v5;
        local_b8 = v3;
        if ((uint8_t)sub_14361bfd0(((struct class_14647ab10 *)(this)), &local_b8, &local_c8, a4) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t class_14647b0d0::vf12(void *a2, void *a3)
{
    struct class_14647b0d0 *self = this;
    struct s_14361dcb0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v11, v12, v15, v16;
    float v7, v8, v10;
    uint32_t v13;
    uint64_t v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_14361dcb0_32 *)self->f0xf0_64;
    if ((v1->f0x1d_8 != 0 || (v1->f0x1c_8 & 1) != 0) && v1->f0x1f_8 == 1) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(v3, v2);
        v5 = atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        ((void (*)(FD_ANYARGS))sub_14361b2a0)(self->f0x38_32,   &v6);
        v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        self->f0xe0_f32 = f32_max_x86(v1->f0x14_f32, f32_min_x86(self->f0xe0_f32, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), u128(0x43b4000043b40000, 0x43b4000043b40000), insert128(v11, as_u32(as_f32((uint32_t)v11) * 114.59155f), 0, 32))) + v1->f0x18_f32));
    }
    v12 = *(uint128_t *)a2;
    v13 = self->f0x38_32;
    local_58 = *(uint128_t *)&self->f0xc0_32;
    v14 = sub_14361ac50(v13, &local_58, ((struct s_140014c20_0 *)(local_48)));
    v15 = *(uint128_t *)a3;
    local_78 = v12;
    local_68 = v15;
    v16 = sub_1453d28d0(&local_68, local_48, &local_78);
    if ((v1->f0x4d_8 != 0 || (v1->f0x4c_8 & 1) != 0) && v1->f0x4f_8 == 1) {
        self->f0xe4_f32 = f32_max_x86(v1->f0x44_f32, f32_min_x86(self->f0xe4_f32, as_f32((uint32_t)v16) + v1->f0x48_f32));
    }
    if ((v1->f0x35_8 != 0 || (v1->f0x34_8 & 1) != 0) && v1->f0x37_8 == 1) {
        self->f0xe8_f32 = f32_min_x86(v1->f0x2c_f32, f32_max_x86(self->f0xe8_f32, as_f32((uint32_t)v16) - v1->f0x30_f32));
    }
    return v14;
}

float class_14647b0d0::vf9(void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v9, v10, v11, v14, v17, v19, v20, v21, v22;
    struct s_14361de70_32 *v2;
    float v3, v6, v7, v15, v16, v18;
    uint32_t v8, v13;
    void *v12, *v23, *v24, *v25;
    uint32_t local_fc;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14361de70_32 *)this->f0xb0_64;
    v3 = as_f32(a5);
    v4 = v_fsub32x4(v1, *(uint128_u *)a4);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) > v2->f0x4c_f32)) {
        return v3;
    }
    if ((uint8_t)sub_140df4780(((struct class_14647ab10 *)(this))) == 0) {
        if (!(v3 > 0.101f) || this->f0xd7_8 != 0) {
            v8 = as_u32(v3);
        } else {
            local_fc = v2->f0x30_32;
            v9 = *(uint128_t *)a3;
            v10 = v_fsub32x4(v1, v9);
            v11 = atan2f(as_f32((uint32_t)v9) - as_f32((uint32_t)v1), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            v12 = ((char *)((void *)this)) + 192;
            v13 = this->f0x38_32;
            ((void (*)(FD_ANYARGS))sub_14361b2a0)(v13,   &v14);
            v15 = as_f32((uint32_t)v11) - as_f32((uint32_t)v14);
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v17 = fmodf(v16 + v15, 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            v19 = insert128(v17, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v20 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v19, as_u32(as_f32((uint32_t)v19) * 57.295776f), 0, 32));
            local_c8 = *(uint128_t *)v12;
            sub_14361ac50(v13, &local_c8, ((struct s_140014c20_0 *)(local_b8)));
            local_e8 = v1;
            local_d8 = v9;
            v21 = sub_1453d28d0(&local_d8, local_b8, &local_e8);
            *(uint128_t *)local_a8 = *(uint128_t *)a3;
            v22 = *(uint128_t *)a4;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)a2;
            local_f0 = 0;
            *(uint128_t *)&local_a8[32] = v22;
            sub_144d96c70(((struct class_14647ab10 *)(this)), &local_f0);
            v23 = (void *)this->f0xf0_64;
            sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)(v23)) + 8)), this->f0xe0_f32 * 0.5f, *(uint32_u *)(*(uint8_t *)(((char *)(v23)) + 31) != 0 ? (uint64_t)v23 + 24 : (uint64_t)v23 + 12), v20, ((uint64_t)(&local_fc)), ((uint64_t)(this)), local_f0, ((uint64_t)(local_a8)));
            local_f0 = 0;
            sub_144d96c60(((struct class_14647ab10 *)(this)), &local_f0);
            v24 = (void *)this->f0xf0_64;
            sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)(v24)) + 32)), this->f0xe8_32, (uint128_t)*(uint32_u *)(*(uint8_t *)(((char *)(v24)) + 55) != 0 ? (uint64_t)v24 + 48 : (uint64_t)v24 + 36) ^ u128(0x8000000080000000, 0x8000000080000000), v21, ((uint64_t)(&local_fc)), ((uint64_t)(this)), local_f0, ((uint64_t)(local_a8)));
            local_f0 = 0;
            sub_144d96c50(((struct class_14647ab10 *)(this)), &local_f0);
            v25 = (void *)this->f0xf0_64;
            sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)(v25)) + 56)), this->f0xe4_32, *(uint32_u *)(*(uint8_t *)(((char *)(v25)) + 79) != 0 ? (uint64_t)v25 + 72 : (uint64_t)v25 + 60), v21, ((uint64_t)(&local_fc)), ((uint64_t)(this)), local_f0, ((uint64_t)(local_a8)));
            v8 = local_fc;
        }
    } else {
        *(uint8_t *)a6 = 1;
        v8 = as_u32(v3);
    }
    return as_f32(v8);
}

uint64_t class_14647b0d0::vf10(struct s_140014c20_0 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v13;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v33;
    uint8_t v5, v8, v29;
    float v27, v28;
    uint64_t v31, v32;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)(((char *)(sub_14575d660(((struct s_140001440_32 *)(this->f0xb8_64))))) + 156);
    v2 = (void *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)this->f0xf0_64;
    v4 = *(uint128_t *)a3;
    if (*(uint8_t *)(((char *)(v3)) + 53) != 1) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(((char *)(v3)) + 52) ^ 1;
    }
    v6 = v_shuffle32x4(v4, (uint128_t)a2->f0x8_32, 0, 1, 4, 3);
    v7 = *(uint128_t *)a2;
    if (*(uint8_t *)(((char *)(v3)) + 77) != 1) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)(((char *)(v3)) + 76) ^ 1;
    }
    v9 = v_fsub32x4(v7, v6);
    if (((v5 | v8) & 1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) != 0) {
            v10 = *(uint128_t *)(((char *)((void *)this)) + 192);
            v11 = this->f0xe8_32;
            v12 = this->f0xe4_32;
            v13 = this->f0x38_32;
            *(uint64_u *)&local_1f8[24] = this->f0xf0_64;
            local_128 = v10;
            sub_14361ac50(v13, &local_128, ((struct s_140014c20_0 *)(local_1f8)));
            v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_1f8, v6);
            local_138 = v10;
            sub_14361ac50(v13, &local_138, ((struct s_140014c20_0 *)(local_1f8)));
            v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_1f8, v6);
            local_148 = v10;
            sub_14361b350(v13, &local_148, local_1f8);
            v16 = *(uint128_t *)local_1f8;
            v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint64_u *)&local_1f8[32] = 0x8000000080000000;
            *(uint64_u *)&local_1f8[40] = 0x8000000080000000;
            local_168 = v7;
            local_1c8 = v17;
            local_158 = v14;
            sub_14516bc40(local_1f8, &local_158, &local_1c8, &local_168);
            v18 = v_fneg32x4(v16);
            v19 = v_fmuladd32x4(v18, *(uint128_u *)local_1f8, v14);
            local_1c8 = v17;
            local_188 = v7;
            local_178 = v15;
            v20 = v_fsub32x4(v19, v7);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            sub_14516bc40(local_1f8, &local_178, &local_1c8, &local_188);
            v23 = v_fmuladd32x4(v18, *(uint128_u *)local_1f8, v15);
            v24 = v_fsub32x4(v23, v7);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if ((v5 & (v27 > v28)) != 1) {
                if ((v8 & (v28 > v27)) != 1) {
                    v29 = 1;
                    v30 = 0;
                    v19 = 0;
                } else {
                    local_198 = v10;
                    sub_14361ac50(v13, &local_198, ((struct s_140014c20_0 *)(local_1f8)));
                    v31 = 78;
                    v30 = *(uint128_t *)&local_1f8[32] ^ *(uint128_u *)local_1f8;
                    v29 = *(uint8_t *)(*(uint64_u *)&local_1f8[24] + v31);
                    v19 = v23;
                }
            } else {
                local_1a8 = v10;
                sub_14361ac50(v13, &local_1a8, ((struct s_140014c20_0 *)(local_1f8)));
                v32 = 54;
                v30 = *(uint128_t *)local_1f8;
                v29 = *(uint8_t *)(*(uint64_u *)&local_1f8[24] + v32);
            }
            local_f8 = v30;
            local_108 = v19;
            sub_140bfa800(((struct s_140231120_60 *)(((char *)(v2)) + 4416)), 0, &local_108, &local_f8, 0x40a00000, v29 | a4);
        }
    }
    v33 = cosf(this->f0xe0_f32 * 0.008726646f);
    local_118 = v6;
    local_1b8 = v9;
    v2 = (void *)sub_14575d9a0(((struct class_14647ab10 *)(this)), &local_118, &local_1b8, a4, 1.0f / as_f32((uint32_t)v33 & 0x7fffffff));
    return (uint64_t)v2;
}

void *class_14647b0d0::vf3(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2, v18;
    uint128_t v5, v7, v9, v10, v11, v12, v14, v17, v19, v20, v21, v22, v24, v26, v27, v28, v29, v30, v31,
        v32;
    float v8, v15, v16, v23, v25;
    uint8_t v13;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)this)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v2 = this->f0x38_32;
    v3 = (void *)a5;
    v4 = ((char *)((void *)this)) + 192;
    local_e8 = *(uint128_t *)v4;
    sub_14361ac50(v2, &local_e8, ((struct s_140014c20_0 *)(local_168)));
    *(uint128_t *)v1 = *(uint128_t *)local_168;
    ((struct class_14647aaa0 *)(this))->sub_14361b880(&local_148, a3, v3);
    ((void (*)(FD_ANYARGS))sub_140d0ce50)(*(uint32_u *)(this->f0xb8_64 + 156),   &v5);
    v6 = (void *)this->f0xf0_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 53) != 0 || *(uint8_t *)(((char *)(v6)) + 52) == 1), 1)) {
        v7 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5) + this->f0xe8_f32, as_f32((uint32_t)v5))), 0, 32);
    } else {
        v7 = v5;
    }
    if (*(uint8_t *)(((char *)(v6)) + 77) != 0 || *(uint8_t *)(((char *)(v6)) + 76) == 1) {
        v8 = this->f0xe4_f32;
        v9 = (uint128_t)as_u32(f32_min_x86(v8, v8 - as_f32((uint32_t)v5)));
    } else {
        v9 = 0x7f7fffff;
    }
    v10 = local_148;
    v11 = *(uint128_t *)a4;
    local_108 = v10;
    local_f8 = v11;
    v12 = sub_1453d28d0(&local_f8, local_168, &local_108);
    v13 = (uint32_t)v_fcmp_ole32x4(v7, v12) & (uint32_t)v_fcmp_ole32x4(v12, v9);
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v7)), 0, 32), v7, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v12))), 0, 32));
    v15 = this->f0xe0_f32 * 0.008726646f;
    if (!(as_f32((uint32_t)v14) > 0.0f)) {
        v16 = v15;
    } else {
        v16 = as_f32((uint32_t)as_u128(atan2f(v5, v14)));
    }
    v17 = tanf(v15 - v16);
    local_118 = *(uint128_t *)v4;
    v18 = this->f0x38_32;
    sub_14361b350(v18, &local_118, &local_158);
    if ((v13 & 1) == 0) {
        v19 = insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v12)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32(as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v12)) & 0x7fffffff)), 0, 32), v7, v9);
        v21 = (uint32_t)v20;
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_168, v11);
        v23 = as_f32((uint32_t)v20) * as_f32((uint32_t)v17);
        local_d8 = local_158;
        local_138 = v10;
        local_128 = v22;
        v24 = sub_1453d28d0(&local_128, &local_d8, &local_138);
        v25 = f32_fma(-as_f32((uint32_t)v20), as_f32((uint32_t)v17), -0.0f);
        v26 = (uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < v25), 0, 32), (uint128_t)as_u32(v25), insert128(v20, as_u32(f32_min_x86(v23, as_f32((uint32_t)v24))), 0, 32));
        v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), local_158, v22);
    } else {
        v28 = *(uint64_u *)local_168;
        v29 = v_fmul32x4(v_fsub32x4(v10, v11), v_shuffle32x4(v28, v28, 1, 0, 6, 7));
        v30 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = (uint32_t)v14;
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v17) * as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32) & 0x3f800000)));
        v27 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), local_158, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)local_168, v11));
    }
    *(uint128_t *)v1 = v27;
    ((struct class_14647aaa0 *)(this))->sub_14361b970(&local_148, v1, v5);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}

uint64_t class_14647b0d0::vf13()
{
    uint64_t rax;
    float v1, v3;
    uint64_t v2;

    v1 = this->f0xe8_f32;
    if (0.25f >= this->f0xe4_f32 - v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = as_f32((uint32_t)as_u128(cosf(this->f0xe0_f32 * 0.008726646f)));
        v2 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.25f >= v1 * (v3 + v3));
    }
    return v2;
}

void *sub_14361e970(struct s_14361e970_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = (uint32_t)a2 << 4;
    while (a1->f0x0_32 != a3) {
        if (v1 == 16) {
            return NULL;
        }
        a1 = ((struct s_140001140_16 *)(((char *)((void *)a1)) + 16));
        v1 = v1 - 16;
    }
    return (void *)a1->f0x8_64;
}

void *sub_14361e9a0(struct s_14361e970_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_14361e970(a1, a2, a3)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_14361e9c0(struct s_14361e9c0_0 *a1, struct s_145d66960_1 *a2, uint32_t a3, struct s_14012ae30_1 *a4, uint32_t a5)
{
    int32_t v1;
    struct s_14361e9c0_32 *v2;
    void *v3, *v5;
    struct s_14361b330_0 *v4;

    v1 = a5;
    v2 = (struct s_14361e9c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (void *)v2->f0x8_64;
    if (v3 != NULL && v2->f0x0_32 == a3) {
        sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v3)) + 16)), a4);
        v4 = ((struct class_14647b0d0 *)(*(ptr_u *)*(uint64_u *)(a1->f0x18_64 + 8)));
        if (v4 != NULL) {
            sub_145d66960(v4, a2);
            sub_14361b330(((struct class_14647b0d0 *)(*(uint64_u *)*(uint64_u *)(a1->f0x18_64 + 8))), v1);
            v5 = *(ptr_u *)(a1->f0x18_64 + 8);
            sub_14582edd0(((struct class_14647b0d0 *)(*(uint64_u *)v5)), ((char *)(v5)) + 16, __noarg, __noarg); return;
        }
    }
    return;
}

void sub_14361ea60(struct s_14361eaf0_0 *a1, struct s_1459797f0_2 *a2, void *a3, struct s_145d66960_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_70;

    v1 = a8;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = (void *)a5;
    sub_14361eaf0(a1, *(uint32_u *)v3);
    local_70 = v2;
    sub_14361ec20(a1, a2, a3, a4, ((uint64_t)(v3)), __unset(stack_30), __unset(stack_38), v1, 1, 1);
    return;
}

uint64_t sub_14361eaf0(struct s_14361eaf0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_14361eaf0_32 *v1, *v6, *v12;
    bool v2;
    uint64_t v3, v7, v13;
    uint32_t v4;
    uint16_t v5, v11;
    struct s_14361eaf0_34 *v8, *v10;
    struct s_1456a2190_0 *v9;

    v1 = (struct s_14361eaf0_32 *)a1->f0x18_64;
    v2 = v1 == NULL;
    v3 = (rax & 0xffffffffffffff00) | (uint8_t)v2;
    if (__builtin_expect(!!(v2), 0)) {
        v4 = 0;
    } else {
        v4 = v1->f0x0_32;
    }
    v5 = a1->f0x8_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_14361eaf0_32 *)a1->f0x0_64;
        v7 = (uint32_t)v5 << 4;
        do {
            if (v6->f0x0_32 != a2) goto continue_14361eb21;
            if (!v2) {
                v8 = (struct s_14361eaf0_34 *)v6->f0x8_64;
                if ((uint64_t)v8 == v1->f0x8_64) {
                    v9 = (struct s_1456a2190_0 *)v8->f0x0_64;
                    if (v9 != NULL) {
                        sub_1456a2190(v9, ((char *)((void *)v8)) + 16);
                    }
                    a1->f0x18_64 = 0;
                }
            }
            v10 = (struct s_14361eaf0_34 *)v6->f0x8_64;
            if (v10 != NULL) {
                sub_14583e820(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
            }
            v6->f0x8_64 = 0;
            sub_145872560(a1, v6);
            v3 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (__builtin_expect(!!(v3 != 0), 1)) {
                v3 = sub_1409c7500(((void *)(v3 + 8144)), 17);
            }
            if (a1->f0x18_64 == 0) {
                return v3;
            }
            v3 = 0;
            break;
        continue_14361eb21:
            v6 = ((struct s_140001140_16 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v4 == 0) {
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            return v3;
        }
        return ((uint64_t)(sub_1405bece0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x59b103a2)));
    }
    v11 = a1->f0x8_16;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        return ((uint64_t)(sub_1405bece0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x59b103a2)));
    }
    v12 = (struct s_14361eaf0_32 *)a1->f0x0_64;
    v13 = v11;
    while (v12->f0x0_32 != v4) {
        if (__builtin_expect(!!(v13 == 1), 1)) {
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            return ((uint64_t)(sub_1405bece0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x59b103a2)));
        }
        v12 = ((struct s_140001140_16 *)(((char *)((void *)v12)) + 16));
        v13 = v13 - 1;
    }
    a1->f0x18_64 = (uint64_t)v12;
    return v3;
}

void sub_14361ec20(struct s_14361ec20_0 *a1, struct s_1459797f0_2 *a2, void *a3, struct s_145d66960_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    int32_t v1, v3;
    uint8_t v2;
    struct class_14647b0d0 *v4;
    void *v5, *v11;
    struct s_14361ee40_0 *v6;
    uint64_t v7, v8, v10, v12;
    uint16_t v9;
    uint128_t local_58;

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = a8;
    v2 = a9;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = (struct class_14647b0d0 *)sub_144f97130(256);
        ((struct class_14647aaa0 *)((struct class_14647aaa0 *)v4))->ctor(a1->f0x10_64, a2, v1, v2);
        v4->vt = ((struct class_14647b0d0_vtbl *)((void *)&g_14647ab10));
        v4->f0xe0_64 = 0;
        v4->f0xe8_32 = 0;
        v4->f0xf0_64 = 0;
        sub_1458b8b20(v4, a3);
    } else if (v3 == 4) {
        v4 = (struct class_14647b0d0 *)sub_144f97130(256);
        ((struct class_14647aaa0 *)((struct class_14647aaa0 *)v4))->ctor(a1->f0x10_64, a2, v1, v2);
        v4->f0xe0_64 = 0;
        v4->f0xe8_32 = 0;
        v4->f0xf0_64 = 0;
        v4->vt = ((struct class_14647b0d0_vtbl *)((void *)&g_14647b0d0));
        sub_1458b8b20(v4, a3);
    } else {
        if (v3 != 3) {
            return;
        }
        v4 = (struct class_14647b0d0 *)sub_144f97130(464);
        ((struct class_14647ab80 *)((struct class_14647ab80 *)v4))->ctor(a1->f0x10_64, a2, v1, v2);
        *(ptr_u *)(((char *)((void *)v4)) + 448) = a3;
    }
    v5 = (void *)a5;
    sub_145d66960(v4, a4);
    v6 = (struct s_14361ee40_0 *)sub_144f97130(320);
    if (v6 == NULL) {
        v7 = (uint64_t)&local_58;
        v8 = *(uint32_u *)v5;
        v6 = NULL;
    } else {
        sub_14361ee40(v6, v4, a2, ((struct s_142ddec80_32 *)(a6)), a7, a10);
        v7 = (uint64_t)&local_58;
        v8 = *(uint32_u *)v5;
    }
    sub_142307410(((struct s_1400262f0_0 *)(v7)), v8, v6);
    v9 = a1->f0x8_16;
    if (v9 != a1->f0xa_16) {
        v10 = v9;
    } else {
        sub_142039820(a1, (uint64_t)v9 + 16, v9);
        v10 = a1->f0x8_16;
    }
    v11 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v10 + 1;
    *(uint128_u *)(((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4)) = local_58;
    v12 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x10_64 + 156), __noarg)));
    if (v12 != 0) {
        sub_1409c74f0(((void *)(v12 + 8144)), 17);
    }
    return;
}

struct s_14361ee40_0 *sub_14361ee40(struct s_14361ee40_0 *a1, struct class_14647b0d0 *a2, void *a3, struct s_14361ee40_3 *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v6, *v10;
    uint8_t v2;
    uint32_t v3, v5;
    struct s_1450caf90_0 *v4;
    uint64_t v7, v8, v9;

    v1 = (void *)a5;
    v2 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x10_64))->ctor();
    a1->f0x10_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a4)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_32 = a4->f0x60_32;
    a1->f0x74_32 = a4->f0x64_32;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0xffffff;
    *(uint128_u *)&a1->f0x88_64 = *(uint128_u *)(((char *)((void *)a4)) + 120);
    v3 = a4->f0x98_32;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xa8_32 = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_8 = a4->f0xb0_8;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xd8_8 = a4->f0xc8_8;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_32 = a4->f0xe0_32;
    v4 = (struct s_1450caf90_0 *)a4->f0xf0_64;
    a1->f0x100_64 = (uint64_t)v4;
    if (v4 != NULL) {
        a1->f0xf8_16 = (uint16_t)sub_1450caf90(v4, ((char *)((void *)a1)) + 256);
    }
    *(uint128_u *)&a1->f0x108_32 = 0;
    v5 = a4->f0xfc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a4->f0x100_64;
        v7 = (uint64_t)v5 << 2;
        v8 = sub_144d9c140(4, v7);
        a1->f0x110_64 = v8;
        if (v8 == 0) {
            __trap("bp");
        }
        a1->f0x108_32 = v5;
        v9 = 0;
        do {
            v10 = (void *)(v8 + v9);
            if (v10 != NULL) {
                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v6)) + v9);
            }
            v9 = v9 + 4;
        } while (v7 != v9);
        a1->f0x10c_32 = v5;
    }
    a1->f0x134_8 = v2;
    a1->f0x120_8 = a4->f0x110_8;
    a1->f0x118_64 = a4->f0x108_64;
    a1->f0x130_32 = *(uint32_u *)v1;
    return a1;
}

struct class_14647b0d0 *class_14647b0d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14647ab10 *)((struct class_14647ab10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_14361f040(struct s_14361eaf0_0 *a1, struct s_14361f040_1 *a2, struct s_145d66960_1 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_14361f040_1 *v5;
    uint32_t local_4c;

    v1 = a6;
    v2 = a5;
    sub_14361eaf0(a1, *(uint32_u *)a4);
    local_4c = 0;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v3 == 0) {
        if (a2->f0x8_32 == 0) {
            a2 = NULL;
            v4 = 0;
        } else if (a2->f0xc_32 == 0) {
            a2 = NULL;
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_14361f140(((char *)((void *)a2)) + 12)));
            if (v4 == 0) {
                a2 = NULL;
                v4 = 0;
            } else {
                v5 = (struct s_14361f040_1 *)sub_14361f450(((char *)((void *)a2)) + 8);
                if (v5 == NULL) {
                    a2 = NULL;
                } else {
                    local_4c = a2->f0x8_32;
                    a2 = v5;
                }
            }
        }
    } else {
        v4 = ((uint64_t)(sub_14361f760(a2)));
    }
    sub_14361ec20(a1, ((struct s_1459797f0_2 *)(a2)), ((void *)(v4)), a3, ((uint64_t)(a4)), v2, ((uint64_t)(&local_4c)), v1, v3 != 0, 0);
    return;
}

void *sub_14361f140(void *a1)
{
    struct s_14361f140_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v48, v49, v53, v54;
    void *v3, *v10, *v13, *v42, *v43, *v45, *v46, *v47, *v51;
    uint8_t v8;
    uint128_t v11, v52;
    uint64_t v19, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50;

    v1 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_148ef9b40));
    for (;;) {
        v2 = v1->f0x10_32;
        v3 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a1;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v6) goto continue_14361f1e7;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                        }
                        v20 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                    continue_14361f1e7:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v24 = v1->f0x14_32;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v10)) + v25) = v8;
                v1->f0x14_32 = v1->f0x14_32 + 1;
                v26 = (v9 << 4) | v25;
                v3 = (void *)v1->f0x18_64;
                v27 = v1->f0x10_32 << 4;
                if (v26 == v27) {
                    v28 = v26;
                    v29 = v28 & 0xf;
                    v19 = v28 >> 4;
                    *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                    return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
                }
                v28 = v26;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                        v29 = v28 & 0xf;
                        v19 = v28 >> 4;
                        *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                        return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
                    }
                    v30 = v28 + 1;
                    v28 = v30;
                } while (v27 != v28);
                v28 = v27;
                v29 = v28 & 0xf;
                v19 = v28 >> 4;
                *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
            }
            v4 = v24;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        v1->f0x18_64 = v39;
        v1->f0x10_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = (uint64_t)v5 * 272 + (uint64_t)v3;
            v42 = v3;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)v1->f0x18_64;
                    v47 = ((char *)(v43)) + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = v1->f0x10_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 272;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    *(uint128_u *)(((char *)(v51)) + (v54 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 272;
            } while ((uint64_t)v42 != v41);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
}

void *sub_14361f450(void *a1)
{
    struct s_14361f450_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v48, v49, v53, v54;
    void *v3, *v10, *v13, *v42, *v43, *v45, *v46, *v47, *v51;
    uint8_t v8;
    uint128_t v11, v52;
    uint64_t v19, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_148ef9b40));
    for (;;) {
        v2 = v1->f0x0_32;
        v3 = (void *)v1->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a1;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v6) goto continue_14361f4f6;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                        }
                        v20 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return *(ptr_u *)(((char *)(v3)) + v19 * 272 + ((v18 & 0xf) << 4) + 24);
                    continue_14361f4f6:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v24 = v1->f0x4_32;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v10)) + v25) = v8;
                v1->f0x4_32 = v1->f0x4_32 + 1;
                v26 = (v9 << 4) | v25;
                v3 = (void *)v1->f0x8_64;
                v27 = v1->f0x0_32 << 4;
                if (v26 == v27) {
                    v28 = v26;
                    v29 = v28 & 0xf;
                    v19 = v28 >> 4;
                    *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                    return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
                }
                v28 = v26;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                        v29 = v28 & 0xf;
                        v19 = v28 >> 4;
                        *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                        return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
                    }
                    v30 = v28 + 1;
                    v28 = v30;
                } while (v27 != v28);
                v28 = v27;
                v29 = v28 & 0xf;
                v19 = v28 >> 4;
                *(uint32_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 16) = *(uint32_u *)a1;
                return *(ptr_u *)(((char *)(v3)) + v19 * 272 + (v29 << 4) + 24);
            }
            v4 = v24;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        v1->f0x8_64 = v39;
        v1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = (uint64_t)v5 * 272 + (uint64_t)v3;
            v42 = v3;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)v1->f0x8_64;
                    v47 = ((char *)(v43)) + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = v1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 272;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    *(uint128_u *)(((char *)(v51)) + (v54 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 272;
            } while ((uint64_t)v42 != v41);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
}

void *sub_14361f760(struct s_14361f760_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v1 == 2) {
        v2 = (void *)sub_144f97130(80);
        v3 = (uint64_t)&g_14647b140;
    } else {
        if (v1 != 4) {
            if (v1 != 3) {
                return NULL;
            }
            v2 = (void *)sub_144f97130(48);
            ((struct class_14647aa40 *)((struct class_14647aa40 *)v2))->ctor();
            *(uint128_u *)(((char *)(v2)) + 8) = *(uint128_u *)(((char *)((void *)a1)) + 160);
            *(uint64_u *)(((char *)(v2)) + 24) = a1->f0xb0_64;
            *(uint128_t *)(((char *)(v2)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 192);
            return v2;
        }
        v2 = (void *)sub_144f97130(80);
        v3 = (uint64_t)&g_14647b160;
    }
    *(uint64_u *)v2 = v3;
    *(uint64_u *)(((char *)(v2)) + 24) = a1->f0xb0_64;
    *(uint128_u *)(((char *)(v2)) + 8) = *(uint128_u *)(((char *)((void *)a1)) + 160);
    *(uint64_u *)(((char *)(v2)) + 48) = a1->f0xc8_64;
    *(uint128_u *)(((char *)(v2)) + 32) = *(uint128_u *)(((char *)((void *)a1)) + 184);
    *(uint128_u *)(((char *)(v2)) + 56) = *(uint128_u *)(((char *)((void *)a1)) + 208);
    *(uint64_u *)(((char *)(v2)) + 72) = a1->f0xe0_64;
    return v2;
}

void *sub_14361f840(struct s_145069ef0_0 *a1)
{
    struct s_14361f840_32 *v1;
    void *v2;

    v1 = (struct s_14361f840_32 *)sub_145069ef0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0xf0_64;
    }
    return v2;
}

void *sub_14361f860(struct s_14361f860_0 *a1, struct s_14361f860_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    local_60 = 0;
    local_64 = 0xbf800000;
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_58);
    if (a2->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            sub_14134a1a0(a1, ((struct s_1400262f0_0 *)(*(uint64_u *)(a2->f0x8_64 + (v2 << 3)))), local_58, &local_64, ((uint64_t)(&local_60)));
            v2 = v2 + 1;
        } while (v2 < a2->f0x4_32);
        v1 = (void *)local_60;
    }
    return v1;
}

void sub_14361f900(struct s_14361f900_0 *a1)
{
    uint64_t local_8;

    if (a1 != NULL) {
        local_8 = a1->f0x10_64;
        sub_1411e2db0(((struct s_140740e60_36 *)(&local_8)));
    }
    return;
}

void sub_14361f920(struct s_14361f920_0 *a1, struct s_14361f920_1 *a2)
{
    if (a2 != NULL && a2->f0x83_8 == 1) {
        if ((uint8_t)sub_140450910(a1->f0x14c_32) != 0) {
            sub_1403888b0(a1->f0x14c_32); return;
        }
    }
    return;
}

void sub_14361f960(struct s_14361f960_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_10[8];
    uint64_t local_8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            *(uint32_u *)local_10 = v1;
            *(uint32_u *)&local_10[4] = v2;
            if (__builtin_expect(!!((uint8_t)sub_143238060(local_10) == 0), 0)) {
                local_8 = (uint64_t)&g_14670dcd0;
                sub_1432137a0(((struct s_140196350_32 *)(local_10)), ((struct s_140741eb0_33 *)(&local_8)));
            }
        }
    }
    return;
}

void sub_14361f9b0(void *a1, struct s_14361f9b0_1 *a2, uint32_t a3)
{
    if (a2 == NULL || a2->f0x83_8 != 1) {
        return;
    }
    sub_1404509f0(((char *)(a1)) + 332, 0x6f39ee32, a3); return;
}

int8_t sub_14361f9d0(void *a1, struct s_140440d80_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = sub_140440d80(a2);
    v3 = cosf(v2);
    v4 = sinf(v2);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v3, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v5))), 0, 0, 1, 6, 3);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    return as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) >= 0.0f;
}

int8_t sub_14361fac0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v11;
    struct s_14361fac0_32 *v2, *v7;
    struct s_14361fac0_33 *v3, *v4;
    float v5, v6, v8;
    uint16_t v9;
    struct s_14361fac0_35 *v10;
    uint64_t v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    v2 = (struct s_14361fac0_32 *)sub_144e63d10(a1);
    v3 = (struct s_14361fac0_33 *)v2->f0x928_64;
    v4 = v3->f0xc_8 == 4 ? v3 : NULL;
    if (v4 == NULL) {
        return v4 != NULL;
    }
    v5 = v4->f0x94_f32;
    v6 = f32_fma(v4->f0x98_f32, 0.5f, v5);
    *(float_u *)a3 = v6;
    *(float_u *)a2 = v5;
    *(float_u *)v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, v6)) * 0.5f;
    v7 = (struct s_14361fac0_32 *)v2->f0x860_64;
    if (v7 == NULL || v4->f0x128_8 != 1) {
        v8 = *(float_u *)a3 * 1.9f;
    } else {
        v9 = v4->f0x12c_16;
        v10 = ((struct s_14361fac0_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
        v11 = *(ptr_u *)(v10->f0x70_64 + ((uint64_t)v9 << 3));
        v12 = v10->f0x78_64 + ((uint32_t)v9 << 6);
        v13 = *(uint128_t *)(((char *)(v11)) + 32);
        v14 = *(uint128_t *)(((char *)(v11)) + 48);
        v15 = v_fsub32x4(v13, v14);
        v16 = v_fmul32x4(v_fadd32x4(v13, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = (uint32_t)v16;
        v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(v12 + 32), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(v12 + 16), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_t *)v12, *(uint128_u *)(v12 + 48))));
        v19 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v8 = f32_fma(as_f32((uint32_t)v19), 0.5f, as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)));
    }
    *(float_u *)a4 = v8;
    return v4 != NULL;
}

void sub_14361fc00(struct s_14361fc00_0 *a1, void *a2, void *a3, struct s_14361fc00_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    *(uint128_t *)a1 = 0;
    if (v3 == 0) {
        if (v1 == 0) {
            a1->f0x0_32 = a4->f0x0_32;
            a1->f0x4_32 = a4->f0x4_32 ^ 0x80000000;
            a1->f0x8_32 = a4->f0x8_32;
            if (v2 == 0) {
                return;
            }
            a3 = a2;
        } else {
            *(uint128_t *)a1 = *(uint128_t *)a4;
            if (v2 == 0) {
                return;
            }
        }
    } else {
        v4 = a4->f0x4_32;
        if (v1 == 0) {
            v4 = v4 ^ 0x80000000;
        }
        a1->f0x4_32 = v4;
        a1->f0x0_32 = a4->f0x0_32 ^ 0x80000000;
        a1->f0x8_32 = a4->f0x8_32;
        if (v2 == 0) {
            return;
        }
        if (v1 == 0) {
            a3 = a2;
        }
    }
    v5 = a1->f0x0_32;
    v6 = *(uint128_t *)(((char *)(a3)) + 112);
    v7 = a1->f0x4_32;
    v8 = a1->f0x8_32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 64), v6)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    return;
}

int8_t sub_14361fd40(uint32_t a1)
{
    struct s_14361fd40_32 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    struct s_14361fd40_33 *v4;

    v1 = (struct s_14361fd40_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if ((v1->f0x10_8 & 0x20) != 0) {
        return v2;
    }
    v3 = v1->f0x4c_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14361fdb0(struct s_144fe0120_0 *a1, struct s_14361fdb0_1 *a2, struct s_14361fdb0_2 *a3, uint64_t a4)
{
    struct s_14361fdb0_32 *v1;

    if ((void *)a1 == a2) {
        return 0;
    }
    if (sub_144da10f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v1 = (struct s_14361fdb0_32 *)sub_144fa1860(a2->f0x9c_32);
        if ((v1->f0xe6e_8 & 8) == 0) {
            v1 = (struct s_14361fdb0_32 *)sub_144fa1860(a3->f0x9c_32);
            if ((v1->f0xe68_64 & 0x8000000000000) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_14361fe40(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == 2), 1)) {
        return v1;
    }
    if (a1 == 3) {
        if ((uint8_t)sub_144ed25d0(a2) != 0) {
            return v1;
        }
        v2 = ((uint64_t)(sub_144d9f7c0(a2)));
        if (v2 != 0) {
            if (*(float_u *)(v2 + ((uint64_t)(uint8_t)sub_144e238f0(a2) << 2) + 3844) >= 1.501f) {
                return v1;
            }
        }
    }
    return 0;
}

struct s_14361fea0_0 *sub_14361fea0(struct s_14361fea0_0 *a1)
{
    void *v1, *v5, *v10, *v12, *v14, *v16, *v18, *v20;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint32_t v9, v11, v13, v15, v17, v19;
    uint8_t local_60[37];

    *(uint128_u *)&a1->f0xf8_64 = 0;
    a1->f0x0_64 = 6;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x114_16 = 32;
    a1->f0x116_16 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 0;
    *(uint128_u *)&a1->f0x120_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0x20ffffffff;
    a1->f0x140_32 = 0;
    a1->f0x144_8 = 0;
    sub_144e71130(0xffffffff);
    a1->f0x116_16 = 0;
    a1->f0x118_32 = 0;
    v1 = (void *)a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)a1->f0x114_16 << 6);
        if (a1->f0x114_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xf8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x114_16);
        }
    }
    sub_144e71130(a1->f0x138_32);
    a1->f0x13e_16 = 0;
    a1->f0x140_32 = 0;
    v5 = (void *)a1->f0x120_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x13c_16 << 6);
        if (a1->f0x13c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x120_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x13c_16);
        }
    }
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v9 = a1->f0x4_32;
    a1->f0x4_32 = v9 + 1;
    v10 = ((char *)((void *)a1)) + (uint64_t)v9 * 40;
    *(uint64_u *)(((char *)(v10)) + 24) = 0;
    *(uint128_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)(((char *)(v10)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v10)) + 40) = 0;
    *(uint8_t *)(((char *)(v10)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v11 = a1->f0x4_32;
    a1->f0x4_32 = v11 + 1;
    v12 = ((char *)((void *)a1)) + (uint64_t)v11 * 40;
    *(uint64_u *)(((char *)(v12)) + 24) = 0;
    *(uint128_u *)(((char *)(v12)) + 8) = 0;
    *(uint64_u *)(((char *)(v12)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v12)) + 40) = 0;
    *(uint8_t *)(((char *)(v12)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v13 = a1->f0x4_32;
    a1->f0x4_32 = v13 + 1;
    v14 = ((char *)((void *)a1)) + (uint64_t)v13 * 40;
    *(uint64_u *)(((char *)(v14)) + 24) = 0;
    *(uint128_u *)(((char *)(v14)) + 8) = 0;
    *(uint64_u *)(((char *)(v14)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v14)) + 40) = 0;
    *(uint8_t *)(((char *)(v14)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v15 = a1->f0x4_32;
    a1->f0x4_32 = v15 + 1;
    v16 = ((char *)((void *)a1)) + (uint64_t)v15 * 40;
    *(uint64_u *)(((char *)(v16)) + 24) = 0;
    *(uint128_u *)(((char *)(v16)) + 8) = 0;
    *(uint64_u *)(((char *)(v16)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v16)) + 40) = 0;
    *(uint8_t *)(((char *)(v16)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v17 = a1->f0x4_32;
    a1->f0x4_32 = v17 + 1;
    v18 = ((char *)((void *)a1)) + (uint64_t)v17 * 40;
    *(uint64_u *)(((char *)(v18)) + 24) = 0;
    *(uint128_u *)(((char *)(v18)) + 8) = 0;
    *(uint64_u *)(((char *)(v18)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v18)) + 40) = 0;
    *(uint8_t *)(((char *)(v18)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0x20ffffffff;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v19 = a1->f0x4_32;
    a1->f0x4_32 = v19 + 1;
    v20 = ((char *)((void *)a1)) + (uint64_t)v19 * 40;
    *(uint64_u *)(((char *)(v20)) + 24) = 0;
    *(uint128_u *)(((char *)(v20)) + 8) = 0;
    *(uint64_u *)(((char *)(v20)) + 32) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v20)) + 40) = 0;
    *(uint8_t *)(((char *)(v20)) + 44) = 0;
    *(uint64_u *)local_60 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_60)));
    return a1;
}

void sub_1436201d0(struct s_1436201d0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8, v12, v14;
    uint32_t v9, v13;
    struct s_144e510e0_0 *v10, *v11;

    sub_144e71130(a1->f0x110_32);
    a1->f0x116_16 = 0;
    a1->f0x118_32 = 0;
    v1 = (void *)a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)a1->f0x114_16 << 6);
        if (a1->f0x114_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xf8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x114_16);
        }
    }
    sub_144e71130(a1->f0x138_32);
    a1->f0x13e_16 = 0;
    a1->f0x140_32 = 0;
    v5 = (void *)a1->f0x120_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x13c_16 << 6);
        if (a1->f0x13c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x120_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x13c_16);
        }
    }
    v9 = a1->f0x4_32;
    v10 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 8));
    if (v9 != 0) {
        v11 = v10;
        v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        do {
            sub_144e510e0(v11);
            v11 = ((struct class_1463708a0 *)(((char *)((void *)v11)) + 40));
            v12 = v12 - 40;
        } while (v12 != 0);
    }
    a1->f0x0_64 = 6;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 288)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 248)));
    v13 = a1->f0x4_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
        do {
            sub_144e510e0(v10);
            v10 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 40));
            v14 = v14 - 40;
        } while (v14 != 0);
    }
    a1->f0x0_64 = 6;
    return;
}

int8_t sub_143620360(struct s_143620360_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 40;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3);
        v5 = v4 == 4;
        if (v4 != 4) break;
        if (v2 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    return v5;
}

int8_t sub_143620390(struct s_143620390_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;

    if (a1->f0x118_32 != 4 || a1->f0x140_32 != 4) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + ((uint64_t)v1 << 5);
    v4 = 40;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 == 4);
        if (v5 != 4) break;
        if (__builtin_expect(!!(v3 != v4), 1)) {
            v4 = v4 + 40;
        } else {
            break;
        }
    }
    return v2;
}

int8_t sub_1436203e0(struct s_1436203e0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 40;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3);
        v5 = v4 != 3;
        if (v4 == 3) break;
        if (v2 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    return v5;
}

void *sub_143620410(uint64_t a1)
{
    return (void *)((uint8_t)a1 < 7 ? (uint64_t)&g_1492debc0 : ((uint8_t)(a1 - 9) > 2 ? (uint64_t)&g_1492debc0 : (uint64_t)&g_1492ded30));
}

int32_t sub_143620430(struct s_143620430_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_143620430_32 *v2;
    struct s_143620430_33 *v3;
    struct s_143620430_34 *v4;
    struct s_143620430_35 *v5;
    uint64_t v7;
    uint8_t local_98[24];
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[48];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143620430_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_143620430_33 *)v2->f0x1080_64;
        if (v3 != NULL && (v3->f0x20_8 & 0x40) != 0) {
            return 0;
        }
    }
    v4 = (struct s_143620430_34 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v4->f0x18_32, 1) != 0) {
            return 0;
        }
    }
    v5 = (struct s_143620430_35 *)sub_144fa1860(v1);
    if (v5 != NULL && (v5->f0xe40_8 & 0x1c) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451a5aa0(a1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452dd5f0(v1, 0) != 0) {
        return 0;
    }
    if (sub_144f3f020(v1) == 0) {
        v6 = v1;
        v7 = 0;
    } else {
        *(uint64_u *)&local_98[16] = 0x200000002;
        local_80 = 0xac227af41cae94d4;
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_78)), a1);
        *(ptr_u *)local_98 = &local_80;
        *(uint32_u *)&local_98[8] = 2;
        sub_1437e8080(((struct s_1437e7dc0_0 *)(local_78)), ((struct s_141e2aca0_0 *)(local_48)), ((struct s_140004ce0_1 *)(local_98)));
        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_48))) != 0) {
            return 0;
        }
        v6 = a1->f0x9c_32;
        v7 = (uint64_t)local_48;
    }
    if ((uint8_t)sub_1405580e0(v6) == 0) {
        v8 = (v7 & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(v6) == 0);
        return v8;
    }
    return 0;
}

int32_t sub_143620570(struct s_143620570_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_143620570_32 *v3;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = sub_144da28f0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    local_38 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_48);
    if (__builtin_expect(!!((uint8_t)sub_1443c11b0(a1, local_48, &local_38, 2.0f) == 0), 1)) {
        v3 = (struct s_143620570_32 *)sub_145069eb0(a1->f0x9c_32);
        if (v3 == NULL || v3->f0xd8_8 == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_143620600(struct s_143620600_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143620600_32 *v3;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 101) & 0x10) != 0 || (*(uint8_t *)(v2 + 241) & 0x10) != 0) {
            return 0;
        }
    }
    v3 = (struct s_143620600_32 *)sub_144dd1230(v1);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e23940(v1) == 0) {
        return sub_143620430(a1);
    }
    return 0;
}

int32_t sub_143620660(struct s_14026a8d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    uint64_t v1, v3, v4;
    int32_t v2;
    bool v5;
    uint8_t local_248[40];
    uint8_t local_220[516];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (((uint64_t)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1))) == (uint64_t)a2) {
        return v1;
    }
    *(uint32_u *)&local_220[512] = 0;
    sub_143060db0(a1, ((struct s_140198c50_33 *)(local_220)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v2 = *(uint32_u *)&local_220[512];
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = ((int64_t)v2 << 3) - 8;
        v4 = 0;
        v1 = (uint64_t)local_220;
        for (;;) {
            v5 = *(uint64_u *)(local_248 + v4 + 40) == (uint64_t)a2;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return v1;
            }
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_1436206e0(struct s_1436206e0_0 *a1)
{
    uint8_t v1, v5, v8, v10, v12;
    uint32_t v2;
    struct s_1436206e0_32 *v3;
    struct s_1436206e0_33 *v4;
    uint128_t v6;
    uint64_t v7, v11;
    struct s_1436206e0_34 *v9;

    v1 = a1->f0xfa_8;
    if (v1 > 11) {
        return 0;
    }
    if (!(((uint32_t)3711 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1436206e0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v2, 127);
    if (v3 != NULL) {
        if ((v3->f0x17_8 & 0x20) == 0) {
            if ((uint8_t)sub_141a28e20(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1436206e0_33 *)sub_1450bb780(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v6,   &v7);
        v8 = a1->f0xfa_8;
        v9 = (struct s_1436206e0_34 *)((v7 & 0xffffffffffffff00) | v8);
        v10 = (uint64_t)v9 - 9;
        if (!(as_f32((uint32_t)v6) > *(float_u *)(v10 < 3 ? (uint64_t)&g_1492ded60 : (uint64_t)&g_1492debf0))) {
            if (!(v10 > 2)) {
                v9 = (struct s_1436206e0_34 *)a1->f0x20_64;
                if (v9 == NULL || (v9->f0x41c_8 & 0x28) != 0) {
                    return 0;
                }
            } else {
                if (v8 <= 6) {
                    v11 = ((uint64_t (*)(FD_ANYARGS))sub_143d52830)(a1, 96);
                    v12 = ((uint32_t)v11 == 3) | ((uint32_t)v11 > 5);
                    if (v12 != 0) {
                        return 0;
                    }
                    v9 = (struct s_1436206e0_34 *)((v11 & 0xffffffffffffff00) | v12);
                }
            }
            v5 = 1;
        } else {
            v5 = 0;
        }
    }
    return v5;
}

int8_t sub_1436207b0(struct s_1436207b0_0 *a1)
{
    struct s_1436207b0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t v4;
    uint8_t local_58[18];
    uint64_t local_40;
    uint8_t local_38[24];

    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_148ef9ae0))) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1436207b0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_144de6230(a1->f0x9c_32)));
        return v2 == 0;
    }
    v3 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_38[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_38 = v3;
    sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_40)));
    if ((uint8_t)sub_140441670(v1, local_40, ((struct s_140004330_32 *)(local_38))) == 0) {
        return 0;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint16_u *)&local_58[16] = 11;
    v4 = v1->f0x156_8;
    if (v4 == 3 || (v1->f0x18_8 & 0x20) != 0) {
        return 0;
    }
    if (v4 != 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 97))(v1, local_58)   == 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)(sub_144de6230(a1->f0x9c_32)));
    return v2 == 0;
}

void sub_143620890(uint32_t a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 1;
        sub_140264ac0(v2, 0xbffa79b9, &local_1, 2);
    }
    return;
}

void sub_1436208d0(struct s_1436208d0_0 *a1, struct s_1436208d0_1 *a2)
{
    uint64_t v1, v16;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23,
        v24;
    struct s_1436214e0_1 *v15;
    uint32_t v25;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_143620b00(a1, ((struct s_143620b00_1 *)(((char *)((void *)a2)) + 248)), ((struct s_143620b00_2 *)(((char *)((void *)a2)) + 288)));
    if ((uint8_t)sub_1436203e0(a2) != 0) {
        v1 = sub_144da28f0(a1->f0x9c_32);
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        if (a2->f0x4_32 != 0) {
            v2 = ((char *)((void *)a1)) + 80;
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v5 = local_b8;
            v6 = *(uint32_u *)((uint8_t)v1 != 0 ? (uint64_t)&g_1492deeb8 : (uint64_t)&g_1492deed4);
            v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = ((struct s_1436214e0_1 *)(((char *)((void *)a2)) + 8));
            v16 = 0;
            do {
                v17 = *(uint32_u *)&g_1492deebc;
                v18 = (uint128_t)as_u32(f32_fma(-*(float_u *)&g_1492deec4, (float)(int32_t)v16, *(float_u *)&g_1492deec0));
                v19 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5));
                v20 = *(uint128_t *)v2;
                local_d8 = v19;
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rsqrtps(v23);
                v25 = *(uint32_u *)&g_1492deeb4;
                local_c8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v20), v19);
                sub_1436214e0(a1, v15, &local_d8, &local_c8, v25, 1);
                v16 = v16 + 1;
                v15 = ((struct s_1436214e0_1 *)(((char *)((void *)v15)) + 40));
            } while (v16 < a2->f0x4_32);
        }
    }
    return;
}

void sub_143620b00(struct s_1400d0320_1 *a1, struct s_143620b00_1 *a2, struct s_143620b00_2 *a3)
{
    struct s_143620b00_32 *v1, *v44, *v51, *v53;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v43, v45, v46, v47, v48, v50, v55, v83, v84, v85, v86, v88,
        v92, v93;
    struct s_143620b00_33 *v5, *v82, *v89, *v91;
    uint32_t v9, v54;
    v256_t v11, v12, v13, v14, v15, v16, v56, v57, v58, v59, v60, v61;
    uint128_t v17, v18, v19, v20, v22, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79;
    void *v21, *v23, *v25, *v26, *v52, *v90;
    struct s_143620b00_35 *v41;
    struct s_143620b00_36 *v42;
    uint16_t v49, v87;
    struct s_143620b00_39 *v80;
    struct s_143620b00_40 *v81;
    uint128_t local_1698;
    uint8_t local_1688[40];
    uint8_t local_1660[1133];
    uint8_t local_11e8[400];
    uint8_t local_1058[572];
    uint8_t local_e18[40];
    uint8_t local_df0[1256];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    __chkstk();
    if (a2->f0x20_32 == 3) {
        return;
    }
    if (a3->f0x20_32 == 3) {
        return;
    }
    sub_144e71130(a2->f0x18_32);
    a2->f0x1e_16 = 0;
    a2->f0x20_32 = 0;
    v1 = (struct s_143620b00_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x1c_16);
        }
    }
    sub_144e71130(a3->f0x18_32);
    a3->f0x1e_16 = 0;
    a3->f0x20_32 = 0;
    v5 = (struct s_143620b00_33 *)a3->f0x0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a3->f0x0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a3->f0x1c_16);
        }
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1688)));
    if (*(uint8_t *)(*(uint64_u *)local_1688 + 30) != 3) {
        memcpy(local_908, local_1688, 1296);
    } else {
        v9 = *(uint32_u *)&local_1688[36];
        *(v256_u *)local_908 = *(v256_u *)local_1688;
        *(uint64_u *)&local_908[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_908[32] = v9;
            }
            memcpy(local_8e0, local_1660, v10);
            *(uint32_u *)&local_908[36] = v9;
        }
        v11 = *(v256_u *)&local_1660[1056];
        v12 = *(v256_u *)&local_1660[1088];
        v13 = *(v256_u *)&local_1660[1024];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_1660[1101];
        *(v256_u *)&local_8e0[1088] = v12;
        *(v256_u *)&local_8e0[1056] = v11;
        v14 = *(v256_u *)local_11e8;
        v15 = *(v256_u *)&local_11e8[32];
        *(v256_u *)&local_8e0[1024] = v13;
        *(v256_u *)local_468 = v14;
        *(v256_u *)&local_468[32] = v15;
        v16 = *(v256_u *)&local_11e8[80];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_11e8[64];
        *(v256_u *)&local_468[80] = v16;
    }
    v17 = *(uint32_u *)&g_1492def10;
    v18 = *(uint32_u *)&g_1492def14;
    v19 = *(uint32_u *)&g_1492def18;
    v20 = *(uint32_u *)&g_1492deeec;
    *(ptr_u *)local_908 = local_468;
    v21 = ((char *)((void *)a1)) + 112;
    v22 = *(uint128_t *)v21;
    v23 = ((char *)((void *)a1)) + 96;
    v24 = *(uint128_t *)v23;
    v25 = ((char *)((void *)a1)) + 64;
    v26 = ((char *)((void *)a1)) + 80;
    v27 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v26, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v25, v22)));
    v28 = v_shuffle32x4(v27, v22, 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
    v31 = v_fround_rtz32x4(v_fmul32x4(v30, v28));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    v36 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = *(uint32_u *)&g_1492deee8;
    v41 = (struct s_143620b00_35 *)sub_144febb80(local_908);
    *(uint128_t *)local_1688 = v35;
    *(uint128_t *)local_e18 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_1688[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000))), v39, v_fneg32x4(v39)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v24), v35);
    sub_1453159b0(v41, local_1688, local_e18);
    *(uint64_u *)&local_8e0[1096] = 0x2007fd3fc4;
    *(uint64_u *)&local_8e0[1112] = 0x800d0040;
    sub_144f64030(((struct s_140095710_0 *)(local_908)), a1, 0);
    *(uint64_u *)&local_8e0[1104] = 2560;
    *(uint32_u *)&local_2d8[568] = 0;
    v42 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_908));
    v42->f0x1f_8 = v42->f0x1f_8 & 0xfc;
    v43 = sub_1452b3730(0);
    v42->f0x8_64 = v43;
    v41->f0x60_8 = 1;
    v42->f0x1f_8 = v42->f0x1f_8 | 0x20;
    *(ptr_u *)&local_468[376] = a2;
    if (__builtin_expect(!!(a2->f0x20_32 == 3), 0)) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v44 = (struct s_143620b00_32 *)a2->f0x0_64;
        if (v44 == NULL) goto L_b41;
        memset(v44, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v45 = 0;
            v46 = 42;
            do {
                v45 = v45 + 1;
                v47 = a2->f0x0_64 + v46;
                *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                *(uint8_t *)v47 = 0;
                *(uint16_u *)(v47 - 2) = 0xffff;
                v46 = v46 + 64;
            } while (v45 < a2->f0x1c_16);
        }
    }
    v48 = a2->f0x0_64;
    if (__builtin_expect(!!(v48 == 0), 0)) {
    L_b41:
        sub_144ec6720();
        v49 = a2->f0x1c_16;
        v50 = (uint32_t)v49 << 6;
        v51 = (struct s_143620b00_32 *)sub_144f97130(v50);
        if (v49 != 0 && v51 != NULL) {
            v52 = ((char *)((void *)v51)) + v50;
            v53 = v51;
            do {
                *(v256_u *)(((char *)((void *)v53)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v53 = v256(0, 0, 0, 0);
                v53->f0x20_64 = 0xffffffff00000000;
                v53->f0x28_16 = 0xffff;
                v53 = ((struct s_1400dd220_37 *)(((char *)((void *)v53)) + 64));
            } while (v53 != v52);
        }
        a2->f0x0_64 = (uint64_t)v51;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v48 = a2->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v48)), a2->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = a2;
    *(uint32_u *)&local_11e8[368] = 0;
    *(uint128_u *)&local_11e8[376] = 0;
    *(ptr_u *)&local_11e8[392] = local_1058;
    *(uint32_u *)&local_11e8[384] = 6;
    *(uint64_u *)&local_1058[48] = 128;
    *(uint32_u *)&local_1058[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_1688, local_e18, 1296);
    } else {
        v54 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_1688 = *(v256_u *)local_e18;
        *(uint64_u *)&local_1688[32] = 256;
        if (v54 != 0) {
            v55 = (uint64_t)v54 << 2;
            if (v54 >= 257) {
                *(uint32_u *)&local_1688[32] = v54;
            }
            memcpy(local_1660, local_df0, v55);
            *(uint32_u *)&local_1688[36] = v54;
        }
        v56 = *(v256_u *)&local_df0[1056];
        v57 = *(v256_u *)&local_df0[1088];
        v58 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_1660[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_1660[1088] = v57;
        *(v256_u *)&local_1660[1056] = v56;
        v59 = *(v256_u *)&local_df0[1144];
        v60 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_1660[1024] = v58;
        *(v256_u *)local_11e8 = v59;
        *(v256_u *)&local_11e8[32] = v60;
        v61 = *(v256_u *)&local_df0[1224];
        *(v256_u *)&local_11e8[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_11e8[80] = v61;
    }
    v62 = *(uint32_u *)&g_1492def20;
    v63 = *(uint32_u *)&g_1492def24;
    v64 = *(uint32_u *)&g_1492def28;
    v65 = *(uint128_t *)v21;
    *(ptr_u *)local_1688 = local_11e8;
    v66 = *(uint128_t *)v23;
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v26, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v25, v65)));
    v68 = v_shuffle32x4(v67, v65, 0, 1, 2, 7);
    v69 = v_fround_rtz32x4(v_fmul32x4(v68, v30));
    v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
    v71 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v69, u128(0xc2000000c2000000, 0xc2000000c2000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v73 = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71);
    v74 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = *(uint32_u *)&g_1492deef0;
    v79 = *(uint32_u *)&g_1492deef4;
    v80 = (struct s_143620b00_39 *)sub_144febb80(local_1688);
    *(uint128_t *)local_e18 = v73;
    local_1698 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    *(uint128_t *)&local_e18[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v77, v_fneg32x4(v77)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v66), v73);
    sub_1453159b0(v80, local_e18, &local_1698);
    *(uint64_u *)&local_1660[1096] = 0x2007fd3fc4;
    *(uint64_u *)&local_1660[1112] = 0x800d0040;
    sub_144f64030(((struct s_140095710_0 *)(local_1688)), a1, 0);
    *(uint64_u *)&local_1660[1104] = 2560;
    *(uint32_u *)&local_1058[568] = 0;
    v81 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_1688));
    v81->f0x1f_8 = v81->f0x1f_8 & 0xfc;
    v81->f0x8_64 = v43;
    v80->f0x60_8 = 1;
    v81->f0x1f_8 = v81->f0x1f_8 | 0x20;
    *(ptr_u *)&local_11e8[376] = a3;
    if (__builtin_expect(!!(a3->f0x20_32 == 3), 0)) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v82 = (struct s_143620b00_33 *)a3->f0x0_64;
        if (v82 == NULL) goto L_b51;
        memset(v82, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (__builtin_expect(!!(a3->f0x1c_16 != 0), 0)) {
            v83 = 0;
            v84 = 42;
            do {
                v83 = v83 + 1;
                v85 = a3->f0x0_64 + v84;
                *(uint64_u *)(v85 - 10) = 0xffffffff00000000;
                *(uint8_t *)v85 = 0;
                *(uint16_u *)(v85 - 2) = 0xffff;
                v84 = v84 + 64;
            } while (v83 < a3->f0x1c_16);
        }
    }
    v86 = a3->f0x0_64;
    if (v86 == 0) {
    L_b51:
        sub_144ec6720();
        v87 = a3->f0x1c_16;
        v88 = (uint32_t)v87 << 6;
        v89 = (struct s_143620b00_33 *)sub_144f97130(v88);
        if (__builtin_expect(!!(v87 != 0 && v89 != NULL), 1)) {
            v90 = ((char *)((void *)v89)) + v88;
            v91 = v89;
            do {
                *(v256_u *)(((char *)((void *)v91)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v91 = v256(0, 0, 0, 0);
                v91->f0x20_64 = 0xffffffff00000000;
                v91->f0x28_16 = 0xffff;
                v91 = ((struct s_1400dd220_37 *)(((char *)((void *)v91)) + 64));
            } while (v91 != v90);
        }
        a3->f0x0_64 = (uint64_t)v89;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v86 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1688)), ((void *)(v86)), a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_1688 + 16) = a3;
    sub_1400d0610(((struct s_140095710_0 *)(local_908)), 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_1688)), 1);
    *(uint64_u *)&local_1058[48] = 128;
    *(uint32_u *)&local_11e8[388] = 0;
    v92 = *(uint64_u *)&local_11e8[392];
    if (__builtin_expect(!!((uint64_t)local_1058 != v92 && v92 != 0), 1)) {
        sub_144d9c130(v92);
    }
    *(uint32_u *)&local_11e8[384] = 6;
    *(uint64_u *)&local_11e8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1688)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v93 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v93 && v93 != 0), 1)) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return;
}

void sub_1436214e0(struct s_1400d0320_1 *a1, struct s_1436214e0_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_1436214e0_32 *v1, *v19, *v26, *v28;
    uint64_t v2, v3, v4, v7, v18, v20, v21, v22, v23, v25, v29;
    uint128_t v5, v15, v16;
    uint32_t v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint8_t v14;
    struct s_1436214e0_34 *v17;
    uint16_t v24;
    void *v27;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a2->f0x20_32 == 3) {
        return;
    }
    sub_144e71130(a2->f0x18_32);
    a2->f0x1e_16 = 0;
    a2->f0x20_32 = 0;
    v1 = (struct s_1436214e0_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x1c_16);
        }
    }
    v5 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v6 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_dd0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_dd0[1056];
        v9 = *(v256_u *)&local_dd0[1088];
        v10 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v9;
        *(v256_u *)&local_8c0[1056] = v8;
        v11 = *(v256_u *)&local_dd0[1144];
        v12 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v10;
        *(v256_u *)local_448 = v11;
        *(v256_u *)&local_448[32] = v12;
        v13 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v13;
    }
    v14 = a6;
    *(ptr_u *)local_8e8 = local_448;
    v15 = *(uint128_t *)a4;
    v16 = *(uint128_t *)a3;
    v17 = (struct s_1436214e0_34 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v16;
    local_e08 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v15;
    sub_1453159b0(v17, local_df8, &local_e08);
    if (a1 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a1, 0);
    }
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v18 = 8192;
    } else {
        *(uint64_u *)&local_8c0[1112] = 16;
        v17->f0x60_8 = 1;
        v18 = 128;
    }
    *(uint64_u *)&local_8c0[1096] = v18;
    *(ptr_u *)&local_448[376] = a2;
    if (__builtin_expect(!!(a2->f0x20_32 == 3), 0)) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v19 = (struct s_1436214e0_32 *)a2->f0x0_64;
        if (v19 == NULL) goto L_b28;
        memset(v19, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = a2->f0x0_64 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < a2->f0x1c_16);
        }
    }
    v23 = a2->f0x0_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
    L_b28:
        sub_144ec6720();
        v24 = a2->f0x1c_16;
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_1436214e0_32 *)sub_144f97130(v25);
        if (__builtin_expect(!!(v24 != 0 && v26 != NULL), 1)) {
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
        a2->f0x0_64 = (uint64_t)v26;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v23 = a2->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v23)), a2->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a2;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v29 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v29 && v29 != 0), 0)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void *sub_143621930(struct class_1462e6510 *a1, void *a2, void *a3, struct s_143621930_3 *a4)
{
    uint128_t v1, v6, v8, v10, v19, v20, v21, v22, v23;
    float v2, v13, v24;
    struct s_1400746e0_0 *v3;
    uint64_t v4, v9, v11;
    uint32_t v5, v7;
    struct s_143621930_32 *v12, *v16;
    void *v14, *v15;
    bool v17;
    struct s_143621930_34 *v18;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_f8 = v1;
    sub_144dc3790(&local_f8, &local_118);
    local_108 = v1;
    sub_144dc3790(&local_108, local_e8);
    v2 = *(float_u *)&local_e8[8];
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
    if (v3 != NULL) {
        local_11c = 0xffffffff;
        v4 = sub_1400746e0(v3, 0xf242374f, &local_11c);
        v5 = local_11c;
        if (((v5 != -1) & (uint8_t)v4) == 1) {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            ((struct class_1462e6510 *)(a1))->vf29(v5, local_e8);
            v2 = *(float_u *)&local_e8[56];
        }
    }
    v6 = sub_14154b500(((struct s_1400016d0_33 *)(a1)));
    v7 = a4->f0x4_32;
    if (v7 == 0) {
        return NULL;
    }
    v8 = local_118;
    v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
    v10 = v_shuffle32x4((uint128_t)as_u32(*(float_u *)&g_1492deeb8 + *(float_u *)&g_1492deebc), insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)&g_1492deed0), 0, 32), 0, 4, 2, 3);
    v11 = 0;
    v12 = NULL;
    v13 = -1.0f;
    do {
        v14 = ((char *)((void *)a4)) + v11;
        if (*(uint16_u *)(((char *)(v14)) + 38) != 0) {
            v15 = ((char *)(v14)) + 8;
            v16 = (struct s_143621930_32 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v15 + 32));
            if (v16 != NULL && v16->f0x30_8 == 2) {
                v17 = v12 != NULL;
                if ((v17 & (v12 != v16)) != 0) {
                    return NULL;
                }
                v18 = ((struct s_1400044d0_16 *)(*(ptr_u *)v15));
                v12 = v17 ? v12 : v16;
                v19 = *(uint128_t *)v18;
                v20 = v_fsub32x4(v8, v19);
                v21 = v_fmul32x4(v20, v20);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fmul32x4(v_fmuladd32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), (uint128_t)as_u32(v18->f0x8_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)*(uint64_u *)&g_1492deec8);
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                if (!(v24 > v13)) goto continue_b12;
                *(uint128_t *)a2 = v19;
                *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)v15 + 16);
                v13 = v24;
                goto continue_b12;
            }
        }
    continue_b12:
        v11 = v11 + 40;
    } while (v9 != v11);
    return (void *)v12;
}

int32_t sub_143621bb0(struct s_143621bb0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v12, v14, v18, v19, v20, v23, v28, v29, v31, v32, v35, v37, v38, v41, v42, v44, v46,
        v47, v48, v49;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v16, v24, v27, v39, v50, v51;
    void *v3, *v13, *v15, *v17, *v21, *v33, *v36, *v43, *v45, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67;
    uint128_t v22, v30, v34, v40;
    struct s_143621bb0_32 *v25;
    bool v26;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1492deea4;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        if (v1 < 14) {
            v2 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v2 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)(uint32_t)v2 * 3344;
        v3 = (void *)sub_144d9c140(16, v10);
        if (v3 == NULL) {
            __trap("bp");
        }
        v11 = 0;
        do {
            *(uint64_u *)(((char *)(v3)) + v11) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v3)) + v11 + 8) = 0x8080808080808080;
            v11 = v11 + 3344;
        } while (v10 != v11);
        v12 = *(uint32_u *)&g_1492deea4;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            rbx = v12;
        } else {
            v13 = *(ptr_u *)&g_1492deea8;
            v14 = v2 - 1;
            local_48 = (uint64_t)a1;
            rbx = v12;
            do {
                v15 = ((char *)(v13)) + 16;
                v16 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + v16))) goto continue_b14;
                    v17 = ((char *)(v15)) + v16 * 208;
                    v18 = *(uint64_u *)v17;
                    v19 = v18 >> 7;
                    for (;;) {
                        v20 = v19 & v14;
                        v21 = ((char *)(v3)) + (uint64_t)v20 * 3344;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v23 != 0) break;
                        v19 = v20 + 1;
                    }
                    v24 = ctz32(v23);
                    *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
                    memcpy(((char *)(v21)) + v24 * 208 + 16, v17, 208);
                    rbx = (uint32_t)rbx - 1;
                continue_b14:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v13 = ((char *)(v13)) + 3344;
            } while ((uint32_t)rbx != 0);
        }
    }
    v25 = (struct s_143621bb0_32 *)a1->f0x20_64;
    v26 = v25 == NULL;
    if (v26) {
        v27 = 0;
    } else {
        v27 = v25->f0x60_64;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        v28 = (rbx & 0xffffffffffffff00) | 3;
    } else {
        v29 = v2 - 1;
        v28 = (rbx & 0xffffffffffffff00) | 3;
        v30 = (uint8_t)v27 & 0x7f;
        v31 = (uint32_t)v27 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = ((char *)(v3)) + (uint64_t)v32 * 3344;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(((char *)(v36)) + (uint64_t)v38 * 208) != v27) goto continue_143621d91;
                    if ((v38 | (v32 << 4)) == -1) goto break_b42;
                    if (v26) {
                        v39 = 0;
                    } else {
                        v39 = v25->f0x60_64;
                    }
                    v40 = (uint8_t)v39 & 0x7f;
                    v41 = (uint32_t)v39 >> 7;
                    for (;;) {
                        v42 = v41 & v29;
                        v43 = ((char *)(v3)) + (uint64_t)v42 * 3344;
                        v44 = movemask8x16(v_eq8x16(v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v43));
                        if (v44 == 0) goto continue_143621e26;
                        v45 = ((char *)(v43)) + 16;
                        v46 = (uint16_t)v44;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint64_u *)(((char *)(v45)) + (uint64_t)v47 * 208) == v39) {
                                v28 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + (uint64_t)(((v42 << 4) | v47) >> 4) * 3344 + (uint64_t)(v47 & 0xf) * 208 + 32);
                                goto break_b42;
                            }
                            v48 = (v46 - 1) & v46;
                            v46 = v48;
                        } while (v46 != 0);
                    continue_143621e26:
                        v41 = v42 + 1;
                    }
                continue_143621d91:
                    v49 = (v37 - 1) & v37;
                    v37 = v49;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    break_b42:
        v50 = (uint64_t)(uint32_t)v2 * 3344;
        v51 = 0;
        do {
            v52 = ((char *)(v3)) + v51;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v52)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v52)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v52)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v52)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v52)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v52)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v52)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v52)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v52)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v52)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v52)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v52)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v52)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v52)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v52)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v51 = v51 + 3344;
        } while (v50 != v51);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v28;
}

void sub_143621f40(struct s_143621f40_0 *a1, struct s_143621bb0_0 *a2)
{
    uint64_t v1, v4;
    struct s_140264ac0_0 *v2;
    uint8_t v3;
    uint8_t local_12[1];
    uint8_t local_11[1];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (uint8_t)sub_143621bb0(a2);
    if (v3 == 2) {
        v4 = (uint64_t)local_12;
    } else {
        if (v3 != 0) {
            return;
        }
        v4 = (uint64_t)local_11;
    }
    *(uint8_t *)v4 = 1;
    sub_140264ac0(v2, 0xb09594e, ((void *)(v4)), 2);
    return;
}

uint128_t sub_143621fb0(struct s_143621fb0_0 *a1, struct s_143621fb0_1 *a2)
{
    return sub_143621fd0(a1->f0x0_32, a1->f0x4_32, a2->f0x0_32, a2->f0x4_32);
}

uint128_t sub_143621fd0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v5;
    float v3, v4, v6;

    v1 = *(uint64_u *)atan2f;
    v2 = ((fn_t)v1)(a3 ^ u128(0x8000000080000000, 0x8000000080000000), a4);
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2)) - as_f32((uint32_t)v2);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    return v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v5, as_u32(v6 * 57.295776f), 0, 32));
}

uint64_t sub_1436220a0(struct s_1436220a0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = *(float_u *)(((char *)(sub_143620410(a1->f0xfa_8))) + 88);
    v2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_fcmp_olt32x4((uint128_t)as_u32(v1), v2) & v_fcmp_olt32x4(v2, insert128(0x43340000, as_u32(180.0f - v1), 0, 32));
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_143622100(struct s_143622100_0 *a1, uint128_t a2)
{
    struct s_143622100_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_143622100_32 *)sub_143620410(a1->f0xfa_8);
    v2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_fcmp_ole32x4(insert128(0x43340000, as_u32(180.0f - v1->f0x58_f32), 0, 32), v2) & v_fcmp_ole32x4(v2, 0x43340000);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_143622160(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    float v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 1)) {
        class_1462e6510__vf70(a1, local_a8);
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v3 = *(uint32_u *)&local_a8[20];
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v5 = *(uint128_t *)local_a8;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1));
        local_d8 = *(uint128_t *)(((char *)(a2)) + 112);
        v8 = v_fneg32x4(v4);
        sub_144dc3790(&local_d8, &local_b8);
        local_e8 = v1;
        sub_144dc3790(&local_e8, &local_c8);
        v9 = local_b8;
        v10 = v_fsub32x4(v9, local_c8);
        v11 = v_fadd32x4(v_fmuladd32x4(v8, 0, v_fneg32x4(v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v7))), v9);
        v12 = v_fmul32x4(v10, v10);
        v13 = v_fmul32x4(v11, v11);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v14) {
            v15 = v_fadd32x4(v_fmuladd32x4(v8, 0, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v2, v7))), v9);
            v16 = v_fmul32x4(v15, v15);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1436222f0(uint32_t a1, float a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = as_u32(a2);
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x451a29a9, &local_4, 2);
    }
    return;
}

int8_t sub_143622330(uint32_t a1)
{
    struct s_143622330_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143622330_32 *)sub_144eda820(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x10_32;
        if ((v3 >> 23) & 1) {
            v2 = 1;
        } else {
            v2 = (v3 >> 22) & 1;
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143622370(void *a1, uint64_t a2)
{
    uint32_t v1, v4, v9, v12;
    int32_t v2, v3, v7, v8, v10, v11;
    uint64_t v5;
    uint8_t v6;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 & 0xf) << 2));
    if (__builtin_expect(!!((int32_t)(*(uint32_u *)&g_14abbef40 - v1) < 251), 0)) {
        v2 = a2 - 4;
        v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : (uint32_t)(a2 + 11)) & 0xfffffff0);
        if (__builtin_expect(!!(v3 < 0), 0)) {
            v4 = v3 + 16;
        } else {
            v4 = v3;
        }
        v5 = v4;
        v6 = 1;
        if ((int32_t)(v1 - *(uint32_u *)(((char *)(a1)) + (v5 << 2))) < 801) {
            return v6;
        }
        v7 = a2 - 3;
        v8 = v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(a2 + 12)) & 0xfffffff0);
        if (__builtin_expect(!!(v8 < 0), 0)) {
            v9 = v8 + 16;
        } else {
            v9 = v8;
        }
        if ((int32_t)(v1 - *(uint32_u *)(((char *)(a1)) + ((uint64_t)v9 << 2))) >= 521) {
            v10 = a2 - 2;
            v11 = v10 - ((v10 > -1 ? (uint32_t)v10 : (uint32_t)a2 + 13) & 0xfffffff0);
            if (__builtin_expect(!!(v11 < 0), 0)) {
                v12 = v11 + 16;
            } else {
                v12 = v11;
            }
            return (int32_t)(v1 - *(uint32_u *)(((char *)(a1)) + ((uint64_t)v12 << 2))) < 371;
        }
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_143622420(void *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 & 0xf) << 2));
    if (((a4 > -1) & (v1 < a4)) != 0) {
        return 0;
    }
    if ((int32_t)(*(uint32_u *)&g_14abbef40 - v1) > a3) {
        return 0;
    }
    v2 = a2 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : (uint32_t)a2 + 14) & 0xfffffff0);
    if (__builtin_expect(!!(v3 < 0), 1)) {
        v4 = 15;
    } else {
        v4 = v3;
    }
    v5 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v4 << 2));
    if (a4 < 0 || v5 >= a4) {
        return v1 - v5 <= a3;
    }
    return 0;
}

void *sub_143622490(struct s_143622490_0 *a1)
{
    uint8_t v1, v2;
    struct class_14647aa40 *v3;

    v1 = a1->f0x1_8;
    v2 = a1->f0x0_8;
    if (__builtin_expect(!!(((v1 | v2) & 1) == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct class_14647aa40 *)sub_144f97130(48);
        ((struct class_14647aa40 *)(v3))->ctor();
        v3->f0x1d_8 = v2;
        v3->f0x1c_8 = v1;
        v3->f0x1e_8 = a1->f0x2_8;
        v3->f0x20_64 = a1->f0x4_64;
        v3->f0x28_32 = 0x3fc00000;
    }
    return (void *)v3;
}

void *sub_1436224f0(struct s_1436224f0_0 *a1, void *a2, void *a3)
{
    struct s_1436224f0_32 *v1;
    struct class_14647aa60 *v2;
    uint8_t v3;

    v1 = (struct s_1436224f0_32 *)sub_14361f450(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct class_14647aa60 *)sub_144f97130(160);
        if (v2 != NULL) {
            ((struct class_14647aa60 *)(v2))->ctor();
        }
        v2->f0x8_64 = v1->f0x8_64;
        memcpy(((char *)((void *)v2)) + 16, ((char *)((void *)v1)) + 16, 132);
        v2->f0x69_8 = a1->f0x4_8;
        v2->f0x6a_8 = a1->f0x5_8;
        v2->f0x7c_8 = a1->f0x6_8;
        v2->f0x58_8 = a1->f0x7_8;
        v2->f0x7d_8 = a1->f0x8_8;
        v2->f0x7e_8 = a1->f0x9_8;
        v2->f0x7f_8 = a1->f0xa_8;
        v2->f0x7a_8 = a1->f0xb_8;
        v2->f0x6d_8 = a1->f0xd_8;
        v2->f0x84_8 = a1->f0xe_8;
        v2->f0x6e_8 = a1->f0xf_8;
        v2->f0x6f_8 = a1->f0x10_8;
        v2->f0x7b_8 = a1->f0x11_8;
        v2->f0x1c_32 = a1->f0x0_32;
        v3 = a1->f0x13_8;
        v2->f0x8c_8 = v3 == 0 ? (uint32_t)a1->f0x12_8 : 0;
        v2->f0x81_8 = a1->f0x14_8;
        v2->f0x80_8 = a1->f0xc_8;
        v2->f0x83_8 = a1->f0x15_8;
        if (v3 == 1) {
            v2->f0x5c_16 = 0;
            v2->f0x79_8 = 0;
            v2->f0x5f_8 = 0;
            v2->f0x10_32 = 0;
        }
        sub_145d66a30(a3, v2);
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

void *sub_143622610(void *a1, void *a2)
{
    struct s_143622610_32 *v1;
    struct class_14647aa60 *v2;

    v1 = (struct s_143622610_32 *)sub_14361f450(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct class_14647aa60 *)sub_144f97130(160);
        ((struct class_14647aa60 *)(v2))->ctor();
        v2->f0x8_64 = v1->f0x8_64;
        memcpy(((char *)((void *)v2)) + 16, ((char *)((void *)v1)) + 16, 132);
        v2->f0x69_16 = 0;
        v2->f0x58_8 = 0;
        v2->f0x7e_16 = 257;
        v2->f0x6d_8 = 0;
        v2->f0x6e_16 = 257;
        v2->f0x7a_32 = 0x1010000;
        v2->f0x1c_32 = 0xb99b1878;
        v2->f0x8c_8 = 0;
        v2->f0x80_8 = 1;
        v2->f0x83_16 = 1;
        sub_145d66a30(a2, v2);
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

uint64_t sub_1436226c0(struct s_1436226c0_0 *a1, struct s_1436226c0_1 *a2, struct s_1436226c0_2 *a3)
{
    uint32_t v1, v6, v7, v8, v11, v13;
    uint64_t v2, v4, v5, v10;
    struct s_1436226c0_32 *v3;
    struct s_1436226c0_33 *v9;
    struct s_1436226c0_34 *v12;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = a3->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 == a1->f0x150_64) {
        return v5;
    }
    v9 = (struct s_1436226c0_33 *)a2->f0xb0_64;
    if (v9 == NULL) {
        return v5;
    }
    if (v9->f0x67_8 == 0) {
        v5 = sub_140962c50(((struct s_140003340_1 *)(v9)), a2->f0xde_8);
        if ((uint8_t)v5 == 0) goto L_b8;
    }
    sub_145d0a3c0(((struct s_1401013c0_1 *)(local_68)), a3);
    v5 = sub_145c1ed70(a1, ((struct s_1401013c0_1 *)(local_68)));
L_b8:
    if (v9->f0x6d_8 != 1) {
        return v5;
    }
    v10 = a1->f0x150_64;
    if (v10 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    *(uint32_u *)local_78 = v11;
    *(ptr_u *)&local_78[8] = a3;
    *(ptr_u *)local_68 = local_78;
    *(ptr_u *)&local_68[8] = (void *)sub_143622830;
    *(ptr_u *)&local_68[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v5 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)))));
    return v5;
}

__regs_t sub_143622830(struct s_143622830_0 *a1)
{
    struct s_143622830_32 *rax;
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5;
    void *v4, *v6;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156);
    rax = (struct s_143622830_32 *)sub_144da6540(v5);
    if (rax != NULL) {
        rax = ((struct s_140001440_34 *)(*(ptr_u *)(((char *)((void *)rax)) + 4288)));
        if (__builtin_expect(!!(rax != NULL), 0)) {
            v6 = *(ptr_u *)(((char *)((void *)rax)) + 16);
            if (v6 != NULL) {
                sub_143532990(v5, ((struct s_142ddec80_32 *)(a1->f0x8_64)), 0, 5);
                return __tailcall(sub_145ee0580(v6, 1, 1));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

uint64_t sub_1436228e0(struct s_1436228e0_0 *a1, struct s_1452a2530_0 *a2)
{
    struct s_1436228e0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v4;
    struct s_1436228e0_33 *v5;
    uint8_t local_278[392];
    uint8_t local_f0[216];

    v1 = (struct s_1436228e0_32 *)a1->f0x8_64;
    sub_14048acc0(((struct s_14048acc0_0 *)(local_278)), 0, 93, ((struct s_14048acc0_3 *)(a1->f0x0_64)), 1);
    v2 = v1->f0x168_32;
    v1->f0x168_32 = v2 + 1;
    v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
    v4 = ((char *)(v3)) + 364;
    *(uint64_u *)v4 = 0x1ffffffffffff;
    sub_1452a2530(a2, v4, ((struct s_1401013c0_1 *)(local_278)), 1);
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)(v3)) + 368) = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return ((uint64_t (*)(FD_ANYARGS))sub_1452a2430)(local_f0, __noarg);
}

uint64_t sub_143622990(struct s_143622990_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143622990_32 *v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_145c1eeb0(a1);
    v1 = a1->f0x150_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_2c = v2;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_143622af0;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
}

void sub_143622a20(struct s_143622a20_0 *a1)
{
    struct s_143622a20_33 *v1;
    void *v2;
    struct s_1452e40c0_0 *v3;
    struct s_140437e10_0 *v4;
    uint16_t local_20;
    uint32_t local_1c;

    v1 = (struct s_143622a20_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x150_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x2680_64;
    if (v2 != NULL) {
        v3 = (struct s_1452e40c0_0 *)VCALL(v2, 5)(v2, 0x445aa47e);
        if (v3 != NULL) {
            sub_1452e40c0(v3, ((struct s_1401bd0b0_0 *)(&local_20)), 255, 0xffffffff);
            if ((uint8_t)sub_144ddb170(local_20) != 0) {
                sub_145297970(((struct s_1401bd0b0_0 *)(&local_20)), 6);
                sub_140470730(((struct s_140470730_0 *)(((char *)((void *)v1)) + 0x6e40)), ((struct s_140132610_33 *)(&local_20)), 7000);
            }
            sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_20)));
        }
    }
    v4 = (struct s_140437e10_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x150_64)));
    if (v4 != NULL) {
        local_1c = 5000;
        sub_140437e10(v4, 0x7b8f3b4, &local_1c);
    }
    return;
}

__regs_t sub_143622af0(void *a1)
{
    uint128_t xmm0;
    struct s_143622af0_32 *rax;
    uint32_t v1, v2, v3, v5;
    void *v4, *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156);
    rax = (struct s_143622af0_32 *)sub_144da6540(v5);
    if (rax != NULL) {
        rax = ((struct s_140001440_34 *)(*(ptr_u *)(((char *)((void *)rax)) + 4288)));
        if (__builtin_expect(!!(rax != NULL), 0)) {
            v6 = *(ptr_u *)(((char *)((void *)rax)) + 16);
            if (v6 != NULL) {
                sub_14594d710(v5, 0);
                return __tailcall(sub_145ee0580(v6, 0, 0));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_143622b90(struct s_14361e9c0_0 *a1, struct s_145d66960_1 *a2, struct s_14012ae30_1 *a3, uint32_t a4, uint64_t a5)
{
    sub_14361e9c0(a1, a2, a4, a3, a5); return;
}

void sub_143622ba0(struct s_14361eaf0_0 *a1, struct s_1459797f0_2 *a2, void *a3, struct s_145d66960_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;

    v1 = (void *)a6;
    sub_14361ea60(a1, a2, a3, a4, ((uint64_t)(v1)), a5, a7, a8);
    sub_143622c00(a1, *(uint32_u *)v1); return;
}

void sub_143622c00(struct s_143622c00_0 *a1, uint32_t a2)
{
    struct s_143622c00_32 *v1;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = (struct s_143622c00_32 *)sub_14361e9a0(((struct s_140001140_16 *)(a1->f0x0_64)), a1->f0x8_16, a2);
    if (v1 != NULL) {
        local_28 = 0;
        sub_140e14270(a1, ((uint64_t)(sub_140003730)), &local_28);
        *(ptr_u *)&local_38[8] = a1;
        v1->f0x70_64 = *(uint64_u *)&local_38[8];
        v1->f0x78_64 = local_28;
        *(uint64_u *)local_38 = 0;
        sub_144d96ca0(a1, local_38);
        v1->f0x80_64 = *(uint64_u *)&local_48[8];
        *(ptr_u *)&local_48[8] = a1;
        v1->f0x88_64 = *(uint64_u *)local_38;
        *(uint64_u *)local_48 = 0;
        sub_144d96c90(a1, local_48);
        *(ptr_u *)&local_58[8] = a1;
        v1->f0x90_64 = *(uint64_u *)&local_58[8];
        v1->f0x98_64 = *(uint64_u *)local_48;
        *(uint64_u *)local_58 = 0;
        sub_144d96c80(a1, local_58);
        local_60 = (uint64_t)a1;
        v1->f0xa0_64 = local_60;
        v1->f0xa8_64 = *(uint64_u *)local_58;
        sub_1400010f0(a1);
    }
    return;
}

void sub_143622cf0(struct s_14361eaf0_0 *a1, struct s_14361f040_1 *a2, struct s_145d66960_1 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;

    v1 = (void *)a5;
    sub_14361f040(a1, a2, a3, v1, ((uint64_t)(a4)), a6);
    sub_143622c00(a1, *(uint32_u *)v1); return;
}

uint64_t sub_143622d30(struct s_14361e970_0 *a1, uint16_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_14361e9a0(a1, a2, a3)));
}

int8_t sub_143622d40(struct s_14073f790_0 *a1)
{
    struct s_143622d40_32 *v1;
    uint8_t v2;

    v1 = (struct s_143622d40_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5d_8;
    }
    return v2;
}

int8_t sub_143622d60(struct s_14073f790_0 *a1)
{
    struct s_143622d60_32 *v1;
    struct s_143622d60_33 *v2;

    v1 = (struct s_143622d60_32 *)sub_14073f770(a1);
    if (v1 != NULL) {
        v2 = (struct s_143622d60_33 *)sub_145069ef0(a1);
        if (v2 != NULL && v2->f0xd8_8 == 1) {
            return v1->f0x5e_8;
        }
    }
    return 0;
}

int8_t sub_143622da0(struct s_14073f790_0 *a1)
{
    struct s_143622da0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143622da0_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x84_8;
    }
    return v2;
}

int8_t sub_143622dc0(struct s_14073f790_0 *a1)
{
    struct s_143622dc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143622dc0_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x88_32 == 1;
    }
    return v2;
}

int8_t sub_143622df0(struct s_14073f790_0 *a1)
{
    struct s_143622df0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143622df0_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x88_32 == 2;
    }
    return v2;
}

void *sub_143622e20(struct s_14073f790_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14073f770(a1)));
    return (void *)(v1 != 0 ? v1 + 24 : v1);
}

int8_t sub_143622e40(struct s_14073f790_0 *a1)
{
    struct s_143622e40_32 *v1;
    uint8_t v2;

    v1 = (struct s_143622e40_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x7b_8;
    }
    return v2;
}

int32_t sub_143622e60(struct s_14073f790_0 *a1)
{
    struct s_143622e60_32 *v1;
    uint32_t v2;

    v1 = (struct s_143622e60_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x74_32;
    }
    return v2;
}

void sub_143622e80(struct s_145069ef0_0 *a1)
{
    struct s_143622e80_32 *v1;

    v1 = (struct s_143622e80_32 *)sub_14361f840(a1);
    return;
}
