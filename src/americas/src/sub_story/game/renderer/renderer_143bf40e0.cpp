#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/camera/camera_140f60150.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/peds/peds_1416568d0.h"
#include "americas/src/sub_story/game/network/network_141745270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/scene/scene_1420817b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142081810.h"
#include "americas/src/sub_story/game/renderer/renderer_1420818f0.h"
#include "americas/src/sub_story/game/network/network_1420819e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/streaming/streaming_142551310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_142751400.h"
#include "americas/src/sub_story/game/renderer/renderer_142c125a0.h"
#include "americas/src/sub_story/game/physics/physics_14300d8c0.h"
#include "americas/src/sub_story/game/network/network_1436e75a0.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2a10.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf4000.h"
#include "americas/src/sub_story/game/renderer/renderer_143bfa5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/audio/audio_145467940.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145da9fa0.h"
#include "americas/src/sub_story/game/physics/physics_145daa020.h"

void sub_143bf40e0(struct s_1419ce2c0_0 *a1)
{
    struct s_143f69dc0_0 *v1;
    uint64_t v2, v7, v12;
    struct s_143bf40e0_32 *v3;
    void *v4, *v6, *v9, *v11, *v14, *v16, *v18, *v20;
    struct s_143bf40e0_34 *v5;
    struct s_143bf40e0_37 *v8;
    struct s_143bf40e0_39 *v10;
    struct s_143bf40e0_41 *v13;
    struct s_143bf40e0_43 *v15;
    struct s_143bf40e0_45 *v17;
    struct s_143bf40e0_47 *v19;

    v1 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    sub_143bf45f0(((struct s_14179e3c0_0 *)(sub_145da9fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    v2 = ((uint64_t)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(v1)), 35);
    v3 = (struct s_143bf40e0_32 *)sub_1412ec440();
    v4 = ((char *)((void *)v3)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3->f0x160_64)), ((struct class_1461fd800 *)(v4)));
    v3->f0x197_8 = 1;
    v3->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143bf4600(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145da9fa0)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 36);
    v5 = (struct s_143bf40e0_34 *)sub_1412ec440();
    v6 = ((char *)((void *)v5)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v6)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x160_64)), ((struct class_1461fd800 *)(v6)));
    v5->f0x197_8 = 1;
    v5->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    sub_143bf4610(((struct s_14179e3c0_0 *)(sub_145da9fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 37);
    v8 = (struct s_143bf40e0_37 *)sub_1412ec440();
    v9 = ((char *)((void *)v8)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v9)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v8->f0x160_64)), ((struct class_1461fd800 *)(v9)));
    v8->f0x197_8 = 1;
    v8->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 50);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143bf4620(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145da9fa0)(*(uint64_u *)&g_14a9b3db0, 50))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 38);
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(161, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(141, 1, 0);
    v10 = (struct s_143bf40e0_39 *)sub_1412ec440();
    v11 = ((char *)((void *)v10)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v11)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v10->f0x160_64)), ((struct class_1461fd800 *)(v11)));
    v10->f0x197_8 = 1;
    v10->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_145daa020(a1, ((struct s_1419ce2c0_1 *)(sub_1412ec440())));
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
    sub_1413ec8b0(((void *)(v2)), 1);
    sub_143bf4630(((struct s_14179e3c0_0 *)(sub_145da9fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 40);
    v13 = (struct s_143bf40e0_41 *)sub_1412ec440();
    v14 = ((char *)((void *)v13)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v14)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v13->f0x160_64)), ((struct class_1461fd800 *)(v14)));
    v13->f0x197_8 = 1;
    v13->f0x195_8 = 0;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143bf4640(((struct s_14179e3c0_0 *)(sub_145da9fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 41);
    v15 = (struct s_143bf40e0_43 *)sub_1412ec440();
    v16 = ((char *)((void *)v15)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v16)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v15->f0x160_64)), ((struct class_1461fd800 *)(v16)));
    v15->f0x197_8 = 1;
    v15->f0x195_8 = 0;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143bf4650(((struct s_14179e3c0_0 *)(sub_145da9fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 42);
    v17 = (struct s_143bf40e0_45 *)sub_1412ec440();
    v18 = ((char *)((void *)v17)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v18)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v17->f0x160_64)), ((struct class_1461fd800 *)(v18)));
    v17->f0x197_8 = 1;
    v17->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 50);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143bf4660(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145da9fa0)(*(uint64_u *)&g_14a9b3db0, 50))));
    sub_141c864b0();
    sub_1412ec470(172);
    sub_1412ec180(172, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 39);
    v19 = (struct s_143bf40e0_47 *)sub_1412ec440();
    v20 = ((char *)((void *)v19)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v20)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v19->f0x160_64)), ((struct class_1461fd800 *)(v20)));
    v19->f0x197_8 = 1;
    v19->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 200);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    return;
}

void sub_143bf45f0(struct s_14179e3c0_0 *a1)
{
    sub_143bfa500(a1); return;
}

void sub_143bf4600(struct s_14179e3c0_0 *a1)
{
    sub_143bf92d0(a1); return;
}

void sub_143bf4610(struct s_14179e3c0_0 *a1)
{
    sub_143bf89f0(a1); return;
}

void sub_143bf4620(struct s_14179e3c0_0 *a1)
{
    sub_143bf8110(a1); return;
}

void sub_143bf4630(struct s_14179e3c0_0 *a1)
{
    sub_143bf73f0(a1); return;
}

void sub_143bf4640(struct s_14179e3c0_0 *a1)
{
    sub_143bf6970(a1); return;
}

void sub_143bf4650(struct s_14179e3c0_0 *a1)
{
    sub_143bf6080(a1); return;
}

void sub_143bf4660(struct s_14179e3c0_0 *a1)
{
    sub_143bf4670(a1); return;
}

void sub_143bf4670(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf4670_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf4770;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x878b2823);
    return;
}

