#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e86a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4f40.h"
#include "americas/src/sub_story/game/task/ai_141cccde0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd54e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceba70.h"
#include "americas/src/sub_story/game/audio/audio_141cf28e0.h"
#include "americas/src/sub_story/game/scene/scene_141d2ae50.h"
#include "americas/src/sub_story/game/audio/audio_141d2e600.h"
#include "americas/src/sub_story/game/animation/animation_141d57170.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/network/network_144983e40.h"
#include "americas/src/sub_story/game/network/network_144983e50.h"
#include "americas/src/sub_story/game/network/network_144984110.h"
#include "americas/src/sub_story/game/network/network_144984150.h"
#include "americas/src/sub_story/game/network/network_1449842e0.h"
#include "americas/src/sub_story/game/network/network_144984470.h"
#include "americas/src/sub_story/game/network/network_144984480.h"
#include "americas/src/sub_story/game/network/network_144984490.h"
#include "americas/src/sub_story/game/network/network_144984690.h"
#include "americas/src/sub_story/game/network/network_144984890.h"
#include "americas/src/sub_story/game/network/network_1449848a0.h"
#include "americas/src/sub_story/game/network/network_144984aa0.h"
#include "americas/src/sub_story/game/network/network_144984ba0.h"
#include "americas/src/sub_story/game/audio/audio_144986900.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145823110.h"
#include "americas/src/sub_story/game/streaming/streaming_145877d00.h"
#include "americas/src/sub_story/game/network/network_145979fc0.h"
#include "americas/src/sub_story/game/script/script_1459b2590.h"
#include "americas/src/sub_story/game/script/script_1459b25a0.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/network/network_145ac3420.h"
#include "americas/src/sub_story/game/network/network_145ac3f80.h"
#include "americas/src/sub_story/game/network/network_145ac4050.h"
#include "americas/src/sub_story/game/physics/physics_145b14390.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29670.h"
#include "americas/src/sub_story/game/system/system_145b35820.h"
#include "americas/src/sub_story/game/system/system_145b35eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145b95440.h"
#include "americas/src/sub_story/game/animation/animation_145e87420.h"
#include "americas/src/sub_story/game/animation/animation_145e87430.h"
#include "americas/src/sub_story/game/animation/animation_145e87490.h"
#include "americas/src/sub_story/game/animation/animation_145e874a0.h"
#include "americas/src/sub_story/game/animation/animation_145e874f0.h"
#include "americas/src/sub_story/game/animation/animation_145e87540.h"
#include "americas/src/sub_story/game/animation/animation_145e87590.h"
#include "americas/src/sub_story/game/animation/animation_145e875e0.h"
#include "americas/src/sub_story/game/animation/animation_145e875f0.h"
#include "americas/src/sub_story/game/animation/animation_145e87640.h"
#include "americas/src/sub_story/game/animation/animation_145e87680.h"
#include "americas/src/sub_story/game/animation/animation_145e876d0.h"
#include "americas/src/sub_story/game/animation/animation_145e87720.h"
#include "americas/src/sub_story/game/animation/animation_145e87730.h"

