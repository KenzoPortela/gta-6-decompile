#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a74d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a74e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e330.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e80.h"
#include "americas/src/sub_story/game/system/system_140511d60.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/task/ai_1405e5bb0.h"
#include "americas/src/sub_story/game/task/ai_1405e5be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_14081cd00.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c43bc0.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411544b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/control/control_141395480.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/peds/peds_141c8c100.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/audio/audio_141f8e280.h"
#include "americas/src/sub_story/game/physics/physics_142015940.h"
#include "americas/src/sub_story/game/system/system_142015960.h"
#include "americas/src/sub_story/game/streaming/streaming_142015990.h"
#include "americas/src/sub_story/game/streaming/streaming_1420159c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142016290.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e9a0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3220.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/camera/camera_142628b70.h"
#include "americas/src/sub_story/game/camera/camera_142628e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebe20.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143560f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/audio/audio_144e982b0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebd500.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f18ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3dad0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450ea4e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed770.h"
#include "americas/src/sub_story/game/audio/audio_1451da830.h"
#include "americas/src/sub_story/game/system/system_1451f9e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/camera/camera_1452a0280.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145352030.h"
#include "americas/src/sub_story/game/physics/physics_1453f71f0.h"
#include "americas/src/sub_story/game/audio/audio_14545bfa0.h"
#include "americas/src/sub_story/game/peds/peds_14546c750.h"
#include "americas/src/sub_story/game/peds/peds_145475be0.h"
#include "americas/src/sub_story/game/audio/audio_1454ffcd0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/physics/physics_1455bed70.h"
#include "americas/src/sub_story/game/physics/physics_1455bed80.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/system/system_145edb850.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb880.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb8a0.h"

void sub_145784380(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v38, v40, v42, v44, v46,
        v48, v50, v52, v54;
    uint32_t v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53;
    uint128_t local_58;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe848b327, 1.0f,   &v1);
    *(uint32_u *)&g_146b164ac = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6042cc6f, 1.0f,   &v2);
    *(uint32_u *)&g_146b164b0 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x48f09fea, 1.0f,   &v3);
    *(uint32_u *)&g_146b164b4 = v3;
    sub_145784920(&local_58, ((void *)("stars.cloud.color")));
    *(uint128_t *)&g_146b16440 = local_58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5959122, 0.03f,   &v4);
    *(uint32_u *)&g_146b16454 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9cc79301, 0.03f,   &v5);
    *(uint32_u *)&g_146b16450 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x542197b1, 4.0f,   &v6);
    *(uint32_u *)&g_146b163d0 = v6;
    sub_145784920(&local_58, ((void *)("stars.dense.color")));
    *(uint128_t *)&g_146b16460 = local_58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe4f6b227, 7.5f,   &v7);
    *(uint32_u *)&g_146b16474 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c0aff81, 7.5f,   &v8);
    *(uint32_u *)&g_146b16470 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd3bc4db0, 4.0f,   &v9);
    *(uint32_u *)&g_146b16414 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa6fc4871, 4.0f,   &v10);
    *(uint32_u *)&g_146b163f0 = v10;
    sub_145784920(&local_58, ((void *)("stars.sparse.color")));
    *(uint128_t *)&g_146b16480 = local_58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe100fed2, 120.0f,   &v11);
    *(uint32_u *)&g_146b16494 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb14e422, 120.0f,   &v12);
    *(uint32_u *)&g_146b16490 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xafc8d8a6, 4.0f,   &v13);
    *(uint32_u *)&g_146b16418 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x841eacbb, 0.5f,   &v14);
    *(uint32_u *)&g_146b16410 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8eab18e1, 2.0f,   &v15);
    *(uint32_u *)&g_146b164b8 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbdbc7471, 4.0f,   &v16);
    *(uint32_u *)&g_146b1641c = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x60611e9f, 4000.0f,   &v17);
    *(uint32_u *)&g_146b164a4 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x483c0b4e, 24000.0f,   &v18);
    *(uint32_u *)&g_146b164a8 = v18;
    sub_145784920(&local_58, ((void *)("stars.baseAmbient")));
    *(uint128_t *)&g_1486181d0 = local_58;
    sub_145784920(&local_58, ((void *)("stars.baseAmbientGalaxy")));
    *(uint128_t *)&g_1486181c0 = local_58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x25ebc747, 8.0f,   &v19);
    *(uint32_u *)&g_146b1642c = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeb47f40e, 0.5f,   &v20);
    *(uint32_u *)&g_146b16430 = v20;
    sub_1457849c0();
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfa99e99d, -10000.0f,   &v21);
    *(uint32_u *)&g_148618304 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d1e97ed, 10000.0f,   &v22);
    *(uint32_u *)&g_148618308 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x44fc98b7, 24.0f,   &v23);
    *(uint32_u *)&g_14861830c = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe5a6069b, 27.6f,   &v24);
    *(uint32_u *)&g_148618310 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5d34966c, -11000.0f,   &v25);
    *(uint32_u *)&g_148618314 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f1c31c7, 4000.0f,   &v26);
    *(uint32_u *)&g_148618318 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b4c7a81, -81.8f,   &v27);
    *(uint32_u *)&g_14861831c = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc00ee19b, -79.6f,   &v28);
    *(uint32_u *)&g_148618320 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2ca1ce05, 79.0f,   &v29);
    *(uint32_u *)&g_146b164bc = f32_to_i32_trunc(as_f32((uint32_t)v29));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x46df254, 298.0f,   &v30);
    *(uint32_u *)&g_146b164c0 = f32_to_i32_trunc(as_f32((uint32_t)v30));
    sub_14578ea20(&local_58, ((void *)("stars.galaxyAxis")), ((struct s_140005a50_0 *)(&g_1463f9f00)));
    *(uint128_t *)&g_146b164d0 = local_58;
    sub_14578ea20(&local_58, ((void *)("stars.northAxis")), ((struct s_140005a50_0 *)(&g_1463f9f00)));
    *(uint128_t *)&g_146b164e0 = local_58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8664ece9, 0.0f,   &v31);
    *(uint32_u *)&g_148618324 = v31;
    sub_14501aca0(0xf3b79aaf, 0.0f);
    sub_14501aca0(0x14ae98ad, 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x90995b22, (float)(int32_t)*(int8_t *)&g_146b164f0,   &v32);
    v33 = *(uint32_u *)&g_146b164f4;
    *(uint8_t *)&g_146b164f0 = as_f32((uint32_t)v32) > 0.5f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf122ca70, v33,   &v34);
    v35 = *(uint32_u *)&g_146b164f8;
    *(uint32_u *)&g_146b164f4 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc5bb32da, v35,   &v36);
    v37 = *(uint32_u *)&g_146b164fc;
    *(uint32_u *)&g_146b164f8 = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x504b1b1d, v37,   &v38);
    v39 = *(uint32_u *)&g_146b1639c;
    *(uint32_u *)&g_146b164fc = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd122f235, v39,   &v40);
    v41 = *(uint32_u *)&g_146b163a4;
    *(uint32_u *)&g_146b1639c = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6639f974, v41,   &v42);
    v43 = *(uint32_u *)&g_146b163a0;
    *(uint32_u *)&g_146b163a4 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x49c03bfe, v43,   &v44);
    v45 = *(uint32_u *)&g_146b163a8;
    *(uint32_u *)&g_146b163a0 = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6e3b8ead, v45,   &v46);
    v47 = *(uint32_u *)&g_146b163ac;
    *(uint32_u *)&g_146b163a8 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x899ff7fa, v47,   &v48);
    v49 = *(uint32_u *)&g_148617fe8;
    *(uint32_u *)&g_146b163ac = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6d2c56c2, v49,   &v50);
    v51 = *(uint32_u *)&g_148617fe4;
    *(uint32_u *)&g_148617fe8 = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8da0a03c, v51,   &v52);
    v53 = *(uint32_u *)&g_146b16398;
    *(uint32_u *)&g_148617fe4 = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa820ff30, v53,   &v54);
    *(uint32_u *)&g_146b16398 = v54;
    return;
}

void sub_145784920(void *a1, void *a2)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v4, v6;

    v1 = sub_1415f0d20(a2, ((void *)("blue")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v1, 0.0f,   &v2);
    v3 = sub_1415f0d20(a2, ((void *)("green")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v3, 0.0f,   &v4);
    v5 = sub_1415f0d20(a2, ((void *)("red")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v5, 0.0f,   &v6);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 4, 2, 3), v2, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    return;
}

void sub_1457849c0(void)
{
    uint128_t v1;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4a62ae79, 1.5f,   &v1);
    *(uint32_u *)&g_146c741b8 = v1;
    return;
}

void sub_1457849f0(void)
{
    uint128_t v1, v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36,
        v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74,
        v76, v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110;
    uint8_t v2;
    uint32_t v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41,
        v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79,
        v81, v83, v85, v87, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109;
    int64_t v89;

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7dec5d57, *(uint32_u *)&g_146b4d720,   &v1);
    v2 = *(uint8_t *)&g_146b4d724;
    *(uint32_u *)&g_146b4d720 = v1;
    if (v2 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe6989eee, v3,   &v4);
    v5 = *(uint32_u *)&g_146b4d728;
    *(uint8_t *)&g_146b4d724 = as_f32((uint32_t)v4) > 0.5f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64d316f5, v5,   &v6);
    v7 = *(uint32_u *)&g_146b4d72c;
    *(uint32_u *)&g_146b4d728 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1c9c07af, v7,   &v8);
    v9 = *(uint32_u *)&g_146ba7c84;
    *(uint32_u *)&g_146b4d72c = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe2517bbc, v9,   &v10);
    v11 = *(uint32_u *)&g_148fcfbf8;
    *(uint32_u *)&g_146ba7c84 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xedb8930c, v11,   &v12);
    v13 = *(uint32_u *)&g_146ba7c88;
    *(uint32_u *)&g_148fcfbf8 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd17f8b01, v13,   &v14);
    v15 = *(uint32_u *)&g_148fcfbfc;
    *(uint32_u *)&g_146ba7c88 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd7b4be5c, v15,   &v16);
    v17 = *(uint32_u *)&g_148fcfc00;
    *(uint32_u *)&g_148fcfbfc = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfaf2057c, v17,   &v18);
    v19 = *(uint32_u *)&g_146ba7c8c;
    *(uint32_u *)&g_148fcfc00 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x977dbffc, v19,   &v20);
    v21 = *(uint32_u *)&g_146ba7c90;
    *(uint32_u *)&g_146ba7c8c = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa9c1d77, v21,   &v22);
    v23 = *(uint32_u *)&g_146ba7c94;
    *(uint32_u *)&g_146ba7c90 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc1d1aac, v23,   &v24);
    v25 = *(uint32_u *)&g_146ba7c98;
    *(uint32_u *)&g_146ba7c94 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaebf9357, v25,   &v26);
    v27 = *(uint32_u *)&g_148fcfc04;
    *(uint32_u *)&g_146ba7c98 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa8506ee9, v27,   &v28);
    v29 = *(uint32_u *)&g_148fcfc08;
    *(uint32_u *)&g_148fcfc04 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee17d040, v29,   &v30);
    v31 = *(uint32_u *)&g_148fcfc0c;
    *(uint32_u *)&g_148fcfc08 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6108ca2b, v31,   &v32);
    v33 = *(uint32_u *)&g_146ba7c9c;
    *(uint32_u *)&g_148fcfc0c = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1b02637, v33,   &v34);
    v35 = *(uint32_u *)&g_148fcfc10;
    *(uint32_u *)&g_146ba7c9c = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xde27ea9d, v35,   &v36);
    v37 = *(uint32_u *)&g_146ba7ca0;
    *(uint32_u *)&g_148fcfc10 = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x164eae75, v37,   &v38);
    v39 = *(uint32_u *)&g_146ba7ca4;
    *(uint32_u *)&g_146ba7ca0 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xddeb99d7, v39,   &v40);
    v41 = *(uint32_u *)&g_146ba7ca8;
    *(uint32_u *)&g_146ba7ca4 = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1550af6b, v41,   &v42);
    v43 = *(uint32_u *)&g_146ba7ccc;
    *(uint32_u *)&g_146ba7ca8 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x92f3714b, v43,   &v44);
    v45 = *(uint32_u *)&g_146ba7cc8;
    *(uint32_u *)&g_146ba7ccc = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcdb05e18, v45,   &v46);
    v47 = *(uint32_u *)&g_146b4d730;
    *(uint32_u *)&g_146ba7cc8 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3b38491f, v47,   &v48);
    v49 = *(uint32_u *)&g_148769cb4;
    *(uint32_u *)&g_146b4d730 = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8718174e, v49,   &v50);
    v51 = *(uint32_u *)&g_148769cb8;
    *(uint32_u *)&g_148769cb4 = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64d8d032, v51,   &v52);
    v53 = *(uint32_u *)&g_148769cbc;
    *(uint32_u *)&g_148769cb8 = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9d4c77e7, v53,   &v54);
    v55 = *(uint32_u *)&g_148769cc0;
    *(uint32_u *)&g_148769cbc = v54;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf49e96a4, v55,   &v56);
    v57 = *(uint32_u *)&g_148769cc4;
    *(uint32_u *)&g_148769cc0 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8889ff7b, v57,   &v58);
    v59 = *(uint32_u *)&g_148769cc8;
    *(uint32_u *)&g_148769cc4 = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdffc0e65, v59,   &v60);
    v61 = *(uint32_u *)&g_148769ccc;
    *(uint32_u *)&g_148769cc8 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1a64c13e, v61,   &v62);
    v63 = *(uint32_u *)&g_146b4d734;
    *(uint32_u *)&g_148769ccc = v62;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b74a139, v63,   &v64);
    v65 = *(uint32_u *)&g_148769cd0;
    *(uint32_u *)&g_146b4d734 = v64;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8d2c9c38, v65,   &v66);
    v67 = *(uint32_u *)&g_146b4d738;
    *(uint32_u *)&g_148769cd0 = v66;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xae3fc14c, v67,   &v68);
    v69 = *(uint32_u *)&g_148769cd4;
    *(uint32_u *)&g_146b4d738 = v68;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc560bcfc, v69,   &v70);
    v71 = *(uint32_u *)&g_146b4d73c;
    *(uint32_u *)&g_148769cd4 = v70;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x149875be, v71,   &v72);
    v73 = *(uint32_u *)&g_146b4d740;
    *(uint32_u *)&g_146b4d73c = v72;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x39edf989, v73,   &v74);
    v75 = *(uint32_u *)&g_146b4d744;
    *(uint32_u *)&g_146b4d740 = v74;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31d3253, v75,   &v76);
    v77 = *(uint32_u *)&g_146b4d748;
    *(uint32_u *)&g_146b4d744 = v76;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3473279a, v77,   &v78);
    v79 = *(uint32_u *)&g_146b4d74c;
    *(uint32_u *)&g_146b4d748 = v78;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbe4b86a2, v79,   &v80);
    v81 = *(uint32_u *)&g_146ba7cb4;
    *(uint32_u *)&g_146b4d74c = v80;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7a324cd2, v81,   &v82);
    v83 = *(uint32_u *)&g_146ba7cb0;
    *(uint32_u *)&g_146ba7cb4 = v82;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1f4c98a, v83,   &v84);
    v85 = *(uint32_u *)&g_148fcfc14;
    *(uint32_u *)&g_146ba7cb0 = v84;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa9146a9b, v85,   &v86);
    v87 = *(uint32_u *)&g_148fcfc18;
    *(uint32_u *)&g_148fcfc14 = v86;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe046618e, v87,   &v88);
    v89 = *(uint32_u *)&g_146ba7cac;
    *(uint32_u *)&g_148fcfc18 = v88;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x66184cd4, (float)v89,   &v90);
    v91 = *(uint32_u *)&g_148fcfc1c;
    *(uint32_u *)&g_146ba7cac = f32_to_i64_trunc(as_f32((uint32_t)v90));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d1b68a0, v91,   &v92);
    v93 = *(uint32_u *)&g_146ba7cb8;
    *(uint32_u *)&g_148fcfc1c = v92;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68ac0937, v93,   &v94);
    v95 = *(uint32_u *)&g_146ba7cbc;
    *(uint32_u *)&g_146ba7cb8 = v94;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9ac15b22, v95,   &v96);
    v97 = *(uint32_u *)&g_146ba7cc0;
    *(uint32_u *)&g_146ba7cbc = v96;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x216cdf84, v97,   &v98);
    v99 = *(uint32_u *)&g_148fcfc20;
    *(uint32_u *)&g_146ba7cc0 = v98;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1c21f2, v99,   &v100);
    v101 = *(uint32_u *)&g_146ba7cc4;
    *(uint32_u *)&g_148fcfc20 = v100;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0c06637, v101,   &v102);
    v103 = *(uint32_u *)&g_148fcfc24;
    *(uint32_u *)&g_146ba7cc4 = v102;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5627a224, v103,   &v104);
    v105 = *(uint32_u *)&g_148fcfc28;
    *(uint32_u *)&g_148fcfc24 = v104;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8dc2fdd9, v105,   &v106);
    v107 = *(uint32_u *)&g_148fcfc2c;
    *(uint32_u *)&g_148fcfc28 = v106;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd1e859dd, v107,   &v108);
    v109 = *(uint32_u *)&g_148fcfc30;
    *(uint32_u *)&g_148fcfc2c = v108;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26893327, v109,   &v110);
    *(uint32_u *)&g_148fcfc30 = v110;
    return;
}

void sub_145784fc0(void)
{
    struct s_145784fc0_32 *v1;
    struct class_1463fa3a0 *v2;
    uint8_t local_48[32];

    v1 = ((struct s_145784fc0_32 *)(*(ptr_u *)&g_14a943760));
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140a6e8b0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942ba0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_14081cd00)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942bc0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_143355cc0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942be0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_1404f9e80)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1404f9e70;
    *(v256_u *)&g_14a942c80 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144f3db00)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144f3dad0;
    *(v256_u *)&g_14a942ca0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140644490)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    *(v256_u *)&g_14a942ce0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140070d00)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942c00 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144ed16a0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942cc0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144f5db00)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_142015940;
    *(v256_u *)&g_14a942d00 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142015960)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942b80 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144ed1490)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144ed1440;
    *(v256_u *)&g_14a942c40 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_14095faf0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_14a942d20 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144de5400)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_145edb850;
    *(v256_u *)&g_14a942d80 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_1450ea500)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1450ea4e0;
    *(v256_u *)&g_14a942da0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_1451da860)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1451da830;
    *(v256_u *)&g_14a942dc0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_1406b9e50)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1406b9e30;
    *(v256_u *)&g_14a942de0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_1405e5be0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1405e5bb0;
    *(v256_u *)&g_14a942e00 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144e73ce0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_145edb880;
    *(v256_u *)&g_14a942e20 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144f87c30)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144f87be0;
    *(v256_u *)&g_14a942d40 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144f87cd0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144f87be0;
    *(v256_u *)&g_14a942d60 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144e98340)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_145edb8a0;
    *(v256_u *)&g_14a942e40 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_143355e70)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_14a942e60 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_143355e80)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144fd1ab0;
    *(v256_u *)&g_14a942e80 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144fd1ab0;
    *(v256_u *)&g_14a942ea0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144fd1ab0;
    *(v256_u *)&g_14a942ec0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_144f87f10)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_144f87be0;
    *(v256_u *)&g_14a942ee0 = *(v256_u *)local_48;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142015990)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_1420159c0;
    *(v256_u *)&g_14a942f00 = *(v256_u *)local_48;
    sub_1457855c0();
    sub_1457855d0();
    sub_1457855e0();
    v2 = (struct class_1463fa3a0 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->vt = ((struct class_1463fa3a0_vtbl *)((void *)&g_1463fa3a0));
    }
    v1->f0x294c0_64 = (uint64_t)v2;
    v1->f0x2b7a4_32 = 0;
    return;
}

void sub_1457855c0(void)
{
    sub_1415ebf10(); return;
}

void sub_1457855d0(void)
{
    sub_145789e60(); return;
}

void sub_1457855e0(void)
{
    sub_1415ebff0(); return;
}