int8_t sub_143bf4730(struct s_143bf4730_0 *a1, uint16_t a2)
{
    struct s_143bf4730_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14aad4598));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143bf4770(void *a1)
{
    uint64_t rdi;
    struct s_143bf4770_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf4770_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf4770_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf4770_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf4770_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf4770_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf4a00;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf4770_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf4b00(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf4b00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf4770_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf4a00(struct s_143bf4a00_0 *a1, struct s_143bf4a00_1 *a2)
{
    struct s_143bf4a00_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf4a00_32 *)a1->f0x8_64;
    sub_143bf5e30(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf5e30(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf4b00(struct s_143bf4b00_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf4b00_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf4b00_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf4b00_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141745270(((struct s_141745270_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_141745270(((struct s_141745270_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_141745270(((struct s_141745270_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143bf4d40(struct s_143bf4d40_0 *a1, struct s_143bf4d40_1 *a2, struct s_143bf4d40_2 *a3, struct s_143bf4d40_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v12, v14, v19, v72;
    uint32_t v2, v6, v10, v11, v55, v56, v58, v60, v61, v64, v66, v67, v68, v74;
    uint8_t v3, v8, v16, v70;
    struct s_143bf5770_3 *v4;
    void *v5, *v17, *v62, *v65;
    struct s_143bf4d40_33 *v7;
    struct s_143bf4d40_34 *v9;
    struct s_143bf4d40_35 *v13;
    struct s_143bf4d40_36 *v15;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v59,
        v63;
    struct s_143bf4d40_32 *v57, *v69, *v73;
    struct s_143bf4d40_37 *v71;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(uint32_u *)(v1 + 48);
    v3 = a5;
    local_e8 = (uint64_t)a1;
    a2->f0x4_64 = 0x300000003;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_f4 = v2;
    v5 = (void *)(((uint32_t)28 >> (v2 & 0x1f)) & 1 ? v1 : 0);
    *(uint64_u *)local_f0 = 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = 0x1ffff;
        v7 = NULL;
    } else {
        v7 = (struct s_143bf4d40_33 *)sub_143bf5770(a1->f0xc4_32, ((void *)(a1->f0xc8_64)), ((struct s_1417459f0_1 *)(a3)), v4, v3, a6);
        if (v7 == NULL) {
            v6 = 0x1ffff;
            v7 = NULL;
        } else {
            v8 = v7->f0x30_8;
            *(uint64_u *)local_f0 = 0;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
    }
    a2->f0xb4_32 = v6;
    a2->f0xb0_32 = a3->f0x54_32;
    v11 = a3->f0x50_32;
    if (v11 == 0) {
        v12 = a2->f0xa8_64;
    } else {
        v13 = ((struct s_140d22cb0_32 *)(*(ptr_u *)&g_14ab7f650));
        v14 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x238_64)), v13->f0x240_16, v11)));
        a2->f0xa8_64 = v14;
        if (v14 != 0) goto L_b11;
        sub_140d22d80(((struct s_1400262f0_0 *)(v13->f0x2c8_64)), v13->f0x2d0_16, local_d8, a3->f0x50_32, ((uint64_t)(v4)), ((uint64_t)(v5)), ((uint64_t)(v7)));
        v15 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
        v12 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v15->f0x238_64)), v15->f0x240_16, *(uint32_u *)local_d8)));
        a2->f0xa8_64 = v12;
    }
    if (v12 == 0) {
        a2->f0xa8_64 = ((uint64_t)(sub_140d0dc50(((struct s_140d0dc50_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v5)), 3, v7)));
    }
L_b11:
    v16 = (uint32_t)1 << ((uint8_t)local_f4 & 0x1f);
    if (__builtin_expect(!!(*(uint8_t *)local_f0 == 0), 1)) {
        v17 = (void *)sub_1450da490(v7->f0x9c_32);
        if (v17 != NULL) {
            if ((uint8_t)sub_1440ba810(v17, 3) != 0 || *(uint8_t *)&g_1499a8124 != 0 || (*(uint8_t *)(((char *)(v17)) + 3364) & 1) != 0) {
                a2->f0x0_8 = a2->f0x0_8 | 1;
            }
            if ((*(uint8_t *)(((char *)(v17)) + 3368) & 8) != 0) {
                a2->f0x0_8 = a2->f0x0_8 | 4;
            }
        }
        if ((uint8_t)sub_1416568d0(v7, 3, local_d8) != 0) {
            a2->f0x1e0_8 = 1;
            a2->f0x1e4_32 = *(uint32_u *)local_d8;
        }
    }
    a2->f0x0_8 = a2->f0x0_8 | 0x40;
    if (__builtin_expect(!!((v16 & 0x1c) == 0), 1)) {
        local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        sub_1411cb440(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), &local_a8);
        v18 = *(uint128_t *)&a4->f0x20_32;
        *(v256_u *)local_d8 = *(v256_u *)a4;
        *(uint128_t *)&local_d8[32] = v18;
        v19 = (uint64_t)local_d8;
    } else {
        v20 = *(uint128_t *)(v1 + 112);
        v21 = *(uint128_t *)(v1 + 80);
        v22 = *(uint128_t *)(v1 + 64);
        v23 = *(uint128_t *)(v1 + 96);
        v24 = a4->f0x20_32;
        v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), *(uint128_u *)(((char *)((void *)a4)) + 48));
        v31 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v26), v32, v_fmul32x4(v25, v31));
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v28, v_fmul32x4(v27, v32));
        v35 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fmul32x4(v28, v26));
        v36 = v_shuffle32x4(v_fmul32x4(v33, v23), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rcpps(v38);
        v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
        v42 = a4->f0x0_32;
        v43 = a4->f0x4_32;
        v44 = a4->f0x8_32;
        v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39) & v_fcmp_une32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = a4->f0x10_32;
        v47 = v_fmul32x4(v45, v_shuffle32x4(v41, v40, 0, 4, 1, 5));
        v48 = v_fmul32x4(v45, v_shuffle32x4(v41, v40, 2, 6, 3, 7));
        v49 = v_fmul32x4(v45, v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v50 = a4->f0x14_32;
        v51 = a4->f0x18_32;
        v52 = a4->f0x24_32;
        v53 = a4->f0x28_32;
        v54 = (uint32_t)v30;
        local_98 = v_fmuladd32x4(v49, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        sub_1411cb400(((struct s_1400ff690_0 *)(((char *)((void *)a2)) + 16)), ((struct s_1400016d0_33 *)(v1)), &local_98);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v47)));
        *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v47)));
        v19 = (uint64_t)local_d8;
    }
    sub_1436e75a0(((struct s_140031a00_38 *)(a2)), ((void *)(v19)));
    v55 = *(uint32_u *)(local_e8 + 640);
    if (v55 == 0) {
        return v1 != 0;
    }
    v56 = *(uint32_u *)&g_1492ab2e0;
    if (v56 == 0) {
        return v1 != 0;
    }
    v57 = ((struct s_143bf4d40_32 *)(*(ptr_u *)&g_1492ab2e8));
    v58 = v56 - 1;
    v59 = (uint8_t)v55 & 0x7f;
    v60 = v55 >> 7;
    for (;;) {
        v61 = v60 & v58;
        v62 = ((char *)((void *)v57)) + (uint64_t)v61 * 272;
        v63 = *(uint128_t *)v62;
        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v64 != 0) {
            v65 = ((char *)(v62)) + 16;
            v66 = (uint16_t)v64;
            do {
                v67 = ctz32(v66);
                if (*(uint32_u *)(((char *)(v65)) + (v67 << 4)) != v55) goto continue_143bf51f0;
                v68 = (v61 << 4) | v67;
                if (__builtin_expect(!!(v68 == -1), 0)) {
                    return v1 != 0;
                }
                v69 = ((struct s_143bf4d40_32 *)(*(ptr_u *)(((char *)((void *)v57)) + (uint64_t)(v68 >> 4) * 272 + ((v67 & 0xf) << 4) + 24)));
                if (v69 == NULL) {
                    return v1 != 0;
                }
                v70 = a5;
                if (v69->f0x48_16 <= (uint16_t)v70) {
                    return v1 != 0;
                }
                v71 = ((struct s_140060340_1 *)(*(ptr_u *)(v69->f0x40_64 + ((uint64_t)v70 << 3))));
                if (v71 == NULL) {
                    return v1 != 0;
                }
                sub_140f60150(&local_dc, v71->f0x38_32, v69->f0x34_32);
                v72 = sub_140f60180(local_dc);
                v73 = (struct s_143bf4d40_32 *)sub_140f601f0((uint8_t)v72);
                if (v73->f0x4_32 != 1) {
                    return v1 != 0;
                }
                a2->f0xf0_32 = v73->f0x8_32;
                return v1 != 0;
            continue_143bf51f0:
                v74 = (v66 - 1) & v66;
                v66 = v74;
            } while (v66 != 0);
        }
        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
        v60 = v61 + 1;
    }
    return v1 != 0;
}

void sub_143bf52d0(void *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_143bf52d0_32 *v2;
    struct s_143bf5330_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1450caf90_0 *)VCALL(a1, 10)(a1);
    if (v1 != NULL) {
        v2 = (struct s_143bf52d0_32 *)sub_14134d000(a1);
        if (v2 != NULL) {
            v3 = (struct s_143bf5330_0 *)sub_1454bc500(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_143bf5330(v3, v1); return;
            }
        }
    }
    return;
}