struct s_141e182a0_0 *sub_145e86a00(void)
{
    uint64_t v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149fee700 = 0;
    *(uint64_u *)&g_149fee890 = 0;
    *(ptr_u *)&g_149fee708 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee898 = (void *)sub_140004380;
    *(uint64_u *)&g_149fee710 = 0;
    *(uint64_u *)&g_149fee720 = 0;
    *(uint64_u *)&g_149fee730 = 0;
    *(uint64_u *)&g_149fee740 = 0;
    *(uint64_u *)&g_149fee750 = 0;
    *(uint64_u *)&g_149fee760 = 0;
    *(uint64_u *)&g_149fee770 = 0;
    *(uint64_u *)&g_149fee780 = 0;
    *(uint64_u *)&g_149fee790 = 0;
    *(uint64_u *)&g_149fee7a0 = 0;
    *(uint64_u *)&g_149fee7b0 = 0;
    *(uint64_u *)&g_149fee7c0 = 0;
    *(uint64_u *)&g_149fee7d0 = 0;
    *(uint64_u *)&g_149fee7e0 = 0;
    *(uint64_u *)&g_149fee7f0 = 0;
    *(uint64_u *)&g_149fee800 = 0;
    *(uint64_u *)&g_149fee810 = 0;
    *(uint64_u *)&g_149fee820 = 0;
    *(uint64_u *)&g_149fee830 = 0;
    *(uint64_u *)&g_149fee840 = 0;
    *(uint64_u *)&g_149fee850 = 0;
    *(uint64_u *)&g_149fee860 = 0;
    *(uint64_u *)&g_149fee870 = 0;
    *(uint64_u *)&g_149fee880 = 0;
    *(ptr_u *)&g_149fee718 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee728 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee738 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee748 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee758 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee768 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee778 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee788 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee798 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee7f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee808 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee818 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee828 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee838 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee848 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee858 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee868 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee878 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee888 = (void *)sub_140004380;
    *(ptr_u *)&g_149fee8b8 = (void *)sub_141aac5f0;
    *(ptr_u *)&g_149fee8a8 = (void *)sub_145e87420;
    *(ptr_u *)&g_149fee8e8 = (void *)sub_14597a040;
    *(ptr_u *)&g_149fee8c0 = (void *)&g_149fee8a8;
    *(ptr_u *)&g_149fee8f8 = (void *)sub_145b3b720;
    *(uint64_u *)&g_149fee8b0 = v1;
    *(ptr_u *)&g_149fee928 = (void *)sub_145b14410;
    *(ptr_u *)&g_149fee8c8 = (void *)sub_145ac4000;
    *(ptr_u *)&g_149fee8d0 = (void *)&g_149fee8b8;
    *(ptr_u *)&g_149fee938 = (void *)sub_145823190;
    *(ptr_u *)&g_149fee8d8 = (void *)sub_145ac40d0;
    *(ptr_u *)&g_149fee8f0 = (void *)&g_149fee8d8;
    *(ptr_u *)&g_149fee8e0 = (void *)&g_149fee8c8;
    *(ptr_u *)&g_149fee968 = (void *)sub_145b35f70;
    *(ptr_u *)&g_149fee908 = (void *)sub_145ac34a0;
    *(ptr_u *)&g_149fee910 = (void *)&g_149fee8f8;
    *(ptr_u *)&g_149fee900 = (void *)&g_149fee8e8;
    *(ptr_u *)&g_149fee978 = (void *)sub_145b35eb0;
    *(ptr_u *)&g_149fee918 = (void *)sub_145b296f0;
    *(ptr_u *)&g_149fee930 = (void *)&g_149fee918;
    *(ptr_u *)&g_149fee920 = (void *)&g_149fee908;
    *(ptr_u *)&g_149fee9a8 = (void *)sub_145e87490;
    *(ptr_u *)&g_149fee948 = (void *)sub_145b358a0;
    *(ptr_u *)&g_149fee950 = (void *)&g_149fee938;
    *(ptr_u *)&g_149fee940 = (void *)&g_149fee928;
    *(ptr_u *)&g_149fee9b8 = (void *)sub_145e874a0;
    *(ptr_u *)&g_149fee958 = (void *)sub_145e87430;
    *(ptr_u *)&g_149fee970 = (void *)&g_149fee958;
    *(ptr_u *)&g_149fee960 = (void *)&g_149fee948;
    *(ptr_u *)&g_149fee9e8 = (void *)sub_145e87590;
    *(ptr_u *)&g_149fee988 = (void *)sub_145b95590;
    *(ptr_u *)&g_149fee990 = (void *)&g_149fee978;
    *(ptr_u *)&g_149fee980 = (void *)&g_149fee968;
    *(ptr_u *)&g_149fee9f8 = (void *)sub_145e875e0;
    *(ptr_u *)&g_149fee998 = (void *)sub_145b95440;
    *(ptr_u *)&g_149fee9b0 = (void *)&g_149fee998;
    *(ptr_u *)&g_149fee9a0 = (void *)&g_149fee988;
    *(ptr_u *)&g_149feea28 = (void *)sub_145877f00;
    *(ptr_u *)&g_149fee9c8 = (void *)sub_145e874f0;
    *(ptr_u *)&g_149fee9d0 = (void *)&g_149fee9b8;
    *(ptr_u *)&g_149fee9c0 = (void *)&g_149fee9a8;
    *(ptr_u *)&g_149feea38 = (void *)sub_145877e20;
    *(ptr_u *)&g_149fee9d8 = (void *)sub_145e87540;
    *(ptr_u *)&g_149fee9f0 = (void *)&g_149fee9d8;
    *(ptr_u *)&g_149fee9e0 = (void *)&g_149fee9c8;
    *(ptr_u *)&g_149feea68 = (void *)sub_145e87650;
    *(ptr_u *)&g_149feea08 = (void *)sub_145e875f0;
    *(ptr_u *)&g_149feea10 = (void *)&g_149fee9f8;
    *(ptr_u *)&g_149feea00 = (void *)&g_149fee9e8;
    *(ptr_u *)&g_149feea78 = (void *)sub_145e87660;
    *(ptr_u *)&g_149feea18 = (void *)sub_145877dd0;
    *(ptr_u *)&g_149feea30 = (void *)&g_149feea18;
    *(ptr_u *)&g_149feea20 = (void *)&g_149feea08;
    *(ptr_u *)&g_149feeaa8 = (void *)sub_145e876d0;
    *(ptr_u *)&g_149feea48 = (void *)sub_145877d00;
    *(ptr_u *)&g_149feea50 = (void *)&g_149feea38;
    *(ptr_u *)&g_149feea40 = (void *)&g_149feea28;
    *(ptr_u *)&g_149feeab8 = (void *)sub_145e87720;
    *(ptr_u *)&g_149feea58 = (void *)sub_145e87640;
    *(ptr_u *)&g_149feea70 = (void *)&g_149feea58;
    *(ptr_u *)&g_149feea60 = (void *)&g_149feea48;
    *(ptr_u *)&g_14abce390 = (void *)&g_149feeac8;
    *(ptr_u *)&g_149feea88 = (void *)sub_145e87670;
    *(ptr_u *)&g_149feea90 = (void *)&g_149feea78;
    *(ptr_u *)&g_149feea80 = (void *)&g_149feea68;
    *(ptr_u *)&g_149feea98 = (void *)sub_145e87680;
    *(ptr_u *)&g_149feeab0 = (void *)&g_149feea98;
    *(ptr_u *)&g_149feeaa0 = (void *)&g_149feea88;
    *(ptr_u *)&g_149feeac8 = (void *)sub_145e87730;
    *(ptr_u *)&g_149feead0 = (void *)&g_149feeab8;
    *(ptr_u *)&g_149feeac0 = (void *)&g_149feeaa8;
    ((struct class_1466a3730 *)((struct class_1466a3730 *)&g_149feead8))->ctor();
    atexit(sub_144983e40);
    ((struct class_1466a3750 *)((struct class_1466a3750 *)&g_149feeaf0))->ctor();
    atexit(sub_144983e50);
    ((struct class_1466a3770 *)((struct class_1466a3770 *)&g_149feeb50))->ctor();
    atexit(sub_144983f50);
    ((struct class_1466a3cc0 *)((struct class_1466a3cc0 *)&g_149feeba0))->ctor();
    atexit(sub_144984050);
    ((struct class_1466a4210 *)((struct class_1466a4210 *)&g_149feebd8))->ctor();
    atexit(sub_144984110);
    ((struct class_1466a4760 *)((struct class_1466a4760 *)&g_149feecc8))->ctor();
    atexit(sub_144984150);
    ((struct class_1466a4cb0 *)((struct class_1466a4cb0 *)&g_14a020a70))->ctor();
    atexit(sub_1449842e0);
    ((struct class_1466a5200 *)((struct class_1466a5200 *)&g_149feed40))->ctor();
    atexit(sub_144984470);
    ((struct class_1466a5750 *)((struct class_1466a5750 *)&g_149feed58))->ctor();
    atexit(sub_144984480);
    v2 = *(v256_t *)&g_146182580;
    v3 = *(v256_t *)&g_1461825a0;
    v4 = *(v256_t *)&g_146182660;
    *(v256_t *)&g_14a020720 = v2;
    *(v256_t *)&g_14a020740 = v3;
    *(v256_t *)&g_14a020800 = v4;
    v5 = *(v256_t *)&g_146182680;
    *(uint64_u *)&g_14a020760 = 0x2a5d6da700000003;
    *(uint64_u *)(((char *)((void *)&g_14a020760)) + 8) = 0x2239c5232a5d6da7;
    v6 = *(v256_t *)&g_1461825e0;
    *(v256_t *)&g_14a020820 = v5;
    *(v256_t *)&g_14a020780 = v6;
    *(uint64_u *)&g_14a020840 = 0x60ee3b241943e429;
    *(uint64_u *)(((char *)((void *)&g_14a020840)) + 8) = 0x74d5e0911943e429;
    v7 = *(v256_t *)&g_1461826c0;
    *(uint64_u *)&g_14a0207a0 = 0x2a5d6da756487174;
    *(uint64_u *)(((char *)((void *)&g_14a0207a0)) + 8) = 0x98e1608e2a5d6da7;
    v8 = *(v256_t *)&g_146182620;
    *(v256_t *)&g_14a020860 = v7;
    v9 = *(v256_t *)&g_146182720;
    *(uint64_u *)&g_14a0207b0 = 0x564871742a5d6da7;
    *(uint64_u *)&g_14a020850 = 0x1943e4291943e429;
    *(v256_t *)&g_14a0207c0 = v8;
    v10 = *(v256_t *)&g_146182640;
    *(v256_t *)&g_14a020c00 = v9;
    *(v256_t *)&g_14a020c80 = v9;
    v11 = *(v256_t *)&g_146182780;
    *(uint64_u *)&g_14a020c20 = 0xae3930d784dc271f;
    *(uint64_u *)(((char *)((void *)&g_14a020c20)) + 8) = 0x2f64eb8b84dc271f;
    *(uint64_u *)&g_14a020ca0 = 0xae3930d784dc271f;
    *(uint64_u *)(((char *)((void *)&g_14a020ca0)) + 8) = 0x2f64eb8b84dc271f;
    *(v256_t *)&g_14a0207e0 = v10;
    *(uint128_t *)&g_14a020880 = trunc128_256(v10);
    *(v256_t *)&g_14a0208a0 = *(v256_t *)&g_1461826e0;
    v12 = *(v256_t *)&g_146182700;
    *(v256_t *)&g_14a020bc0 = v12;
    *(v256_t *)&g_14a020c40 = v12;
    v13 = *(v256_t *)&g_146182760;
    *(uint128_t *)&g_14a020be0 = trunc128_256(v2);
    *(uint128_t *)&g_14a020c60 = trunc128_256(v2);
    *(v256_t *)&g_14a0209e0 = v13;
    v14 = *(v256_t *)&g_1461827a0;
    *(v256_t *)&g_14a020a00 = v11;
    v15 = *(v256_t *)&g_1461827c0;
    *(v256_t *)&g_14a020a20 = v14;
    v16 = *(v256_t *)&g_146182800;
    *(v256_t *)&g_14a020a40 = v15;
    v17 = *(v256_t *)&g_146182820;
    *(uint64_u *)&g_14a020a60 = 0x9e370f2800000004;
    *(uint64_u *)(((char *)((void *)&g_14a020a60)) + 8) = 0x8a12fdbf9e370f28;
    *(v256_t *)&g_14a0208c0 = v16;
    v18 = *(v256_t *)&g_146182840;
    *(v256_t *)&g_14a0208e0 = v17;
    v19 = *(v256_t *)&g_146182860;
    *(v256_t *)&g_14a020900 = v18;
    v20 = *(v256_t *)&g_146182880;
    *(v256_t *)&g_14a020920 = v19;
    v21 = *(v256_t *)&g_1461828a0;
    *(v256_t *)&g_14a020940 = v20;
    v22 = *(v256_t *)&g_1461828c0;
    *(v256_t *)&g_14a020960 = v21;
    v23 = *(v256_t *)&g_1461828e0;
    *(v256_t *)&g_14a020980 = v22;
    v24 = *(v256_t *)&g_146182900;
    *(v256_t *)&g_14a0209a0 = v23;
    *(v256_t *)&g_14a0209c0 = v24;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feeda0)), &g_149feed98, 0x3f329f64, 0xc60c3124, 0x549919e3, ((uint64_t)(sub_144984490)), ((uint64_t)(sub_1459b25a0)), 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feedd0)), &g_149feed98, 0x7dd5ea1c, 0, 0xb35f8816, ((uint64_t)(sub_144984690)), 0, 0);
    *(uint64_u *)&g_149feeeb0 = 0x500000005;
    *(uint32_u *)&g_149feeec8 = 0x3fe4419a;
    *(uint64_u *)&g_149feeea0 = 0xcf5665ac00000000;
    *(uint64_u *)(((char *)((void *)&g_149feeea0)) + 8) = 0x8451f94f8451f94f;
    *(uint64_u *)&g_149feeeb8 = 0x111ce46403aec988;
    *(uint64_u *)(((char *)((void *)&g_149feeeb8)) + 8) = 0x318da4eddf6600f7;
    atexit(sub_144984890);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feeed8)), &g_149feeed0, 0x2f3d282c, 0x4544f10d, 0x549919e3, ((uint64_t)(sub_1449848a0)), ((uint64_t)(sub_1459b2590)), 1);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feef20)), &g_149feef18, 0xac424daa, 0, 0x28c00f1, ((uint64_t)(sub_144984aa0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feef58)), &g_149feef50, 0x4eae6c36, 0, 0x28c00f1, ((uint64_t)(sub_144984aa0)), 0, 0);
    return (struct s_141e182a0_0 *)sub_141e182a0(((struct s_141e182a0_0 *)(&g_149feef90)), &g_149feef88, 0xa8fe857f, 0, 0x28c00f1, ((uint64_t)(sub_144984ba0)), 0, 0);
}