void sub_1457855f0(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v20, v22, v24, v26, v28, v29, v31, v33, v34,
        v35, v36, v37, v39, v40, v42, v43, v45, v47, v49, v50, v52, v54, v55, v56, v57, v58, v60, v61,
        v63, v64, v66, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85, v86, v87, v88, v89, v90, v92;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v30, v32, v38, v51, v53, v59, v62, v65, v68, v70, v72,
        v74, v76, v78, v80, v82;
    int64_t v18, v41;
    float v21, v23, v25, v27, v44, v46, v48, v91;
    uint8_t v84;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x958e1f15, *(uint32_u *)&g_146b4dee4,   &v1);
    v2 = *(uint32_u *)&g_146b4dee8;
    *(uint32_u *)&g_146b4dee4 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1a6b91c2, v2,   &v3);
    v4 = *(uint32_u *)&g_146b4deec;
    *(uint32_u *)&g_146b4dee8 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7c14d889, v4,   &v5);
    v6 = *(uint32_u *)&g_14876aa60;
    *(uint32_u *)&g_146b4deec = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2a2f3920, v6,   &v7);
    v8 = *(uint32_u *)&g_14876aa64;
    *(uint32_u *)&g_14876aa60 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6dc5e363, v8,   &v9);
    v10 = *(uint32_u *)&g_14876aa68;
    *(uint32_u *)&g_14876aa64 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe8334103, v10,   &v11);
    v12 = *(uint32_u *)&g_14876aa70;
    *(uint32_u *)&g_14876aa68 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xacc4b5e8, v12,   &v13);
    v14 = *(uint32_u *)&g_146b4ded4;
    *(uint32_u *)&g_14876aa70 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeceee4fc, v14,   &v15);
    v16 = *(uint32_u *)&g_146b4dd94;
    *(uint32_u *)&g_146b4ded4 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbe727bdf, v16,   &v17);
    v18 = *(uint32_u *)&g_146b4de0c;
    *(uint32_u *)&g_146b4dd94 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x222d4619, (float)v18,   &v19);
    *(uint32_u *)&g_146b4de0c = f32_to_i32_trunc(as_f32((uint32_t)v19));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x196f013a, (float)(int64_t)(uint64_t)*(uint32_u *)&g_146b4de10,   &v20);
    v21 = (float)*(int32_u *)&g_146b4de14;
    *(uint32_u *)&g_146b4de10 = f32_to_i32_trunc(as_f32((uint32_t)v20));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x12bd1bc3, v21,   &v22);
    v23 = (float)*(int32_u *)&g_146b4de18;
    *(uint32_u *)&g_146b4de14 = f32_to_i32_trunc(as_f32((uint32_t)v22));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbae3982a, v23,   &v24);
    v25 = (float)*(int32_u *)&g_146b4de1c;
    *(uint32_u *)&g_146b4de18 = f32_to_i32_trunc(as_f32((uint32_t)v24));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd78666b4, v25,   &v26);
    v27 = (float)*(int32_u *)&g_146b4de20;
    *(uint32_u *)&g_146b4de1c = f32_to_i32_trunc(as_f32((uint32_t)v26));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xafb5a70e, v27,   &v28);
    *(uint32_u *)&g_146b4de20 = f32_to_i32_trunc(as_f32((uint32_t)v28));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe442c60, (float)(int64_t)(uint64_t)*(uint32_u *)&g_146b4de24,   &v29);
    v30 = *(uint32_u *)&g_146b4de28;
    *(uint32_u *)&g_146b4de24 = f32_to_i64_trunc(as_f32((uint32_t)v29));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x63e58128, v30,   &v31);
    v32 = *(uint32_u *)&g_146b4ddf0;
    *(uint32_u *)&g_146b4de28 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb2774000, v32,   &v33);
    *(uint32_u *)&g_146b4ddf0 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd19e7e4e, *(uint32_u *)&g_146b4ddf4,   &v34);
    *(uint32_u *)&g_146b4ddf4 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa0139b39, *(uint32_u *)&g_146b4ddf8,   &v35);
    *(uint32_u *)&g_146b4ddf8 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf313974, *(uint32_u *)&g_146b4ddfc,   &v36);
    *(uint32_u *)&g_146b4ddfc = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfb92d236, *(uint32_u *)&g_146b4de00,   &v37);
    v38 = *(uint32_u *)&g_14876a9f0;
    *(uint32_u *)&g_146b4de00 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9999eb87, v38,   &v39);
    *(uint32_u *)&g_14876a9f0 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c2c80a9, *(uint32_u *)&g_14876a9f4,   &v40);
    v41 = *(uint32_u *)&g_146b4dd80;
    *(uint32_u *)&g_14876a9f4 = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa5e2dbef, (float)v41,   &v42);
    *(uint32_u *)&g_146b4dd80 = f32_to_i32_trunc(as_f32((uint32_t)v42));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8f951e81, (float)(int64_t)(uint64_t)*(uint32_u *)&g_146b4dd84,   &v43);
    v44 = (float)*(int32_u *)&g_146b4dd88;
    *(uint32_u *)&g_146b4dd84 = f32_to_i32_trunc(as_f32((uint32_t)v43));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f326732, v44,   &v45);
    v46 = (float)*(int32_u *)&g_146b4dd8c;
    *(uint32_u *)&g_146b4dd88 = f32_to_i32_trunc(as_f32((uint32_t)v45));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc0e846e8, v46,   &v47);
    v48 = (float)*(int32_u *)&g_146b4dd90;
    *(uint32_u *)&g_146b4dd8c = f32_to_i32_trunc(as_f32((uint32_t)v47));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7866a022, v48,   &v49);
    *(uint32_u *)&g_146b4dd90 = f32_to_i32_trunc(as_f32((uint32_t)v49));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x28fffe34, (float)(int64_t)(uint64_t)*(uint32_u *)&g_146b4dd98,   &v50);
    v51 = *(uint32_u *)&g_146b4dd9c;
    *(uint32_u *)&g_146b4dd98 = f32_to_i64_trunc(as_f32((uint32_t)v50));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33d90c31, v51,   &v52);
    v53 = *(uint32_u *)&g_146b4dd60;
    *(uint32_u *)&g_146b4dd9c = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5f0f88f8, v53,   &v54);
    *(uint32_u *)&g_146b4dd60 = v54;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8d51e57c, *(uint32_u *)&g_146b4dd64,   &v55);
    *(uint32_u *)&g_146b4dd64 = v55;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaa9a205c, *(uint32_u *)&g_146b4dd68,   &v56);
    *(uint32_u *)&g_146b4dd68 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c5483d1, *(uint32_u *)&g_146b4dd6c,   &v57);
    *(uint32_u *)&g_146b4dd6c = v57;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcefde923, *(uint32_u *)&g_146b4dd70,   &v58);
    v59 = *(uint32_u *)&g_14876a910;
    *(uint32_u *)&g_146b4dd70 = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8fbaffd9, v59,   &v60);
    *(uint32_u *)&g_14876a910 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x530faa17, *(uint32_u *)&g_14876a914,   &v61);
    v62 = *(uint32_u *)&g_14876a920;
    *(uint32_u *)&g_14876a914 = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5ce96afd, v62,   &v63);
    *(uint32_u *)&g_14876a920 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x59ba9674, *(uint32_u *)&g_14876a924,   &v64);
    v65 = *(uint32_u *)&g_14876a930;
    *(uint32_u *)&g_14876a924 = v64;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xedf60838, v65,   &v66);
    *(uint32_u *)&g_14876a930 = v66;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xad7c0ca8, *(uint32_u *)&g_14876a934,   &v67);
    v68 = *(uint32_u *)&g_146b4de2c;
    *(uint32_u *)&g_14876a934 = v67;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5a69f5b9, v68,   &v69);
    v70 = *(uint32_u *)&g_146b4dec0;
    *(uint32_u *)&g_146b4de2c = v69;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4169ed7a, v70,   &v71);
    v72 = *(uint32_u *)&g_14876aa38;
    *(uint32_u *)&g_146b4dec0 = v71;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x798c0626, v72,   &v73);
    v74 = *(uint32_u *)&g_146b4dec8;
    *(uint32_u *)&g_14876aa38 = v73;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe429857d, v74,   &v75);
    v76 = *(uint32_u *)&g_146b4decc;
    *(uint32_u *)&g_146b4dec8 = v75;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcd1f5052, v76,   &v77);
    v78 = *(uint32_u *)&g_146b4ded0;
    *(uint32_u *)&g_146b4decc = v77;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f6014d3, v78,   &v79);
    v80 = *(uint32_u *)&g_146b4dec4;
    *(uint32_u *)&g_146b4ded0 = v79;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8acd1d43, v80,   &v81);
    v82 = *(uint32_u *)&g_146b4dedc;
    *(uint32_u *)&g_146b4dec4 = v81;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2e898d36, v82,   &v83);
    v84 = *(uint8_t *)&g_146b4def0;
    *(uint32_u *)&g_146b4dedc = v83;
    if (v84 != 0) {
        v85 = 0x3f800000;
    } else {
        v85 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x96a7645f, v85,   &v86);
    *(uint8_t *)&g_146b4def0 = as_f32((uint32_t)v86) > 0.0f;
    if (__builtin_expect(!!(*(uint8_t *)&g_14876aa6c != 0), 1)) {
        v87 = 0x3f800000;
    } else {
        v87 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x30508ac6, v87,   &v88);
    *(uint8_t *)&g_14876aa6c = as_f32((uint32_t)v88) > 0.0f;
    if (*(uint8_t *)&g_14876aa6d != 0) {
        v89 = 0x3f800000;
    } else {
        v89 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x588c5fbe, v89,   &v90);
    v91 = (float)*(int32_u *)&g_146b4de30;
    *(uint8_t *)&g_14876aa6d = as_f32((uint32_t)v90) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3002bff7, v91,   &v92);
    *(uint32_u *)&g_146b4de30 = f32_to_i64_trunc(as_f32((uint32_t)v92));
    return;
}

void sub_145785bf0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v35, v37, v39, v41, v42, v43, v45, v46,
        v47, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v62, v64;
    uint32_t v30, v32, v34, v36, v38, v40, v44, v48;
    void *v52;
    struct s_1457862c0_0 *v60;
    bool v61, v63;
    struct s_145786430_0 *v65;
    uint8_t local_e8[28];
    uint8_t local_c8[56];
    uint8_t local_90[56];

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        sub_145786600();
        sub_145788730();
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8981d20c, 1.0f,   &v1);
        *(uint8_t *)&g_149162c57 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v1)) != 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x86b60377, 1.0f,   &v2);
        sub_145786230((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v2)) != 0);
        sub_145786240(*(uint32_u *)&g_149aa54c0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3691cf5e, 0.00175f,   &v3);
        *(uint32_u *)&g_149162ca0 = v3;
        sub_145786de0();
        sub_145786ad0();
        sub_1457862a0();
        sub_1457863d0();
        sub_145786820();
        sub_145786360();
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x22895b2e, 300.0f,   &v4);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6dc7dab3, 300.0f,   &v5);
        sub_145786260(v5, v4);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x49f97208, 300.0f,   &v6);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2ffaf65e, 300.0f,   &v7);
        sub_145786280(v7, v6);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5a4da0a, 0.25f,   &v8);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x46ed8988, 0.08f,   &v9);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x11d5c116, 60.0f,   &v10);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c9fe44e, 50.0f,   &v11);
        sub_145786390(v11, v10, v9, v8);
        sub_14501aca0(0x773755e7, 100000.0f);
        sub_14501aca0(0xa5cdc35a, 0.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2653218a, 8.0f,   &v12);
        *(v256_u *)&local_90[20] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_90[52] = 0;
        *(uint32_u *)&g_1468b9d5c = f32_to_i32_trunc(as_f32((uint32_t)v12));
        sub_145786330(((struct s_14005bce0_43 *)(local_90)));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x124c0786, 0.0f,   &v13);
        *(uint8_t *)&g_147659990 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v13)) != 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xab8e5daf, 1.0f,   &v14);
        *(uint8_t *)&g_147659991 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v14)) != 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa4888f5b, 0.0f,   &v15);
        *(uint8_t *)&g_147659992 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v15)) != 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ab06bb7, 1024.0f,   &v16);
        *(uint32_u *)&g_14765998c = f32_to_i32_trunc(as_f32((uint32_t)v16));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x66c41a73, 0.15f,   &v17);
        sub_145786250(v17);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x97b0661, -10.0f,   &v18);
        *(uint32_u *)&g_1468b9d40 = v18;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa436b888, 18.0f,   &v19);
        *(uint32_u *)&g_1468b9d44 = v19;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9e83fc34, 23.0f,   &v20);
        *(uint32_u *)&g_1468b9d48 = v20;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xec78446f, 33.0f,   &v21);
        *(uint32_u *)&g_1468b9d4c = v21;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x67d7d8b0, 3000.0f,   &v22);
        *(uint32_u *)&g_1468b9d50 = v22;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7df9ea3, 6500.0f,   &v23);
        *(uint32_u *)&g_1468b9d54 = v23;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8772b436, 40000.0f,   &v24);
        *(uint32_u *)&g_1468b9d58 = v24;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa28e4f7e, 1.0f,   &v25);
        *(uint8_t *)&g_1468b9d3f = f32_lessgreater(as_f32((uint32_t)v25), 0.0f) | f32_unordered(as_f32((uint32_t)v25), 0.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdea74cb4, 1.0f,   &v26);
        *(uint8_t *)&g_1468b9d3e = f32_lessgreater(as_f32((uint32_t)v26), 0.0f) | f32_unordered(as_f32((uint32_t)v26), 0.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f84886f, 63.0f,   &v27);
        *(uint8_t *)&g_1468b9d3c = f32_to_i32_trunc(as_f32((uint32_t)v27));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x870db0e1, 5.0f,   &v28);
        *(uint8_t *)&g_1468b9d3d = f32_to_i32_trunc(as_f32((uint32_t)v28));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26e5161f, 2.4f,   &v29);
        v30 = *(uint32_u *)&local_90[8];
        *(uint32_u *)&g_1468b9d38 = v29;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x44bdbc2e, v30,   &v31);
        v32 = *(uint32_u *)&local_90[12];
        *(uint32_u *)&local_c8[8] = v31;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x83feb49e, v32,   &v33);
        v34 = *(uint32_u *)local_90;
        *(uint32_u *)&local_c8[12] = v33;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbcd6c92f, v34,   &v35);
        v36 = *(uint32_u *)&local_90[4];
        *(uint32_u *)local_c8 = v35;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6cf99c11, v36,   &v37);
        v38 = *(uint32_u *)&local_90[16];
        *(uint32_u *)&local_c8[4] = v37;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f9590f, v38,   &v39);
        v40 = *(uint32_u *)&local_90[28];
        *(uint32_u *)&local_c8[16] = v39;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x585b01bc, v40,   &v41);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfc5f0a7, *(uint32_u *)&local_90[24],   &v42);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e91ce25, *(uint32_u *)&local_90[20],   &v43);
        v44 = *(uint32_u *)&local_90[52];
        *(uint32_u *)&local_c8[20] = v43;
        *(uint32_u *)&local_c8[24] = v42;
        *(uint32_u *)&local_c8[28] = v41;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xef87c8e4, v44,   &v45);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcf503c2, *(uint32_u *)&local_90[48],   &v46);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x963a964f, *(uint32_u *)&local_90[44],   &v47);
        v48 = *(uint32_u *)&local_90[40];
        *(uint32_u *)&local_c8[44] = v47;
        *(uint32_u *)&local_c8[48] = v46;
        *(uint32_u *)&local_c8[52] = v45;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x44367024, v48,   &v49);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6a4f4fb, *(uint32_u *)&local_90[36],   &v50);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29c0bb3d, *(uint32_u *)&local_90[32],   &v51);
        v52 = *(ptr_u *)&g_149aae570;
        *(uint32_u *)&local_c8[32] = v51;
        *(uint32_u *)&local_c8[36] = v50;
        *(uint32_u *)&local_c8[40] = v49;
        sub_1457862e0(v52, local_c8);
        *(uint32_u *)&local_e8[24] = 0x43fa0000;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda61b329, 0.3f,   &v53);
        *(uint32_u *)local_e8 = v53;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6bd63d21, 1.3f,   &v54);
        *(uint32_u *)&local_e8[4] = v54;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeab3b270, 1.8f,   &v55);
        *(uint32_u *)&local_e8[16] = v55;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b9d2b4b, 0.6f,   &v56);
        *(uint32_u *)&local_e8[20] = v56;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4940c711, 0.6f,   &v57);
        *(uint32_u *)&local_e8[12] = v57;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x110c3c90, 0.5f,   &v58);
        *(uint32_u *)&local_e8[8] = v58;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xff80188, 1.0f,   &v59);
        v60 = ((struct s_1457862c0_0 *)(*(ptr_u *)&g_149aae570));
        v61 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v59)) != 0;
        *(uint8_t *)&g_149162cc4 = v61;
        sub_1457862c0(v60, local_e8, v61);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf79cc55, 1.0f,   &v62);
        v63 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v62)) != 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb3abf515, 1.0f,   &v64);
        sub_145786300(((void *)(*(uint64_u *)&g_149e24e70)), v63, (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v64)) != 0);
        v65 = ((struct s_145786430_0 *)(*(ptr_u *)&g_14ab7f990));
        if (v65 != NULL) {
            ((struct class_1463def10 *)(v65))->sub_145786430();
        }
    }
    return;
}

void sub_145786230(uint8_t a1)
{
    *(uint8_t *)&g_149162c54 = a1;
    return;
}

void sub_145786240(float a1)
{
    *(float_u *)&g_149162c4c = a1;
    return;
}

void sub_145786250(float a1)
{
    *(float_u *)&g_14693f660 = a1;
    return;
}

void sub_145786260(float a1, float a2)
{
    *(float_u *)&g_147b97a88 = a1;
    *(float_u *)&g_147b97a8c = a2;
    return;
}

void sub_145786280(float a1, float a2)
{
    *(float_u *)&g_147b97a98 = a1;
    *(float_u *)&g_147b97a9c = a2;
    return;
}

void sub_1457862a0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147b98478;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 14)(v1); return;
}

void sub_1457862c0(struct s_1457862c0_0 *a1, void *a2, uint8_t a3)
{
    *(v256_u *)(((char *)((void *)a1)) + 0x9c88) = *(v256_u *)a2;
    a1->f0x9d10_8 = a3;
    return;
}

void sub_1457862e0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 0x9ac8) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)(a1)) + 0x9ab0) = v1;
    return;
}

void sub_145786300(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;

    *(uint8_t *)(((char *)(a1)) + 187) = a2;
    *(uint8_t *)(((char *)(a1)) + 188) = a3;
    v1 = *(ptr_u *)&g_147b943c8;
    *(uint8_t *)(((char *)(v1)) + 316) = a2;
    *(uint8_t *)(((char *)(v1)) + 317) = a3;
    return;
}

void sub_145786330(struct s_145786330_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461636e0;
    a1->f0x30_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f80000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x41800000;
    return;
}

void sub_145786360(void)
{
    sub_14501aca0(0x27ce3684, 0.8f);
    sub_14501aca0(0x62718678, 12.0f); return;
}

void sub_145786390(uint128_t a1, uint128_t a2, float a3, float a4)
{
    *(uint32_u *)&g_147b957c4 = a1;
    *(uint32_u *)&g_147b957c8 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a1)), 0, 32), a2, insert128(a1, as_u32(as_f32((uint32_t)a1) * 1.5f), 0, 32));
    *(float_u *)&g_147b957cc = a3;
    *(float_u *)&g_147b957d0 = a4;
    return;
}

void sub_1457863d0(void)
{
    uint128_t v1, v2, v3;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x45e457de, *(uint32_u *)&g_147659970,   &v1);
    *(uint32_u *)&g_147659970 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x894126e9, *(uint32_u *)&g_147659974,   &v2);
    *(uint32_u *)&g_147659974 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9931de7e, *(uint32_u *)&g_147659978,   &v3);
    *(uint32_u *)&g_147659978 = v3;
    return;
}

void class_1463def10::sub_145786430()
{
    uint128_t v1, v2, v3;

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdb5430ef, this->f0x1b4_32,   &v1);
    this->f0x1b4_32 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4fe99f75, this->f0x1b8_32,   &v2);
    this->f0x1b8_32 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d84624, this->f0x1bc_32,   &v3);
    this->f0x1bc_32 = v3;
    sub_1457864b0(((struct s_140a554c0_0 *)(((char *)((void *)this)) + 496))); return;
}

void sub_1457864b0(struct s_1457864b0_0 *a1)
{
    uint128_t v1, v2, v5, v6;
    bool v3;
    uint32_t v4;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3641c676, (float)(int32_t)a1->f0x18_32,   &v1);
        a1->f0x18_32 = f32_to_i32_trunc(as_f32((uint32_t)v1));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeec6b270, a1->f0x10_32,   &v2);
        a1->f0x10_32 = v2;
        v3 = a1->f0x1c_32 == 0;
        v4 = v3 ? (uint32_t)0x19e4e929 : 0x38e351e9;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(v3 ? (uint32_t)0x3be8dd7f : 0xed959c09, a1->f0x8_32,   &v5);
        a1->f0x8_32 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(v4, a1->f0xc_32,   &v6);
        a1->f0xc_32 = v6;
    }
    return;
}

int8_t class_146300bf0::vf14()
{
    uint128_t v1, v2, v3, v4, v5, v7;
    uint64_t v6;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8eb39ea, this->f0x16c_32,   &v1);
    this->f0x16c_32 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x689c6bd5, this->f0x170_32,   &v2);
    this->f0x170_32 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x885fd758, 0.0f,   &v3);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc27e4be4, 0.0f,   &v4);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd438ef59, 0.0f,   &v5);
    v6 = ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xac3a1f5c, 0.0f,   &v7);
    this->f0x34_32 = v7;
    this->f0x38_32 = v5;
    this->f0x3c_32 = v4;
    this->f0x40_32 = v3;
    return v6;
}

void sub_145786600(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x70739489, 0.22f,   &v1);
    *(uint32_u *)&g_149aa54a0 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e413024, 0.3f,   &v2);
    *(uint32_u *)&g_149aa54a4 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95085db2, 0.1f,   &v3);
    *(uint32_u *)&g_149aa54a8 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa2def95f, 0.2f,   &v4);
    *(uint32_u *)&g_149aa54ac = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb08e14bd, 0.01f,   &v5);
    *(uint32_u *)&g_149aa54b0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbe57b050, 0.3f,   &v6);
    *(uint32_u *)&g_149aa54b4 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6feb1360, 4.0f,   &v7);
    *(uint32_u *)&g_149aa54b8 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd61e658b, -2.0f,   &v8);
    *(uint32_u *)&g_149aa54bc = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1014eda, 0.22f,   &v9);
    *(uint32_u *)&g_149aa5480 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31bfb05e, 0.3f,   &v10);
    *(uint32_u *)&g_149aa5484 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10766dcc, 0.1f,   &v11);
    *(uint32_u *)&g_149aa5488 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54e0f6a0, 0.2f,   &v12);
    *(uint32_u *)&g_149aa548c = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x22a31225, 0.01f,   &v13);
    *(uint32_u *)&g_149aa5490 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6afb22c8, 0.3f,   &v14);
    *(uint32_u *)&g_149aa5494 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x238193de, 4.0f,   &v15);
    *(uint32_u *)&g_149aa5498 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb414a700, 1.0f,   &v16);
    *(uint32_u *)&g_149aa549c = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c80a02b, 1.0f,   &v17);
    *(uint32_u *)&g_149aa54c0 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdd88ff6d, 1.0f,   &v18);
    *(uint32_u *)&g_149aa54c4 = v18;
    return;
}

void sub_145786820(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa68dbca0, 1.0f,   &v1);
    *(uint8_t *)&g_1492c7694 = as_f32((uint32_t)v1) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7f06a17c, 0.2f,   &v2);
    *(uint32_u *)&g_1492c7688 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x986a69df, 0.1f,   &v3);
    *(uint32_u *)&g_1492c7628 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9f2d7606, 10.0f,   &v4);
    *(uint32_u *)&g_1492c7630 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95795f0a, 0.75f,   &v5);
    *(uint32_u *)&g_1492c7638 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xca615ef8, 1.5f,   &v6);
    *(uint32_u *)&g_1492c7640 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10a356a7, 0.0f,   &v7);
    *(uint32_u *)&g_1492c7648 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xde1c2bd3, 60.0f,   &v8);
    *(uint32_u *)&g_1492c7650 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x152de295, 1.0f,   &v9);
    *(uint32_u *)&g_1492c7658 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd88d537a, 0.3f,   &v10);
    *(uint32_u *)&g_1492c7660 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaad3160c, 1.0f,   &v11);
    *(uint8_t *)&g_1492c7695 = as_f32((uint32_t)v11) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9a53833d, 0.2f,   &v12);
    *(uint32_u *)&g_1492c768c = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7638ded3, 0.1f,   &v13);
    *(uint32_u *)&g_1492c762c = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xffc1608c, 10.0f,   &v14);
    *(uint32_u *)&g_1492c7634 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2d32596f, 0.75f,   &v15);
    *(uint32_u *)&g_1492c763c = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x15d0625c, 1.5f,   &v16);
    *(uint32_u *)&g_1492c7644 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3456331d, 0.0f,   &v17);
    *(uint32_u *)&g_1492c764c = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x18f8feae, 60.0f,   &v18);
    *(uint32_u *)&g_1492c7654 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4b7b122e, 1.0f,   &v19);
    *(uint32_u *)&g_1492c765c = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4f088ec8, 0.3f,   &v20);
    *(uint32_u *)&g_1492c7664 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f93c366, 220.0f,   &v21);
    *(uint32_u *)&g_1492c7668 = v21;
    return;
}

void sub_145786ad0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa40b9617, *(uint32_u *)&g_14ab46714,   &v1);
    *(uint32_u *)&g_14ab46714 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x758b5fdf, *(uint32_u *)&g_14ab46718,   &v2);
    *(uint32_u *)&g_14ab46718 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcf503036, *(uint32_u *)&g_14ab4674c,   &v3);
    *(uint32_u *)&g_14ab4674c = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2982b866, *(uint32_u *)&g_14ab46750,   &v4);
    *(uint32_u *)&g_14ab46750 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2847c733, *(uint32_u *)&g_14ab46754,   &v5);
    *(uint32_u *)&g_14ab46754 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1bab71d7, *(uint32_u *)&g_14ab46758,   &v6);
    *(uint32_u *)&g_14ab46758 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd226b0ea, *(uint32_u *)&g_14ab4675c,   &v7);
    *(uint32_u *)&g_14ab4675c = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb08355ef, *(uint32_u *)&g_14ab46760,   &v8);
    *(uint32_u *)&g_14ab46760 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd56ca3b6, *(uint32_u *)&g_14ab4671c,   &v9);
    *(uint32_u *)&g_14ab4671c = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1f2cc217, *(uint32_u *)&g_14ab46764,   &v10);
    *(uint32_u *)&g_14ab46764 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4dc8450, *(uint32_u *)&g_14ab46768,   &v11);
    *(uint32_u *)&g_14ab46768 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xea259690, *(uint32_u *)&g_14ab4676c,   &v12);
    *(uint32_u *)&g_14ab4676c = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcbbfcc14, *(uint32_u *)&g_14ab46770,   &v13);
    *(uint32_u *)&g_14ab46770 = v13;
    if (*(uint8_t *)&g_14ab4684b != 0) {
        v14 = 0x3f800000;
    } else {
        v14 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x144df584, v14,   &v15);
    *(uint8_t *)&g_14ab4684b = as_f32((uint32_t)v15) > 0.5f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd7f3ef92, *(uint32_u *)&g_14ab46774,   &v16);
    *(uint32_u *)&g_14ab46774 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b536f9, *(uint32_u *)&g_14ab46778,   &v17);
    *(uint32_u *)&g_14ab46778 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee099265, *(uint32_u *)&g_14ab46724,   &v18);
    *(uint32_u *)&g_14ab46724 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb7b6aef0, *(uint32_u *)&g_14ab46728,   &v19);
    *(uint32_u *)&g_14ab46728 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x58f37284, *(uint32_u *)&g_14ab4672c,   &v20);
    *(uint32_u *)&g_14ab4672c = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9e86432c, *(uint32_u *)&g_14ab46730,   &v21);
    *(uint32_u *)&g_14ab46730 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8627f846, *(uint32_u *)&g_14ab46734,   &v22);
    *(uint32_u *)&g_14ab46734 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f9fee4c, *(uint32_u *)&g_14ab46738,   &v23);
    *(uint32_u *)&g_14ab46738 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf05eb1af, *(uint32_u *)&g_14ab4673c,   &v24);
    *(uint32_u *)&g_14ab4673c = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe19b4f4a, 1.0f,   &v25);
    sub_145786dc0(as_f32((uint32_t)v25) > 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf14ac935, *(uint32_u *)&g_14ab46808,   &v26);
    *(uint32_u *)&g_14ab46808 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5ac36059, *(uint32_u *)&g_14ab46810,   &v27);
    *(uint32_u *)&g_14ab46810 = v27;
    return;
}