void sub_143bf5330(struct s_143bf5330_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v10, v13, v15, v17, v18, v21, v23, v24, v25, v27, v28, v30, v32, v34, v35, v38, v40,
        v41, v42, v46, v50, v53, v54;
    void *v2, *v6, *v12, *v14, *v19, *v22, *v31, *v36, *v39, *v52;
    uint64_t v3, v4, v5, v7, v8, v51, v55;
    struct s_143bf5330_32 *v9;
    struct s_142081810_1 *v11;
    uint128_t v16, v20, v33, v37;
    struct s_143bf5330_35 *v26;
    uint8_t v29, v44, v48, v49;
    struct s_143bf5330_33 *v43;
    struct s_143bf5330_34 *v45;
    struct class_146535fa8 *v47;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc8_64;
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v3 == 0) {
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v2)) + v5);
                if (*(uint8_t *)(((char *)(v6)) + 136) == a1->f0x154_8 && *(uint8_t *)(((char *)(v6)) + 160) == a1->f0x155_8) {
                    sub_14546b690(((char *)(v6)) + 248, a2);
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = (uint64_t)v1 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_143bf5330_32 *)(*(ptr_u *)(((char *)(v2)) + v8)));
                if (v9->f0x88_8 != a1->f0x154_8 || v9->f0xa0_8 != a1->f0x155_8) goto continue_b6;
                sub_14546b690(((char *)((void *)v9)) + 248, a2);
                v10 = v9->f0x40_32;
                v11 = (struct s_142081810_1 *)sub_143bf4000(v10, v9->f0x88_8);
                if (v11 == NULL) goto continue_b6;
                if (v10 == 0) {
                    v12 = NULL;
                } else {
                    v13 = *(uint32_u *)&g_1492ab2e0;
                    if (v13 == 0) {
                        v12 = NULL;
                    } else {
                        v14 = *(ptr_u *)&g_1492ab2e8;
                        v15 = v13 - 1;
                        v16 = (uint8_t)v10 & 0x7f;
                        v17 = v10 >> 7;
                        for (;;) {
                            v18 = v17 & v15;
                            v19 = ((char *)(v14)) + (uint64_t)v18 * 272;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = ((char *)(v19)) + 16;
                                v23 = (uint16_t)v21;
                                do {
                                    v24 = ctz32(v23);
                                    if (*(uint32_u *)(((char *)(v22)) + (v24 << 4)) != v10) goto continue_143bf56df;
                                    v25 = (v18 << 4) | v24;
                                    if (v25 == -1) {
                                        v12 = NULL;
                                        goto break_b54;
                                    }
                                    v26 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24)));
                                    if (v26 == NULL) {
                                        v12 = NULL;
                                        goto break_b54;
                                    }
                                    v12 = (void *)sub_1401611e0(v26->f0x30_32);
                                    goto break_b54;
                                continue_143bf56df:
                                    v27 = (v23 - 1) & v23;
                                    v23 = v27;
                                } while (v23 != 0);
                            }
                            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                                v12 = NULL;
                                break;
                            }
                            v17 = v18 + 1;
                        }
                    }
                }
            break_b54:
                *(uint64_u *)local_60 = v3;
                *(ptr_u *)&local_60[8] = a2;
                *(uint64_u *)&local_60[16] = 0;
                *(uint8_t *)&local_60[24] = 0;
                *(uint32_u *)&local_60[28] = 4;
                sub_142081810(v12, v11, ((struct s_140057c80_38 *)(local_60)));
                return;
            continue_b6:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
    }
    v28 = a1->f0x280_32;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v30 = *(uint32_u *)&g_1492ab2e0;
        if (v30 == 0) {
            v29 = 0;
        } else {
            v31 = *(ptr_u *)&g_1492ab2e8;
            v32 = v30 - 1;
            v33 = (uint8_t)v28 & 0x7f;
            v34 = v28 >> 7;
            for (;;) {
                v35 = v34 & v32;
                v36 = ((char *)(v31)) + (uint64_t)v35 * 272;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = ((char *)(v36)) + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(((char *)(v39)) + (v41 << 4)) != v28) goto continue_143bf5476;
                        v42 = (v35 << 4) | v41;
                        if (v42 == -1) {
                            v29 = 0;
                            goto L_b28;
                        }
                        v43 = ((struct s_140f5f830_1 *)(*(ptr_u *)(((char *)(v31)) + (uint64_t)(v42 >> 4) * 272 + ((v41 & 0xf) << 4) + 24)));
                        if (v43 == NULL) {
                            v29 = 0;
                            goto L_b28;
                        }
                        v44 = a1->f0x154_8;
                        if (v43->f0x48_16 <= (uint16_t)v44) {
                            v29 = 0;
                            goto L_b28;
                        }
                        v45 = ((struct s_140060340_1 *)(*(ptr_u *)(v43->f0x40_64 + ((uint64_t)v44 << 3))));
                        if (v45 == NULL) {
                            v29 = 0;
                            goto L_b28;
                        }
                        sub_140f60150(&local_64, v45->f0x38_32, v43->f0x34_32);
                        v29 = (uint8_t)sub_140f60180(local_64);
                        goto L_b28;
                    continue_143bf5476:
                        v46 = (v40 - 1) & v40;
                        v40 = v46;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
            v29 = 0;
        }
    }
L_b28:
    v47 = (struct class_146535fa8 *)sub_144f97130(264);
    if (v47 != NULL) {
        v48 = a1->f0x154_8;
        v49 = a1->f0x155_8;
        v47->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v47)) + 8) = v256(0, 0, 0, 0);
        v47->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
        *(uint128_u *)(((char *)((void *)v47)) + 48) = 0;
        v47->f0x40_32 = v28;
        *(uint128_u *)(((char *)((void *)v47)) + 72) = 0;
        v47->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v47)) + 96) = 0;
        v47->f0x70_8 = v29;
        *(uint128_u *)(((char *)((void *)v47)) + 120) = 0;
        v47->f0x88_8 = v48;
        *(uint128_u *)(((char *)((void *)v47)) + 144) = 0;
        v47->f0xa0_8 = v49;
        *(uint128_u *)(((char *)((void *)v47)) + 192) = 0;
        v47->f0xd0_8 = 0;
        *(v256_u *)(((char *)((void *)v47)) + 216) = v256(0, 0, 0, 0);
        v47->f0xb8_32 = 0;
        *(uint128_u *)(((char *)((void *)v47)) + 168) = 0;
        v47->f0xf8_64 = (uint64_t)a2;
        sub_1450caf90(a2, ((char *)((void *)v47)) + 248);
        v47->f0x100_8 = 0;
        if (v47->f0xd0_8 == 0) {
            v47->f0xd0_8 = 1;
        }
    }
    v50 = a1->f0xc4_32;
    if (v50 != a1->f0xc0_32) {
        v51 = v50;
        v52 = (void *)a1->f0xc8_64;
    } else {
        v53 = (v50 > 1 ? v50 >> 1 : 1) + v50;
        v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
        v54 = a1->f0xc4_32;
        if (v54 != 0) {
            memcpy(v52, ((void *)(a1->f0xc8_64)), (uint64_t)v54 << 3);
        }
        v55 = a1->f0xc8_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        a1->f0xc8_64 = (uint64_t)v52;
        a1->f0xc0_32 = v53;
        v51 = a1->f0xc4_32;
    }
    a1->f0xc4_32 = v51 + 1;
    *(ptr_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 3)) = v47;
    return;
}