void sub_145786dc0(uint8_t a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14ab46818;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = v1 & 0xfffffffd;
    } else {
        v2 = v1 | 2;
    }
    *(uint32_u *)&g_14ab46818 = v2;
    return;
}

void sub_145786de0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee98d671, 0.0f,   &v1);
    *(uint8_t *)&g_14765a551 = as_f32((uint32_t)v1) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa7d44e7e, 0.5f,   &v2);
    *(uint32_u *)&g_14765a554 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x827583c1, 0.5f,   &v3);
    *(uint32_u *)&g_14765a558 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x36cc6c70, 0.5f,   &v4);
    *(uint32_u *)&g_14765a55c = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc0c749a, 0.5f,   &v5);
    *(uint32_u *)&g_14765a560 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb84a387f, 0.5f,   &v6);
    *(uint32_u *)&g_14765a564 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64b10bb2, 0.5f,   &v7);
    *(uint32_u *)&g_14765a568 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfff93eb3, 0.5f,   &v8);
    *(uint32_u *)&g_14765a56c = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x36c31e4c, 0.5f,   &v9);
    *(uint32_u *)&g_14765a570 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1b4434b, 1.0f,   &v10);
    *(uint32_u *)&g_14765a580 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb550dc1a, 1.0f,   &v11);
    *(uint32_u *)&g_14765a584 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x126f7111, 1.0f,   &v12);
    *(uint32_u *)&g_14765a588 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc73347f8, 1.0f,   &v13);
    *(uint32_u *)&g_14765a590 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1024d58d, 1.0f,   &v14);
    *(uint32_u *)&g_14765a594 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5124a371, 1.0f,   &v15);
    *(uint32_u *)&g_14765a598 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x18fcf5ea, 1.0f,   &v16);
    *(uint32_u *)&g_14765a5a0 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9cd4f294, 1.0f,   &v17);
    *(uint32_u *)&g_14765a5a4 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdd606388, 1.0f,   &v18);
    *(uint32_u *)&g_14765a5a8 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x13708671, 1.0f,   &v19);
    *(uint32_u *)&g_14765a5b0 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9f4fb6f, 1.0f,   &v20);
    *(uint32_u *)&g_14765a5b4 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1d86b546, 1.0f,   &v21);
    *(uint32_u *)&g_14765a5b8 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa4ea52ed, 1.0f,   &v22);
    *(uint32_u *)&g_14765a5c0 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x565a7701, 1.0f,   &v23);
    *(uint32_u *)&g_14765a5c4 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b130762, 1.0f,   &v24);
    *(uint32_u *)&g_14765a5c8 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xffb6177c, 1.0f,   &v25);
    *(uint32_u *)&g_14765a5d0 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd55e0c2a, 1.0f,   &v26);
    *(uint32_u *)&g_14765a5d4 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x749bfd44, 1.0f,   &v27);
    *(uint32_u *)&g_14765a5d8 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xddb2912d, 1.0f,   &v28);
    *(uint32_u *)&g_14765a5e0 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1356ee18, 1.0f,   &v29);
    *(uint32_u *)&g_14765a5e4 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x90fc6a67, 1.0f,   &v30);
    *(uint32_u *)&g_14765a5e8 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x163e802f, 1.0f,   &v31);
    *(uint32_u *)&g_14765a5f0 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64da079d, 1.0f,   &v32);
    *(uint32_u *)&g_14765a5f4 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb70f5606, 1.0f,   &v33);
    *(uint32_u *)&g_14765a5f8 = v33;
    return;
}

void sub_1457870f0(void)
{
    uint64_t r15;
    v256_t v1;
    uint64_t v2, v4, v5, v11, v12, v13, v15, v17, v18, v26, v27, v28, v30, v36, v39, v40, v41, v43;
    uint32_t v3;
    uint16_t v6, v7, v8, v19, v20, v22, v31, v33, v37, v46, v47, v49, v54, v56;
    uint8_t v9, v10, v14, v16, v21, v32, v44, v48, v50, v52, v55;
    bool v23;
    struct s_1457870f0_32 *v24;
    void *v25, *v34;
    struct s_1457870f0_33 *v29;
    struct s_1457870f0_34 *v35;
    struct s_1457870f0_35 *v38;
    struct s_1457870f0_36 *v42;
    struct s_1457870f0_37 *v45;
    struct s_1457870f0_40 *v51;
    struct s_1457870f0_38 *v53;
    struct s_1457870f0_41 *v57;
    struct s_1457870f0_39 *v58;
    uint8_t local_fc;
    uint8_t local_fb;
    uint8_t local_fa[2];
    uint8_t local_f8[46];
    uint8_t local_ca[6];
    uint8_t local_c4[6];
    uint8_t local_be[6];
    uint8_t local_b8[6];
    uint8_t local_b2[6];
    uint8_t local_ac[16];
    uint8_t local_9c[24];
    uint8_t local_84[68];

    v1 = *(v256_t *)&g_14616fd00;
    *(uint32_u *)local_84 = 0;
    *(v256_u *)&local_84[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_84[4] = v1;
    v2 = sub_141819250(((struct s_1400df830_33 *)(local_84)));
    v3 = (r15 & 0xffffffffffffff00) | 1;
    *(uint16_u *)&g_148617b48 = v2;
    *(uint8_t *)&local_84[1] = 1;
    *(uint32_u *)&local_84[5] = 0x1010602;
    *(uint16_u *)&local_84[9] = 258;
    *(uint8_t *)&local_84[11] = 7;
    *(uint16_u *)&g_148617b4a = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_84)));
    *(uint32_u *)local_ac = 0x1010103;
    *(uint64_u *)&local_ac[4] = 0x3f80000000000000;
    *(uint32_u *)&local_ac[12] = 257;
    v4 = sub_1411bc650(((struct s_1411bcd00_0 *)(local_ac)));
    *(uint8_t *)&local_ac[1] = 3;
    *(uint8_t *)&local_ac[3] = 5;
    *(uint8_t *)&g_146b16380 = v4;
    *(uint32_u *)&local_ac[8] = 0x40200000;
    *(uint8_t *)&g_146b16381 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_ac)));
    *(uint64_u *)&local_9c[14] = 0;
    *(uint16_u *)&local_9c[22] = 257;
    *(uint64_u *)local_9c = 0x101ffff01070001;
    *(uint16_u *)&local_9c[8] = 2051;
    *(uint32_u *)&local_9c[10] = *(uint32_u *)&local_9c[6];
    *(uint16_u *)&g_146b16382 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_9c)));
    *(uint8_t *)local_9c = 0;
    *(uint16_u *)&g_146b16388 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_9c)));
    *(uint8_t *)&local_9c[3] = 0;
    *(uint16_u *)&g_146b16386 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_9c)));
    *(uint8_t *)local_9c = 1;
    v5 = sub_1411bc610(((struct s_140001830_35 *)(local_9c)));
    v6 = *(uint16_u *)&g_146b16382;
    v7 = *(uint16_u *)&g_148617b48;
    v8 = *(uint16_u *)&g_148617b4a;
    *(uint16_u *)&g_146b16384 = v5;
    v10 = *(uint8_t *)&g_146b16381;
    v9 = *(uint8_t *)&g_146b16380;
    *(uint8_t *)&local_b8[5] = 0;
    *(uint8_t *)&local_b2[5] = 0;
    *(uint8_t *)&local_c4[5] = 0;
    *(uint8_t *)&local_be[5] = 0;
    *(uint16_u *)local_ca = 0x3131;
    local_fc = v10;
    *(uint16_u *)local_b8 = v7;
    *(uint16_u *)&local_b8[2] = v6;
    *(uint8_t *)&local_b8[4] = v9;
    *(uint16_u *)local_c4 = v7;
    *(uint16_u *)&local_c4[2] = v6;
    *(uint8_t *)&local_c4[4] = v9;
    *(uint16_u *)local_b2 = v8;
    *(uint16_u *)&local_b2[2] = v6;
    *(uint16_u *)local_be = v8;
    *(uint16_u *)&local_be[2] = v6;
    *(uint16_u *)&local_f8[44] = v6;
    *(uint16_u *)&local_f8[40] = v7;
    *(uint8_t *)&local_b2[4] = v9;
    *(uint16_u *)&local_f8[42] = v8;
    *(uint8_t *)&local_be[4] = v9;
    v11 = sub_14175c750(0);
    v12 = sub_14175c750(1);
    *(uint8_t *)local_fa = v11;
    *(uint8_t *)&local_fa[1] = v12;
    local_fb = (uint8_t)sub_14577d570();
    sub_145a99f60(((struct s_145a99f60_0 *)(local_f8)));
    v13 = (uint64_t)local_ca;
    v14 = 20;
    v15 = (uint64_t)local_b8;
    v16 = 0;
    v17 = 0;
    v18 = (uint64_t)local_c4;
    do {
        v19 = *(uint16_u *)v13;
        *(uint16_u *)&local_f8[23] = v19;
        *(uint64_u *)&local_f8[31] = 0;
        *(uint64_u *)&local_f8[25] = 0;
        v20 = *(uint16_u *)(v15 + 2);
        *(uint8_t *)&local_f8[39] = (v14 & 0x7f) | (((uint8_t)v19 != (uint8_t)(v19 >> 8)) << 7);
        *(uint64_u *)&local_f8[8] = 0;
        v21 = *(uint8_t *)(v15 + 4);
        v22 = *(uint16_u *)v15;
        *(uint16_u *)&local_f8[18] = v20;
        *(uint8_t *)&local_f8[20] = v21;
        *(uint16_u *)&local_f8[16] = v22;
        v23 = (v16 & 1) == 0;
        if (!v23) {
            *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_14909ebc0;
        }
        v24 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        v25 = ((char *)((void *)g_148617b08)) + v17;
        v26 = *(uint8_t *)v25;
        *(uint32_u *)&local_ca[2] = v3;
        *(uint64_u *)local_f8 = *(uint64_u *)(v24->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v24->f0xc68_64 + (v26 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        v27 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        v28 = v17 << 3;
        *(uint64_u *)(g_148759900 + v28) = v27;
        *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_146b16388;
        if (!v23) {
            *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_149dd6f40;
        }
        v29 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)v25 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        v30 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        v31 = *(uint16_u *)(v18 + 2);
        v32 = *(uint8_t *)(v18 + 4);
        v33 = *(uint16_u *)v18;
        *(uint64_u *)(g_148759910 + v28) = v30;
        *(uint16_u *)&local_f8[18] = v31;
        *(uint8_t *)&local_f8[20] = v32;
        *(uint16_u *)&local_f8[16] = v33;
        if (v23) {
            v34 = (void *)&g_146b16388;
        } else {
            *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_14909ebc0;
            v34 = (void *)&g_149dd6f40;
        }
        v35 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v35->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)*(uint8_t *)v25 << 2)) >> 15) & 0x1ff) << 3) + 8);
        *(uint8_t *)&local_f8[22] = 4;
        v36 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        v37 = *(uint16_u *)v34;
        v38 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)(g_148759920 + v28) = v36;
        v39 = *(uint8_t *)v25;
        *(uint16_u *)&local_f8[18] = v37;
        *(uint64_u *)local_f8 = *(uint64_u *)(v38->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v38->f0xc68_64 + (v39 << 2)) >> 15) & 0x1ff) << 3) + 8);
        *(uint8_t *)&local_f8[22] = 4;
        v40 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        *(uint16_u *)&local_f8[18] = v31;
        *(uint8_t *)&local_f8[20] = v32;
        *(uint16_u *)&local_f8[16] = v33;
        *(uint64_u *)(g_148759930 + v28) = v40;
        if (!v23) {
            *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_14909ebc0;
        }
        v41 = ((uint64_t (*)(FD_ANYARGS))sub_1457877f0)(48);
        v42 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)&local_f8[8] = v41;
        *(uint64_u *)local_f8 = *(uint64_u *)(v42->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v42->f0xc68_64 + ((uint64_t)*(uint8_t *)v25 << 2)) >> 15) & 0x1ff) << 3) + 16);
        *(uint8_t *)&local_f8[22] = 4;
        v43 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        v44 = *(uint32_u *)&local_ca[2];
        *(uint64_u *)(g_148759940 + v28) = v43;
        *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_146b16388;
        if (!v23) {
            *(uint16_u *)&local_f8[18] = *(uint16_u *)&g_149dd6f40;
        }
        v45 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v45->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v45->f0xc68_64 + ((uint64_t)*(uint8_t *)v25 << 2)) >> 15) & 0x1ff) << 3) + 16);
        *(uint8_t *)&local_f8[22] = 4;
        *(uint64_u *)(g_148759950 + v28) = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
        v13 = (uint64_t)local_fa;
        v14 = local_fb;
        v15 = (uint64_t)local_b2;
        v16 = 1;
        v17 = 1;
        v3 = 0;
        v18 = (uint64_t)local_be;
    } while ((v44 & 1) != 0);
    v46 = *(uint16_u *)local_ca;
    v47 = *(uint16_u *)&local_f8[44];
    v48 = local_fc;
    *(uint64_u *)&g_148759970 = 0;
    *(uint16_u *)&local_f8[23] = v46;
    *(uint64_u *)&local_f8[31] = 0;
    *(uint64_u *)&local_f8[25] = 0;
    v49 = *(uint16_u *)&local_f8[40];
    *(uint8_t *)&local_f8[39] = (uint8_t)v46 == (uint8_t)(v46 >> 8) ? (uint32_t)20 : 148;
    *(uint64_u *)&local_f8[8] = 0;
    v50 = *(uint8_t *)&g_148617b0a;
    *(uint16_u *)&local_f8[18] = v47;
    *(uint8_t *)&local_f8[20] = v48;
    *(uint16_u *)&local_f8[16] = v49;
    if (__builtin_expect(!!(v50 != 255), 0)) {
        v51 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v51->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v51->f0xc68_64 + ((uint64_t)v50 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        *(uint64_u *)&g_148759960 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
    }
    v52 = *(uint8_t *)&g_148617b0c;
    if (v52 != 255) {
        v53 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v53->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v53->f0xc68_64 + ((uint64_t)v52 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        *(uint64_u *)&g_148759970 = sub_141bd8f20(((struct s_141506d90_0 *)(local_f8)));
    }
    v54 = *(uint16_u *)local_fa;
    *(uint16_u *)&local_f8[23] = v54;
    v55 = *(uint8_t *)&g_148617b0b;
    *(uint64_u *)&local_f8[31] = 0;
    v56 = *(uint16_u *)&local_f8[42];
    *(uint64_u *)&local_f8[25] = 0;
    *(uint8_t *)&local_f8[39] = (uint8_t)v54 == (uint8_t)(v54 >> 8) ? (uint32_t)20 : 148;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint16_u *)&local_f8[18] = v47;
    *(uint8_t *)&local_f8[20] = v48;
    *(uint16_u *)&local_f8[16] = v56;
    if (__builtin_expect(!!(v55 == 0), 0)) {
        v57 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v57->f0xc78_64 + ((uint64_t)((*(uint32_u *)v57->f0xc68_64 >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        *(uint64_u *)&g_148759968 = ((uint64_t (*)(FD_ANYARGS))sub_141bd8f20)(local_f8, 15);
    }
    if (*(uint8_t *)&g_148617b0d == 0) {
        v58 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148617b00));
        *(uint64_u *)local_f8 = *(uint64_u *)(v58->f0xc78_64 + ((uint64_t)((*(uint32_u *)v58->f0xc68_64 >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_f8[22] = 4;
        *(uint64_u *)&g_148759980 = ((uint64_t (*)(FD_ANYARGS))sub_141bd8f20)(local_f8, 15);
    }
    return;
}

uint64_t sub_1457877f0(void)
{
    return *(uint64_u *)&g_149160b68;
}

uint64_t sub_145787800(void)
{
    uint64_t v1, v3, v11, v13, v14;
    int8_t v2, v5, v6, v7, v8, v12, v15;
    struct s_1415ddfa0_16 *v4;
    struct s_145787800_32 *v9;
    struct s_140715f40_0 *v10;
    uint16_t v16;
    float v17;
    uint32_t v18, v19;
    struct s_141647220_0 *v20;
    struct s_140cc26b0_3 *v21;
    struct s_1416471a0_0 *v22;
    struct s_140cc26b0_3 *v23;
    struct s_1416471a0_0 *v24;
    struct s_140cc26b0_3 *v25;
    struct s_1416471a0_0 *v26;
    struct s_1406eb740_0 *v27;
    struct s_1406eb740_2 *v28;
    struct s_1406eb740_0 *v29;
    uint8_t local_138[80];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[28];
    uint64_t local_80;
    uint8_t local_74[14];
    uint8_t local_66[14];

    ((void (*)(FD_ANYARGS))sub_145787f00)(  &v1);
    v2 = *(uint8_t *)&g_14a943969;
    if (v2 == 8) {
        v3 = 0x400000000;
        v4 = NULL;
    } else if (v2 == 16) {
        v3 = 0x700000001;
        v4 = NULL;
    } else {
        v3 = 2;
        v4 = (struct s_1415ddfa0_16 *)((v1 & 0xffffffffffffff00) | 1);
    }
    v5 = *(uint8_t *)&g_14a94395b;
    *(uint64_u *)&g_148770390 = v3;
    v6 = v5 - 1;
    if (v6 > 16) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(g_146203520 + v6);
    }
    if ((uint8_t)(uint64_t)v4 == 0) {
        v8 = shl8(1, v7 & 0x1f);
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v4 = (struct s_1415ddfa0_16 *)(((uint64_t)v4 & 0xffffffffffffff00) | v8);
            *(uint8_t *)&g_148770340 = 0;
        } else if (((uint32_t)22 >> ((uint32_t)v8 & 0x1f)) & 1) {
            v4 = (struct s_1415ddfa0_16 *)(uint64_t)v8;
        } else {
            v4 = (struct s_1415ddfa0_16 *)(uint64_t)v8;
            *(uint8_t *)&g_148770340 = 0;
        }
    } else {
        *(uint8_t *)&g_148770340 = 0;
    }
    if (v2 == 0 || *(uint8_t *)&g_148770340 == 0) {
        return (uint64_t)v4;
    }
    v9 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148770150));
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_b8 = 0x1a1e1a101d091316;
        *(uint64_u *)&local_b8[8] = 0x271917131923dee8;
        *(uint64_u *)&local_b8[13] = 0xbaeb2ee629271917;
        *(uint8_t *)&local_b8[21] = 1;
        v11 = 0;
        v12 = 90;
        do {
            v13 = (uint64_t)local_138 + v11;
            *(uint8_t *)(v13 + 150) = *(uint8_t *)(v13 + 128) + v12;
            v11 = v11 + 1;
            v12 = v12 - 1;
        } while (v11 != 21);
        sub_140715f40(v10, &local_b8[22]);
        if (*(uint8_t *)&local_b8[21] == 1) {
            v14 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_138 + v14 + 171) = 0;
                v14 = v14 + 1;
            } while (v14 != 0);
        }
        *(uint64_u *)&g_148770150 = ((uint64_u)(sub_141adcc20(((void *)("VRSImage")), 0)));
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
        v9 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148770150));
        v15 = *(uint8_t *)&g_14a943969;
    } else {
        v15 = v2;
    }
    v16 = v9->f0xcf8_16;
    *(uint8_t *)&g_148770158 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v16, 0xdb972399);
    *(uint8_t *)&g_148770159 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v16, 0x62148035);
    *(uint8_t *)&g_14877015a = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v16, 0x8ecd0677);
    *(uint8_t *)&g_14877015b = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v16, 0x9efd4a71);
    *(uint16_u *)&g_1487701bc = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd845a3c9, 3, 113);
    *(uint16_u *)&g_1487701b4 = (uint16_t)sub_1408e8930(0x1dbb210, 0);
    *(uint16_u *)&g_1487701b6 = (uint16_t)sub_1408e8930(0x531095bc, 0);
    *(uint16_u *)&g_1487701b8 = (uint16_t)sub_1408e8930(0x51e95a07, 0);
    *(uint16_u *)&g_1487701ba = (uint16_t)sub_1408e8930(0x90ff2ae8, 0);
    *(uint16_u *)&g_1487701b2 = (uint16_t)sub_1408e8930(0xc44948cf, 1);
    v17 = 1.0f / (float)(int32_t)(uint32_t)v15;
    v18 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438cc * v17));
    v19 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438d0 * v17));
    *(uint64_u *)local_b8 = 2;
    *(uint64_u *)&local_b8[8] = 1;
    *(uint64_u *)&local_b8[20] = 0x3e000000000000;
    *(uint32_u *)&local_b8[16] = 1;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 62, (uint16_t)v18, (uint16_t)v19, 1, 0, 255, 1, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_74)), 10, (uint16_t)v18, (uint16_t)v19, 1, 0, 255, 1, 1);
    *(uint128_t *)local_e8 = 0;
    *(uint128_u *)&local_138[64] = 0;
    v20 = (struct s_141647220_0 *)sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 1, 2, 0, 136, 0, ((uint64_t)(local_e8)), *(uint64_u *)&local_138[64], *(uint64_u *)&local_138[72]);
    *(ptr_u *)&g_148770160 = v20;
    *(uint64_u *)&g_148770168 = sub_141647220(v20, ((struct s_140f7d260_1 *)(local_b8)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148770168)));
    *(uint128_t *)local_e8 = 0;
    v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148770170));
    local_c8 = 0;
    v22 = (struct s_1416471a0_0 *)sub_140cc2520(0x270000, &local_c8, v21, ((struct s_140164db0_1 *)(local_74)), ((uint64_t)(local_e8)), 1, 0, 168, 0, 0);
    if (v22 != NULL) {
        *(uint64_u *)&g_148770178 = ((uint64_u)(sub_1416471a0(v22, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148770178)))));
    }
    *(ptr_u *)&g_148770170 = v22;
    *(uint16_u *)&g_148770180 = (uint16_t)sub_1408e8930(0x86602ab3, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_c8)), 10, (uint16_t)v18, (uint16_t)v19, 1, 0, 255, 1, 1);
    v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148770188));
    *(uint128_t *)local_e8 = 0;
    local_d8 = 0;
    v24 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_d8, v23, ((struct s_140164db0_1 *)(&local_c8)), ((uint64_t)(local_e8)), 1, 0, 168, 0, 0);
    if (v24 != NULL) {
        *(uint64_u *)&g_148770190 = ((uint64_u)(sub_1416471a0(v24, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_148770190)))));
    }
    *(ptr_u *)&g_148770188 = v24;
    *(uint16_u *)&g_148770198 = (uint16_t)sub_1408e8930(0x8c1762bb, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_d8)), 42, (uint16_t)v18, (uint16_t)v19, 1, 0, 255, 1, 1);
    v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1487701a0));
    *(uint128_t *)local_e8 = 0;
    local_80 = 0;
    v26 = (struct s_1416471a0_0 *)sub_140cc2520(0x270000, &local_80, v25, ((struct s_140164db0_1 *)(&local_d8)), ((uint64_t)(local_e8)), 1, 0, 168, 0, 0);
    if (v26 != NULL) {
        *(uint64_u *)&g_1487701a8 = ((uint64_u)(sub_1416471a0(v26, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_1487701a8)))));
    }
    *(ptr_u *)&g_1487701a0 = v26;
    *(uint16_u *)&g_1487701b0 = (uint16_t)sub_1408e8930(0xcec511ed, 1);
    v27 = (struct s_1406eb740_0 *)sub_1406ebaa0(v19 * v18, 8, 1, 0, 136, 0, 255, 17, *(uint64_u *)&g_1487701d8);
    *(ptr_u *)&g_1487701d8 = v27;
    v28 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1487701e0));
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&g_1487701e0 = ((uint64_u)(sub_1406eb740(v27, ((struct s_14005d3e0_1 *)(local_e8)), v28)));
    *(uint16_u *)&g_1487701e8 = (uint16_t)sub_1408e8930(0xb6321e92, 1);
    v29 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_1487701f0);
    *(ptr_u *)&g_1487701f0 = v29;
    *(uint64_u *)local_e8 = 0xffffffff00000000;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&g_1487701f8 = ((uint64_u)(sub_1406eb740(v29, ((struct s_14005d3e0_1 *)(local_e8)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_1487701f8)))));
    *(uint16_u *)&g_148770200 = (uint16_t)sub_1408e8930(0xe525227d, 1);
    *(uint32_u *)&g_148770341 = 0x1000000;
    *(v256_u *)&g_148770300 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148770320 = v256(0, 0, 0, 0);
    sub_1415ddf70(&g_1476b8fc0, 0x18b5cada, 1, 2);
    sub_1415ddf70(&g_1476b8fc8, 0x411c699f, 2, 1);
    sub_1415ddf70(&g_1476b8fd0, 0x1c720119, 1, 2);
    v4 = (struct s_1415ddfa0_16 *)sub_1415ddf70(&g_1476b8fd8, 0x6e711dd, 2, 1);
    return (uint64_t)v4;
}

void sub_145787f00(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd34c5b4d, 0.0f,   &v1);
        *(uint8_t *)&g_148770347 = f32_to_i32_trunc(as_f32((uint32_t)v1));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x11f2e1aa, 0.0f,   &v2);
        *(uint32_u *)&g_1487701c0 = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x887b8a26, 0.0f,   &v3);
        *(uint32_u *)&g_1487701c4 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26914edf, 0.0f,   &v4);
        *(uint32_u *)&g_1487701c8 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe1f89859, 0.0f,   &v5);
        *(uint32_u *)&g_1487701cc = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa82eb29a, 0.0f,   &v6);
        *(uint32_u *)&g_1487701d0 = v6;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0e501b9, 0.0f,   &v7);
        *(uint32_u *)&g_1487701d0 = v7;
    }
    return;
}

void sub_145787fc0(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v28, v30, v31, v33, v35,
        v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v60, v62, v64, v66, v68, v70, v72,
        v74, v76, v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108,
        v110, v112, v114, v116, v118, v120, v122, v124, v126, v128, v130, v131, v132, v133, v134, v135;
    uint32_t v2, v4, v6, v8, v14, v16, v18, v20, v22, v24, v26, v29, v32, v36, v40, v42, v44, v46, v48,
        v50, v52, v54, v56, v58, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85, v87,
        v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111, v113, v115, v117, v119, v121,
        v123, v125, v127, v129;
    float v10, v12;
    int64_t v34, v38;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9a953a1f, *(uint32_u *)&g_146b4dbc8,   &v1);
    v2 = *(uint32_u *)&g_146b4dbcc;
    *(uint32_u *)&g_146b4dbc8 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2fd88a72, v2,   &v3);
    v4 = *(uint32_u *)&g_146b4dbd0;
    *(uint32_u *)&g_146b4dbcc = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89c81fa1, v4,   &v5);
    v6 = *(uint32_u *)&g_14876a14c;
    *(uint32_u *)&g_146b4dbd0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd7c2fbc1, v6,   &v7);
    v8 = *(uint32_u *)&g_146b4dc74;
    *(uint32_u *)&g_14876a14c = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x193a951a, v8,   &v9);
    v10 = (float)*(int32_u *)&g_146b4dc7c;
    *(uint32_u *)&g_146b4dc74 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x403244b8, v10,   &v11);
    v12 = (float)*(int32_u *)&g_146b4dc80;
    *(uint32_u *)&g_146b4dc7c = f32_to_i32_trunc(as_f32((uint32_t)v11));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc5056d7c, v12,   &v13);
    v14 = *(uint32_u *)&g_14876a144;
    *(uint32_u *)&g_146b4dc80 = f32_to_i32_trunc(as_f32((uint32_t)v13));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6a30a946, v14,   &v15);
    v16 = *(uint32_u *)&g_146b4dc8c;
    *(uint32_u *)&g_14876a144 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b70b9ea, v16,   &v17);
    v18 = *(uint32_u *)&g_146b4dc90;
    *(uint32_u *)&g_146b4dc8c = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f60ea6c, v18,   &v19);
    v20 = *(uint32_u *)&g_146b4dc94;
    *(uint32_u *)&g_146b4dc90 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x16ed9ad9, v20,   &v21);
    v22 = *(uint32_u *)&g_146b4dcb0;
    *(uint32_u *)&g_146b4dc94 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf39b40f5, v22,   &v23);
    v24 = *(uint32_u *)&g_146b4dcb4;
    *(uint32_u *)&g_146b4dcb0 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x17e64da0, v24,   &v25);
    v26 = *(uint32_u *)&g_146b4dcc0;
    *(uint32_u *)&g_146b4dcb4 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x61cf4043, v26,   &v27);
    *(uint32_u *)&g_146b4dcc0 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa5c387bd, *(uint32_u *)&g_146b4dcc4,   &v28);
    v29 = *(uint32_u *)&g_146b4dcd0;
    *(uint32_u *)&g_146b4dcc4 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8e1c752f, v29,   &v30);
    *(uint32_u *)&g_146b4dcd0 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x813b5b6d, *(uint32_u *)&g_146b4dcd4,   &v31);
    v32 = *(uint32_u *)&g_146b4dc98;
    *(uint32_u *)&g_146b4dcd4 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe4b745d2, v32,   &v33);
    v34 = *(uint32_u *)&g_146b4dce4;
    *(uint32_u *)&g_146b4dc98 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x593e9652, (float)v34,   &v35);
    v36 = *(uint32_u *)&g_146b4dcec;
    *(uint32_u *)&g_146b4dce4 = f32_to_i64_trunc(as_f32((uint32_t)v35));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9e8e8772, v36,   &v37);
    v38 = *(uint32_u *)&g_146b4dc78;
    *(uint32_u *)&g_146b4dcec = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x45e30660, (float)v38,   &v39);
    v40 = *(uint32_u *)&g_146b4dcf8;
    *(uint32_u *)&g_146b4dc78 = f32_to_i64_trunc(as_f32((uint32_t)v39));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2450717, v40,   &v41);
    v42 = *(uint32_u *)&g_146b4dca0;
    *(uint32_u *)&g_146b4dcf8 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc644fb5, v42,   &v43);
    v44 = *(uint32_u *)&g_146b4dca4;
    *(uint32_u *)&g_146b4dca0 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x43bfb5ab, v44,   &v45);
    v46 = *(uint32_u *)&g_146b4dca8;
    *(uint32_u *)&g_146b4dca4 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89e64612, v46,   &v47);
    v48 = *(uint32_u *)&g_146b4dcac;
    *(uint32_u *)&g_146b4dca8 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcdb91d7f, v48,   &v49);
    v50 = *(uint32_u *)&g_14876a148;
    *(uint32_u *)&g_146b4dcac = v49;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc82be570, v50,   &v51);
    v52 = *(uint32_u *)&g_146b4dc9c;
    *(uint32_u *)&g_14876a148 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x228b4c82, v52,   &v53);
    v54 = *(uint32_u *)&g_146b4dcf4;
    *(uint32_u *)&g_146b4dc9c = v53;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x76b76a9e, v54,   &v55);
    v56 = *(uint32_u *)&g_146b4db84;
    *(uint32_u *)&g_146b4dcf4 = v55;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x919b7b61, v56,   &v57);
    v58 = *(uint32_u *)&g_146b4db70;
    *(uint32_u *)&g_146b4db84 = v57;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2531dde2, v58,   &v59);
    *(uint32_u *)&g_146b4db70 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3a6ef017, *(uint32_u *)&g_146b4db74,   &v60);
    v61 = *(uint32_u *)&g_146b4db80;
    *(uint32_u *)&g_146b4db74 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26f3b3b7, v61,   &v62);
    v63 = *(uint32_u *)&g_146b4db60;
    *(uint32_u *)&g_146b4db80 = v62;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x34cdabf3, v63,   &v64);
    v65 = *(uint32_u *)&g_146b4db64;
    *(uint32_u *)&g_146b4db60 = v64;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc08fd024, v65,   &v66);
    v67 = *(uint32_u *)&g_146b4db68;
    *(uint32_u *)&g_146b4db64 = v66;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfa1cfaf4, v67,   &v68);
    v69 = *(uint32_u *)&g_146b4dcf0;
    *(uint32_u *)&g_146b4db68 = v68;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb66a7494, v69,   &v70);
    v71 = *(uint32_u *)&g_146b4db9c;
    *(uint32_u *)&g_146b4dcf0 = v70;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xac4d7982, v71,   &v72);
    v73 = *(uint32_u *)&g_146b4dba0;
    *(uint32_u *)&g_146b4db9c = v72;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa2fd7199, v73,   &v74);
    v75 = *(uint32_u *)&g_146b4dba4;
    *(uint32_u *)&g_146b4dba0 = v74;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x34f57b15, v75,   &v76);
    v77 = *(uint32_u *)&g_146b4dba8;
    *(uint32_u *)&g_146b4dba4 = v76;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa2e55d2c, v77,   &v78);
    v79 = *(uint32_u *)&g_146b4dbac;
    *(uint32_u *)&g_146b4dba8 = v78;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd290a126, v79,   &v80);
    v81 = *(uint32_u *)&g_146b4dbb0;
    *(uint32_u *)&g_146b4dbac = v80;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5df08fe7, v81,   &v82);
    v83 = *(uint32_u *)&g_146b4dbb4;
    *(uint32_u *)&g_146b4dbb0 = v82;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4091f44a, v83,   &v84);
    v85 = *(uint32_u *)&g_146b4db90;
    *(uint32_u *)&g_146b4dbb4 = v84;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x986567ae, v85,   &v86);
    v87 = *(uint32_u *)&g_146b4db94;
    *(uint32_u *)&g_146b4db90 = v86;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x36ca3482, v87,   &v88);
    v89 = *(uint32_u *)&g_146b4db88;
    *(uint32_u *)&g_146b4db94 = v88;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3b57af25, v89,   &v90);
    v91 = *(uint32_u *)&g_146b4db8c;
    *(uint32_u *)&g_146b4db88 = v90;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcb80ce70, v91,   &v92);
    v93 = *(uint32_u *)&g_146b4dbb8;
    *(uint32_u *)&g_146b4db8c = v92;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7514b934, v93,   &v94);
    v95 = *(uint32_u *)&g_146b4db98;
    *(uint32_u *)&g_146b4dbb8 = v94;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdeb196e1, v95,   &v96);
    v97 = *(uint32_u *)&g_146b4dbbc;
    *(uint32_u *)&g_146b4db98 = v96;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33e7fa69, v97,   &v98);
    v99 = *(uint32_u *)&g_146b4dbc0;
    *(uint32_u *)&g_146b4dbbc = v98;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b2140c, v99,   &v100);
    v101 = *(uint32_u *)&g_146b4dbc4;
    *(uint32_u *)&g_146b4dbc0 = v100;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6cf3ce9, v101,   &v102);
    v103 = *(uint32_u *)&g_146b4dbe0;
    *(uint32_u *)&g_146b4dbc4 = v102;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1c6e3175, v103,   &v104);
    v105 = *(uint32_u *)&g_146b4dbf0;
    *(uint32_u *)&g_146b4dbe0 = v104;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdac2ae1f, v105,   &v106);
    v107 = *(uint32_u *)&g_146b4dc00;
    *(uint32_u *)&g_146b4dbf0 = v106;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x847727d3, v107,   &v108);
    v109 = *(uint32_u *)&g_146b4dc10;
    *(uint32_u *)&g_146b4dc00 = v108;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5b6655b2, v109,   &v110);
    v111 = *(uint32_u *)&g_146b4dc14;
    *(uint32_u *)&g_146b4dc10 = v110;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd0c1406c, v111,   &v112);
    v113 = *(uint32_u *)&g_146b4dc20;
    *(uint32_u *)&g_146b4dc14 = v112;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x819f615a, v113,   &v114);
    v115 = *(uint32_u *)&g_146b4dc30;
    *(uint32_u *)&g_146b4dc20 = v114;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe91fb059, v115,   &v116);
    v117 = *(uint32_u *)&g_146b4dc40;
    *(uint32_u *)&g_146b4dc30 = v116;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcb61c1b3, v117,   &v118);
    v119 = *(uint32_u *)&g_146b4dc50;
    *(uint32_u *)&g_146b4dc40 = v118;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdd27653e, v119,   &v120);
    v121 = *(uint32_u *)&g_14876a130;
    *(uint32_u *)&g_146b4dc50 = v120;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb41c680, v121,   &v122);
    v123 = *(uint32_u *)&g_146b4dc60;
    *(uint32_u *)&g_14876a130 = v122;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xad0622c1, v123,   &v124);
    v125 = *(uint32_u *)&g_14876a140;
    *(uint32_u *)&g_146b4dc60 = v124;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xebc867ae, v125,   &v126);
    v127 = *(uint32_u *)&g_146b4dc70;
    *(uint32_u *)&g_14876a140 = v126;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3ef2267, v127,   &v128);
    v129 = *(uint32_u *)&g_14876a0e8;
    *(uint32_u *)&g_146b4dc70 = v128;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x798c0626, v129,   &v130);
    *(uint32_u *)&g_14876a0e8 = v130;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe429857d, *(uint32_u *)&g_14876a0fc,   &v131);
    *(uint32_u *)&g_14876a0fc = v131;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdc4c065b, *(uint32_u *)&g_14876a0f8,   &v132);
    *(uint32_u *)&g_14876a0f8 = v132;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xea8d79ac, *(uint32_u *)&g_14876a0f4,   &v133);
    *(uint32_u *)&g_14876a0f4 = v133;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x53c484fb, *(uint32_u *)&g_14876a100,   &v134);
    *(uint32_u *)&g_14876a100 = v134;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b5e3194, *(uint32_u *)&g_14876a104,   &v135);
    *(uint32_u *)&g_14876a104 = v135;
    return;
}

void sub_145788730(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x17e89f28, -106.68907f,   &v1);
    *(uint32_u *)&g_149188df0 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeeb4da3f, 0.0041897013f,   &v2);
    *(uint32_u *)&g_149188df4 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2980c7aa, -106.68907f,   &v3);
    *(uint32_u *)&g_149188df8 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf305e27f, 0.0041897013f,   &v4);
    *(uint32_u *)&g_149188dfc = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x85a52a40, 0.0f,   &v5);
    *(uint32_u *)&g_149188e04 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc55069cd, 0.0f,   &v6);
    *(uint32_u *)&g_149188e08 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6dbdae2, 0.0f,   &v7);
    *(uint32_u *)&g_149188e10 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8be49142, 0.0f,   &v8);
    *(uint32_u *)&g_149188e14 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf05bcf0b, -106.68907f,   &v9);
    *(uint32_u *)&g_149188de8 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x509fda92, 0.0041897013f,   &v10);
    *(uint32_u *)&g_149188dec = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x15f87da0, 0.0f,   &v11);
    *(uint32_u *)&g_149188e00 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x20c6e28b, 0.0f,   &v12);
    *(uint32_u *)&g_149188e0c = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x41da28d4, 1e-6f,   &v13);
    *(uint32_u *)&g_149188e48 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe688cd6, 100000.0f,   &v14);
    *(uint32_u *)&g_149188e4c = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x25692bcc, 1.0f,   &v15);
    *(uint32_u *)&g_14919aa28 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xace90a4a, 1.0f,   &v16);
    *(uint32_u *)&g_14919aa24 = v16;
    *(uint32_u *)&g_1491ac878 = *(uint32_u *)&g_14919aa28;
    *(uint32_u *)&g_1491ac874 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6eba79db, 4.712389f,   &v17);
    *(uint32_u *)&g_149199bc8 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x57271f79, 0.98f,   &v18);
    *(uint32_u *)&g_149199bcc = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6a67aa4a, 1.0f,   &v19);
    *(uint32_u *)&g_149199bc4 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x690a1f9, 1.0f,   &v20);
    *(uint32_u *)&g_149199bc0 = v20;
    *(uint32_u *)&g_1491aba1c = *(uint32_u *)&g_149199bcc;
    *(uint64_u *)&g_1491aba14 = *(uint64_u *)&g_149199bc4;
    *(uint32_u *)&g_1491aba10 = v20;
    *(v256_u *)&g_14919ac38 = *(v256_u *)&g_149188de8;
    *(uint128_u *)&g_14919ac58 = *(uint128_u *)&g_149188e08;
    *(uint64_u *)&g_14919ac98 = *(uint64_u *)&g_149188e48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x848edfdd, 0.0f,   &v21);
    *(uint32_u *)&g_149188ee0 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe30cf93f, 16.0f,   &v22);
    *(uint32_u *)&g_149188ee4 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4fe08ae7, 1.0f,   &v23);
    *(uint32_u *)&g_149188ee8 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29e1b622, 16.0f,   &v24);
    *(uint32_u *)&g_149188eec = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64e59e90, 0.0001f,   &v25);
    *(uint32_u *)&g_149188ef0 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0c7cce1, 3000.0f,   &v26);
    *(uint32_u *)&g_149188ef4 = v26;
    *(uint128_t *)&g_14919ad30 = *(uint128_t *)&g_149188ee0;
    *(uint32_u *)&g_14919ad40 = *(uint32_u *)&g_149188ef0;
    *(uint32_u *)&g_14919ad44 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x92715b9d, 0.15f,   &v27);
    *(uint32_u *)&g_149188f00 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x443c77e0, 15.0f,   &v28);
    *(uint32_u *)&g_149188f04 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5f856f89, 9.0f,   &v29);
    *(uint32_u *)&g_149188f08 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4c8a66e1, 0.0f,   &v30);
    *(uint32_u *)&g_149188f10 = v30;
    *(uint64_u *)&g_14919ad50 = *(uint64_u *)&g_149188f00;
    *(uint32_u *)&g_14919ad58 = *(uint32_u *)&g_149188f08;
    *(uint32_u *)&g_14919ad60 = v30;
    *(uint8_t *)&g_14919aac2 = 1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfaadac63, 255.0f,   &v31);
    *(uint32_u *)&g_14919aa80 = f32_to_i32_trunc(as_f32((uint32_t)v31));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9cc4f75d, 255.0f,   &v32);
    *(uint32_u *)&g_14919aa84 = f32_to_i32_trunc(as_f32((uint32_t)v32));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9ec30e4b, 0.0f,   &v33);
    *(uint32_u *)&g_14919aa88 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x80bcdb53, 1.0f,   &v34);
    *(uint32_u *)&g_14919aa8c = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda29fb03, 511.0f,   &v35);
    *(uint32_u *)&g_14919aaa8 = f32_to_i32_trunc(as_f32((uint32_t)v35));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb17110aa, 511.0f,   &v36);
    *(uint32_u *)&g_14919aab4 = f32_to_i32_trunc(as_f32((uint32_t)v36));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeaee02cb, 511.0f,   &v37);
    *(uint32_u *)&g_14919aaac = f32_to_i32_trunc(as_f32((uint32_t)v37));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4a3dcf26, 511.0f,   &v38);
    *(uint32_u *)&g_14919aab8 = f32_to_i32_trunc(as_f32((uint32_t)v38));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x34c58388, 511.0f,   &v39);
    *(uint32_u *)&g_14919aab0 = f32_to_i32_trunc(as_f32((uint32_t)v39));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb65cf900, 511.0f,   &v40);
    *(uint32_u *)&g_14919aabc = f32_to_i32_trunc(as_f32((uint32_t)v40));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b38d37d, 0.0f,   &v41);
    *(uint32_u *)&g_14919aa90 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2dccb93, 1.0f,   &v42);
    *(uint32_u *)&g_14919aa9c = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc61fb62f, 0.0f,   &v43);
    *(uint32_u *)&g_14919aa94 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2fa247a2, 1.0f,   &v44);
    *(uint32_u *)&g_14919aaa0 = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x93e9b976, 0.0f,   &v45);
    *(uint32_u *)&g_14919aa98 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8cda223f, 1.0f,   &v46);
    *(uint32_u *)&g_14919aaa4 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe57ffb66, 2.0f,   &v47);
    *(uint32_u *)&g_14919aa7c = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2a6da2f2, 0.0f,   &v48);
    *(uint8_t *)&g_14919aac0 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v48)) != 0;
    *(v256_u *)&g_1491ac8cc = *(v256_u *)&g_14919aa7c;
    *(v256_u *)&g_1491ac8ec = *(v256_u *)&g_14919aa9c;
    *(uint64_u *)&g_1491ac90c = *(uint64_u *)&g_14919aabc;
    *(uint8_t *)&g_14919ab0a = 1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c3ce642, 255.0f,   &v49);
    *(uint32_u *)&g_14919aac8 = f32_to_i32_trunc(as_f32((uint32_t)v49));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9fbcae18, 255.0f,   &v50);
    *(uint32_u *)&g_14919aacc = f32_to_i32_trunc(as_f32((uint32_t)v50));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c89084f, 0.0f,   &v51);
    *(uint32_u *)&g_14919aad0 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6003583b, 1.0f,   &v52);
    *(uint32_u *)&g_14919aad4 = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7f1855ea, 511.0f,   &v53);
    *(uint32_u *)&g_14919aaf0 = f32_to_i32_trunc(as_f32((uint32_t)v53));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb91fc835, 511.0f,   &v54);
    *(uint32_u *)&g_14919aafc = f32_to_i32_trunc(as_f32((uint32_t)v54));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xac5a0034, 511.0f,   &v55);
    *(uint32_u *)&g_14919aaf4 = f32_to_i32_trunc(as_f32((uint32_t)v55));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b8965, 511.0f,   &v56);
    *(uint32_u *)&g_14919ab00 = f32_to_i32_trunc(as_f32((uint32_t)v56));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3b220ed5, 511.0f,   &v57);
    *(uint32_u *)&g_14919aaf8 = f32_to_i32_trunc(as_f32((uint32_t)v57));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4907e1b1, 511.0f,   &v58);
    *(uint32_u *)&g_14919ab04 = f32_to_i32_trunc(as_f32((uint32_t)v58));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb6494aa8, 0.0f,   &v59);
    *(uint32_u *)&g_14919aad8 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xff805445, 1.0f,   &v60);
    *(uint32_u *)&g_14919aae4 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x21712c5, 0.0f,   &v61);
    *(uint32_u *)&g_14919aadc = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d101e1d, 1.0f,   &v62);
    *(uint32_u *)&g_14919aae8 = v62;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbcf78759, 0.0f,   &v63);
    *(uint32_u *)&g_14919aae0 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc609907d, 1.0f,   &v64);
    *(uint32_u *)&g_14919aaec = v64;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb810d3e, 2.0f,   &v65);
    *(uint32_u *)&g_14919aac4 = v65;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5b9f7887, 0.0f,   &v66);
    *(uint8_t *)&g_14919ab08 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v66)) != 0;
    *(v256_u *)&g_1491ac914 = *(v256_u *)&g_14919aac4;
    *(v256_u *)&g_1491ac934 = *(v256_u *)&g_14919aae4;
    *(uint64_u *)&g_1491ac954 = *(uint64_u *)&g_14919ab04;
    return;
}