void *sub_143bf5770(uint32_t a1, void *a2, struct s_143bf5770_2 *a3, struct s_143bf5770_3 *a4, uint8_t a5, uint8_t a6)
{
    struct s_143bf5a00_2 *v1;
    struct s_143bf5770_32 *v2;
    int16_t v3, v11, v18;
    void *v4, *v5, *v13;
    struct s_143bf5770_33 *v6;
    struct s_1401d89d0_1 *v7;
    struct s_143bf5770_34 *v8;
    uint32_t v9, v12, v15, v20;
    struct s_143bf5770_35 *v10;
    uint64_t v14, v16, v19;
    struct s_14120a580_1 *v17;
    uint8_t local_a8[36];
    uint8_t local_84[12];
    uint8_t local_78[56];

    if ((a3->f0x5c_8 & 2) != 0) {
        v1 = (struct s_143bf5a00_2 *)sub_141745bb0(a1, a2, a5, a6);
        if (v1 != NULL) {
            if ((uint8_t)sub_143bf5a00(a3, a4, v1) != 0) {
                return (void *)v1;
            }
        }
    }
    if (a3->f0x10_16 != 0) {
        v2 = (struct s_143bf5770_32 *)sub_144f3a1d0(a4->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1490_16;
            if (v3 != 0) {
                v4 = (void *)v2->f0x1488_64;
                v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
                do {
                    v6 = ((struct s_1404f5a40_32 *)(*(ptr_u *)v4));
                    if (v6 == NULL) goto continue_b34;
                    v7 = (struct s_1401d89d0_1 *)v6->f0x0_64;
                    if (v7 == NULL) goto continue_b34;
                    v1 = (struct s_143bf5a00_2 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v6)) + 128)), v7);
                    if (v1 == NULL) goto continue_b34;
                    if ((uint8_t)sub_143bf5a00(a3, a4, v1) == 0) goto continue_b34;
                    v8 = (struct s_143bf5770_34 *)sub_1450976f0(((struct s_1401ee830_0 *)(v6->f0x20_64)), ((struct s_1401ee830_0 *)(v6->f0x70_64)));
                    if (v8 == NULL) goto continue_b34;
                    v9 = a3->f0x18_32;
                    if (v9 != 0 || a3->f0x1c_32 != 0 || a3->f0x20_32 != 0 || a3->f0x24_32 != 0 || a3->f0x28_32 != 0 || a3->f0x2c_32 != 0 || a3->f0x30_32 != 0 || a3->f0x34_32 != 0 || a3->f0x38_32 != 0) {
                        v10 = (struct s_143bf5770_35 *)v8->f0x10_64;
                        if ((~v10->f0x348_32 & v9) == 0 && (~v10->f0x34c_32 & a3->f0x1c_32) == 0 && (~v10->f0x350_32 & a3->f0x20_32) == 0 && (~v10->f0x354_32 & a3->f0x24_32) == 0 && (~v10->f0x358_32 & a3->f0x28_32) == 0 && (~v10->f0x35c_32 & a3->f0x2c_32) == 0 && (~v10->f0x360_32 & a3->f0x30_32) == 0 && (~v10->f0x364_32 & a3->f0x34_32) == 0 && (~v10->f0x368_32 & a3->f0x38_32) == 0) {
                            return (void *)v1;
                        }
                    }
                    v11 = a3->f0x10_16;
                    if (v11 == 0) goto continue_b34;
                    v13 = (void *)a3->f0x8_64;
                    v12 = v8->f0x20_32;
                    v14 = 0;
                    do {
                        if (v12 == *(uint32_u *)(((char *)(v13)) + (v14 << 2))) {
                            return (void *)v1;
                        }
                        v14 = v14 + 1;
                    } while (v11 != v14);
                continue_b34:
                    v4 = ((char *)(v4)) + 8;
                } while (v4 != v5);
            }
        }
    }
    if (a3->f0x48_16 == 0) {
        return NULL;
    }
    *(ptr_u *)&local_84[4] = a4;
    v15 = (uint32_t)sub_14522cfb0(a4, local_78, 6);
    if (v15 == 0) {
        return NULL;
    }
    v16 = 0;
    do {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v16 << 3) + 48)));
        if (v1 == NULL) goto continue_b46;
        if ((uint8_t)sub_143bf5a00(a3, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_84[4])), v1) == 0) goto continue_b46;
        v17 = (struct s_14120a580_1 *)sub_141314150(v1);
        if (v17 == NULL) goto continue_b46;
        v18 = a3->f0x48_16;
        if (v18 == 0) goto continue_b46;
        v19 = 0;
        do {
            sub_14120a580(local_84, v17);
            v20 = *(uint32_u *)local_84;
            if (v20 != 0 && v20 == *(uint32_u *)(a3->f0x40_64 + (v19 << 2))) {
                return (void *)v1;
            }
            v19 = v19 + 1;
        } while (v18 != v19);
    continue_b46:
        v16 = v16 + 1;
    } while (v16 != v15);
    return NULL;
}