void sub_145788ee0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v20, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v58, v60, v62, v64;
    uint32_t v12, v16, v19, v21, v23, v57, v59, v61, v63;
    uint64_t v34, v37, v40, v43;
    uint8_t v52;
    uint8_t local_178[256];

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbbe8a231, 1.0f,   &v1);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4916fd14, 1.0f,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcf6021f7, 1.0f,   &v3);
    *(uint128_t *)&g_1488cd8e0 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 2, 3), v1, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcc44842, 1000.0f,   &v4);
    *(uint32_u *)&g_146b52074 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29207fa4, 1000.0f,   &v5);
    *(uint32_u *)&g_1488cd8f0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf696137c, 1000.0f,   &v6);
    *(uint32_u *)&g_1488cd8f4 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4dd98bdf, 1000.0f,   &v7);
    *(uint32_u *)&g_1488cd8f8 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x37523ea3, 1000.0f,   &v8);
    *(uint128_t *)&g_1488cd900 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_1488cd8f0, (uint128_t)*(uint32_u *)&g_1488cd8f4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_1488cd8f8, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe1d3b26f, 0.1f,   &v9);
    *(uint32_u *)&g_146b52078 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xea19f55e, 1.5f,   &v10);
    *(uint32_u *)&g_146b5207c = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x212d35a, 0.05f,   &v11);
    v12 = *(uint32_u *)&g_146b52084;
    *(uint32_u *)&g_146b52080 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x138701f3, v12,   &v13);
    *(uint32_u *)&g_146b52084 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd3eb8713, 80.0f,   &v14);
    *(uint32_u *)&g_146b52088 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9bd2f333, 0.0f,   &v15);
    v16 = *(uint32_u *)&g_146b52090;
    *(uint32_u *)&g_146b5208c = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x858623db, v16,   &v17);
    *(uint32_u *)&g_146b52090 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcf466f90, 0.0f,   &v18);
    v19 = *(uint32_u *)&g_146b52098;
    *(uint32_u *)&g_146b52094 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe3f4fd3e, v19,   &v20);
    v21 = *(uint32_u *)&g_146b5209c;
    *(uint32_u *)&g_146b52098 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xefbef177, v21,   &v22);
    v23 = *(uint32_u *)&g_146b520a0;
    *(uint32_u *)&g_146b5209c = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa761ea8, v23,   &v24);
    *(uint32_u *)&g_146b520a0 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5c32cb6a, 8.0f,   &v25);
    *(uint32_u *)&g_146b52060 = f32_to_i32_trunc(as_f32((uint32_t)v25));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2743c93c, 20.0f,   &v26);
    *(uint32_u *)&g_146b52064 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa6804427, 20.0f,   &v27);
    *(uint32_u *)&g_146b52068 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9d9b236, 22.0f,   &v28);
    *(uint32_u *)&g_146b5206c = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x66f91ec1, 0.5f,   &v29);
    *(uint32_u *)&g_146b52070 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xab881670, 150.0f,   &v30);
    *(uint32_u *)&g_1488cd910 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x67cfb64b, 75.0f,   &v31);
    *(uint32_u *)&g_146b520a4 = v31;
    sub_14501aca0(0xf412f9d1, 100.0f);
    sub_14501aca0(0xac6643c0, 0.0f);
    sub_14501aca0(0xc0feac95, 1.0f);
    sub_14501aca0(0xe64ba9f7, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6ba120fa, 0.2f,   &v32);
    *(uint32_u *)&g_1488cd8a0 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc889e18b, 1.0f,   &v33);
    *(uint32_u *)&g_1488cd890 = v33;
    sub_144e4cc20(local_178, ((void *)("ped.light%d.direction.basedaxis")), 0);
    v34 = sub_144fc21d0(local_178, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v34, 0.0f,   &v35);
    *(uint32_u *)&g_1488cd880 = ((uint64_t)(as_f32((uint32_t)v35) != 1.0f) << 1) + 2;
    sub_14501aca0(0xec150492, 0.0f);
    sub_14501aca0(0xfa5ba11f, 0.565f);
    sub_14501aca0(0xd0bc4ddd, -0.825f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc889e18b, 1.0f,   &v36);
    *(uint32_u *)&g_1488cd894 = v36;
    sub_144e4cc20(local_178, ((void *)("ped.light%d.direction.basedaxis")), 1);
    v37 = sub_144fc21d0(local_178, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v37, 0.0f,   &v38);
    *(uint32_u *)&g_1488cd884 = ((uint64_t)(as_f32((uint32_t)v38) != 1.0f) << 1) + 2;
    sub_14501aca0(0xec150492, 0.0f);
    sub_14501aca0(0xfa5ba11f, 0.565f);
    sub_14501aca0(0xd0bc4ddd, -0.825f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc889e18b, 1.0f,   &v39);
    *(uint32_u *)&g_1488cd898 = v39;
    sub_144e4cc20(local_178, ((void *)("ped.light%d.direction.basedaxis")), 2);
    v40 = sub_144fc21d0(local_178, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v40, 0.0f,   &v41);
    *(uint32_u *)&g_1488cd888 = ((uint64_t)(as_f32((uint32_t)v41) != 1.0f) << 1) + 2;
    sub_14501aca0(0xec150492, 0.0f);
    sub_14501aca0(0xfa5ba11f, 0.565f);
    sub_14501aca0(0xd0bc4ddd, -0.825f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc889e18b, 1.0f,   &v42);
    *(uint32_u *)&g_1488cd89c = v42;
    sub_144e4cc20(local_178, ((void *)("ped.light%d.direction.basedaxis")), 3);
    v43 = sub_144fc21d0(local_178, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v43, 0.0f,   &v44);
    *(uint32_u *)&g_1488cd88c = ((uint64_t)(as_f32((uint32_t)v44) != 1.0f) << 1) + 2;
    sub_14501aca0(0xec150492, 0.0f);
    sub_14501aca0(0xfa5ba11f, 0.565f);
    sub_14501aca0(0xd0bc4ddd, -0.825f);
    sub_14501aca0(0xc8468d78, 6.0f);
    sub_14501aca0(0x3690fd01, 7.0f);
    sub_14501aca0(0x79df35b3, 20.0f);
    sub_14501aca0(0x5240e636, 21.0f);
    sub_14501aca0(0xf7c491c7, 16.0f);
    sub_14501aca0(0x56a1f7fd, 0.0f);
    sub_14501aca0(0x82ad1e9d, 0.65f);
    sub_14501aca0(0xb746a739, 0.3f);
    sub_14501aca0(0xff5ba29, 0.65f);
    sub_14501aca0(0x6d79d648, 0.3f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87aa9529, 6.0f,   &v45);
    *(uint32_u *)&g_146b520a8 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b6ca25d, 18.0f,   &v46);
    *(uint32_u *)&g_146b520ac = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa0bcba34, 1.0f,   &v47);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8434fee1, 1.0f,   &v48);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x38efb23, 1.0f,   &v49);
    *(uint128_t *)&g_1488cd8b0 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v48, 0, 4, 2, 3), v47, 0, 1, 4, 3), v49, 0, 1, 2, 4);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9bfc19ce, 1000.0f,   &v50);
    *(uint32_u *)&g_1488cd8c0 = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x651a67f, 0.0f,   &v51);
    v52 = *(uint8_t *)&g_146b520bc;
    *(uint32_u *)&g_1488cd8c4 = v51;
    if (v52 != 0) {
        v53 = 0x3f800000;
    } else {
        v53 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe227d2ef, v53,   &v54);
    *(uint8_t *)&g_146b520bc = as_f32((uint32_t)v54) > 0.0f;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b520bd != 0), 1)) {
        v55 = 0x3f800000;
    } else {
        v55 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x69ca926a, v55,   &v56);
    v57 = *(uint32_u *)&g_146b520c0;
    *(uint8_t *)&g_146b520bd = as_f32((uint32_t)v56) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54b05e0f, v57,   &v58);
    v59 = *(uint32_u *)&g_146b520c4;
    *(uint32_u *)&g_146b520c0 = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf75a6d7, v59,   &v60);
    v61 = *(uint32_u *)&g_146b520c8;
    *(uint32_u *)&g_146b520c4 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbde0d79a, v61,   &v62);
    v63 = *(uint32_u *)&g_146b520cc;
    *(uint32_u *)&g_146b520c8 = v62;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xba53ff0, v63,   &v64);
    *(uint32_u *)&g_146b520cc = v64;
    return;
}

void sub_1457896a0(void)
{
    uint64_t v1, v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34;
    void *v2;
    uint128_t v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    uint8_t local_138[256];

    v1 = 0;
    v2 = (void *)&g_148f02b70;
    do {
        v3 = *(uint64_u *)(g_146500490 + v1);
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 0);
        v4 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v4, 0.0f,   &v5);
        *(uint32_u *)(((char *)(v2)) - 240) = v5;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 1);
        v6 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v6, 0.0f,   &v7);
        *(uint32_u *)(((char *)(v2)) - 224) = v7;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 2);
        v8 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v8, 0.0f,   &v9);
        *(uint32_u *)(((char *)(v2)) - 208) = v9;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 3);
        v10 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v10, 0.0f,   &v11);
        *(uint32_u *)(((char *)(v2)) - 192) = v11;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 4);
        v12 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v12, 0.0f,   &v13);
        *(uint32_u *)(((char *)(v2)) - 176) = v13;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 5);
        v14 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v14, 0.0f,   &v15);
        *(uint32_u *)(((char *)(v2)) - 160) = v15;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 6);
        v16 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v16, 0.0f,   &v17);
        *(uint32_u *)(((char *)(v2)) - 144) = v17;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 7);
        v18 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v18, 0.0f,   &v19);
        *(uint32_u *)(((char *)(v2)) - 128) = v19;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 8);
        v20 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v20, 0.0f,   &v21);
        *(uint32_u *)(((char *)(v2)) - 112) = v21;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 9);
        v22 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v22, 0.0f,   &v23);
        *(uint32_u *)(((char *)(v2)) - 96) = v23;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 10);
        v24 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v24, 0.0f,   &v25);
        *(uint32_u *)(((char *)(v2)) - 80) = v25;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 11);
        v26 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v26, 0.0f,   &v27);
        *(uint32_u *)(((char *)(v2)) - 64) = v27;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 12);
        v28 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v28, 0.0f,   &v29);
        *(uint32_u *)(((char *)(v2)) - 48) = v29;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 13);
        v30 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v30, 0.0f,   &v31);
        *(uint32_u *)(((char *)(v2)) - 32) = v31;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 14);
        v32 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v32, 0.0f,   &v33);
        *(uint32_u *)(((char *)(v2)) - 16) = v33;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_138, ((void *)("ped.detail%s[%d].roughness")), v3, 15);
        v34 = sub_144fc21d0(local_138, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v34, 0.0f,   &v35);
        *(uint32_u *)v2 = v35;
        v1 = v1 + 8;
        v2 = ((char *)(v2)) + 256;
    } while (v1 != 24);
    return;
}

void sub_145789e60(void)
{
    struct s_145789e60_32 *v1;
    uint16_t v2, v4;
    uint64_t v3;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_0 *v8;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_0 *v10;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_0 *v12;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    struct s_145789e60_33 *v16;
    uint8_t local_44[12];

    v1 = (struct s_145789e60_32 *)sub_141adcc20(((void *)("ptx_prerender")), 0);
    *(ptr_u *)&g_149dd7f20 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_149dd7fd0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x9a681c76);
    *(uint8_t *)&g_149dd7fd1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x4928e825);
    *(uint8_t *)&g_149dd7fd2 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x6ada7bce);
    *(uint8_t *)&g_149dd7fd3 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x7fed08a1);
    *(uint8_t *)&g_149dd7fd4 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf66e7a49);
    *(uint8_t *)&g_149dd7fd5 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x7053d07c);
    *(uint8_t *)&g_149dd7fd6 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x2cf7ea63);
    *(uint8_t *)&g_149dd7fd7 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf167921);
    *(uint8_t *)&g_149dd7fd8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xdcf83537);
    *(uint8_t *)&g_149dd7fd9 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xc30f5d42);
    *(uint8_t *)&g_149dd7fda = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x4dcbf67e);
    *(uint8_t *)&g_149dd7fdb = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xbf24d8ac);
    *(uint8_t *)&g_149dd7fdc = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xda73f1c1);
    *(uint8_t *)&g_149dd7fdd = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x27774cbc);
    *(uint8_t *)&g_149dd7fde = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xeceb2a58);
    *(uint8_t *)&g_149dd7fdf = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x6324de0c);
    *(uint8_t *)&g_149dd7fe0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x8f11c2c4);
    *(uint8_t *)&g_149dd7fe1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x92c84085);
    *(uint16_u *)&g_149dd7ffe = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x5da02933, 3, 133);
    *(uint16_u *)&g_149dd8000 = (uint16_t)sub_1408e8930(0x81363160, 3);
    *(uint16_u *)&g_149dd8002 = (uint16_t)sub_1408e8930(0xf4bef167, 0);
    *(uint16_u *)&g_149dd8004 = (uint16_t)sub_1408e8930(0xe3fa14d3, 0);
    *(uint16_u *)&g_149dd8006 = (uint16_t)sub_1408e8930(0xd8fd6c31, 0);
    *(uint16_u *)&g_149dd8008 = (uint16_t)sub_1408e8930(0xbfd9b6eb, 0);
    *(uint16_u *)&g_149dd800a = (uint16_t)sub_1408e8930(0xa9da8b31, 0);
    *(uint16_u *)&g_149dd800c = (uint16_t)sub_1408e8930(0x5456d44b, 0);
    *(uint16_u *)&g_149dd800e = (uint16_t)sub_1408e8930(0xcee40246, 0);
    *(uint16_u *)&g_149dd8010 = (uint16_t)sub_1408e8930(0x22ed414c, 0);
    *(uint16_u *)&g_149dd8012 = (uint16_t)sub_1408e8930(0x7ed4b1d4, 0);
    *(uint16_u *)&g_149dd8014 = (uint16_t)sub_1408e8930(0xde8be649, 0);
    *(uint16_u *)&g_149dd7fe2 = (uint16_t)sub_1408e8930(0x93fec81d, 1);
    *(uint16_u *)&g_149dd7fe4 = (uint16_t)sub_1408e8930(0x5f140b9b, 1);
    *(uint16_u *)&g_149dd7fe6 = (uint16_t)sub_1408e8930(0xcd73a168, 1);
    *(uint16_u *)&g_149dd7fe8 = (uint16_t)sub_1408e8930(0x41fc728, 1);
    *(uint16_u *)&g_149dd7fea = (uint16_t)sub_1408e8930(0x522d9349, 1);
    *(uint16_u *)&g_149dd7fec = (uint16_t)sub_1408e8930(0xa3693eff, 1);
    *(uint16_u *)&g_149dd7fee = (uint16_t)sub_1408e8930(0xce67df68, 1);
    *(uint16_u *)&g_149dd7ff0 = (uint16_t)sub_1408e8930(0xf6c80a81, 1);
    *(uint16_u *)&g_149dd7ff2 = (uint16_t)sub_1408e8930(0x61ecaf4d, 1);
    *(uint16_u *)&g_149dd7ff4 = (uint16_t)sub_1408e8930(0xd1377117, 1);
    *(uint16_u *)&g_149dd7ff6 = (uint16_t)sub_1408e8930(0xb9aec58e, 1);
    *(uint16_u *)&g_149dd7ff8 = (uint16_t)sub_1408e8930(0x7adc29dd, 1);
    *(uint16_u *)&g_149dd7ffa = (uint16_t)sub_1408e8930(0xb64b096d, 1);
    *(uint16_u *)&g_149dd7ffc = (uint16_t)sub_1408e8930(0x73c3b6a9, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_14578a6f0)(169);
    v3 = *(uint64_u *)&g_149dd7f40;
    v4 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v5 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, v4, 1, 0, 136, 0, 255, 42, v3);
    *(ptr_u *)&g_149dd7f40 = v5;
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149dd7f48));
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f48 = ((uint64_u)(sub_1406eb740(v5, ((struct s_14005d3e0_1 *)(local_44)), v6)));
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, v4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149dd7f50);
    *(ptr_u *)&g_149dd7f50 = v7;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f58 = ((uint64_u)(sub_1406eb740(v7, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f58)))));
    v8 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, v4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149dd7f60);
    *(ptr_u *)&g_149dd7f60 = v8;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f68 = ((uint64_u)(sub_1406eb740(v8, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f68)))));
    v9 = (struct s_1406eb740_0 *)sub_1406ebaa0(1536, v4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149dd7f70);
    *(ptr_u *)&g_149dd7f70 = v9;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f78 = ((uint64_u)(sub_1406eb740(v9, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f78)))));
    v10 = (struct s_1406eb740_0 *)sub_1406ebaa0(1536, 8, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_149dd7f80);
    *(ptr_u *)&g_149dd7f80 = v10;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f88 = ((uint64_u)(sub_1406eb740(v10, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f88)))));
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, 12, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_149dd7fc0);
    *(ptr_u *)&g_149dd7fc0 = v11;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7fc8 = ((uint64_u)(sub_1406eb740(v11, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fc8)))));
    sub_1410c4cc0(*(uint64_u *)&g_149dd7f20, ((struct s_140040ec0_56 *)(&g_149dd8016)), ((struct s_1407f0320_2 *)(&g_149dd8026)));
    sub_1410c4d90(((struct s_1410c4be0_32 *)(*(uint64_u *)&g_149dd7f20)), ((struct s_1410c4d90_1 *)(&g_149dd802c)), &g_149dd8040);
    v12 = (struct s_1406eb740_0 *)sub_1406ebaa0(4096, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_149dd7f90);
    *(ptr_u *)&g_149dd7f90 = v12;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7f98 = ((uint64_u)(sub_1406eb740(v12, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f98)))));
    v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_149dd7fb0);
    *(ptr_u *)&g_149dd7fb0 = v13;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    *(uint64_u *)&g_149dd7fb8 = ((uint64_u)(sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fb8)))));
    v14 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x3000, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_149dd7fa0);
    *(ptr_u *)&g_149dd7fa0 = v14;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    v15 = (struct s_1406eb740_2 *)sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_44)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fa8)));
    v16 = ((struct s_144ebd560_34 *)(*(ptr_u *)&g_14a943760));
    *(ptr_u *)&g_149dd7fa8 = v15;
    sub_14578a7e0(((struct s_14334ebb0_0 *)(&g_149dd7ec0)), v16->f0x29530_32);
    sub_14578a7e0(((struct s_14334ebb0_0 *)(&g_149dd7ef0)), 0xc800);
    sub_1415f2620();
    if (*(uint32_u *)&g_149dd7e80 <= 1535) {
        sub_14578a680(((struct s_140003fc0_0 *)(&g_149dd7e80)));
    }
    *(uint32_u *)&g_149dd7e84 = 0;
    if (*(uint32_u *)&g_149dd7e90 <= 1535) {
        sub_14578a680(((struct s_140003fc0_0 *)(&g_149dd7e90)));
    }
    (void)(atomic_xchg32((uint64_t)&g_149dd7e94, 0));
    return;
}

void sub_14578a680(struct s_14578a680_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, 0x3000);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)a1->f0x4_32 << 3);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1536;
    return;
}

uint64_t sub_14578a6f0(void)
{
    struct s_1406b9a20_0 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    uint64_t v4;

    v1 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149dd7f30));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1406b9a20(v1);
        *(uint64_u *)&g_149dd7f30 = 0;
    }
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149dd7f38));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141b78860(v2);
        *(uint64_u *)&g_149dd7f38 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_149dd7f28));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14529c130(v3);
        *(uint64_u *)&g_149dd7f28 = 0;
    }
    v4 = sub_14578a760();
    return sub_14578a910((uint16_t)v4);
}

int32_t sub_14578a760(void)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5, v6;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    if (__builtin_expect(!!(v2 == (uint32_t)v1 + 1), 0)) {
        v3 = *(uint32_u *)(g_14a924774 + (int64_t)*(int32_u *)&g_14a924828 * 44);
    } else {
        v4 = v2;
        for (;;) {
            if ((int32_t)v4 > 0) goto continue_14578a7ad;
            v5 = atomic_cas32((uint64_t)&g_14a9246f0, (uint32_t)v4, (uint32_t)(v4 - 1));
            if ((uint32_t)v4 == v5) {
                v3 = *(uint32_u *)(g_14a924774 + (int64_t)*(int32_u *)&g_14a924828 * 44);
                v6 = atomic_add32((uint64_t)&g_14a9246f0, 1);
                break;
            }
        continue_14578a7ad:
            pause();
            v4 = *(uint32_u *)&g_14a9246f0;
        }
    }
    return v3;
}

void sub_14578a7e0(struct s_14578a7e0_0 *a1, uint32_t a2)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    uint8_t local_44[12];

    v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(a2, 8, 1, 0, 136, 0, 45, 0, a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_1406eb740_2 *)a1->f0x18_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    a1->f0x18_64 = ((uint64_t)(sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_44)), v2)));
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(a2, 8, 1, 0, 136, 0, 45, 0, a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v3;
    v4 = (struct s_1406eb740_2 *)a1->f0x20_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    a1->f0x20_64 = ((uint64_t)(sub_1406eb740(v3, ((struct s_14005d3e0_1 *)(local_44)), v4)));
    v5 = (struct s_1406eb740_0 *)sub_1406ebaa0(a2, 8, 1, 0, 136, 0, 45, 0, a1->f0x10_64);
    a1->f0x10_64 = (uint64_t)v5;
    v6 = (struct s_1406eb740_2 *)a1->f0x28_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    a1->f0x28_64 = ((uint64_t)(sub_1406eb740(v5, ((struct s_14005d3e0_1 *)(local_44)), v6)));
    return;
}

uint64_t sub_14578a910(uint16_t a1)
{
    struct class_1461e0498 *v1;
    struct s_1416471a0_0 *v2;
    struct s_140f7d260_2 *v3;
    uint64_t v4;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[28];
    uint8_t local_26[14];

    local_54 = 0x43000000;
    *(uint128_t *)local_48 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_26)), 42, a1, a1, 1, 0, 255, 1, 1);
    v1 = ((struct class_1461e0498 *)(*(ptr_u *)&g_149dd7f28));
    local_50 = 0;
    v2 = (struct s_1416471a0_0 *)sub_141647940(0x820052, &local_50, v1, ((struct s_140164db0_1 *)(local_26)), ((uint64_t)(local_48)), 0, 136, ((uint64_t)(&local_54)));
    if (v2 != NULL) {
        *(uint64_u *)&g_149dd7f38 = ((uint64_u)(sub_1416471a0(v2, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f38)))));
    }
    *(ptr_u *)&g_149dd7f28 = v2;
    v3 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_149dd7f30));
    *(uint64_u *)local_48 = 2;
    *(uint64_u *)&local_48[8] = 15;
    *(uint32_u *)&local_48[16] = 4095;
    *(uint64_u *)&local_48[20] = 0x143000000000000;
    v4 = sub_141ce8b90(v2, ((struct s_140f7d260_1 *)(local_48)), v3);
    *(uint64_u *)&g_149dd7f30 = v4;
    return v4;
}

void class_146674da0::vf3()
{
    uint128_t xmm10;
    int32_t v1;
    void *v2;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v32, v36, v39, v41, v44, v52, v53, v58, v66, v86, v90, v94, v97, v105, v110, v118;
    uint64_t v4, v5, v9, v26, v27, v28, v33, v34, v35, v37, v48, v49, v50, v51, v59, v62, v63, v67, v81,
        v82, v83, v87, v88, v89, v91, v101, v102, v103, v104, v111, v114, v115, v119;
    v256_t v6, v7, v29, v30, v31, v38, v40, v42, v43, v45, v46, v47, v54, v55, v56, v57, v60, v61, v64,
        v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85, v92, v93, v95,
        v96, v98, v99, v100, v106, v107, v108, v109, v112, v113, v116, v117, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint32_t)(v1 + 31) >> 5;
    v5 = (v4 << 10) + (v4 << 11);
    v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0x9, 0x8);
    v14 = u128(0xb, 0xa);
    v15 = u128(0xd, 0xc);
    v16 = u128(0xf, 0xe);
    v17 = u128(0x11, 0x10);
    v18 = u128(0x13, 0x12);
    v19 = u128(0x15, 0x14);
    v20 = u128(0x17, 0x16);
    v21 = u128(0x19, 0x18);
    v22 = u128(0x1b, 0x1a);
    v23 = u128(0x1d, 0x1c);
    v24 = u128(0x1f, 0x1e);
    do {
        v25 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v3);
        v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 20) = 0;
        }
        if (((uint8_t)(v28 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 116) = 0;
        }
        v29 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = concat256_128(v10, v8);
        v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v33 = v_truncsats32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 212) = 0;
        }
        v34 = v_truncsats32to16x4(extract128_256(v31, 128));
        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 308) = 0;
        }
        v36 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v37 = v_truncsats32to16x4(v36);
        v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v3);
        v39 = v_truncsats32to16x8(v7);
        v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        v41 = extract16_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 404) = 0;
        }
        v42 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v43 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
        v44 = extract32_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 500) = 0;
        }
        v45 = concat256_128(v12, v11);
        v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v47 = concat256_128(v_truncsats32to16x8(v46), v39);
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 596) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 692) = 0;
        }
        v50 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v3);
        v52 = ((uint128_t)v51 << 64) | v51;
        v53 = v_truncsats16to8x16(v7);
        v54 = concat256_128(v53, v_truncsats16to8x16(v_zext16to32x8(v52)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 788) = 0;
        }
        v55 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 884) = 0;
        }
        v56 = concat256_128(v14, v13);
        v57 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ v3);
        v60 = zext256_128(((uint128_t)v59 << 64) | v59);
        v61 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 980) = 0;
        }
        v62 = v_truncsats32to16x4(extract128_256(v57, 128));
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v3);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1076) = 0;
        }
        v66 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v67 = v_truncsats32to16x4(v66);
        v68 = zext256_128((((uint128_t)v67 << 64) | v67) ^ v3);
        v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v39);
        v70 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1172) = 0;
        }
        v71 = zext256_128(v_shuffle16x8(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v39);
        v73 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1268) = 0;
        }
        v74 = concat256_128(v16, v15);
        v75 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v76 = concat256_128(v_truncsats32to16x8(v75), v39);
        v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v78 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1364) = 0;
        }
        v79 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v80 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1460) = 0;
        }
        v81 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v3);
        v83 = v_truncsats16to8x8(((uint128_t)v82 << 64) | v82);
        if (((uint8_t)v83 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1556) = 0;
        }
        if (((uint8_t)(v83 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1652) = 0;
        }
        v84 = concat256_128(v18, v17);
        v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v87 = v_truncsats32to16x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1748) = 0;
        }
        v88 = v_truncsats32to16x4(extract128_256(v85, 128));
        v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1844) = 0;
        }
        v90 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v91 = v_truncsats32to16x4(v90);
        v92 = zext256_128((((uint128_t)v91 << 64) | v91) ^ v3);
        v93 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
        v94 = extract16_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1940) = 0;
        }
        v95 = zext256_128(v_shuffle16x8(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v96 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
        v97 = extract32_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2036) = 0;
        }
        v98 = concat256_128(v20, v19);
        v99 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v100 = concat256_128(v_truncsats32to16x8(v99), v39);
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2132) = 0;
        }
        v102 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2228) = 0;
        }
        v103 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v3);
        v105 = ((uint128_t)v104 << 64) | v104;
        v106 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v105)), v53);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2324) = 0;
        }
        v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v105), zext256_128(v105), 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2420) = 0;
        }
        v108 = concat256_128(v22, v21);
        v109 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v110 = extract32_256(v_shuffle16x16(v109, v109, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v111 = v_truncsats32to16x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0) ^ v3);
        v112 = zext256_128(((uint128_t)v111 << 64) | v111);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2516) = 0;
        }
        v114 = v_truncsats32to16x4(extract128_256(v109, 128));
        v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v3);
        v116 = zext256_128(((uint128_t)v115 << 64) | v115);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2612) = 0;
        }
        v118 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v119 = v_truncsats32to16x4(v118);
        v120 = zext256_128((((uint128_t)v119 << 64) | v119) ^ v3);
        v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v39);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2708) = 0;
        }
        v123 = zext256_128(v_shuffle16x8(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v124 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v39);
        v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2804) = 0;
        }
        v126 = concat256_128(v24, v23);
        v127 = v_sgt64x4(xor256(v126, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v128 = concat256_128(v_truncsats32to16x8(v127), v39);
        v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2900) = 0;
        }
        v131 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2996) = 0;
        }
        v133 = v_add64x4(v30, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v45, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v56, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v74, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v98, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v108, v256(0x20, 0x20, 0x20, 0x20));
        v140 = v_add64x4(v126, v256(0x20, 0x20, 0x20, 0x20));
        v9 = v9 + 3072;
        v8 = trunc128_256(v133);
        v10 = extract128_256(v133, 128);
        v11 = trunc128_256(v134);
        v12 = extract128_256(v134, 128);
        v13 = trunc128_256(v135);
        v14 = extract128_256(v135, 128);
        v15 = trunc128_256(v136);
        v16 = extract128_256(v136, 128);
        v17 = trunc128_256(v137);
        v18 = extract128_256(v137, 128);
        v19 = trunc128_256(v138);
        v20 = extract128_256(v138, 128);
        v21 = trunc128_256(v139);
        v22 = extract128_256(v139, 128);
        v23 = trunc128_256(v140);
        v24 = extract128_256(v140, 128);
    } while (v5 != v9);
    return;
}

void class_146674ce0::vf3()
{
    uint128_t xmm10;
    int32_t v1;
    void *v2;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v32, v36, v39, v41, v44, v52, v53, v58, v66, v86, v90, v94, v97, v105, v110, v118;
    uint64_t v4, v5, v9, v26, v27, v28, v33, v34, v35, v37, v48, v49, v50, v51, v59, v62, v63, v67, v81,
        v82, v83, v87, v88, v89, v91, v101, v102, v103, v104, v111, v114, v115, v119;
    v256_t v6, v7, v29, v30, v31, v38, v40, v42, v43, v45, v46, v47, v54, v55, v56, v57, v60, v61, v64,
        v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85, v92, v93, v95,
        v96, v98, v99, v100, v106, v107, v108, v109, v112, v113, v116, v117, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint32_t)(v1 + 31) >> 5;
    v5 = (v4 << 9) + (v4 << 11);
    v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0x9, 0x8);
    v14 = u128(0xb, 0xa);
    v15 = u128(0xd, 0xc);
    v16 = u128(0xf, 0xe);
    v17 = u128(0x11, 0x10);
    v18 = u128(0x13, 0x12);
    v19 = u128(0x15, 0x14);
    v20 = u128(0x17, 0x16);
    v21 = u128(0x19, 0x18);
    v22 = u128(0x1b, 0x1a);
    v23 = u128(0x1d, 0x1c);
    v24 = u128(0x1f, 0x1e);
    do {
        v25 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v3);
        v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 20) = 0;
        }
        if (((uint8_t)(v28 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 100) = 0;
        }
        v29 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = concat256_128(v10, v8);
        v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v33 = v_truncsats32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 180) = 0;
        }
        v34 = v_truncsats32to16x4(extract128_256(v31, 128));
        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 260) = 0;
        }
        v36 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v37 = v_truncsats32to16x4(v36);
        v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v3);
        v39 = v_truncsats32to16x8(v7);
        v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        v41 = extract16_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 340) = 0;
        }
        v42 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v43 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
        v44 = extract32_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 420) = 0;
        }
        v45 = concat256_128(v12, v11);
        v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v47 = concat256_128(v_truncsats32to16x8(v46), v39);
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 500) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 580) = 0;
        }
        v50 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v3);
        v52 = ((uint128_t)v51 << 64) | v51;
        v53 = v_truncsats16to8x16(v7);
        v54 = concat256_128(v53, v_truncsats16to8x16(v_zext16to32x8(v52)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 660) = 0;
        }
        v55 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 740) = 0;
        }
        v56 = concat256_128(v14, v13);
        v57 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ v3);
        v60 = zext256_128(((uint128_t)v59 << 64) | v59);
        v61 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 820) = 0;
        }
        v62 = v_truncsats32to16x4(extract128_256(v57, 128));
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v3);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 900) = 0;
        }
        v66 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v67 = v_truncsats32to16x4(v66);
        v68 = zext256_128((((uint128_t)v67 << 64) | v67) ^ v3);
        v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v39);
        v70 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 980) = 0;
        }
        v71 = zext256_128(v_shuffle16x8(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v39);
        v73 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1060) = 0;
        }
        v74 = concat256_128(v16, v15);
        v75 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v76 = concat256_128(v_truncsats32to16x8(v75), v39);
        v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v78 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1140) = 0;
        }
        v79 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v80 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1220) = 0;
        }
        v81 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v3);
        v83 = v_truncsats16to8x8(((uint128_t)v82 << 64) | v82);
        if (((uint8_t)v83 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1300) = 0;
        }
        if (((uint8_t)(v83 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1380) = 0;
        }
        v84 = concat256_128(v18, v17);
        v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v87 = v_truncsats32to16x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1460) = 0;
        }
        v88 = v_truncsats32to16x4(extract128_256(v85, 128));
        v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1540) = 0;
        }
        v90 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v91 = v_truncsats32to16x4(v90);
        v92 = zext256_128((((uint128_t)v91 << 64) | v91) ^ v3);
        v93 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
        v94 = extract16_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1620) = 0;
        }
        v95 = zext256_128(v_shuffle16x8(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v96 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
        v97 = extract32_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1700) = 0;
        }
        v98 = concat256_128(v20, v19);
        v99 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v100 = concat256_128(v_truncsats32to16x8(v99), v39);
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1780) = 0;
        }
        v102 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1860) = 0;
        }
        v103 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v3);
        v105 = ((uint128_t)v104 << 64) | v104;
        v106 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v105)), v53);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1940) = 0;
        }
        v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v105), zext256_128(v105), 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2020) = 0;
        }
        v108 = concat256_128(v22, v21);
        v109 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v110 = extract32_256(v_shuffle16x16(v109, v109, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v111 = v_truncsats32to16x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0) ^ v3);
        v112 = zext256_128(((uint128_t)v111 << 64) | v111);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2100) = 0;
        }
        v114 = v_truncsats32to16x4(extract128_256(v109, 128));
        v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v3);
        v116 = zext256_128(((uint128_t)v115 << 64) | v115);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2180) = 0;
        }
        v118 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v119 = v_truncsats32to16x4(v118);
        v120 = zext256_128((((uint128_t)v119 << 64) | v119) ^ v3);
        v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v39);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2260) = 0;
        }
        v123 = zext256_128(v_shuffle16x8(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v124 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v39);
        v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2340) = 0;
        }
        v126 = concat256_128(v24, v23);
        v127 = v_sgt64x4(xor256(v126, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v128 = concat256_128(v_truncsats32to16x8(v127), v39);
        v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2420) = 0;
        }
        v131 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2500) = 0;
        }
        v133 = v_add64x4(v30, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v45, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v56, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v74, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v98, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v108, v256(0x20, 0x20, 0x20, 0x20));
        v140 = v_add64x4(v126, v256(0x20, 0x20, 0x20, 0x20));
        v9 = v9 + 2560;
        v8 = trunc128_256(v133);
        v10 = extract128_256(v133, 128);
        v11 = trunc128_256(v134);
        v12 = extract128_256(v134, 128);
        v13 = trunc128_256(v135);
        v14 = extract128_256(v135, 128);
        v15 = trunc128_256(v136);
        v16 = extract128_256(v136, 128);
        v17 = trunc128_256(v137);
        v18 = extract128_256(v137, 128);
        v19 = trunc128_256(v138);
        v20 = extract128_256(v138, 128);
        v21 = trunc128_256(v139);
        v22 = extract128_256(v139, 128);
        v23 = trunc128_256(v140);
        v24 = extract128_256(v140, 128);
    } while (v5 != v9);
    this->f0x2c_32 = 0;
    return;
}

void class_146674ca0::vf3()
{
    uint128_t xmm10;
    int32_t v1;
    void *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31,
        v35, v38, v40, v43, v51, v52, v57, v65, v85, v89, v93, v96, v104, v109, v117;
    uint64_t v4, v8, v25, v26, v27, v32, v33, v34, v36, v47, v48, v49, v50, v58, v61, v62, v66, v80, v81,
        v82, v86, v87, v88, v90, v100, v101, v102, v103, v110, v113, v114, v118;
    v256_t v5, v6, v28, v29, v30, v37, v39, v41, v42, v44, v45, v46, v53, v54, v55, v56, v59, v60, v63,
        v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v91, v92, v94,
        v95, v97, v98, v99, v105, v106, v107, v108, v111, v112, v115, v116, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint64_t)((uint32_t)(v1 + 31) >> 5) * 3584;
    v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x11, 0x10);
    v17 = u128(0x13, 0x12);
    v18 = u128(0x15, 0x14);
    v19 = u128(0x17, 0x16);
    v20 = u128(0x19, 0x18);
    v21 = u128(0x1b, 0x1a);
    v22 = u128(0x1d, 0x1c);
    v23 = u128(0x1f, 0x1e);
    do {
        v24 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v3);
        v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 20) = 0;
        }
        if (((uint8_t)(v27 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 132) = 0;
        }
        v28 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = concat256_128(v9, v7);
        v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v31 = extract32_256(v_shuffle16x16(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v32 = v_truncsats32to16x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 244) = 0;
        }
        v33 = v_truncsats32to16x4(extract128_256(v30, 128));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 356) = 0;
        }
        v35 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v36 = v_truncsats32to16x4(v35);
        v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v3);
        v38 = v_truncsats32to16x8(v6);
        v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        v40 = extract16_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 468) = 0;
        }
        v41 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v42 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
        v43 = extract32_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 580) = 0;
        }
        v44 = concat256_128(v11, v10);
        v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v46 = concat256_128(v_truncsats32to16x8(v45), v38);
        v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 692) = 0;
        }
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 804) = 0;
        }
        v49 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v3);
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_truncsats16to8x16(v6);
        v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
        if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 916) = 0;
        }
        v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1028) = 0;
        }
        v55 = concat256_128(v13, v12);
        v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v57 = extract32_256(v_shuffle16x16(v56, v56, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v58 = v_truncsats32to16x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ v3);
        v59 = zext256_128(((uint128_t)v58 << 64) | v58);
        v60 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1140) = 0;
        }
        v61 = v_truncsats32to16x4(extract128_256(v56, 128));
        v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v3);
        v63 = zext256_128(((uint128_t)v62 << 64) | v62);
        v64 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1252) = 0;
        }
        v65 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v66 = v_truncsats32to16x4(v65);
        v67 = zext256_128((((uint128_t)v66 << 64) | v66) ^ v3);
        v68 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v38);
        v69 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1364) = 0;
        }
        v70 = zext256_128(v_shuffle16x8(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v38);
        v72 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1476) = 0;
        }
        v73 = concat256_128(v15, v14);
        v74 = v_sgt64x4(xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v75 = concat256_128(v_truncsats32to16x8(v74), v38);
        v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v77 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1588) = 0;
        }
        v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v79 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1700) = 0;
        }
        v80 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v81 = v_truncsats32to16x4((((uint128_t)v80 << 64) | v80) ^ v3);
        v82 = v_truncsats16to8x8(((uint128_t)v81 << 64) | v81);
        if (((uint8_t)v82 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1812) = 0;
        }
        if (((uint8_t)(v82 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1924) = 0;
        }
        v83 = concat256_128(v17, v16);
        v84 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v85 = extract32_256(v_shuffle16x16(v84, v84, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v86 = v_truncsats32to16x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2036) = 0;
        }
        v87 = v_truncsats32to16x4(extract128_256(v84, 128));
        v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2148) = 0;
        }
        v89 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v90 = v_truncsats32to16x4(v89);
        v91 = zext256_128((((uint128_t)v90 << 64) | v90) ^ v3);
        v92 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
        v93 = extract16_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2260) = 0;
        }
        v94 = zext256_128(v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v95 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
        v96 = extract32_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2372) = 0;
        }
        v97 = concat256_128(v19, v18);
        v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v99 = concat256_128(v_truncsats32to16x8(v98), v38);
        v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2484) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2596) = 0;
        }
        v102 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v3);
        v104 = ((uint128_t)v103 << 64) | v103;
        v105 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v104)), v52);
        if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2708) = 0;
        }
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v104), zext256_128(v104), 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2820) = 0;
        }
        v107 = concat256_128(v21, v20);
        v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v109 = extract32_256(v_shuffle16x16(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v110 = v_truncsats32to16x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0) ^ v3);
        v111 = zext256_128(((uint128_t)v110 << 64) | v110);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2932) = 0;
        }
        v113 = v_truncsats32to16x4(extract128_256(v108, 128));
        v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v3);
        v115 = zext256_128(((uint128_t)v114 << 64) | v114);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3044) = 0;
        }
        v117 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v118 = v_truncsats32to16x4(v117);
        v119 = zext256_128((((uint128_t)v118 << 64) | v118) ^ v3);
        v120 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v38);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3156) = 0;
        }
        v122 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v123 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v38);
        v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3268) = 0;
        }
        v125 = concat256_128(v23, v22);
        v126 = v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v127 = concat256_128(v_truncsats32to16x8(v126), v38);
        v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3380) = 0;
        }
        v130 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3492) = 0;
        }
        v132 = v_add64x4(v29, v256(0x20, 0x20, 0x20, 0x20));
        v133 = v_add64x4(v44, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v73, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v83, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v125, v256(0x20, 0x20, 0x20, 0x20));
        v8 = v8 + 3584;
        v7 = trunc128_256(v132);
        v9 = extract128_256(v132, 128);
        v10 = trunc128_256(v133);
        v11 = extract128_256(v133, 128);
        v12 = trunc128_256(v134);
        v13 = extract128_256(v134, 128);
        v14 = trunc128_256(v135);
        v15 = extract128_256(v135, 128);
        v16 = trunc128_256(v136);
        v17 = extract128_256(v136, 128);
        v18 = trunc128_256(v137);
        v19 = extract128_256(v137, 128);
        v20 = trunc128_256(v138);
        v21 = extract128_256(v138, 128);
        v22 = trunc128_256(v139);
        v23 = extract128_256(v139, 128);
    } while (v4 != v8);
    this->f0x2c_32 = 0;
    return;
}

void class_146674de0::vf3()
{
    uint128_t xmm10;
    int32_t v1;
    void *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31,
        v35, v38, v40, v43, v51, v52, v57, v65, v85, v89, v93, v96, v104, v109, v117;
    uint64_t v4, v8, v25, v26, v27, v32, v33, v34, v36, v47, v48, v49, v50, v58, v61, v62, v66, v80, v81,
        v82, v86, v87, v88, v90, v100, v101, v102, v103, v110, v113, v114, v118;
    v256_t v5, v6, v28, v29, v30, v37, v39, v41, v42, v44, v45, v46, v53, v54, v55, v56, v59, v60, v63,
        v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v91, v92, v94,
        v95, v97, v98, v99, v105, v106, v107, v108, v111, v112, v115, v116, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;

    v1 = this->f0x44_32;
    if (v1 < 1) {
        this->f0x54_32 = 0;
        return;
    }
    v2 = (void *)this->f0x48_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint64_t)((uint32_t)(v1 + 31) >> 5) * 3584;
    v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x11, 0x10);
    v17 = u128(0x13, 0x12);
    v18 = u128(0x15, 0x14);
    v19 = u128(0x17, 0x16);
    v20 = u128(0x19, 0x18);
    v21 = u128(0x1b, 0x1a);
    v22 = u128(0x1d, 0x1c);
    v23 = u128(0x1f, 0x1e);
    do {
        v24 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v3);
        v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 20) = 0;
        }
        if (((uint8_t)(v27 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 132) = 0;
        }
        v28 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = concat256_128(v9, v7);
        v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v31 = extract32_256(v_shuffle16x16(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v32 = v_truncsats32to16x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 244) = 0;
        }
        v33 = v_truncsats32to16x4(extract128_256(v30, 128));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 356) = 0;
        }
        v35 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v36 = v_truncsats32to16x4(v35);
        v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v3);
        v38 = v_truncsats32to16x8(v6);
        v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        v40 = extract16_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 468) = 0;
        }
        v41 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v42 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
        v43 = extract32_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 580) = 0;
        }
        v44 = concat256_128(v11, v10);
        v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v46 = concat256_128(v_truncsats32to16x8(v45), v38);
        v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 692) = 0;
        }
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 804) = 0;
        }
        v49 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v3);
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_truncsats16to8x16(v6);
        v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
        if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 916) = 0;
        }
        v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1028) = 0;
        }
        v55 = concat256_128(v13, v12);
        v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v57 = extract32_256(v_shuffle16x16(v56, v56, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v58 = v_truncsats32to16x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ v3);
        v59 = zext256_128(((uint128_t)v58 << 64) | v58);
        v60 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1140) = 0;
        }
        v61 = v_truncsats32to16x4(extract128_256(v56, 128));
        v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v3);
        v63 = zext256_128(((uint128_t)v62 << 64) | v62);
        v64 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1252) = 0;
        }
        v65 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v66 = v_truncsats32to16x4(v65);
        v67 = zext256_128((((uint128_t)v66 << 64) | v66) ^ v3);
        v68 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v38);
        v69 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1364) = 0;
        }
        v70 = zext256_128(v_shuffle16x8(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v38);
        v72 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1476) = 0;
        }
        v73 = concat256_128(v15, v14);
        v74 = v_sgt64x4(xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v75 = concat256_128(v_truncsats32to16x8(v74), v38);
        v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v77 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1588) = 0;
        }
        v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v79 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1700) = 0;
        }
        v80 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v81 = v_truncsats32to16x4((((uint128_t)v80 << 64) | v80) ^ v3);
        v82 = v_truncsats16to8x8(((uint128_t)v81 << 64) | v81);
        if (((uint8_t)v82 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1812) = 0;
        }
        if (((uint8_t)(v82 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1924) = 0;
        }
        v83 = concat256_128(v17, v16);
        v84 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v85 = extract32_256(v_shuffle16x16(v84, v84, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v86 = v_truncsats32to16x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2036) = 0;
        }
        v87 = v_truncsats32to16x4(extract128_256(v84, 128));
        v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2148) = 0;
        }
        v89 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v90 = v_truncsats32to16x4(v89);
        v91 = zext256_128((((uint128_t)v90 << 64) | v90) ^ v3);
        v92 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
        v93 = extract16_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2260) = 0;
        }
        v94 = zext256_128(v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v95 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
        v96 = extract32_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2372) = 0;
        }
        v97 = concat256_128(v19, v18);
        v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v99 = concat256_128(v_truncsats32to16x8(v98), v38);
        v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2484) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2596) = 0;
        }
        v102 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v3);
        v104 = ((uint128_t)v103 << 64) | v103;
        v105 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v104)), v52);
        if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2708) = 0;
        }
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v104), zext256_128(v104), 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2820) = 0;
        }
        v107 = concat256_128(v21, v20);
        v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v109 = extract32_256(v_shuffle16x16(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v110 = v_truncsats32to16x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0) ^ v3);
        v111 = zext256_128(((uint128_t)v110 << 64) | v110);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 2932) = 0;
        }
        v113 = v_truncsats32to16x4(extract128_256(v108, 128));
        v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v3);
        v115 = zext256_128(((uint128_t)v114 << 64) | v114);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3044) = 0;
        }
        v117 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v118 = v_truncsats32to16x4(v117);
        v119 = zext256_128((((uint128_t)v118 << 64) | v118) ^ v3);
        v120 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v38);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3156) = 0;
        }
        v122 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v123 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v38);
        v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3268) = 0;
        }
        v125 = concat256_128(v23, v22);
        v126 = v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v127 = concat256_128(v_truncsats32to16x8(v126), v38);
        v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3380) = 0;
        }
        v130 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3492) = 0;
        }
        v132 = v_add64x4(v29, v256(0x20, 0x20, 0x20, 0x20));
        v133 = v_add64x4(v44, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v73, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v83, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v125, v256(0x20, 0x20, 0x20, 0x20));
        v8 = v8 + 3584;
        v7 = trunc128_256(v132);
        v9 = extract128_256(v132, 128);
        v10 = trunc128_256(v133);
        v11 = extract128_256(v133, 128);
        v12 = trunc128_256(v134);
        v13 = extract128_256(v134, 128);
        v14 = trunc128_256(v135);
        v15 = extract128_256(v135, 128);
        v16 = trunc128_256(v136);
        v17 = extract128_256(v136, 128);
        v18 = trunc128_256(v137);
        v19 = extract128_256(v137, 128);
        v20 = trunc128_256(v138);
        v21 = extract128_256(v138, 128);
        v22 = trunc128_256(v139);
        v23 = extract128_256(v139, 128);
    } while (v4 != v8);
    this->f0x54_32 = 0;
    return;
}