int32_t sub_143bf5a00(struct s_143bf5a00_0 *a1, struct s_143bf5a00_1 *a2, struct s_143bf5a00_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_143bf5a00_32 *v4;
    struct s_1454164a0_2 *v5;
    struct s_143bf5a00_33 *v6;
    struct s_143bf5a00_34 *v7;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x5c_8 & 0x1c) == 0) {
        return v1;
    }
    if (a3->f0x30_8 != 4) {
        return 0;
    }
    if (sub_144eaa5c0(a3->f0x9c_32) == 0) {
        return v1;
    }
    sub_140dcf0a0(&local_34, a3, a2);
    v2 = a1->f0x5c_32;
    if ((v2 & 4) != 0) {
        if ((uint8_t)sub_14300d8c0(local_34) == 0) {
            return 0;
        }
    }
    if ((v2 & 0x10) != 0) {
        v3 = ((uint64_t)(sub_144eaa5a0(a3->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_143bf5a00_32 *)sub_1450ab0d0(a2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1454164a0_2 *)sub_1401ec990(((void *)(v3)));
                v6 = (struct s_143bf5a00_33 *)v4->f0x10_64;
                v7 = (struct s_143bf5a00_34 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v5);
                if (v7 != NULL) {
                    if ((uint8_t)sub_1404e2ee0(v7->f0x40_32) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((a1->f0x5c_8 & 8) == 0) {
        return v1;
    }
    if ((uint8_t)sub_141092ef0(a2, local_34) == 0) {
        return v1;
    }
    return 0;
}

void sub_143bf5af0(struct s_143bf5af0_0 *a1, struct s_143bf5af0_1 *a2)
{
    struct s_143bf5af0_39 *v1;
    uint64_t v2, v3, v5, v6, v7, v16, v17, v18, v19;
    struct s_143bf5af0_34 *v4;
    struct s_143bf5af0_35 *v8;
    struct s_143bf5af0_36 *v9;
    struct s_143bf5af0_37 *v10;
    uint32_t v11, v14;
    struct s_143bf5af0_38 *v12;
    uint16_t v13;
    void *v15;
    uint8_t local_400[16];
    uint8_t local_3f0[31];
    uint8_t local_3d1[89];
    uint8_t local_350[31];
    uint8_t local_331[89];
    uint8_t local_2b0[31];
    uint8_t local_291[393];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    *(uint32_u *)local_400 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_400[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_400[4] = 0xffffffff;
    }
    *(uint64_u *)&local_400[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_3f0)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_400)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_3f0)), ((struct s_1400fb230_1 *)(local_2b0)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_2b0)), ((struct s_1400fb230_1 *)(local_350)));
    v2 = *(uint64_u *)&local_291[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_3d1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_3d1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_350)), ((struct s_1400fb0d0_1 *)(local_3f0)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_350)), ((struct s_1400fb0d0_1 *)(local_d8)));
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_3f0)), ((struct s_144f971b0_0 *)(local_d8))) != 0) {
            v4 = (struct s_143bf5af0_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_3f0)));
            sub_140b7a090(((struct s_140b7a090_0 *)(local_2b0)), v4, ((void *)(a2->f0x8_64)));
            v5 = sub_142551310(((struct s_1400535c0_35 *)(local_2b0)));
            *(uint32_u *)&local_291[381] = 0;
            v6 = *(uint64_u *)&local_291[385];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)&local_291[377] = 0;
            *(uint64_u *)&local_291[385] = 0;
            *(uint32_u *)&local_291[349] = 0;
            v7 = *(uint64_u *)&local_291[353];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f0)));
                continue;
            }
            v8 = (struct s_143bf5af0_35 *)v4->f0x78_64;
            if (v8 == NULL) {
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f0)));
                continue;
            }
            v9 = (struct s_143bf5af0_36 *)v8->f0x28_64;
            if (v9 == NULL) {
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f0)));
                continue;
            }
            v10 = (struct s_143bf5af0_37 *)a2->f0x0_64;
            v11 = v10->f0x18_32;
            if (v11 != 0 || v10->f0x1c_32 != 0 || v10->f0x20_32 != 0 || v10->f0x24_32 != 0 || v10->f0x28_32 != 0 || v10->f0x2c_32 != 0 || v10->f0x30_32 != 0 || v10->f0x34_32 != 0 || v10->f0x38_32 != 0) {
                v12 = (struct s_143bf5af0_38 *)v9->f0x10_64;
                if (__builtin_expect(!!((~v12->f0x348_32 & v11) == 0), 0)) {
                    if ((~v12->f0x34c_32 & v10->f0x1c_32) == 0) {
                        if ((~v12->f0x350_32 & v10->f0x20_32) == 0) {
                            if ((~v12->f0x354_32 & v10->f0x24_32) == 0) {
                                if ((~v12->f0x358_32 & v10->f0x28_32) == 0) {
                                    if ((~v12->f0x35c_32 & v10->f0x2c_32) == 0) {
                                        if ((~v12->f0x360_32 & v10->f0x30_32) == 0) {
                                            if ((~v12->f0x364_32 & v10->f0x34_32) == 0) {
                                                if ((~v12->f0x368_32 & v10->f0x38_32) == 0) {
                                                    *(uint8_t *)a2->f0x10_64 = 1;
                                                    goto L_b39;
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
            v13 = v10->f0x10_16;
            if (v13 == 0) {
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f0)));
                continue;
            }
            v14 = v9->f0x20_32;
            v15 = (void *)v10->f0x8_64;
            v16 = 0;
            do {
                if (v14 == *(uint32_u *)(((char *)(v15)) + (v16 << 2))) {
                    *(uint8_t *)a2->f0x10_64 = 1;
                    goto L_b39;
                }
                v16 = v16 + 1;
            } while (v13 != v16);
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f0)));
            continue;
        }
    L_b39:
        v17 = *(uint64_u *)&local_b9[81];
        if (v17 != 0) {
            ((fn_t)v17)((uint64_t)local_b9 & 0xfffffffffffffff0);
        }
        v18 = *(uint64_u *)&local_3d1[81];
        if (v18 != 0) {
            ((fn_t)v18)((uint64_t)local_3d1 & 0xfffffffffffffff0);
        }
        v19 = *(uint64_u *)&local_331[81];
        if (v19 != 0) {
            ((fn_t)v19)((uint64_t)local_331 & 0xfffffffffffffff0);
        }
        return;
    }
}

void sub_143bf5e30(struct s_143bf5e30_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf5e30_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf5e30_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141745270(((struct s_141745270_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_141745270(((struct s_141745270_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_141745270(((struct s_141745270_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_141745270(((struct s_141745270_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf6080(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf6080_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf6140;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf87ce69e);
    return;
}

int32_t sub_143bf6140(void *a1)
{
    uint64_t rdi;
    struct s_143bf6140_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf6140_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf6140_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf6140_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf6140_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf6140_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf63d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf6140_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf64d0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf64d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf6140_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf63d0(struct s_143bf63d0_0 *a1, struct s_143bf63d0_1 *a2)
{
    struct s_143bf63d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf63d0_32 *)a1->f0x8_64;
    sub_143bf6720(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf6720(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf64d0(struct s_143bf64d0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf64d0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf64d0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf64d0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145467940(((struct class_146535860 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_145467940(((struct class_146535860 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_145467940(((struct class_146535860 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143bf6710(struct s_143bf6710_0 *a1)
{
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0xfe;
    return;
}

void sub_143bf6720(struct s_143bf6720_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf6720_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf6720_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_145467940(((struct class_146535860 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_145467940(((struct class_146535860 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_145467940(((struct class_146535860 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_145467940(((struct class_146535860 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf6970(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf6970_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf6a30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x530de1ec);
    return;
}

int32_t sub_143bf6a30(void *a1)
{
    uint64_t rdi;
    struct s_143bf6a30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf6a30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf6a30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf6a30_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf6a30_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf6a30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf6cc0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf6a30_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf6dc0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf6dc0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf6a30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf6cc0(struct s_143bf6cc0_0 *a1, struct s_143bf6cc0_1 *a2)
{
    struct s_143bf6cc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf6cc0_32 *)a1->f0x8_64;
    sub_143bf71a0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf71a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf6dc0(struct s_143bf6dc0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf6dc0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf6dc0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf6dc0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143bf7000(struct s_143bf7000_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5, v10;
    uint64_t v6;
    struct s_143bf7000_32 *v7;
    struct s_144ef3fe0_0 *v8;
    struct class_1462b03e0 *v9;
    uint128_t v11, v12;
    uint8_t local_154[4];
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[196];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v1)) + 48) & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a1->f0xc4_32;
    if (v2 == 0) {
        sub_143bf7190(((struct s_1402c4000_34 *)(a1)));
        return 0;
    }
    v3 = (void *)a1->f0xc8_64;
    local_150 = (uint64_t)a1;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    v5 = 1;
    v6 = v2;
    do {
        *(uint32_u *)local_154 = v5;
        for (;;) {
            v7 = ((struct s_143bf7000_32 *)(*(ptr_u *)v3));
            if (v7->f0x100_8 != 1) goto continue_b10;
            v8 = (struct s_144ef3fe0_0 *)v7->f0xf8_64;
            if (v8 == NULL) break;
            if (v7->f0x58_32 != 0) {
                local_138 = 0;
                sub_1402a6520(((struct s_1400016d0_33 *)(v1)), ((struct s_14007c4d0_32 *)(&local_138)), 2);
                local_148 = 0;
                sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(&local_148)), 2);
                v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v10 = v7->f0x58_32;
                ((struct class_146209880 *)((struct class_146209880 *)local_120))->ctor();
                v11 = local_138;
                v12 = local_148;
                *(ptr_u *)local_120 = (void *)&g_146535ff0;
                *(uint32_u *)&local_120[160] = v10;
                *(uint128_u *)&local_120[164] = v11;
                *(uint128_u *)&local_120[180] = v12;
                *(uint32_u *)&local_120[16] = 428;
                v9->vt->vf1(v9, local_120, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor((uint64_t)(&v6));
            }
            v7->f0x100_8 = 0;
        continue_b10:
            v3 = ((char *)(v3)) + 8;
            if (__builtin_expect(!!(v3 == v4), 0)) {
                if ((*(uint8_t *)local_154 & 1) == 0) {
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                a1 = (struct s_143bf7000_0 *)local_150;
                sub_143bf7190(((struct s_1402c4000_34 *)(a1)));
                return 0;
            }
        }
        v3 = ((char *)(v3)) + 8;
        v6 = (v6 & 0xffffffffffffff00) | 1;
        v5 = 0;
    } while (v3 != v4);
    return v6;
}

void sub_143bf7190(struct s_143bf7190_0 *a1)
{
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0xfd;
    return;
}

void sub_143bf71a0(struct s_143bf71a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf71a0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf71a0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143bf7000(((struct s_143bf4d40_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf73f0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf73f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf74b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xefb597bf);
    return;
}

int32_t sub_143bf74b0(void *a1)
{
    uint64_t rdi;
    struct s_143bf74b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf74b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf74b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf74b0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf74b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf74b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf7740;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf74b0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf7840(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf7840(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf74b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf7740(struct s_143bf7740_0 *a1, struct s_143bf7740_1 *a2)
{
    struct s_143bf7740_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf7740_32 *)a1->f0x8_64;
    sub_143bf7e60(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf7e60(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf7840(struct s_143bf7840_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf7840_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf7840_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf7840_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143bf7a80(struct s_143bf7a80_0 *a1)
{
    uint64_t v1, v8, v10, v15, v20, v23, v29, v36, v40;
    uint32_t v2, v7, v11, v16, v17, v18, v19, v21, v22, v34, v35, v38, v39, v41, v42;
    void *v3, *v4, *v12, *v13, *v14, *v26, *v37;
    uint8_t v5, v25, v31, v32, v33;
    struct s_143bf7a80_32 *v6;
    struct s_143bf7a80_33 *v9;
    struct s_143bf7a80_34 *v24;
    struct s_142751400_1 *v27;
    struct s_143bf7a80_35 *v28;
    struct class_146535fa8 *v30;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (!(((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        sub_143bf7e50(a1);
        return 0;
    }
    v3 = (void *)a1->f0x28_64;
    local_70 = v1;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    local_60 = (uint64_t)v4;
    v5 = 1;
    do {
        v6 = ((struct s_142c125a0_0 *)(*(ptr_u *)v3));
        v7 = ~v6->f0x48_32;
        if ((v7 & 0x3fffff) != 0) {
            v8 = v7;
            goto continue_b37;
        }
        v8 = sub_142c125a0(v6);
        if ((uint8_t)v8 == 0) {
            v5 = 0;
        } else {
            v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
            v10 = sub_144f37d70(v9->f0x0_32, ((void *)(v9->f0x8_64)), v6->f0x48_32, v6->f0x4c_32);
            if (v10 == 0) {
                v5 = 0;
                v8 = v10;
            } else {
                v8 = sub_140f601f0(v6->f0x44_8);
                if (__builtin_expect(!!(*(uint8_t *)(v8 + 216) == 1), 1)) {
                    v11 = a1->f0x10c_32;
                    if (v11 == 0) {
                        v8 = v11;
                    } else {
                        v12 = (void *)a1->f0x110_64;
                        v8 = (uint64_t)v11 << 3;
                        v13 = NULL;
                        do {
                            v14 = ((char *)(v12)) + (uint64_t)v13;
                            if (*(uint8_t *)(((char *)(v14)) + 4) != 1) goto continue_b11;
                            if (v6->f0x34_32 != *(uint32_u *)v14) goto continue_b11;
                            v15 = v10 + 44;
                            v16 = *(uint32_u *)v15;
                            if (v16 == 0) {
                                v5 = 0;
                                goto continue_b37;
                            }
                            v17 = v16;
                            v18 = 0;
                            do {
                                v8 = sub_1400aea10(v17, ((void *)(*(uint64_u *)(v10 + 48))), v18);
                                if (v8 != 0) {
                                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1((uint64_t)(&v8));
                                    v17 = *(uint32_u *)v15;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v18 < v17);
                            v5 = 0;
                            goto continue_b37;
                        continue_b11:
                            v13 = ((char *)(v13)) + 8;
                        } while (v8 != (uint64_t)v13);
                    }
                }
                v20 = v10 + 44;
                v21 = *(uint32_u *)v20;
                if (v21 == 0) {
                    v5 = 0;
                    goto continue_b37;
                }
                local_68 = v10;
                v22 = 0;
                v23 = v21;
                do {
                    v8 = sub_1400aea10(v23, ((void *)(*(uint64_u *)(v10 + 48))), v22);
                    if (v8 == 0) goto continue_b35;
                    v24 = (struct s_143bf7a80_34 *)sub_144de6250(*(uint32_u *)(v8 + 156));
                    v25 = *(uint32_u *)(v1 + 52);
                    if (v24 == NULL) {
                        if ((v25 & 1) != 0) goto L_b24;
                    } else {
                        if ((v25 & 1) != 0) goto L_b24;
                        if (v24->f0x10_64 == v1) {
                            v26 = (void *)sub_144e3bfa0(((void *)(v1)));
                            v27 = (struct s_142751400_1 *)sub_144e8f430(v26, *(uint32_u *)&g_1492ab4d4);
                            if (v27 == NULL) goto L_b24;
                            v28 = ((struct s_1400b87a0_0 *)(*(ptr_u *)(v8 + 56)));
                            if (v28 != NULL) {
                                v28->f0x19_8 = v28->f0x19_8 | 0x10;
                            }
                            v29 = sub_144f4e390(v8, 30);
                            sub_142751400(((struct class_1462e6510 *)(v8)), v27, 1);
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf60_off1(30, (uint32_t)v29, 0);
                            goto L_b24;
                        }
                    }
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1((uint64_t)(&v8));
                    goto continue_b35;
                L_b24:
                    v30 = (struct class_146535fa8 *)sub_144f97130(264);
                    if (v30 != NULL) {
                        v31 = v6->f0x44_8;
                        v32 = v6->f0x25_8;
                        v33 = v6->f0x26_8;
                        v34 = v6->f0x30_32;
                        v30->f0x28_32 = 0;
                        *(v256_u *)(((char *)((void *)v30)) + 8) = v256(0, 0, 0, 0);
                        v30->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
                        *(uint128_u *)(((char *)((void *)v30)) + 48) = 0;
                        v30->f0x40_32 = v34;
                        *(uint128_u *)(((char *)((void *)v30)) + 72) = 0;
                        v30->f0x58_32 = 0;
                        *(uint128_u *)(((char *)((void *)v30)) + 96) = 0;
                        v30->f0x70_8 = v31;
                        *(uint128_u *)(((char *)((void *)v30)) + 120) = 0;
                        v30->f0x88_8 = v32;
                        *(uint128_u *)(((char *)((void *)v30)) + 144) = 0;
                        v30->f0xa0_8 = v33;
                        *(uint128_u *)(((char *)((void *)v30)) + 192) = 0;
                        v30->f0xd0_8 = 0;
                        *(v256_u *)(((char *)((void *)v30)) + 216) = v256(0, 0, 0, 0);
                        v30->f0xb8_32 = 0;
                        *(uint128_u *)(((char *)((void *)v30)) + 168) = 0;
                        v30->f0xf8_64 = v8;
                        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v8, ((char *)((void *)v30)) + 248, (uint8_t)v34);
                        v30->f0x100_8 = 0;
                        if (v30->f0xd0_8 == 0) {
                            v30->f0xd0_8 = 1;
                        }
                    }
                    v35 = a1->f0xc4_32;
                    if (v35 != a1->f0xc0_32) {
                        v36 = v35;
                        v37 = (void *)a1->f0xc8_64;
                    } else {
                        v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                        v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                        v39 = a1->f0xc4_32;
                        if (v39 != 0) {
                            memcpy(v37, ((void *)(a1->f0xc8_64)), (uint64_t)v39 << 3);
                        }
                        v40 = a1->f0xc8_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                        a1->f0xc8_64 = (uint64_t)v37;
                        a1->f0xc0_32 = v38;
                        v36 = a1->f0xc4_32;
                    }
                    a1->f0xc4_32 = v36 + 1;
                    v8 = (uint32_t)v36;
                    *(ptr_u *)(((char *)(v37)) + (v8 << 3)) = v30;
                continue_b35:
                    v41 = *(uint32_u *)v20;
                    v42 = v22 + 1;
                    v22 = v42;
                    v23 = v41;
                } while (v22 < v41);
                v5 = 0;
            }
        }
    continue_b37:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    if ((v5 & 1) == 0) {
        return 1;
    }
    sub_143bf7e50(a1);
    return 0;
}

void sub_143bf7e50(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 704;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    v2 = ((char *)(a1)) + 696;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0x7f;
    return;
}

void sub_143bf7e60(struct s_143bf7e60_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf7e60_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf7e60_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143bf7a80(((struct s_143bf7a80_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf80b0(void *a1, void *a2, int32_t a3)
{
    struct s_143bf80b0_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143bf8110(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf8110_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf81d0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe4bf6cce);
    return;
}

int32_t sub_143bf81d0(void *a1)
{
    uint64_t rdi;
    struct s_143bf81d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf81d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf81d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf81d0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf81d0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf81d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf8460;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf81d0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf8560(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf8560(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf81d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf8460(struct s_143bf8460_0 *a1, struct s_143bf8460_1 *a2)
{
    struct s_143bf8460_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf8460_32 *)a1->f0x8_64;
    sub_143bf87a0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf87a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf8560(struct s_143bf8560_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf8560_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf8560_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf8560_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140f5ec40(((struct class_146535860 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_140f5ec40(((struct class_146535860 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140f5ec40(((struct class_146535860 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143bf87a0(struct s_143bf87a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf87a0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf87a0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140f5ec40(((struct class_146535860 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140f5ec40(((struct class_146535860 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_140f5ec40(((struct class_146535860 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140f5ec40(((struct class_146535860 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf89f0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf89f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf8ab0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd4bd9c5);
    return;
}

int32_t sub_143bf8ab0(void *a1)
{
    uint64_t rdi;
    struct s_143bf8ab0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf8ab0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf8ab0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf8ab0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf8ab0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf8ab0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf8d40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf8ab0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf8e40(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf8e40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf8ab0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf8d40(struct s_143bf8d40_0 *a1, struct s_143bf8d40_1 *a2)
{
    struct s_143bf8d40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf8d40_32 *)a1->f0x8_64;
    sub_143bf9080(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bf9080(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf8e40(struct s_143bf8e40_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf8e40_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf8e40_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf8e40_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143bf9080(struct s_143bf9080_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bf9080_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bf9080_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_141d4f5c0(((struct s_141d4f5c0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bf92d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bf92d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bf9390;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xef6a8b17);
    return;
}

int32_t sub_143bf9390(void *a1)
{
    uint64_t rdi;
    struct s_143bf9390_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143bf9390_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143bf9390_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143bf9390_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143bf9390_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143bf9390_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143bf9620;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143bf9390_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143bf9720(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143bf9720(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143bf9390_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143bf9620(struct s_143bf9620_0 *a1, struct s_143bf9620_1 *a2)
{
    struct s_143bf9620_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143bf9620_32 *)a1->f0x8_64;
    sub_143bfa2b0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143bfa2b0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143bf9720(struct s_143bf9720_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143bf9720_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143bf9720_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143bf9720_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143bf9960(((struct class_146535860 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143bf9960(((struct class_146535860 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143bf9960(((struct class_146535860 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int32_t sub_143bf9960(struct s_143bf9960_0 *a1)
{
    int32_t v1, v11, v12, v14, v16, v17, v20, v22, v23, v24, v26, v28, v30, v37, v39, v42, v64;
    void *v2, *v3, *v4, *v6, *v13, *v18, *v21, *v35, *v45, *v46, *v51, *v52, *v55, *v56, *v58, *v60, *v61;
    uint128_t v5, v7, v8, v9, v15, v19;
    float v10;
    struct s_140f5fd80_1 *v25;
    uint64_t v27, v29, v31, v36, v41;
    struct s_143bf9960_32 *v32;
    struct s_143bf9960_33 *v33;
    struct s_143bf9960_34 *v34;
    int16_t v38;
    struct s_143bf0500_3 *v40;
    struct s_143bf9960_35 *v43, *v44, *v47, *v50, *v53, *v54;
    struct s_143bf9960_36 *v48, *v59;
    struct s_143bf9960_37 *v49;
    struct s_143bf9960_38 *v57;
    uint8_t v62;
    struct s_143bf9960_39 *v63;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x2b8_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v2 == NULL) | !((v1 >> 8) & 1)) != 0) {
        return (v1 >> 8) & 1;
    }
    v3 = ((char *)(v2)) + 48;
    if (!(((uint32_t)28 >> (*(uint32_u *)v3 & 0x1f)) & 1)) {
        return (v1 >> 8) & 1;
    }
    v4 = ((char *)((void *)a1)) + 384;
    v5 = *(uint128_t *)v4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v6 = ((char *)((void *)a1)) + 512;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
            *(uint128_t *)v4 = *(uint128_t *)v6;
            v5 = *(uint128_t *)v4;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        local_68 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_68, local_98);
        v7 = v_fsub32x4(*(uint128_t *)local_98, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v10 > 1.0f) {
            *(uint128_t *)v4 = *(uint128_t *)local_98;
            a1->f0x190_f32 = f32_sqrt(v10) + a1->f0x190_f32;
        }
    }
    if (__builtin_expect(!!(a1->f0x140_8 == 0), 1)) {
        v11 = a1->f0x280_32;
        if (v11 != 0) {
            v12 = *(uint32_u *)&g_1492ab2e0;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_1492ab2e8;
                v14 = v12 - 1;
                v15 = (uint8_t)v11 & 0x7f;
                v16 = v11 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = ((char *)(v13)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v21)) + (v23 << 4)) != v11) goto continue_143bf9af8;
                            v24 = (v17 << 4) | v23;
                            if (v24 == -1) goto break_b21;
                            v25 = ((struct s_140f5f830_1 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24)));
                            if (v25 == NULL) goto break_b21;
                            sub_140f5fd80(a1, v25, 1);
                            goto break_b21;
                        continue_143bf9af8:
                            v26 = (v22 - 1) & v22;
                            v22 = v26;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        }
    }
break_b21:
    sub_1420819e0(a1, ((struct s_14018aa50_32 *)(v2)));
    if ((*(uint8_t *)(((char *)(v2)) + 52) & 1) == 0) {
        return (v1 >> 8) & 1;
    }
    if ((a1->f0x2b8_8 & 2) != 0) {
        v27 = VCALL(v2, 21)(v2);
        v28 = a1->f0xc4_32;
        local_c0 = v27;
        if (v28 != 0) {
            local_b8 = (uint64_t)a1 + 288;
            local_b0 = (uint64_t)a1 + 264;
            local_a8 = (uint64_t)a1 + 512;
            local_d0 = (uint64_t)&a1->f0xf8_64;
            local_c8 = (uint64_t)&a1->f0xe0_64;
            v29 = 0;
            v30 = v28;
            do {
                v31 = v29 << 3;
                v32 = ((struct s_143bf9960_32 *)(*(ptr_u *)(a1->f0xc8_64 + v31)));
                v33 = (struct s_143bf9960_33 *)v32->f0xf8_64;
                if (v33 == NULL) goto continue_b60;
                v34 = (struct s_143bf9960_34 *)sub_144de6250(v33->f0x9c_32);
                if (v34 == NULL || v34->f0x10_64 != (uint64_t)v2) goto continue_b60;
                v35 = (void *)sub_140f601f0(v32->f0x70_8);
                v36 = local_c0;
                *(uint32_u *)local_98 = 0;
                if (v36 == 0) {
                    v37 = 0;
                } else {
                    v38 = v34->f0x148_16;
                    if (v38 == -1) {
                        v37 = 0;
                    } else {
                        sub_140a61320(((struct class_146699e40 *)(local_c0)), (uint32_t)v38, local_98);
                        v37 = *(uint32_u *)local_98;
                    }
                }
                v39 = a1->f0x190_32;
                v40 = (struct s_143bf0500_3 *)local_b8;
                v41 = local_b0;
                local_78 = *(uint128_t *)local_a8;
                v42 = (uint32_t)sub_143bef8e0(((struct s_14003d350_38 *)(v2)), v33, v35, v40, v41, ((uint64_t)(&local_78)), v37, v39);
                if (v42 == 1) {
                    v43 = ((struct s_143bf2ac0_1 *)(*(ptr_u *)(a1->f0xc8_64 + v31)));
                    if (v43->f0xf0_64 != 0) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    if (v43->f0xe8_64 != 0) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    if (a1->f0xe8_64 == (uint64_t)v43) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    v44 = (struct s_143bf9960_35 *)a1->f0xf0_64;
                    if (v44 == NULL) {
                        a1->f0xf0_64 = (uint64_t)v43;
                        v45 = (void *)local_d0;
                        a1->f0xe8_64 = (uint64_t)v43;
                        goto L_b58;
                    }
                    v44->f0xe8_64 = (uint64_t)v43;
                    v43->f0xf0_64 = a1->f0xf0_64;
                    a1->f0xf0_64 = (uint64_t)v43;
                    if (a1->f0xe8_64 != 0) {
                        v45 = (void *)local_d0;
                        goto L_b58;
                    }
                    v46 = (void *)local_d0;
                    a1->f0xe8_64 = (uint64_t)v43;
                    *(uint64_u *)v46 = *(uint64_u *)v46 + 1;
                } else if (v42 == 2) {
                    v47 = (struct s_143bf9960_35 *)a1->f0xe8_64;
                    v48 = ((struct s_143bf2a10_1 *)(*(ptr_u *)(a1->f0xc8_64 + v31)));
                    v49 = (struct s_143bf9960_37 *)v48->f0xf0_64;
                    if (v49 == NULL) {
                        if ((((void *)v47 == v48) | (v48->f0xe8_64 != 0)) != 1) goto L_b49;
                    }
                    if ((void *)v47 == v48) {
                        a1->f0xe8_64 = v47->f0xe8_64;
                        v48->f0xe8_64 = 0;
                        v50 = (struct s_143bf9960_35 *)a1->f0xe8_64;
                        if (v50 == NULL) {
                            a1->f0xf0_64 = 0;
                            v51 = (void *)local_d0;
                            *(uint64_u *)v51 = *(uint64_u *)v51 - 1;
                        } else {
                            v50->f0xf0_64 = 0;
                            v52 = (void *)local_d0;
                            *(uint64_u *)v52 = *(uint64_u *)v52 - 1;
                        }
                    } else {
                        v53 = (struct s_143bf9960_35 *)a1->f0xf0_64;
                        if ((void *)v53 == v48) {
                            a1->f0xf0_64 = v53->f0xf0_64;
                            v48->f0xf0_64 = 0;
                            v54 = (struct s_143bf9960_35 *)a1->f0xf0_64;
                            if (v54 == NULL) {
                                v55 = (void *)local_d0;
                                *(uint64_u *)v55 = *(uint64_u *)v55 - 1;
                            } else {
                                v54->f0xe8_64 = 0;
                                v56 = (void *)local_d0;
                                *(uint64_u *)v56 = *(uint64_u *)v56 - 1;
                            }
                        } else {
                            v57 = (struct s_143bf9960_38 *)v48->f0xe8_64;
                            v49->f0xe8_64 = (uint64_t)v57;
                            v57->f0xf0_64 = v48->f0xf0_64;
                            *(uint128_u *)&v48->f0xe8_64 = 0;
                            v58 = (void *)local_d0;
                            *(uint64_u *)v58 = *(uint64_u *)v58 - 1;
                        }
                    }
                L_b49:
                    if (__builtin_expect(!!(v48->f0xe0_64 != 0), 0)) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    if (v48->f0xd8_64 != 0) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    if (a1->f0xd0_64 == (uint64_t)v48) {
                        v30 = a1->f0xc4_32;
                        goto continue_b60;
                    }
                    v59 = (struct s_143bf9960_36 *)a1->f0xd8_64;
                    if (v59 == NULL) {
                        a1->f0xd8_64 = (uint64_t)v48;
                        v45 = (void *)local_c8;
                        a1->f0xd0_64 = (uint64_t)v48;
                        goto L_b58;
                    }
                    v59->f0xd8_64 = (uint64_t)v48;
                    v48->f0xe0_64 = a1->f0xd8_64;
                    a1->f0xd8_64 = (uint64_t)v48;
                    if (a1->f0xd0_64 != 0) {
                        v60 = (void *)local_c8;
                        *(uint64_u *)v60 = *(uint64_u *)v60 + 1;
                    } else {
                        v61 = (void *)local_c8;
                        a1->f0xd0_64 = (uint64_t)v48;
                        *(uint64_u *)v61 = *(uint64_u *)v61 + 1;
                    }
                }
                v30 = a1->f0xc4_32;
                goto continue_b60;
            L_b58:
                *(uint64_u *)v45 = *(uint64_u *)v45 + 1;
                v30 = a1->f0xc4_32;
            continue_b60:
                v29 = v29 + 1;
            } while (v29 < v30);
        }
    }
    if ((a1->f0xf8_64 | a1->f0xe0_64) != 0) {
        v62 = *(uint8_t *)v3;
        v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3))));
        v64 = (uint32_t)(((uint64_t)v2 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
        local_9c = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_98 = &local_9c;
        *(ptr_u *)&local_98[8] = (void *)sub_143bf9f70;
        *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    }
    return (v1 >> 8) & 1;
}

uint64_t sub_143bf9f70(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_143bfa000_0 *v2;
    struct s_143bf9f70_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_143bfa000_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_143bfa000_0 *)sub_1454bc500(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                return ((uint64_t)(sub_143bfa000(v2)).reg[0]);
            }
        }
    }
    return (uint64_t)v2;
}

__regs_t sub_143bfa000(struct s_143bfa000_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v12, v13, v22, v23, v25;
    uint32_t v2, v10, v17;
    struct s_143bfa000_32 *v3, *v4, *v5, *v7;
    struct s_143bfa000_33 *v6;
    struct s_143bfa000_34 *v8, *v9;
    void *v11, *v14, *v16, *v18;
    struct s_143bfa000_37 *v15;
    struct s_143bfa000_0 *v19, *v24;
    struct s_143bfa000_38 *v20;
    struct s_143bfa000_39 *v21;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return __tailcall(sub_143bfa290(a1));
    }
    v2 = *(uint32_u *)(v1 + 48);
    if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
        return __tailcall(sub_143bfa290(a1));
    }
    if ((*(uint8_t *)(v1 + 52) & 1) == 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = (struct s_143bfa000_32 *)a1->f0xd0_64;
    while (v3 != NULL) {
        v4 = (struct s_143bfa000_32 *)v3->f0xd8_64;
        v5 = (struct s_143bfa000_32 *)a1->f0xd0_64;
        v6 = (struct s_143bfa000_33 *)v3->f0xf8_64;
        if (v5 == v3) {
            a1->f0xd0_64 = v5->f0xd8_64;
            v3->f0xd8_64 = 0;
            v7 = (struct s_143bfa000_32 *)a1->f0xd0_64;
            if (v7 == NULL) {
                a1->f0xd8_64 = 0;
            } else {
                v7->f0xe0_64 = 0;
            }
        } else {
            v8 = (struct s_143bfa000_34 *)a1->f0xd8_64;
            if ((void *)v8 == v3) {
                a1->f0xd8_64 = v8->f0xe0_64;
                v3->f0xe0_64 = 0;
                v9 = (struct s_143bfa000_34 *)a1->f0xd8_64;
                if (v9 != NULL) {
                    v9->f0xd8_64 = 0;
                }
            } else {
                *(ptr_u *)(v3->f0xe0_64 + 216) = v4;
                v4->f0xe0_64 = v3->f0xe0_64;
                *(uint128_u *)&v3->f0xd8_64 = 0;
            }
        }
        a1->f0xe0_64 = a1->f0xe0_64 - 1;
        v10 = a1->f0xc4_32;
        if (v10 == 0) goto continue_b26;
        v11 = (void *)a1->f0xc8_64;
        v12 = 0;
        for (;;) {
            v13 = v12 << 3;
            v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v11)) + v13) + 248);
            if (v14 != NULL && v6 == v14) break;
            v12 = v12 + 1;
            if (v10 == v12) goto continue_b26;
        }
        v15 = (struct s_143bfa000_37 *)sub_144de6250(v6->f0x9c_32);
        if (v15 == NULL || v15->f0x10_64 != v1) goto continue_b26;
        VCALL(v14, 79)(v14,   &xmm0);
        a1->f0x2c0_8 = a1->f0x2c0_8 | 0x10;
        v16 = *(ptr_u *)(a1->f0xc8_64 + v13);
        if (v16 != NULL) {
            VCALL(v16, 0)(v16, 1,   &xmm0);
        }
        v17 = a1->f0xc4_32 - 1;
        if (__builtin_expect(!!(v17 != (uint32_t)v12), 0)) {
            v18 = (void *)a1->f0xc8_64;
            *(uint64_u *)(((char *)(v18)) + v13) = *(uint64_u *)(((char *)(v18)) + ((uint64_t)v17 << 3));
            v12 = a1->f0xc4_32 - 1;
        }
        a1->f0xc4_32 = v12;
    continue_b26:
        v3 = v4;
    }
    v19 = (struct s_143bfa000_0 *)a1->f0xe8_64;
    for (; v19 != NULL; v19 = ((struct s_143bfa000_0 *)(v19->f0xe8_64))) {
        v20 = (struct s_143bfa000_38 *)v19->f0xf8_64;
        if (v20 == NULL) continue;
        v21 = (struct s_143bfa000_39 *)sub_144de6250(v20->f0x9c_32);
        if (v21 != NULL && v21->f0x10_64 == v1) {
            ((void (*)(FD_ANYARGS))sub_14031ebd0)(v20, 0,   &xmm0);
        }
    }
    v22 = a1->f0xf8_64;
    if (v22 != 0) {
        for (;;) {
            v23 = a1->f0xe8_64 + 232;
            a1->f0xe8_64 = *(uint64_u *)v23;
            *(uint64_u *)v23 = 0;
            v24 = (struct s_143bfa000_0 *)a1->f0xe8_64;
            v25 = v22 - 1;
            *(uint64_u *)((v24 == NULL ? (uint64_t)a1 : (uint64_t)v24) + 240) = 0;
            if (v22 != 1) {
                v22 = v25;
            } else {
                break;
            }
        }
        a1->f0xf8_64 = 0;
        v22 = v25;
    }
    if ((a1->f0x2b8_8 & 2) == 0) {
        return __tailcall(sub_143bfa290(a1));
    }
    return __regs(  v22,   xmm0);
}

void sub_143bfa290(void *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 705;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    v2 = ((char *)(a1)) + 704;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    v3 = ((char *)(a1)) + 697;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    return;
}

void sub_143bfa2b0(struct s_143bfa2b0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143bfa2b0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143bfa2b0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143bf9960(((struct class_146535860 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143bf9960(((struct class_146535860 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143bf9960(((struct class_146535860 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4598));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143bf9960(((struct class_146535860 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143bfa500(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143bfa500_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4598));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143bf4730;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143bfa5c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x582f3722);
    return;
}