void sub_14578cdb0(void)
{
    uint128_t xmm10;
    uint64_t v1, v6, v22, v23, v24, v29, v30, v31, v33, v46, v48, v49, v50, v59, v62, v63, v67, v83, v84,
        v85, v90, v91, v92, v94, v105, v107, v108, v109, v117, v120, v121, v125;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v28, v32,
        v36, v38, v39, v42, v51, v52, v58, v66, v71, v89, v93, v97, v98, v101, v110, v116, v124, v129;
    v256_t v25, v26, v27, v34, v35, v37, v40, v41, v43, v44, v45, v47, v53, v54, v55, v56, v57, v60, v61,
        v64, v65, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v86, v87, v88,
        v95, v96, v99, v100, v102, v103, v104, v106, v111, v112, v113, v114, v115, v118, v119, v122, v123,
        v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bba978)));
    v1 = *(uint64_u *)&g_147bba960;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bba960 = 0;
    *(uint8_t *)&g_147bba968 = 0;
    *(uint8_t *)&g_147bba970 = 0;
    sub_1415ed250(0);
    if (*(uint8_t *)&g_147bba970 == 0) {
        sub_1415ed250((uint32_t)*(uint8_t *)&g_147bba968 << 8);
        v2 = *(uint8_t *)&g_147bba970;
        *(uint8_t *)&g_147bba968 = 1;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bba978))); return;
        }
    } else {
        *(uint8_t *)&g_147bba968 = 1;
    }
    v3 = *(ptr_u *)&g_147bba960;
    v4 = v_eq32x4(xmm10, xmm10);
    v5 = u128(0x1, 0x0);
    v6 = 1508;
    v7 = u128(0x3, 0x2);
    v8 = u128(0x5, 0x4);
    v9 = u128(0x1d, 0x1c);
    v10 = u128(0x1f, 0x1e);
    v11 = u128(0x7, 0x6);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x11, 0x10);
    v17 = u128(0x13, 0x12);
    v18 = u128(0x15, 0x14);
    v19 = u128(0x17, 0x16);
    v20 = u128(0x19, 0x18);
    v21 = u128(0x1b, 0x1a);
    for (;;) {
        v22 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000ff, 0x80000000000000ff)));
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v4);
        v24 = v_truncsats16to8x8(((uint128_t)v23 << 64) | v23);
        if (((uint8_t)v24 & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1488) = 0;
        }
        if (((uint8_t)(v24 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1440) = 0;
        }
        v25 = concat256_128(v7, v5);
        v26 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = v_slt64x4(v26, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v28 = extract32_256(v_shuffle16x16(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v29 = v_truncsats32to16x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1392) = 0;
        }
        v30 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v26, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff)), 128));
        v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1344) = 0;
        }
        v32 = v8 ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = v_truncsats32to16x4(v_sgt64x2(v32, u128(0x80000000000000ff, 0x80000000000000ff)));
        v34 = zext256_128((((uint128_t)v33 << 64) | v33) ^ v4);
        v35 = concat256_128(v10, v9);
        v36 = v_truncsats32to16x8(v35);
        v37 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
        v38 = extract16_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1296) = 0;
        }
        v39 = v_slt64x2(v32, u128(0x8000000000000100, 0x8000000000000100));
        v40 = zext256_128(v_shuffle16x8(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6));
        v41 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
        v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1248) = 0;
        }
        v43 = concat256_128(v11, v8);
        v44 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v44, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))), v36);
        v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1200) = 0;
        }
        v47 = v_slt64x4(v44, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1152) = 0;
        }
        v49 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000ff, 0x80000000000000ff)));
        v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v4);
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_truncsats16to8x16(v35);
        v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
        if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1104) = 0;
        }
        v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1056) = 0;
        }
        v55 = concat256_128(v13, v12);
        v56 = xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v57 = v_slt64x4(v56, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0));
        v60 = zext256_128(((uint128_t)v59 << 64) | v59);
        v61 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 1008) = 0;
        }
        v62 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v56, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff)), 128));
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v4);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 960) = 0;
        }
        v66 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
        v67 = v_truncsats32to16x4(v_sgt64x2(v66, u128(0x80000000000000ff, 0x80000000000000ff)));
        v68 = zext256_128((((uint128_t)v67 << 64) | v67) ^ v4);
        v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v36);
        v70 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 912) = 0;
        }
        v71 = v_slt64x2(v66, u128(0x8000000000000100, 0x8000000000000100));
        v72 = zext256_128(v_shuffle16x8(v71, v71, 0, 1, 2, 3, 4, 5, 4, 6));
        v73 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v72, v72, 1, 1, 1, 1)), v36);
        v74 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 864) = 0;
        }
        v75 = concat256_128(v15, v14);
        v76 = xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v77 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v76, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))), v36);
        v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v79 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 816) = 0;
        }
        v80 = v_slt64x4(v76, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v81 = concat256_128(v_truncsats32to16x8(v_shuffle16x16(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)), v36);
        v82 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v81, v81, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 768) = 0;
        }
        v83 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000ff, 0x80000000000000ff)));
        v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v4);
        v85 = v_truncsats16to8x8(((uint128_t)v84 << 64) | v84);
        if (((uint8_t)v85 & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 720) = 0;
        }
        if (((uint8_t)(v85 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 672) = 0;
        }
        v86 = concat256_128(v17, v16);
        v87 = xor256(v86, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v88 = v_slt64x4(v87, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v89 = extract32_256(v_shuffle16x16(v88, v88, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v90 = v_truncsats32to16x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 624) = 0;
        }
        v91 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v87, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff)), 128));
        v92 = v_truncsats32to16x4((((uint128_t)v91 << 64) | v91) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 576) = 0;
        }
        v93 = v18 ^ u128(0x8000000000000000, 0x8000000000000000);
        v94 = v_truncsats32to16x4(v_sgt64x2(v93, u128(0x80000000000000ff, 0x80000000000000ff)));
        v95 = zext256_128((((uint128_t)v94 << 64) | v94) ^ v4);
        v96 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
        v97 = extract16_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 528) = 0;
        }
        v98 = v_slt64x2(v93, u128(0x8000000000000100, 0x8000000000000100));
        v99 = zext256_128(v_shuffle16x8(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6));
        v100 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
        v101 = extract32_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 480) = 0;
        }
        v102 = concat256_128(v19, v18);
        v103 = xor256(v102, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v104 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v103, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))), v36);
        v105 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 432) = 0;
        }
        v106 = v_slt64x4(v103, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v107 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 384) = 0;
        }
        v108 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000ff, 0x80000000000000ff)));
        v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v4);
        v110 = ((uint128_t)v109 << 64) | v109;
        v111 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v110)), v52);
        if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 336) = 0;
        }
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v110), zext256_128(v110), 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 288) = 0;
        }
        v113 = concat256_128(v21, v20);
        v114 = xor256(v113, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v115 = v_slt64x4(v114, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v116 = extract32_256(v_shuffle16x16(v115, v115, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v117 = v_truncsats32to16x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0));
        v118 = zext256_128(((uint128_t)v117 << 64) | v117);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 240) = 0;
        }
        v120 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v114, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff)), 128));
        v121 = v_truncsats32to16x4((((uint128_t)v120 << 64) | v120) ^ v4);
        v122 = zext256_128(((uint128_t)v121 << 64) | v121);
        v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 192) = 0;
        }
        v124 = v9 ^ u128(0x8000000000000000, 0x8000000000000000);
        v125 = v_truncsats32to16x4(v_sgt64x2(v124, u128(0x80000000000000ff, 0x80000000000000ff)));
        v126 = zext256_128((((uint128_t)v125 << 64) | v125) ^ v4);
        v127 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v126, v126, 1, 1, 1, 1)), v36);
        v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 144) = 0;
        }
        v129 = v_slt64x2(v124, u128(0x8000000000000100, 0x8000000000000100));
        v130 = zext256_128(v_shuffle16x8(v129, v129, 0, 1, 2, 3, 4, 5, 4, 6));
        v131 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v130, v130, 1, 1, 1, 1)), v36);
        v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 96) = 0;
        }
        v133 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v134 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v133, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))), v36);
        v135 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v136 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v135, v135, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6 - 48) = 0;
        }
        v137 = v_slt64x4(v133, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100));
        v138 = concat256_128(v_truncsats32to16x8(v_shuffle16x16(v137, v137, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)), v36);
        v139 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v138, v138, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v3)) + v6) = 0;
        }
        v140 = v_add64x4(v25, v256(0x20, 0x20, 0x20, 0x20));
        v141 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
        v142 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
        v143 = v_add64x4(v75, v256(0x20, 0x20, 0x20, 0x20));
        v144 = v_add64x4(v86, v256(0x20, 0x20, 0x20, 0x20));
        v145 = v_add64x4(v102, v256(0x20, 0x20, 0x20, 0x20));
        v146 = v_add64x4(v113, v256(0x20, 0x20, 0x20, 0x20));
        v147 = v_add64x4(v35, v256(0x20, 0x20, 0x20, 0x20));
        if (v6 == 0x2fe4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bba978))); return;
        }
        v5 = trunc128_256(v140);
        v6 = v6 + 1536;
        v7 = extract128_256(v140, 128);
        v8 = trunc128_256(v141);
        v9 = trunc128_256(v147);
        v10 = extract128_256(v147, 128);
        v11 = extract128_256(v141, 128);
        v12 = trunc128_256(v142);
        v13 = extract128_256(v142, 128);
        v14 = trunc128_256(v143);
        v15 = extract128_256(v143, 128);
        v16 = trunc128_256(v144);
        v17 = extract128_256(v144, 128);
        v18 = trunc128_256(v145);
        v19 = extract128_256(v145, 128);
        v20 = trunc128_256(v146);
        v21 = extract128_256(v146, 128);
    }
}

void sub_14578d6e0(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v26, v27, v29, v30, v31, v33,
        v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71,
        v73, v75, v77, v79, v81, v83, v85, v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v142, v144;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v28, v32, v34, v36, v38, v40, v42,
        v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80,
        v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v125, v141, v143;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87544d65, *(uint32_u *)&g_146b4e03c,   &v1);
    v2 = *(uint32_u *)&g_146b4e040;
    *(uint32_u *)&g_146b4e03c = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29927733, v2,   &v3);
    v4 = *(uint32_u *)&g_146b4e044;
    *(uint32_u *)&g_146b4e040 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3e15f9fe, v4,   &v5);
    v6 = *(uint32_u *)&g_146b4e048;
    *(uint32_u *)&g_146b4e044 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb7dec07f, v6,   &v7);
    v8 = *(uint32_u *)&g_146b4e04c;
    *(uint32_u *)&g_146b4e048 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x53afe1b2, v8,   &v9);
    v10 = *(uint32_u *)&g_146b4e050;
    *(uint32_u *)&g_146b4e04c = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4dab834, v10,   &v11);
    v12 = *(uint32_u *)&g_146b4e054;
    *(uint32_u *)&g_146b4e050 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5e93a589, v12,   &v13);
    v14 = *(uint32_u *)&g_146b4e058;
    *(uint32_u *)&g_146b4e054 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4dbed949, v14,   &v15);
    v16 = *(uint32_u *)&g_146b4e05c;
    *(uint32_u *)&g_146b4e058 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x96283897, v16,   &v17);
    v18 = *(uint32_u *)&g_146b4e060;
    *(uint32_u *)&g_146b4e05c = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xefa85242, v18,   &v19);
    v20 = *(uint32_u *)&g_146b4e064;
    *(uint32_u *)&g_146b4e060 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9bf0885, v20,   &v21);
    v22 = *(uint32_u *)&g_146b4e068;
    *(uint32_u *)&g_146b4e064 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x321d47bb, v22,   &v23);
    v24 = *(uint32_u *)&g_146b4e0f0;
    *(uint32_u *)&g_146b4e068 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3887c00d, v24,   &v25);
    *(uint32_u *)&g_146b4e0f0 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf6badd7, *(uint32_u *)&g_146b4e0f4,   &v26);
    *(uint32_u *)&g_146b4e0f4 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x662a9b46, *(uint32_u *)&g_146b4e0f8,   &v27);
    v28 = *(uint32_u *)&g_14876f7f0;
    *(uint32_u *)&g_146b4e0f8 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8f1bbd14, v28,   &v29);
    *(uint32_u *)&g_14876f7f0 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5ad0a21, *(uint32_u *)&g_14876f7f4,   &v30);
    *(uint32_u *)&g_14876f7f4 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf237d07, *(uint32_u *)&g_14876f7f8,   &v31);
    v32 = *(uint32_u *)&g_14876f7c0;
    *(uint32_u *)&g_14876f7f8 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb3c7c5de, v32,   &v33);
    v34 = *(uint32_u *)&g_14876f7c4;
    *(uint32_u *)&g_14876f7c0 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xffb55de4, v34,   &v35);
    v36 = *(uint32_u *)&g_146b4e070;
    *(uint32_u *)&g_14876f7c4 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4bb6be9c, v36,   &v37);
    v38 = *(uint32_u *)&g_146b4e074;
    *(uint32_u *)&g_146b4e070 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe9a87a7d, v38,   &v39);
    v40 = *(uint32_u *)&g_146b4e080;
    *(uint32_u *)&g_146b4e074 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54115161, v40,   &v41);
    v42 = *(uint32_u *)&g_146b4e084;
    *(uint32_u *)&g_146b4e080 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x323b8c3, v42,   &v43);
    v44 = *(uint32_u *)&g_146b4e090;
    *(uint32_u *)&g_146b4e084 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd3cdd63b, v44,   &v45);
    v46 = *(uint32_u *)&g_146b4e0a0;
    *(uint32_u *)&g_146b4e090 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9b486d04, v46,   &v47);
    v48 = *(uint32_u *)&g_146b4e0a4;
    *(uint32_u *)&g_146b4e0a0 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x267f8370, v48,   &v49);
    v50 = *(uint32_u *)&g_14876f7d0;
    *(uint32_u *)&g_146b4e0a4 = v49;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2cf13c27, v50,   &v51);
    v52 = *(uint32_u *)&g_14876f7d4;
    *(uint32_u *)&g_14876f7d0 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b3398ac, v52,   &v53);
    v54 = *(uint32_u *)&g_146b4e0b0;
    *(uint32_u *)&g_14876f7d4 = v53;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x948743f2, v54,   &v55);
    v56 = *(uint32_u *)&g_146b4e0b4;
    *(uint32_u *)&g_146b4e0b0 = v55;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaec724c9, v56,   &v57);
    v58 = *(uint32_u *)&g_146b4e0b8;
    *(uint32_u *)&g_146b4e0b4 = v57;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4e53ad01, v58,   &v59);
    v60 = *(uint32_u *)&g_146b4e0bc;
    *(uint32_u *)&g_146b4e0b8 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xebe5e9a8, v60,   &v61);
    v62 = *(uint32_u *)&g_146b4e0c0;
    *(uint32_u *)&g_146b4e0bc = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5210b32, v62,   &v63);
    v64 = *(uint32_u *)&g_14876f7e0;
    *(uint32_u *)&g_146b4e0c0 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3dd82774, v64,   &v65);
    v66 = *(uint32_u *)&g_146b4e0c4;
    *(uint32_u *)&g_14876f7e0 = v65;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1da86b6, v66,   &v67);
    v68 = *(uint32_u *)&g_146b4e0c8;
    *(uint32_u *)&g_146b4e0c4 = v67;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5a780392, v68,   &v69);
    v70 = *(uint32_u *)&g_146b4e11c;
    *(uint32_u *)&g_146b4e0c8 = v69;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbbc04b8, v70,   &v71);
    v72 = *(uint32_u *)&g_146b4e120;
    *(uint32_u *)&g_146b4e11c = v71;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x77b9a1cc, v72,   &v73);
    v74 = *(uint32_u *)&g_14876f7e4;
    *(uint32_u *)&g_146b4e120 = v73;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xad40e12d, v74,   &v75);
    v76 = *(uint32_u *)&g_146b4e0cc;
    *(uint32_u *)&g_14876f7e4 = v75;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5717bdd8, v76,   &v77);
    v78 = *(uint32_u *)&g_146b4e0d0;
    *(uint32_u *)&g_146b4e0cc = v77;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x60fc5a8b, v78,   &v79);
    v80 = *(uint32_u *)&g_146b4e0d4;
    *(uint32_u *)&g_146b4e0d0 = v79;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdb63b6a0, v80,   &v81);
    v82 = *(uint32_u *)&g_14876f7e8;
    *(uint32_u *)&g_146b4e0d4 = v81;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x643a4344, v82,   &v83);
    v84 = *(uint32_u *)&g_146b4e0d8;
    *(uint32_u *)&g_14876f7e8 = v83;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xde49f66, v84,   &v85);
    v86 = *(uint32_u *)&g_146b4e0dc;
    *(uint32_u *)&g_146b4e0d8 = v85;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95a88e44, v86,   &v87);
    v88 = *(uint32_u *)&g_146b4e0e0;
    *(uint32_u *)&g_146b4e0dc = v87;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdca2d938, v88,   &v89);
    v90 = *(uint32_u *)&g_146b4e100;
    *(uint32_u *)&g_146b4e0e0 = v89;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62cb0fb0, v90,   &v91);
    v92 = *(uint32_u *)&g_146b4e104;
    *(uint32_u *)&g_146b4e100 = v91;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xccf9b8ee, v92,   &v93);
    v94 = *(uint32_u *)&g_146b4e108;
    *(uint32_u *)&g_146b4e104 = v93;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7687f07c, v94,   &v95);
    v96 = *(uint32_u *)&g_146b4e114;
    *(uint32_u *)&g_146b4e108 = v95;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfa852405, v96,   &v97);
    v98 = *(uint32_u *)&g_146b4e118;
    *(uint32_u *)&g_146b4e114 = v97;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9020d99a, v98,   &v99);
    v100 = *(uint32_u *)&g_146b4e10c;
    *(uint32_u *)&g_146b4e118 = v99;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d04cf4d, v100,   &v101);
    v102 = *(uint32_u *)&g_146b4e110;
    *(uint32_u *)&g_146b4e10c = v101;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5fe0e39f, v102,   &v103);
    v104 = *(uint32_u *)&g_146b4e124;
    *(uint32_u *)&g_146b4e110 = v103;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x83f2b07c, v104,   &v105);
    v106 = *(uint32_u *)&g_14876f880;
    *(uint32_u *)&g_146b4e124 = v105;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x797e333e, v106,   &v107);
    *(uint32_u *)&g_14876f880 = v107;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54808298, *(uint32_u *)&g_14876f884,   &v108);
    *(uint32_u *)&g_14876f884 = v108;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcb968d81, *(uint32_u *)&g_14876f888,   &v109);
    *(uint32_u *)&g_14876f888 = v109;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdfe55efa, *(uint32_u *)&g_14876f88c,   &v110);
    *(uint32_u *)&g_14876f88c = v110;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x258ceb2a, *(uint32_u *)&g_14876f890,   &v111);
    *(uint32_u *)&g_14876f890 = v111;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x13854e53, *(uint32_u *)&g_14876f894,   &v112);
    *(uint32_u *)&g_14876f894 = v112;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31a8bb95, *(uint32_u *)&g_14876f898,   &v113);
    *(uint32_u *)&g_14876f898 = v113;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xad548cab, *(uint32_u *)&g_14876f89c,   &v114);
    *(uint32_u *)&g_14876f89c = v114;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62d9104f, *(uint32_u *)&g_14876f8a0,   &v115);
    *(uint32_u *)&g_14876f8a0 = v115;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb9055886, *(uint32_u *)&g_14876f8a4,   &v116);
    *(uint32_u *)&g_14876f8a4 = v116;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2096e0e1, *(uint32_u *)&g_14876f8a8,   &v117);
    *(uint32_u *)&g_14876f8a8 = v117;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x823a9a58, *(uint32_u *)&g_14876f8ac,   &v118);
    *(uint32_u *)&g_14876f8ac = v118;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa97eb1e6, *(uint32_u *)&g_14876f8b0,   &v119);
    *(uint32_u *)&g_14876f8b0 = v119;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5bd48656, *(uint32_u *)&g_14876f8b4,   &v120);
    *(uint32_u *)&g_14876f8b4 = v120;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x57a5d5a3, *(uint32_u *)&g_14876f8c0,   &v121);
    *(uint32_u *)&g_14876f8c0 = v121;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbdcce4e8, *(uint32_u *)&g_14876f8c4,   &v122);
    *(uint32_u *)&g_14876f8c4 = v122;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2e2e705, *(uint32_u *)&g_14876f8b8,   &v123);
    *(uint32_u *)&g_14876f8b8 = v123;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1f887f2, *(uint32_u *)&g_14876f8bc,   &v124);
    v125 = *(uint32_u *)&g_14876f8cc;
    *(uint32_u *)&g_14876f8bc = v124;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x530cf226, v125,   &v126);
    *(uint32_u *)&g_14876f8cc = v126;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeac37e01, *(uint32_u *)&g_14876f8f0,   &v127);
    *(uint32_u *)&g_14876f8f0 = v127;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95b49f43, *(uint32_u *)&g_14876f8f4,   &v128);
    *(uint32_u *)&g_14876f8f4 = v128;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb5b89a4, *(uint32_u *)&g_14876f8f8,   &v129);
    *(uint32_u *)&g_14876f8f8 = v129;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x159f41e1, *(uint32_u *)&g_14876f8fc,   &v130);
    *(uint32_u *)&g_14876f8fc = v130;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1b5a2ff, *(uint32_u *)&g_14876f900,   &v131);
    *(uint32_u *)&g_14876f900 = v131;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb5146be3, *(uint32_u *)&g_14876f904,   &v132);
    *(uint32_u *)&g_14876f904 = v132;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfe21c078, *(uint32_u *)&g_14876f908,   &v133);
    *(uint32_u *)&g_14876f908 = v133;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7a55b5fa, *(uint32_u *)&g_14876f910,   &v134);
    *(uint32_u *)&g_14876f910 = v134;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x37341bfd, *(uint32_u *)&g_14876f914,   &v135);
    *(uint32_u *)&g_14876f914 = v135;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb82e04a, *(uint32_u *)&g_14876f918,   &v136);
    *(uint32_u *)&g_14876f918 = v136;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87995165, *(uint32_u *)&g_14876f91c,   &v137);
    *(uint32_u *)&g_14876f91c = v137;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87d257de, *(uint32_u *)&g_14876f920,   &v138);
    *(uint32_u *)&g_14876f920 = v138;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1ea64ce3, *(uint32_u *)&g_14876f92c,   &v139);
    *(uint32_u *)&g_14876f92c = v139;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf5526c1, *(uint32_u *)&g_14876f930,   &v140);
    v141 = *(uint32_u *)&g_146b4e128;
    *(uint32_u *)&g_14876f930 = v140;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4981ce8, v141,   &v142);
    v143 = *(uint32_u *)&g_146b4e12c;
    *(uint32_u *)&g_146b4e128 = v142;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbdbffb62, v143,   &v144);
    *(uint32_u *)&g_146b4e12c = v144;
    return;
}

void sub_14578e010(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111,
        v113, v115, v117, v119, v121, v123, v125, v127, v129, v131, v133, v135, v137, v139, v141, v143,
        v145, v147, v149, v151, v153, v155, v157, v159, v161, v163, v165, v167, v168, v170, v172, v174,
        v176, v178, v180, v182, v184, v186, v188;
    uint32_t v2, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v32, v34, v36, v38, v40, v42,
        v44, v46, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82,
        v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112, v116, v118,
        v120, v122, v124, v126, v128, v130, v132, v134, v136, v138, v140, v142, v144, v148, v150, v152,
        v154, v156, v158, v160, v162, v164, v166, v169, v171, v173, v175, v177, v179, v183, v185, v187;
    int32_t v4, v30, v114;
    int64_t v48;
    float v146, v181;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x592dc132, 0.0f,   &v1);
    v2 = *(uint32_u *)&g_146add650;
    *(uint8_t *)&g_146add64e = !f32_lessgreater(as_f32((uint32_t)v1), 1.0f) & !f32_unordered(as_f32((uint32_t)v1), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x11a904dc, v2,   &v3);
    v4 = *(int8_t *)&g_14849ad40;
    *(uint32_u *)&g_146add650 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb136f44d, (float)v4,   &v5);
    v6 = *(uint32_u *)&g_146add654;
    *(uint8_t *)&g_14849ad40 = !f32_lessgreater(as_f32((uint32_t)v5), 1.0f) & !f32_unordered(as_f32((uint32_t)v5), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf86ac754, v6,   &v7);
    v8 = *(uint32_u *)&g_146add658;
    *(uint32_u *)&g_146add654 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x99185ed1, v8,   &v9);
    v10 = *(uint32_u *)&g_146add65c;
    *(uint32_u *)&g_146add658 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcede2c42, v10,   &v11);
    v12 = *(uint32_u *)&g_14849ad44;
    *(uint32_u *)&g_146add65c = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6ca6b4e9, v12,   &v13);
    v14 = *(uint32_u *)&g_146add660;
    *(uint32_u *)&g_14849ad44 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2365c6f, v14,   &v15);
    v16 = *(uint32_u *)&g_146add664;
    *(uint32_u *)&g_146add660 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf4b06a33, v16,   &v17);
    v18 = *(uint32_u *)&g_146add668;
    *(uint32_u *)&g_146add664 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf96380b, v18,   &v19);
    v20 = *(uint32_u *)&g_146add66c;
    *(uint32_u *)&g_146add668 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xce082501, v20,   &v21);
    v22 = *(uint32_u *)&g_146add670;
    *(uint32_u *)&g_146add66c = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1138792c, v22,   &v23);
    v24 = *(uint32_u *)&g_146add674;
    *(uint32_u *)&g_146add670 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8131124c, v24,   &v25);
    v26 = *(uint32_u *)&g_146add678;
    *(uint32_u *)&g_146add674 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7d4800ce, v26,   &v27);
    v28 = *(uint32_u *)&g_146add67c;
    *(uint32_u *)&g_146add678 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6704d43, v28,   &v29);
    v30 = *(int8_t *)&g_146add680;
    *(uint32_u *)&g_146add67c = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2cc24d28, (float)v30,   &v31);
    v32 = *(uint32_u *)&g_146add684;
    *(uint8_t *)&g_146add680 = !f32_lessgreater(as_f32((uint32_t)v31), 1.0f) & !f32_unordered(as_f32((uint32_t)v31), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf61494ed, v32,   &v33);
    v34 = *(uint32_u *)&g_146add688;
    *(uint32_u *)&g_146add684 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5a84620, v34,   &v35);
    v36 = *(uint32_u *)&g_14849ad48;
    *(uint32_u *)&g_146add688 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x398ad85f, v36,   &v37);
    v38 = *(uint32_u *)&g_146add68c;
    *(uint32_u *)&g_14849ad48 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa3bf6121, v38,   &v39);
    v40 = *(uint32_u *)&g_14849ad4c;
    *(uint32_u *)&g_146add68c = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x53cd0f0d, v40,   &v41);
    v42 = *(uint32_u *)&g_146add690;
    *(uint32_u *)&g_14849ad4c = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfd0450fc, v42,   &v43);
    v44 = *(uint32_u *)&g_146add694;
    *(uint32_u *)&g_146add690 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcec2d4d7, v44,   &v45);
    v46 = *(uint32_u *)&g_146add698;
    *(uint32_u *)&g_146add694 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7d3b3f01, v46,   &v47);
    v48 = *(uint32_u *)&g_146add69c;
    *(uint32_u *)&g_146add698 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xec533e8, (float)v48,   &v49);
    v50 = *(uint32_u *)&g_146add6a0;
    *(uint32_u *)&g_146add69c = f32_to_i64_trunc(as_f32((uint32_t)v49));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa16909cf, v50,   &v51);
    v52 = *(uint32_u *)&g_146add6a4;
    *(uint32_u *)&g_146add6a0 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe0fd3214, v52,   &v53);
    v54 = *(uint32_u *)&g_146add6a8;
    *(uint32_u *)&g_146add6a4 = v53;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf644f766, v54,   &v55);
    v56 = *(uint32_u *)&g_146add6ac;
    *(uint32_u *)&g_146add6a8 = v55;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcac41f1a, v56,   &v57);
    v58 = *(uint32_u *)&g_146add6b0;
    *(uint32_u *)&g_146add6ac = v57;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5af387c1, v58,   &v59);
    v60 = *(uint32_u *)&g_146add6c0;
    *(uint32_u *)&g_146add6b0 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe0612936, v60,   &v61);
    v62 = *(uint32_u *)&g_146add6d0;
    *(uint32_u *)&g_146add6c0 = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf72105b, v62,   &v63);
    v64 = *(uint32_u *)&g_146add6e0;
    *(uint32_u *)&g_146add6d0 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ea44037, v64,   &v65);
    v66 = *(uint32_u *)&g_146add6f0;
    *(uint32_u *)&g_146add6e0 = v65;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95539fbc, v66,   &v67);
    v68 = *(uint32_u *)&g_146add700;
    *(uint32_u *)&g_146add6f0 = v67;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xafc43a0d, v68,   &v69);
    v70 = *(uint32_u *)&g_146add710;
    *(uint32_u *)&g_146add700 = v69;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d8e7eb7, v70,   &v71);
    v72 = *(uint32_u *)&g_146add720;
    *(uint32_u *)&g_146add710 = v71;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x71c309b3, v72,   &v73);
    v74 = *(uint32_u *)&g_146add730;
    *(uint32_u *)&g_146add720 = v73;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5cc6efd5, v74,   &v75);
    v76 = *(uint32_u *)&g_146add734;
    *(uint32_u *)&g_146add730 = v75;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7179d2f7, v76,   &v77);
    v78 = *(uint32_u *)&g_146add738;
    *(uint32_u *)&g_146add734 = v77;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x93756e76, v78,   &v79);
    v80 = *(uint32_u *)&g_146add73c;
    *(uint32_u *)&g_146add738 = v79;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6ae48d30, v80,   &v81);
    v82 = *(uint32_u *)&g_146add740;
    *(uint32_u *)&g_146add73c = v81;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd931f155, v82,   &v83);
    v84 = *(uint32_u *)&g_146add744;
    *(uint32_u *)&g_146add740 = v83;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbdbf358b, v84,   &v85);
    v86 = *(uint32_u *)&g_146add748;
    *(uint32_u *)&g_146add744 = v85;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b4ed829, v86,   &v87);
    v88 = *(uint32_u *)&g_146add750;
    *(uint32_u *)&g_146add748 = v87;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xca68fb7b, v88,   &v89);
    v90 = *(uint32_u *)&g_146add760;
    *(uint32_u *)&g_146add750 = v89;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b846a4c, v90,   &v91);
    v92 = *(uint32_u *)&g_146add768;
    *(uint32_u *)&g_146add760 = v91;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6a12173c, v92,   &v93);
    v94 = *(uint32_u *)&g_146add770;
    *(uint32_u *)&g_146add768 = v93;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7aba0224, v94,   &v95);
    v96 = *(uint32_u *)&g_146add780;
    *(uint32_u *)&g_146add770 = v95;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b00f6a1, v96,   &v97);
    v98 = *(uint32_u *)&g_146add790;
    *(uint32_u *)&g_146add780 = v97;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x333cafcb, v98,   &v99);
    v100 = *(uint32_u *)&g_146add794;
    *(uint32_u *)&g_146add790 = v99;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b7245e6, v100,   &v101);
    v102 = *(uint32_u *)&g_146add798;
    *(uint32_u *)&g_146add794 = v101;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x668ee025, v102,   &v103);
    v104 = *(uint32_u *)&g_14849ad50;
    *(uint32_u *)&g_146add798 = v103;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x48c53edd, v104,   &v105);
    v106 = *(uint32_u *)&g_146add79c;
    *(uint32_u *)&g_14849ad50 = v105;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf6399180, v106,   &v107);
    v108 = *(uint32_u *)&g_146add7a0;
    *(uint32_u *)&g_146add79c = v107;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8518ff41, v108,   &v109);
    v110 = *(uint32_u *)&g_146add7a4;
    *(uint32_u *)&g_146add7a0 = v109;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x81c380d2, v110,   &v111);
    v112 = *(uint32_u *)&g_146add7a8;
    *(uint32_u *)&g_146add7a4 = v111;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4afbb16, v112,   &v113);
    v114 = *(int8_t *)&g_14849ad54;
    *(uint32_u *)&g_146add7a8 = v113;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4ec30d9d, (float)v114,   &v115);
    v116 = *(uint32_u *)&g_146add7ac;
    *(uint8_t *)&g_14849ad54 = !f32_lessgreater(as_f32((uint32_t)v115), 1.0f) & !f32_unordered(as_f32((uint32_t)v115), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe287110, v116,   &v117);
    v118 = *(uint32_u *)&g_146add7b0;
    *(uint32_u *)&g_146add7ac = v117;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf4f6174d, v118,   &v119);
    v120 = *(uint32_u *)&g_14849ad58;
    *(uint32_u *)&g_146add7b0 = v119;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b159106, v120,   &v121);
    v122 = *(uint32_u *)&g_14849ad5c;
    *(uint32_u *)&g_14849ad58 = v121;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf7b455a, v122,   &v123);
    v124 = *(uint32_u *)&g_146add7b4;
    *(uint32_u *)&g_14849ad5c = v123;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x47e0e90e, v124,   &v125);
    v126 = *(uint32_u *)&g_146add7b8;
    *(uint32_u *)&g_146add7b4 = v125;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2ef6cc62, v126,   &v127);
    v128 = *(uint32_u *)&g_146add7bc;
    *(uint32_u *)&g_146add7b8 = v127;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa309e0a8, v128,   &v129);
    v130 = *(uint32_u *)&g_146add7c0;
    *(uint32_u *)&g_146add7bc = v129;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x269f6e56, v130,   &v131);
    v132 = *(uint32_u *)&g_146add7c4;
    *(uint32_u *)&g_146add7c0 = v131;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf775b8da, v132,   &v133);
    v134 = *(uint32_u *)&g_146add7c8;
    *(uint32_u *)&g_146add7c4 = v133;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6709768, v134,   &v135);
    v136 = *(uint32_u *)&g_146add7cc;
    *(uint32_u *)&g_146add7c8 = v135;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6e862de2, v136,   &v137);
    v138 = *(uint32_u *)&g_146add7d0;
    *(uint32_u *)&g_146add7cc = v137;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x11bd9548, v138,   &v139);
    v140 = *(uint32_u *)&g_146add7d4;
    *(uint32_u *)&g_146add7d0 = v139;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33d661fe, v140,   &v141);
    v142 = *(uint32_u *)&g_146add7d8;
    *(uint32_u *)&g_146add7d4 = v141;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe9c5e802, v142,   &v143);
    v144 = *(uint32_u *)&g_146add7dc;
    *(uint32_u *)&g_146add7d8 = v143;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbef71794, v144,   &v145);
    v146 = (float)*(int32_u *)&g_146add7e0;
    *(uint32_u *)&g_146add7dc = v145;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xed377a22, v146,   &v147);
    v148 = *(uint32_u *)&g_146add7e4;
    *(uint32_u *)&g_146add7e0 = f32_to_i32_trunc(as_f32((uint32_t)v147));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9999ea06, v148,   &v149);
    v150 = *(uint32_u *)&g_146add7e8;
    *(uint32_u *)&g_146add7e4 = v149;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0198c39, v150,   &v151);
    v152 = *(uint32_u *)&g_146add7ec;
    *(uint32_u *)&g_146add7e8 = v151;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d55ad02, v152,   &v153);
    v154 = *(uint32_u *)&g_146add7f0;
    *(uint32_u *)&g_146add7ec = v153;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xab1e237d, v154,   &v155);
    v156 = *(uint32_u *)&g_14849ad60;
    *(uint32_u *)&g_146add7f0 = v155;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x42662f8d, v156,   &v157);
    v158 = *(uint32_u *)&g_14849ad64;
    *(uint32_u *)&g_14849ad60 = v157;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x145bd379, v158,   &v159);
    v160 = *(uint32_u *)&g_146add800;
    *(uint32_u *)&g_14849ad64 = v159;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x52800ead, v160,   &v161);
    v162 = *(uint32_u *)&g_146add804;
    *(uint32_u *)&g_146add800 = v161;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc0356a1a, v162,   &v163);
    v164 = *(uint32_u *)&g_146add810;
    *(uint32_u *)&g_146add804 = v163;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8f4f5923, v164,   &v165);
    v166 = *(uint32_u *)&g_146add814;
    *(uint32_u *)&g_146add810 = v165;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaba791df, v166,   &v167);
    *(uint32_u *)&g_146add814 = v167;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x66c08802, *(uint32_u *)&g_146add818,   &v168);
    v169 = *(uint32_u *)&g_146add820;
    *(uint32_u *)&g_146add818 = v168;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb679613, v169,   &v170);
    v171 = *(uint32_u *)&g_146add824;
    *(uint32_u *)&g_146add820 = v170;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33d5ef5b, v171,   &v172);
    v173 = *(uint32_u *)&g_146add828;
    *(uint32_u *)&g_146add824 = v172;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8176b072, v173,   &v174);
    v175 = *(uint32_u *)&g_146add82c;
    *(uint32_u *)&g_146add828 = v174;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2779fc8b, v175,   &v176);
    v177 = *(uint32_u *)&g_146add830;
    *(uint32_u *)&g_146add82c = v176;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0ae431f, v177,   &v178);
    v179 = *(uint32_u *)&g_146add834;
    *(uint32_u *)&g_146add830 = v178;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3a3776cc, v179,   &v180);
    v181 = (float)*(int32_u *)&g_146add838;
    *(uint32_u *)&g_146add834 = v180;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x39283c5e, v181,   &v182);
    v183 = *(uint32_u *)&g_14849ad70;
    *(uint32_u *)&g_146add838 = f32_to_i32_trunc(as_f32((uint32_t)v182));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3fca65fd, v183,   &v184);
    v185 = *(uint32_u *)&g_146add83c;
    *(uint32_u *)&g_14849ad70 = v184;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdd6569b6, v185,   &v186);
    v187 = *(uint32_u *)&g_146add840;
    *(uint32_u *)&g_146add83c = v186;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfb34207b, v187,   &v188);
    *(uint32_u *)&g_146add840 = v188;
    *(uint8_t *)&g_14849ad74 = 1;
    return;
}

void sub_14578ea20(void *a1, void *a2, struct s_14578ea20_2 *a3)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v5, v8;
    uint128_t v3, v6, v9;

    v1 = a3->f0x8_32;
    v2 = sub_1415f0d20(a2, ((void *)(&g_1467783f3)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v2, v1,   &v3);
    v4 = a3->f0x4_32;
    v5 = sub_1415f0d20(a2, ((void *)(&g_1467789e4)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v5, v4,   &v6);
    v7 = a3->f0x0_32;
    v8 = sub_1415f0d20(a2, ((void *)(&g_146778eee)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v8, v7,   &v9);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v6, 0, 4, 2, 3), v3, 0, 1, 4, 3), v9, 0, 1, 2, 4);
    return;
}

void sub_14578eae0(void)
{
    *(float_u *)&g_147bb9510 = 1.0f / f32_max_x86(1e-6f, *(float_u *)&g_147bb9508 - *(float_u *)&g_147bb950c);
    return;
}

void sub_14578eb20(void *a1, void *a2, struct s_14578eb20_2 *a3)
{
    uint32_t v1, v4, v7, v10;
    uint64_t v2, v5, v8, v11;
    uint128_t v3, v6, v9, v12;

    v1 = a3->f0xc_32;
    v2 = sub_1415f0d20(a2, ((void *)(&g_14677955b)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v2, v1,   &v3);
    v4 = a3->f0x8_32;
    v5 = sub_1415f0d20(a2, ((void *)(&g_1467783f3)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v5, v4,   &v6);
    v7 = a3->f0x4_32;
    v8 = sub_1415f0d20(a2, ((void *)(&g_1467789e4)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v8, v7,   &v9);
    v10 = a3->f0x0_32;
    v11 = sub_1415f0d20(a2, ((void *)(&g_146778eee)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v11, v10,   &v12);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v9, 0, 4, 2, 3), v6, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return;
}

void sub_14578ec10(struct s_14578ec10_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50;
    uint128_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;
    float v49;
    uint8_t local_78[64];

    sub_145534890(local_78, ((void *)("%s.%s")), a2, "##elementVar##");
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "normalContribution");
    v1 = a1->f0x30_32;
    v2 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v2, v1,   &v3);
    a1->f0x30_32 = v3;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "normalScale");
    v4 = a1->f0x34_32;
    v5 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v5, v4,   &v6);
    a1->f0x34_32 = v6;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "materialContribution");
    v7 = a1->f0x40_32;
    v8 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v8, v7,   &v9);
    a1->f0x40_32 = v9;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "roughnessLow");
    v10 = a1->f0x38_32;
    v11 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v11, v10,   &v12);
    a1->f0x38_32 = v12;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "roughnessHigh");
    v13 = a1->f0x3c_32;
    v14 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v14, v13,   &v15);
    a1->f0x3c_32 = v15;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaCurve");
    v16 = a1->f0x4_32;
    v17 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v17, v16,   &v18);
    a1->f0x4_32 = v18;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "boostAlphaCurve");
    v19 = a1->f0x8_32;
    v20 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v20, v19,   &v21);
    a1->f0x8_32 = v21;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "lowEndAlphaCutoff");
    v22 = a1->f0xc_32;
    v23 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v23, v22,   &v24);
    a1->f0xc_32 = v24;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaThresholdStartPosition");
    v25 = a1->f0x10_32;
    v26 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v26, v25,   &v27);
    a1->f0x10_32 = v27;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaThresholdEndPosition");
    v28 = a1->f0x14_32;
    v29 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v29, v28,   &v30);
    a1->f0x14_32 = v30;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaThresholdStartValue");
    v31 = a1->f0x18_32;
    v32 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v32, v31,   &v33);
    a1->f0x18_32 = v33;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaThresholdEndValue");
    v34 = a1->f0x1c_32;
    v35 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v35, v34,   &v36);
    a1->f0x1c_32 = v36;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "vertMultStartPosition");
    v37 = a1->f0x20_32;
    v38 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v38, v37,   &v39);
    a1->f0x20_32 = v39;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "vertMultEndPosition");
    v40 = a1->f0x24_32;
    v41 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v41, v40,   &v42);
    a1->f0x24_32 = v42;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "vertMultStartValue");
    v43 = a1->f0x28_32;
    v44 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v44, v43,   &v45);
    a1->f0x28_32 = v45;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "vertMultEndValue");
    v46 = a1->f0x2c_32;
    v47 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v47, v46,   &v48);
    a1->f0x2c_32 = v48;
    sub_145534890(local_78, ((void *)("%s.%s")), a2, "alphaChannel");
    v49 = (float)(int32_t)(int8_t)a1->f0xb8_8;
    v50 = sub_144fc21d0(local_78, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v50, v49,   &v51);
    a1->f0xb8_8 = f32_to_i32_trunc(as_f32((uint32_t)v51));
    return;
}

void sub_14578efe0(struct s_14578efe0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23;
    uint128_t v5, v7, v9, v11, v13, v15, v17, v19, v21, v24;
    uint8_t local_48[16];
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), 0, 0);
        v1 = NULL;
        v2 = (void *)"intensity";
    } else {
        v3 = strlen(a2);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), a2, (uint32_t)v3);
        v1 = a2;
        v2 = (void *)"intensity";
    }
    v4 = sub_1415f0d20(v1, v2);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v4, 0.0f,   &v5);
    a1->f0x0_32 = v5;
    v6 = sub_1415f0d20(a2, ((void *)("radius")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v6, 0.0f,   &v7);
    a1->f0x4_32 = v7;
    v8 = sub_1415f0d20(a2, ((void *)("falloffExp")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v8, 8.0f,   &v9);
    a1->f0x8_32 = v9;
    v10 = sub_1415f0d20(a2, ((void *)("innerConeAngle")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v10, 0.0f,   &v11);
    a1->f0xc_32 = v11;
    v12 = sub_1415f0d20(a2, ((void *)("outerConeAngle")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v12, 0.0f,   &v13);
    a1->f0x10_32 = v13;
    v14 = sub_1415f0d20(a2, ((void *)("coronaHDR")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v14, 1.0f,   &v15);
    a1->f0x14_32 = v15;
    v16 = sub_1415f0d20(a2, ((void *)("coronaSize")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v16, 1.0f,   &v17);
    a1->f0x18_32 = v17;
    v18 = sub_1415f0d20(a2, ((void *)("shadowBlur")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v18, 0.0f,   &v19);
    a1->f0x1c_32 = v19;
    v20 = sub_1415f0d20(a2, ((void *)("capsuleLength")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v20, 0.0f,   &v21);
    a1->f0x20_32 = v21;
    sub_141a66930(((struct s_140008d40_0 *)(local_48)), ((void *)(".color")), 6);
    v22 = *(uint64_u *)local_48;
    sub_145784920(&local_38, ((void *)(*(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v22 != 0 ? v22 : (uint64_t)&g_14678d1bb))));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_38;
    a1->f0x40_32 = 0;
    v23 = sub_1415f0d20(a2, ((void *)("useDynamicShadows")));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v23, 0.0f,   &v24);
    if (__builtin_expect(!!(as_f32((uint32_t)v24) > 0.5f), 0)) {
        a1->f0x40_32 = a1->f0x40_32 | 0x140;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    return;
}
