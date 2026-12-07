#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/network/network_14037bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d970.h"
#include "americas/src/sub_story/game/physics/physics_141238090.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/scene/scene_1418f7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_141a76020.h"
#include "americas/src/sub_story/game/stats/stats_141aaba70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b132b0.h"
#include "americas/src/sub_story/game/network/network_141b722d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/stats/EvEndRsn.h"
#include "americas/src/sub_story/game/network/network_142097cd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4800.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/stats/stats_145763f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145806660.h"
#include "americas/src/sub_story/game/stats/stats_145897a60.h"
#include "americas/src/sub_story/game/task/ai_145a63a80.h"
#include "americas/src/sub_story/game/stats/stats_145db13f0.h"
#include "americas/src/sub_story/game/stats/stats_145db1460.h"
#include "americas/src/sub_story/game/stats/stats_145db1470.h"
#include "americas/src/sub_story/game/stats/stats_145db14e0.h"
#include "americas/src/sub_story/game/stats/stats_145db14f0.h"
#include "americas/src/sub_story/game/stats/stats_145db1640.h"
#include "americas/src/sub_story/game/stats/stats_145db16f0.h"
#include "americas/src/sub_story/game/stats/stats_145db1770.h"
#include "americas/src/sub_story/game/network/network_145df01a0.h"
#include "americas/src/sub_story/game/stats/stats_145efd7a0.h"
#include "americas/src/sub_story/game/stats/stats_145efd7b0.h"
#include "americas/src/sub_story/game/stats/stats_145efd7c0.h"

int32_t sub_143d9ad70(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58;
    void *v3;
    uint64_t v4, v13, v14, v19, v56, v59;

    *(v256_u *)&g_1498448a0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1498448c0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498448c8 = 16;
    *(uint64_u *)&g_149844958 = 0;
    *(uint128_u *)&g_1498448d0 = 0;
    *(v256_u *)&g_149844930 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_149844950 = 0;
    *(uint64_u *)&g_149844960 = 0x301000101;
    *(uint64_u *)&g_149844968 = 0;
    atexit(sub_143d9d390);
    *(uint32_u *)&g_149844970 = 0;
    *(uint64_u *)&g_149844978 = 127;
    *(uint64_u *)&g_149844980 = 127;
    *(uint64_u *)&g_149844990 = 127;
    *(uint64_u *)&g_149844988 = 0xffffffff00000000;
    *(uint32_u *)&g_149844998 = 0;
    *(uint32_u *)&g_1498449a4 = 1000;
    *(v256_u *)&g_1498449a8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149844fa0 = (void *)&g_149844f98;
    *(ptr_u *)&g_149844f98 = (void *)&g_149844f98;
    *(uint64_u *)&g_149844fa8 = 0;
    *(ptr_u *)&g_1498449d0 = (void *)&g_149844f88;
    *(ptr_u *)&g_149844f88 = (void *)&g_1498449c8;
    *(ptr_u *)&g_149844a88 = (void *)&g_1498449c8;
    *(ptr_u *)&g_1498449c8 = (void *)&g_149844a80;
    *(ptr_u *)&g_149844b40 = (void *)&g_149844a80;
    *(ptr_u *)&g_149844a80 = (void *)&g_149844b38;
    *(ptr_u *)&g_149844bf8 = (void *)&g_149844b38;
    *(ptr_u *)&g_149844b38 = (void *)&g_149844bf0;
    *(ptr_u *)&g_149844cb0 = (void *)&g_149844bf0;
    *(ptr_u *)&g_149844bf0 = (void *)&g_149844ca8;
    *(ptr_u *)&g_149844d68 = (void *)&g_149844ca8;
    *(ptr_u *)&g_149844ca8 = (void *)&g_149844d60;
    *(ptr_u *)&g_149844e20 = (void *)&g_149844d60;
    *(ptr_u *)&g_149844d60 = (void *)&g_149844e18;
    *(ptr_u *)&g_149844ed0 = (void *)&g_149844f88;
    *(ptr_u *)&g_149844ed8 = (void *)&g_149844e18;
    *(ptr_u *)&g_149844f90 = (void *)&g_149844ed0;
    *(ptr_u *)&g_149844e18 = (void *)&g_149844ed0;
    *(uint8_t *)&g_149844fb0 = 0;
    atexit(sub_143d9d3b0);
    *(uint64_u *)&g_149844fc0 = 127;
    *(uint64_u *)&g_149844fb8 = 0xffffffff00000000;
    *(uint32_u *)&g_149844fc8 = 0;
    *(uint32_u *)&g_149844fd4 = 1000;
    *(v256_u *)&g_149844fd8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1498455d0 = (void *)&g_1498455c8;
    *(ptr_u *)&g_1498455c8 = (void *)&g_1498455c8;
    *(uint64_u *)&g_1498455d8 = 0;
    *(ptr_u *)&g_149845000 = (void *)&g_1498455b8;
    *(ptr_u *)&g_1498455b8 = (void *)&g_149844ff8;
    *(ptr_u *)&g_1498450b8 = (void *)&g_149844ff8;
    *(ptr_u *)&g_149844ff8 = (void *)&g_1498450b0;
    *(ptr_u *)&g_149845170 = (void *)&g_1498450b0;
    *(ptr_u *)&g_1498450b0 = (void *)&g_149845168;
    *(ptr_u *)&g_149845228 = (void *)&g_149845168;
    *(ptr_u *)&g_149845168 = (void *)&g_149845220;
    *(ptr_u *)&g_1498452e0 = (void *)&g_149845220;
    *(ptr_u *)&g_149845220 = (void *)&g_1498452d8;
    *(ptr_u *)&g_149845398 = (void *)&g_1498452d8;
    *(ptr_u *)&g_1498452d8 = (void *)&g_149845390;
    *(ptr_u *)&g_149845450 = (void *)&g_149845390;
    *(ptr_u *)&g_149845390 = (void *)&g_149845448;
    *(ptr_u *)&g_149845500 = (void *)&g_1498455b8;
    *(ptr_u *)&g_149845508 = (void *)&g_149845448;
    *(ptr_u *)&g_1498455c0 = (void *)&g_149845500;
    *(ptr_u *)&g_149845448 = (void *)&g_149845500;
    *(uint8_t *)&g_1498455e0 = 0;
    atexit(sub_143d9d460);
    *(uint64_u *)&g_1498455e8 = 0;
    *(uint64_u *)&g_1498455f0 = 0x7fffffff;
    *(uint128_u *)&g_1498455f8 = 0;
    *(uint128_u *)&g_149845601 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149845650))->ctor(0xb920cd0a);
    *(ptr_u *)&g_149845650 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149845680 = 1000;
    *(uint8_t *)&g_149845684 = 0;
    v1 = *(uint32_u *)&g_14984565c;
    if ((*(uint64_u *)&g_149845670 | *(uint64_u *)&g_149845660) == 0) {
        v2 = *(uint32_u *)&g_149845658;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149845678))(&g_149845660);
    }
    *(uint32_u *)&g_149845680 = (uint32_t)sub_141849450(v2 + v1, 1000);
    atexit(sub_143d9d510);
    sub_145efd7a0();
    sub_140091b50(&g_1498456a0);
    sub_140091b20(((struct s_140091c80_0 *)(&g_1498456b0)));
    atexit(sub_143d9d520);
    sub_145a63a80();
    atexit(sub_143d9d530);
    v3 = (void *)&g_149845828;
    v4 = 0x28a0;
    do {
        *(v256_u *)(((char *)(v3)) - 39) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) - 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) - 80) = v256(0, 0, 0, 0);
        sub_140091b50(v3);
        *(uint32_u *)(((char *)(v3)) + 16) = 0;
        v3 = ((char *)(v3)) + 104;
        v4 = v4 - 104;
    } while (v4 != 0);
    *(uint32_u *)&g_149848078 = 0;
    *(uint64_u *)&g_149848088 = 127;
    *(uint64_u *)&g_149848080 = 0xffffffff00000000;
    *(uint32_u *)&g_149848090 = 0;
    *(uint32_u *)&g_14984809c = 1000;
    *(uint64_u *)&g_1498480a8 = 127;
    *(uint64_u *)&g_1498480a0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498480b0 = 0;
    *(uint32_u *)&g_1498480bc = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498480c0))->ctor_2();
    *(ptr_u *)&g_1498480c0 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_1498480c0)));
    *(ptr_u *)&g_1498480c0 = (void *)&g_14654d408;
    atexit(sub_143d9d540);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498480f8))->ctor(0, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_1498480f8 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_1498480f8)));
    *(ptr_u *)&g_1498480f8 = (void *)&g_14654d408;
    atexit(sub_143d9d580);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149848130))->ctor(1, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_149848130 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_149848130)));
    *(ptr_u *)&g_149848130 = (void *)&g_14654d408;
    atexit(sub_143d9d5c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149848168))->ctor(2, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_149848168 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_149848168)));
    *(ptr_u *)&g_149848168 = (void *)&g_14654d408;
    atexit(sub_143d9d600);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498481a0))->ctor(10, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_1498481a0 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_1498481a0)));
    *(ptr_u *)&g_1498481a0 = (void *)&g_14654d408;
    atexit(sub_143d9d640);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498481d8))->ctor(14, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_1498481d8 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_1498481d8)));
    *(ptr_u *)&g_1498481d8 = (void *)&g_14654d408;
    atexit(sub_143d9d680);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149848210))->ctor(15, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_149848210 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_149848210)));
    *(ptr_u *)&g_149848210 = (void *)&g_14654d408;
    atexit(sub_143d9d6c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149848248))->ctor(17, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_149848248 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_149848248)));
    *(ptr_u *)&g_149848248 = (void *)&g_14654d408;
    atexit(sub_143d9d700);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149848280))->ctor(18, ((uint64_t)(&g_1498480c0)));
    *(ptr_u *)&g_149848280 = (void *)&g_14654d408;
    sub_145db13f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c10d8)), ((struct s_140086d80_36 *)(&g_149848280)));
    *(ptr_u *)&g_149848280 = (void *)&g_14654d408;
    atexit(sub_143d9d740);
    sub_1456a4800(((struct s_1456a4800_0 *)(&g_1498482b8)));
    sub_1456a4800(((struct s_1456a4800_0 *)(&g_149848408)));
    sub_1456a4800(((struct s_1456a4800_0 *)(&g_149848558)));
    sub_1456a4800(((struct s_1456a4800_0 *)(&g_1498486a8)));
    *(uint32_u *)&g_1498487f8 = 0;
    atexit(sub_143d9d780);
    *(ptr_u *)&g_149848800 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149848810 = 127;
    *(uint64_u *)&g_149848808 = 0xffffffff00000000;
    *(uint32_u *)&g_149848818 = 0;
    *(uint32_u *)&g_149848824 = 1000;
    *(uint64_u *)&g_149848828 = 0;
    *(uint8_t *)&g_149848830 = 0;
    *(uint32_u *)&g_149848834 = 0xffffffff;
    *(ptr_u *)&g_149848800 = (void *)&g_14654d410;
    *(v256_u *)&g_149848838 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149848858 = v256(0, 0, 0, 0);
    atexit(sub_143d9d7c0);
    *(uint64_u *)&g_149848940 = 0;
    *(v256_u *)&g_149848880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498488a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498488c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498488e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149848900 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149848920 = v256(0, 0, 0, 0);
    atexit(sub_143d9d850);
    *(uint64_u *)&g_149848968 = 0;
    *(v256_u *)&g_149848948 = v256(0, 0, 0, 0);
    atexit(sub_143d9d940);
    *(uint64_u *)&g_149848990 = 0;
    *(v256_u *)&g_149848970 = v256(0, 0, 0, 0);
    atexit(sub_143d9da30);
    *(uint64_u *)&g_1498489b8 = 0;
    *(v256_u *)&g_149848998 = v256(0, 0, 0, 0);
    atexit(sub_143d9db20);
    sub_140091b20(((struct s_140091c80_0 *)(&g_1498489c8)));
    atexit(sub_143d9dc10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149848ab8))->ctor(0xe2902661);
    *(ptr_u *)&g_149848ab8 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_149848ae8 = 250;
    *(uint8_t *)&g_149848aec = 0;
    v5 = *(uint32_u *)&g_149848ac4;
    if ((*(uint64_u *)&g_149848ad8 | *(uint64_u *)&g_149848ac8) == 0) {
        v6 = *(uint32_u *)&g_149848ac0;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149848ae0))(&g_149848ac8);
    }
    *(uint32_u *)&g_149848ae8 = (uint32_t)sub_1451cce80(v6 + v5, 250);
    atexit(sub_143d9dc20);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149848af0))->ctor(0x438e82d1);
    *(ptr_u *)&g_149848af0 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_149848b20 = 2500;
    *(uint8_t *)&g_149848b24 = 0;
    v7 = *(uint32_u *)&g_149848afc;
    if ((*(uint64_u *)&g_149848b10 | *(uint64_u *)&g_149848b00) == 0) {
        v8 = *(uint32_u *)&g_149848af8;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149848b18))(&g_149848b00);
    }
    *(uint32_u *)&g_149848b20 = (uint32_t)sub_1451cce80(v8 + v7, 2500);
    atexit(sub_143d9dc30);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149848b28))->ctor(0xfce61fd8);
    *(ptr_u *)&g_149848b28 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_149848b58 = 10;
    *(uint8_t *)&g_149848b5c = 0;
    v9 = *(uint32_u *)&g_149848b34;
    if ((*(uint64_u *)&g_149848b48 | *(uint64_u *)&g_149848b38) == 0) {
        v10 = *(uint32_u *)&g_149848b30;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149848b50))(&g_149848b38);
    }
    *(uint32_u *)&g_149848b58 = (uint32_t)sub_1451cce80(v10 + v9, 10);
    atexit(sub_143d9dc40);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149848b60))->ctor(0x6c6ea190);
    *(ptr_u *)&g_149848b60 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149848b90 = 1;
    v11 = *(uint32_u *)&g_149848b6c;
    if ((*(uint64_u *)&g_149848b80 | *(uint64_u *)&g_149848b70) == 0) {
        v12 = *(uint32_u *)&g_149848b68;
    } else {
        v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149848b88))(&g_149848b70);
    }
    v13 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_149848b90 = (uint8_t)sub_1409d3e70(v12 + v11, v13);
    atexit(sub_143d9dc50);
    *(uint64_u *)&g_149848b98 = 0;
    *(v256_u *)&g_149848ba0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149848bc0 = 0;
    atexit(sub_143d9dc60);
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149848bc8 = (void *)sub_145db1460;
    *(ptr_u *)&g_14abce390 = (void *)&g_149848bc8;
    *(uint64_u *)&g_149848bd0 = v14;
    sub_145efd7b0();
    atexit(sub_143d9dd50);
    *(uint64_u *)&g_149848c10 = 127;
    *(uint64_u *)&g_149848c08 = 0xffffffff00000000;
    *(uint32_u *)&g_149848c18 = 0;
    *(uint32_u *)&g_149848c24 = 1000;
    sub_145df01a0(((struct s_14075c920_0 *)(&g_149848c28)));
    *(uint64_u *)&g_149848c38 = _time64(0) * 0xf4240;
    sub_144daa2b0(&g_149848c40);
    sub_145806660(((struct s_140743b30_0 *)(&g_149848c70)));
    sub_145806660(((struct s_140743b30_0 *)(&g_14984a048)));
    sub_145806660(((struct s_140743b30_0 *)(&g_14984b420)));
    sub_145806660(((struct s_140743b30_0 *)(&g_14984c7f8)));
    atexit(sub_143d9dd60);
    sub_141a15810(((struct s_14003ac60_0 *)(&g_14984dbd0)));
    *(ptr_u *)&g_14984dbe0 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_14984dbf0 = 127;
    *(uint64_u *)&g_14984dbe8 = 0xffffffff00000000;
    *(uint32_u *)&g_14984dbf8 = 0;
    *(uint32_u *)&g_14984dc04 = 1000;
    *(uint64_u *)&g_14984dc08 = 0;
    *(uint8_t *)&g_14984dc10 = 0;
    *(uint32_u *)&g_14984dc14 = 0xffffffff;
    *(ptr_u *)&g_14984dbe0 = (void *)&g_14654d520;
    *(v256_u *)&g_14984dc18 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14984dc38 = v256(0, 0, 0, 0);
    atexit(sub_143d9dda0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14984dc60))->ctor(0xb6f98e62);
    *(ptr_u *)&g_14984dc60 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14984dc90 = 0;
    v15 = *(uint32_u *)&g_14984dc6c;
    if ((*(uint64_u *)&g_14984dc80 | *(uint64_u *)&g_14984dc70) == 0) {
        v16 = *(uint32_u *)&g_14984dc68;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14984dc88))(&g_14984dc70);
    }
    *(uint8_t *)&g_14984dc90 = (uint8_t)sub_1409d3e70(v16 + v15, 0);
    atexit(sub_143d9de30);
    sub_141973e20(((struct s_141973e20_0 *)(&g_14984dc98)));
    atexit(sub_143d9de40);
    sub_141a157d0(((struct s_14003ac60_0 *)(&g_1498501b0)));
    atexit(sub_143d9de70);
    *(uint64_u *)&g_1498501d8 = 0;
    *(uint8_t *)&g_1498501e0 = 0;
    memset(&g_1498501e4, 0, 4164);
    sub_141a157d0(((struct s_14003ac60_0 *)(&g_149851228)));
    atexit(sub_143d9de80);
    *(uint32_u *)&g_1498512a0 = 0;
    *(uint32_u *)&g_1498512e4 = 0;
    *(uint32_u *)&g_149851328 = 0;
    *(uint64_u *)&g_149851250 = 0;
    *(uint32_u *)&g_14985136c = 0;
    *(uint64_u *)&g_149851390 = 0;
    *(v256_u *)&g_149851370 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149851378 = (void *)sub_140269d30;
    atexit(sub_143d9de90);
    *(uint8_t *)&g_1498513f0 = 0;
    *(uint8_t *)&g_1498513b0 = 0;
    *(uint8_t *)&g_149851530 = 0;
    *(uint8_t *)&g_1498514f0 = 0;
    *(uint8_t *)&g_149851670 = 0;
    *(uint8_t *)&g_149851630 = 0;
    *(uint8_t *)&g_1498517b0 = 0;
    *(uint8_t *)&g_149851770 = 0;
    *(uint8_t *)&g_1498518f0 = 0;
    *(uint8_t *)&g_1498518b0 = 0;
    *(uint8_t *)&g_149851a30 = 0;
    *(uint8_t *)&g_1498519f0 = 0;
    *(uint8_t *)&g_149851b70 = 0;
    *(uint8_t *)&g_149851b30 = 0;
    *(uint8_t *)&g_149851cb0 = 0;
    *(uint8_t *)&g_149851c70 = 0;
    *(uint8_t *)&g_149851df0 = 0;
    *(uint8_t *)&g_149851db0 = 0;
    *(uint8_t *)&g_149851f30 = 0;
    *(uint8_t *)&g_149851ef0 = 0;
    *(uint8_t *)&g_149852070 = 0;
    *(uint8_t *)&g_149852030 = 0;
    *(uint8_t *)&g_1498521b0 = 0;
    *(uint8_t *)&g_149852170 = 0;
    *(uint8_t *)&g_1498522f0 = 0;
    *(uint8_t *)&g_1498522b0 = 0;
    *(uint8_t *)&g_149852430 = 0;
    *(uint8_t *)&g_1498523f0 = 0;
    *(uint8_t *)&g_149852570 = 0;
    *(uint8_t *)&g_149852530 = 0;
    *(uint8_t *)&g_1498526b0 = 0;
    *(uint8_t *)&g_149852670 = 0;
    *(uint8_t *)&g_1498527f0 = 0;
    *(uint8_t *)&g_1498527b0 = 0;
    *(uint8_t *)&g_149852930 = 0;
    *(uint8_t *)&g_1498528f0 = 0;
    *(uint8_t *)&g_149852a70 = 0;
    *(uint8_t *)&g_149852a30 = 0;
    *(uint8_t *)&g_149852bb0 = 0;
    *(uint8_t *)&g_149852b70 = 0;
    *(uint8_t *)&g_149852cf0 = 0;
    *(uint8_t *)&g_149852cb0 = 0;
    *(uint8_t *)&g_149852e30 = 0;
    *(uint8_t *)&g_149852df0 = 0;
    *(uint8_t *)&g_149852f70 = 0;
    *(uint8_t *)&g_149852f30 = 0;
    *(uint8_t *)&g_1498530b0 = 0;
    *(uint8_t *)&g_149853070 = 0;
    *(uint8_t *)&g_1498531f0 = 0;
    *(uint8_t *)&g_1498531b0 = 0;
    *(uint8_t *)&g_149853330 = 0;
    *(uint8_t *)&g_1498532f0 = 0;
    *(uint8_t *)&g_149853470 = 0;
    *(uint8_t *)&g_149853430 = 0;
    *(uint8_t *)&g_1498535b0 = 0;
    *(uint8_t *)&g_149853570 = 0;
    *(uint8_t *)&g_1498536f0 = 0;
    *(uint8_t *)&g_1498536b0 = 0;
    *(uint8_t *)&g_149853830 = 0;
    *(uint8_t *)&g_1498537f0 = 0;
    *(uint8_t *)&g_149853970 = 0;
    *(uint8_t *)&g_149853930 = 0;
    *(uint8_t *)&g_149853ab0 = 0;
    *(uint8_t *)&g_149853a70 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149853bc0))->ctor(0xb46ccebf);
    *(ptr_u *)&g_149853bc0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149853bf0 = 0x7530;
    *(uint8_t *)&g_149853bf4 = 0;
    v17 = *(uint32_u *)&g_149853bcc;
    if ((*(uint64_u *)&g_149853be0 | *(uint64_u *)&g_149853bd0) == 0) {
        v18 = *(uint32_u *)&g_149853bc8;
    } else {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149853be8))(&g_149853bd0);
    }
    *(uint32_u *)&g_149853bf0 = (uint32_t)sub_141849450(v18 + v17, 0x7530);
    atexit(sub_143d9df80);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853c00))->ctor_2();
    *(ptr_u *)&g_149853c00 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853c00)));
    *(ptr_u *)&g_149853c00 = (void *)&g_14654d598;
    atexit(sub_143d9df90);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853c38))->ctor(0, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853c38 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853c38)));
    *(ptr_u *)&g_149853c38 = (void *)&g_14654d598;
    atexit(sub_143d9dfd0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853c70))->ctor(1, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853c70 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853c70)));
    *(ptr_u *)&g_149853c70 = (void *)&g_14654d598;
    atexit(sub_143d9e010);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853ca8))->ctor(2, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853ca8 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853ca8)));
    *(ptr_u *)&g_149853ca8 = (void *)&g_14654d598;
    atexit(sub_143d9e050);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853ce0))->ctor(3, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853ce0 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853ce0)));
    *(ptr_u *)&g_149853ce0 = (void *)&g_14654d598;
    atexit(sub_143d9e090);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853d18))->ctor(4, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853d18 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853d18)));
    *(ptr_u *)&g_149853d18 = (void *)&g_14654d598;
    atexit(sub_143d9e0d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853d50))->ctor(6, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853d50 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853d50)));
    *(ptr_u *)&g_149853d50 = (void *)&g_14654d598;
    atexit(sub_143d9e110);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853d88))->ctor(7, ((uint64_t)(&g_149853c00)));
    *(ptr_u *)&g_149853d88 = (void *)&g_14654d598;
    sub_145db1470();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1110)), ((struct s_140086d80_36 *)(&g_149853d88)));
    *(ptr_u *)&g_149853d88 = (void *)&g_14654d598;
    atexit(sub_143d9e150);
    sub_1407cc710(&g_149853bf8);
    sub_140438820(&g_149853dc0);
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149853dd0 = (void *)sub_145db14e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149853dd0;
    *(uint64_u *)&g_149853dd8 = v19;
    *(uint64_u *)&g_149853de8 = 127;
    *(uint64_u *)&g_149853de0 = 0xffffffff00000000;
    *(uint32_u *)&g_149853df0 = 0;
    *(uint32_u *)&g_149853dfc = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853e08))->ctor_2();
    *(ptr_u *)&g_149853e08 = (void *)&g_14654d650;
    sub_145db14f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1140)), ((struct s_140086d80_36 *)(&g_149853e08)));
    *(ptr_u *)&g_149853e08 = (void *)&g_14654d650;
    atexit(sub_143d9e190);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149853e40))->ctor(1, ((uint64_t)(&g_149853e08)));
    *(ptr_u *)&g_149853e40 = (void *)&g_14654d650;
    sub_145db14f0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1140)), ((struct s_140086d80_36 *)(&g_149853e40)));
    *(ptr_u *)&g_149853e40 = (void *)&g_14654d650;
    atexit(sub_143d9e1d0);
    *(uint64_u *)&g_149853e80 = 127;
    *(uint64_u *)&g_149853e78 = 0xffffffff00000000;
    *(uint32_u *)&g_149853e88 = 0;
    *(uint32_u *)&g_149853e94 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149853e98))->ctor(0xbf991867);
    *(ptr_u *)&g_149853e98 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149853ec8 = 1;
    v20 = *(uint32_u *)&g_149853ea4;
    if ((*(uint64_u *)&g_149853eb8 | *(uint64_u *)&g_149853ea8) == 0) {
        v21 = *(uint32_u *)&g_149853ea0;
    } else {
        v21 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149853ec0))(&g_149853ea8);
    }
    *(uint8_t *)&g_149853ec8 = (uint8_t)sub_1409d3e70(v21 + v20, v13);
    atexit(sub_143d9e210);
    *(uint64_u *)&g_149854380 = 127;
    *(uint64_u *)&g_149854378 = 0xffffffff00000000;
    *(uint32_u *)&g_149854388 = 0;
    *(uint32_u *)&g_149854394 = 1000;
    sub_1418f7a10(((struct s_1418f7a10_0 *)(&g_1498543a0)));
    sub_1418f7a10(((struct s_1418f7a10_0 *)(&g_149863670)));
    sub_1418f7a10(((struct s_1418f7a10_0 *)(&g_149872940)));
    sub_1418f7a10(((struct s_1418f7a10_0 *)(&g_149881c10)));
    sub_145741480(&g_149890ee4);
    sub_140438820(&g_149890ef4);
    *(uint8_t *)&g_149890f08 = 0;
    *(uint32_u *)&g_149890fa8 = 0xffffffff;
    *(uint8_t *)&g_149890fb0 = 0;
    *(uint128_u *)&g_149890fb8 = 0;
    *(uint8_t *)&g_149890fc8 = 0;
    *(uint32_u *)&g_149890fcc = 0xffffffff;
    *(uint64_u *)&g_149891000 = 0;
    *(uint32_u *)&g_149891008 = 0;
    *(uint64_u *)&g_149890fd0 = 0;
    *(uint8_t *)&g_149890fd8 = 0;
    *(uint128_t *)&g_149890fe0 = 0;
    *(uint128_u *)&g_149890fec = 0;
    *(uint64_u *)&g_149891010 = 0xffffffff;
    *(uint64_u *)&g_14989101c = 0;
    *(uint32_u *)&g_149891024 = 0;
    *(uint32_u *)&g_149891030 = 0xffffffff;
    *(uint8_t *)&g_149891038 = 0;
    *(uint8_t *)&g_149891050 = 0;
    *(uint128_t *)&g_149891040 = 0;
    *(uint32_u *)&g_149891054 = 0xffffffff;
    *(uint64_u *)&g_149891088 = 0;
    *(uint32_u *)&g_149891090 = 0;
    *(uint64_u *)&g_149891058 = 0;
    *(uint8_t *)&g_149891060 = 0;
    *(uint128_u *)&g_149891068 = 0;
    *(uint128_u *)&g_149891074 = 0;
    *(uint64_u *)&g_149891098 = 0xffffffff;
    *(uint64_u *)&g_1498910a4 = 0;
    *(uint32_u *)&g_1498910ac = 0;
    *(uint32_u *)&g_1498910b8 = 0xffffffff;
    *(uint8_t *)&g_1498910c0 = 0;
    *(uint128_u *)&g_1498910c8 = 0;
    *(uint8_t *)&g_1498910d8 = 0;
    *(uint32_u *)&g_1498910dc = 0xffffffff;
    *(uint64_u *)&g_149891110 = 0;
    *(uint32_u *)&g_149891118 = 0;
    *(uint8_t *)&g_1498910e8 = 0;
    *(uint64_u *)&g_1498910e0 = 0;
    *(uint128_u *)&g_1498910fc = 0;
    *(uint128_t *)&g_1498910f0 = 0;
    *(uint64_u *)&g_149891120 = 0xffffffff;
    *(uint64_u *)&g_14989112c = 0;
    *(uint32_u *)&g_149891134 = 0;
    *(uint32_u *)&g_149891140 = 0xffffffff;
    *(uint8_t *)&g_149891148 = 0;
    *(uint8_t *)&g_149891160 = 0;
    *(uint128_t *)&g_149891150 = 0;
    *(uint32_u *)&g_149891164 = 0xffffffff;
    *(uint64_u *)&g_149891198 = 0;
    *(uint32_u *)&g_1498911a0 = 0;
    *(uint8_t *)&g_149891170 = 0;
    *(uint64_u *)&g_149891168 = 0;
    *(uint128_u *)&g_149891178 = 0;
    *(uint128_u *)&g_149891184 = 0;
    *(uint64_u *)&g_1498911a8 = 0xffffffff;
    *(uint64_u *)&g_1498911b4 = 0;
    *(uint128_u *)&g_149890f10 = 0;
    *(uint32_u *)&g_1498911bc = 0;
    atexit(sub_143d9e220);
    *(v256_u *)&g_1498911c0 = v256(0, 0, 0, 0);
    atexit(sub_143d9e2a0);
    *(uint64_u *)&g_1498911e8 = 127;
    *(uint64_u *)&g_1498911e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498911f0 = 0;
    *(uint32_u *)&g_1498911fc = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149891200))->ctor(0xd03a38a);
    *(ptr_u *)&g_149891200 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149891230 = 1;
    v22 = *(uint32_u *)&g_14989120c;
    if ((*(uint64_u *)&g_149891220 | *(uint64_u *)&g_149891210) == 0) {
        v23 = *(uint32_u *)&g_149891208;
    } else {
        v23 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149891228))(&g_149891210);
    }
    *(uint8_t *)&g_149891230 = (uint8_t)sub_1409d3e70(v23 + v22, v13);
    atexit(sub_143d9e340);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149891238))->ctor(0x2c1da603);
    *(ptr_u *)&g_149891238 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149891268 = 1;
    v24 = *(uint32_u *)&g_149891244;
    if ((*(uint64_u *)&g_149891258 | *(uint64_u *)&g_149891248) == 0) {
        v25 = *(uint32_u *)&g_149891240;
    } else {
        v25 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149891260))(&g_149891248);
    }
    *(uint8_t *)&g_149891268 = (uint8_t)sub_1409d3e70(v25 + v24, v13);
    atexit(sub_143d9e350);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149891270))->ctor(0x59557150);
    *(ptr_u *)&g_149891270 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498912a0 = 2;
    *(uint8_t *)&g_1498912a4 = 0;
    v26 = *(uint32_u *)&g_14989127c;
    if ((*(uint64_u *)&g_149891290 | *(uint64_u *)&g_149891280) == 0) {
        v27 = *(uint32_u *)&g_149891278;
    } else {
        v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149891298))(&g_149891280);
    }
    *(uint32_u *)&g_1498912a0 = (uint32_t)sub_141849450(v27 + v26, 2);
    atexit(sub_143d9e360);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149890f20))->ctor(0x7bc42907);
    *(ptr_u *)&g_149890f20 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149890f50 = 1;
    *(uint8_t *)&g_149890f54 = 0;
    v28 = *(uint32_u *)&g_149890f2c;
    if ((*(uint64_u *)&g_149890f40 | *(uint64_u *)&g_149890f30) == 0) {
        v29 = *(uint32_u *)&g_149890f28;
    } else {
        v29 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149890f48))(&g_149890f30);
    }
    *(uint32_u *)&g_149890f50 = (uint32_t)sub_141849450(v29 + v28, 1);
    atexit(sub_143d9e370);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149890f58))->ctor(0x2bc1c6c5);
    *(ptr_u *)&g_149890f58 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149890f88 = 1800;
    *(uint8_t *)&g_149890f8c = 0;
    v30 = *(uint32_u *)&g_149890f64;
    if ((*(uint64_u *)&g_149890f78 | *(uint64_u *)&g_149890f68) == 0) {
        v31 = *(uint32_u *)&g_149890f60;
    } else {
        v31 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149890f80))(&g_149890f68);
    }
    *(uint32_u *)&g_149890f88 = (uint32_t)sub_141849450(v31 + v30, 1800);
    atexit(sub_143d9e380);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498912a8))->ctor_2();
    *(ptr_u *)&g_1498912a8 = (void *)&g_14654d6b0;
    sub_145db1560();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1170)), ((struct s_140086d80_36 *)(&g_1498912a8)));
    *(ptr_u *)&g_1498912a8 = (void *)&g_14654d6b0;
    atexit(sub_143d9e390);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498912e0))->ctor(0, ((uint64_t)(&g_1498912a8)));
    *(ptr_u *)&g_1498912e0 = (void *)&g_14654d6b0;
    sub_145db1560();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1170)), ((struct s_140086d80_36 *)(&g_1498912e0)));
    *(ptr_u *)&g_1498912e0 = (void *)&g_14654d6b0;
    atexit(sub_143d9e3d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149891318))->ctor(1, ((uint64_t)(&g_1498912a8)));
    *(ptr_u *)&g_149891318 = (void *)&g_14654d6b0;
    sub_145db1560();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1170)), ((struct s_140086d80_36 *)(&g_149891318)));
    *(ptr_u *)&g_149891318 = (void *)&g_14654d6b0;
    atexit(sub_143d9e410);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149891350))->ctor(2, ((uint64_t)(&g_1498912a8)));
    *(ptr_u *)&g_149891350 = (void *)&g_14654d6b0;
    sub_145db1560();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c1170)), ((struct s_140086d80_36 *)(&g_149891350)));
    *(ptr_u *)&g_149891350 = (void *)&g_14654d6b0;
    atexit(sub_143d9e450);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149891388))->ctor(0x5aa59c9e);
    *(ptr_u *)&g_149891388 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498913b8 = 0;
    *(uint8_t *)&g_1498913bc = 0;
    v32 = *(uint32_u *)&g_149891394;
    if ((*(uint64_u *)&g_1498913a8 | *(uint64_u *)&g_149891398) == 0) {
        v33 = *(uint32_u *)&g_149891390;
    } else {
        v33 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498913b0))(&g_149891398);
    }
    *(uint32_u *)&g_1498913b8 = (uint32_t)sub_141849450(v33 + v32, 0);
    atexit(sub_143d9e490);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498913c0))->ctor(0xec8a4a0f);
    *(ptr_u *)&g_1498913c0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498913f0 = 2;
    *(uint8_t *)&g_1498913f4 = 0;
    v34 = *(uint32_u *)&g_1498913cc;
    if ((*(uint64_u *)&g_1498913e0 | *(uint64_u *)&g_1498913d0) == 0) {
        v35 = *(uint32_u *)&g_1498913c8;
    } else {
        v35 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498913e8))(&g_1498913d0);
    }
    *(uint32_u *)&g_1498913f0 = (uint32_t)sub_141849450(v35 + v34, 2);
    atexit(sub_143d9e4a0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498913f8))->ctor(0x10bc51c8);
    *(ptr_u *)&g_1498913f8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149891428 = 2;
    *(uint8_t *)&g_14989142c = 0;
    v36 = *(uint32_u *)&g_149891404;
    if ((*(uint64_u *)&g_149891418 | *(uint64_u *)&g_149891408) == 0) {
        v37 = *(uint32_u *)&g_149891400;
    } else {
        v37 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149891420))(&g_149891408);
    }
    *(uint32_u *)&g_149891428 = (uint32_t)sub_141849450(v37 + v36, 2);
    atexit(sub_143d9e4b0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149891430))->ctor(0x7c5874de);
    *(ptr_u *)&g_149891430 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149891460 = 98;
    *(uint8_t *)&g_149891464 = 0;
    v38 = *(uint32_u *)&g_14989143c;
    if ((*(uint64_u *)&g_149891450 | *(uint64_u *)&g_149891440) == 0) {
        v39 = *(uint32_u *)&g_149891438;
    } else {
        v39 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149891458))(&g_149891440);
    }
    *(uint32_u *)&g_149891460 = (uint32_t)sub_141849450(v39 + v38, 98);
    atexit(sub_143d9e4c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149891488))->ctor_2();
    *(ptr_u *)&g_149891488 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_149891488)));
    *(ptr_u *)&g_149891488 = (void *)&g_14654d6b8;
    atexit(sub_143d9e4d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498914c0))->ctor(0, ((uint64_t)(&g_149891488)));
    *(ptr_u *)&g_1498914c0 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_1498914c0)));
    *(ptr_u *)&g_1498914c0 = (void *)&g_14654d6b8;
    atexit(sub_143d9e510);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498914f8))->ctor(1, ((uint64_t)(&g_149891488)));
    *(ptr_u *)&g_1498914f8 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_1498914f8)));
    *(ptr_u *)&g_1498914f8 = (void *)&g_14654d6b8;
    atexit(sub_143d9e550);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149891530))->ctor(2, ((uint64_t)(&g_149891488)));
    *(ptr_u *)&g_149891530 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_149891530)));
    *(ptr_u *)&g_149891530 = (void *)&g_14654d6b8;
    atexit(sub_143d9e590);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149891568))->ctor(3, ((uint64_t)(&g_149891488)));
    *(ptr_u *)&g_149891568 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_149891568)));
    *(ptr_u *)&g_149891568 = (void *)&g_14654d6b8;
    atexit(sub_143d9e5d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498915a0))->ctor(4, ((uint64_t)(&g_149891488)));
    *(ptr_u *)&g_1498915a0 = (void *)&g_14654d6b8;
    sub_145db15d0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11a0)), ((struct s_140086d80_36 *)(&g_1498915a0)));
    *(ptr_u *)&g_1498915a0 = (void *)&g_14654d6b8;
    atexit(sub_143d9e610);
    sub_145763f80(((struct s_141191ba0_0 *)(&g_1498915d8)));
    *(uint64_u *)&g_149891630 = 0;
    *(v256_u *)&g_1498915f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149891610 = v256(0, 0, 0, 0);
    sub_145db1640(((struct s_141485580_0 *)(&g_149891638)));
    sub_145db1640(((struct s_141485580_0 *)(&g_1498917a8)));
    sub_145db1640(((struct s_141485580_0 *)(&g_149891918)));
    sub_145db1640(((struct s_141485580_0 *)(&g_149891a88)));
    *(ptr_u *)&g_149891bf8 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149891c08 = 127;
    *(uint64_u *)&g_149891c00 = 0xffffffff00000000;
    *(uint32_u *)&g_149891c10 = 0;
    *(uint32_u *)&g_149891c1c = 1000;
    *(uint64_u *)&g_149891c20 = 0;
    *(uint8_t *)&g_149891c28 = 0;
    *(uint32_u *)&g_149891c2c = 0xffffffff;
    *(ptr_u *)&g_149891bf8 = (void *)&g_14654d6c0;
    *(v256_u *)&g_149891c30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149891c50 = v256(0, 0, 0, 0);
    sub_140091b00(&g_149891c70);
    sub_145df01a0(((struct s_14075c920_0 *)(&g_149891c80)));
    *(v256_u *)&g_149891c90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149891ca0 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_149891cc0 = 1;
    *(uint8_t *)&g_149891cc2 = 0;
    atexit(sub_143d9e650);
    sub_145897a60();
    atexit(sub_143d9e800);
    sub_145db16f0();
    atexit(sub_143d9e820);
    *(uint64_u *)&g_149891f20 = 0;
    *(uint128_u *)&g_149891f10 = 0;
    atexit(sub_143d9e840);
    sub_143d9e890();
    atexit(sub_143d9e980);
    *(uint64_u *)&g_1498ad7a8 = 127;
    *(uint64_u *)&g_1498ad7a0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498ad7b0 = 0;
    *(uint32_u *)&g_1498ad7bc = 1000;
    *(uint64_u *)&g_1498ad7c8 = 127;
    *(uint64_u *)&g_1498ad7c0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498ad7d0 = 0;
    *(uint32_u *)&g_1498ad7dc = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad7e0))->ctor(0xc2d3c32a);
    *(ptr_u *)&g_1498ad7e0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498ad810 = 4;
    *(uint8_t *)&g_1498ad814 = 0;
    v40 = *(uint32_u *)&g_1498ad7ec;
    if ((*(uint64_u *)&g_1498ad800 | *(uint64_u *)&g_1498ad7f0) == 0) {
        v41 = *(uint32_u *)&g_1498ad7e8;
    } else {
        v41 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad808))(&g_1498ad7f0);
    }
    *(uint32_u *)&g_1498ad810 = (uint32_t)sub_141849450(v41 + v40, 4);
    atexit(sub_143d9e990);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad818))->ctor(0x22a37b8f);
    *(ptr_u *)&g_1498ad818 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498ad848 = 600;
    *(uint8_t *)&g_1498ad84c = 0;
    v42 = *(uint32_u *)&g_1498ad824;
    if ((*(uint64_u *)&g_1498ad838 | *(uint64_u *)&g_1498ad828) == 0) {
        v43 = *(uint32_u *)&g_1498ad820;
    } else {
        v43 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad840))(&g_1498ad828);
    }
    *(uint32_u *)&g_1498ad848 = (uint32_t)sub_141849450(v43 + v42, 600);
    atexit(sub_143d9e9a0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad850))->ctor(0x3058621a);
    *(ptr_u *)&g_1498ad850 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498ad880 = 0x20000;
    *(uint8_t *)&g_1498ad884 = 0;
    v44 = *(uint32_u *)&g_1498ad85c;
    if ((*(uint64_u *)&g_1498ad870 | *(uint64_u *)&g_1498ad860) == 0) {
        v45 = *(uint32_u *)&g_1498ad858;
    } else {
        v45 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad878))(&g_1498ad860);
    }
    *(uint32_u *)&g_1498ad880 = (uint32_t)sub_141849450(v45 + v44, 0x20000);
    atexit(sub_143d9e9b0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad888))->ctor(0x422d8c3a);
    *(ptr_u *)&g_1498ad888 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498ad8b8 = 0x50000;
    *(uint8_t *)&g_1498ad8bc = 0;
    v46 = *(uint32_u *)&g_1498ad894;
    if ((*(uint64_u *)&g_1498ad8a8 | *(uint64_u *)&g_1498ad898) == 0) {
        v47 = *(uint32_u *)&g_1498ad890;
    } else {
        v47 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad8b0))(&g_1498ad898);
    }
    *(uint32_u *)&g_1498ad8b8 = (uint32_t)sub_141849450(v47 + v46, 0x50000);
    atexit(sub_143d9e9c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad8c0))->ctor(0xcfac1a19);
    *(ptr_u *)&g_1498ad8c0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1498ad8f0 = 1;
    v48 = *(uint32_u *)&g_1498ad8cc;
    if ((*(uint64_u *)&g_1498ad8e0 | *(uint64_u *)&g_1498ad8d0) == 0) {
        v49 = *(uint32_u *)&g_1498ad8c8;
    } else {
        v49 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad8e8))(&g_1498ad8d0);
    }
    *(uint8_t *)&g_1498ad8f0 = (uint8_t)sub_1409d3e70(v49 + v48, v13);
    atexit(sub_143d9e9d0);
    atexit(sub_143d9e9e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad900))->ctor(0x8d675844);
    *(ptr_u *)&g_1498ad900 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1498ad930 = 1;
    v50 = *(uint32_u *)&g_1498ad90c;
    if ((*(uint64_u *)&g_1498ad920 | *(uint64_u *)&g_1498ad910) == 0) {
        v51 = *(uint32_u *)&g_1498ad908;
    } else {
        v51 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad928))(&g_1498ad910);
    }
    *(uint8_t *)&g_1498ad930 = (uint8_t)sub_1409d3e70(v51 + v50, v13);
    atexit(sub_143d9e9f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad938))->ctor(0xfe30dcf8);
    *(ptr_u *)&g_1498ad938 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1498ad968 = 1;
    v52 = *(uint32_u *)&g_1498ad944;
    if ((*(uint64_u *)&g_1498ad958 | *(uint64_u *)&g_1498ad948) == 0) {
        v53 = *(uint32_u *)&g_1498ad940;
    } else {
        v53 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad960))(&g_1498ad948);
    }
    *(uint8_t *)&g_1498ad968 = (uint8_t)sub_1409d3e70(v53 + v52, v13);
    atexit(sub_143d9ea00);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498ad970))->ctor(0x557ec6b0);
    *(ptr_u *)&g_1498ad970 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498ad9a0 = 0x20000;
    *(uint8_t *)&g_1498ad9a4 = 0;
    v54 = *(uint32_u *)&g_1498ad97c;
    if ((*(uint64_u *)&g_1498ad990 | *(uint64_u *)&g_1498ad980) == 0) {
        v55 = *(uint32_u *)&g_1498ad978;
    } else {
        v55 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498ad998))(&g_1498ad980);
    }
    *(uint32_u *)&g_1498ad9a0 = (uint32_t)sub_141849450(v55 + v54, 0x20000);
    atexit(sub_143d9ea10);
    *(uint64_u *)&g_1498ada60 = 127;
    *(uint64_u *)g_1498ada58 = 0xffffffff00000000;
    *(uint32_u *)g_1498ada68 = 0;
    *(uint32_u *)&g_1498ada74 = 1000;
    *(uint8_t *)&g_1498ada88 = 0;
    *(uint128_u *)&g_1498ada78 = 0;
    atexit(sub_143d9ea20);
    *(v256_u *)&g_1498ada90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adaa3 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adac3 = 1;
    *(v256_u *)&g_1498adac8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adadb = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adafb = 1;
    *(v256_u *)&g_1498adb00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adb13 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adb33 = 1;
    *(v256_u *)&g_1498adb38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adb4b = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adb6b = 1;
    *(v256_u *)&g_1498adb70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adb83 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adba3 = 1;
    *(v256_u *)&g_1498adbbb = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adba8 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adbdb = 1;
    *(v256_u *)&g_1498adbf3 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adbe0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adc13 = 1;
    *(v256_u *)&g_1498adc2b = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498adc18 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1498adc4b = 1;
    v56 = 524;
    do {
        *(uint32_u *)(g_1498ada44 + v56) = 0;
        *(uint8_t *)(g_1498ada48 + v56) = 0;
        *(uint128_u *)(g_1498ada49 + v56) = 0;
        *(uint128_u *)(g_1498ada58 + v56) = 0;
        *(uint8_t *)(g_1498ada68 + v56) = 0;
        *(uint64_u *)(g_1498ada69 + v56) = 0;
        *(uint64_u *)(g_1498ada70 + v56) = 0;
        *(uint128_u *)(g_1498ada7c + v56) = 0;
        *(uint32_u *)(g_1498ada8b + v56) = 0;
        *(uint16_u *)(g_1498ada8f + v56) = 1;
        v56 = v56 + 80;
    } while (v56 != 0x520c);
    *(uint64_u *)&g_1498b2c50 = 32;
    *(uint64_u *)&g_1498b2c60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b2c60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b3370 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b3370)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b3a80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b3a80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b4190 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b4190)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b48a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b48a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b4fb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b4fb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b56c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b56c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b5dd0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b5dd0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b64e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b64e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b6bf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b6bf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b7300 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b7300)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b7a10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b7a10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b8120 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b8120)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b8830 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b8830)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b8f40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b8f40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b9650 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b9650)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498b9d60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498b9d60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498ba470 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498ba470)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bab80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bab80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bb290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bb290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bb9a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bb9a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bc0b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bc0b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bc7c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bc7c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bced0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bced0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bd5e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bd5e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bdcf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bdcf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498be400 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498be400)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498beb10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498beb10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bf220 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bf220)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498bf930 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498bf930)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498c0040 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498c0040)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498c0750 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498c0750)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498c0e60 = 0;
    *(uint32_u *)&g_1498c0e68 = 1;
    *(uint64_u *)&g_1498c0e78 = 127;
    *(uint64_u *)&g_1498c0e70 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c0e80 = 0;
    *(uint32_u *)&g_1498c0e8c = 1000;
    atexit(sub_143d9ea60);
    sub_145efd7c0();
    atexit(sub_143d9ebd0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498c0f28))->ctor_2();
    *(ptr_u *)&g_1498c0f28 = (void *)&g_14654d828;
    sub_145db1770();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11d0)), ((struct s_140086d80_36 *)(&g_1498c0f28)));
    *(ptr_u *)&g_1498c0f28 = (void *)&g_14654d828;
    atexit(sub_143d9ebe0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498c0f60))->ctor(0, ((uint64_t)(&g_1498c0f28)));
    *(ptr_u *)&g_1498c0f60 = (void *)&g_14654d828;
    sub_145db1770();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11d0)), ((struct s_140086d80_36 *)(&g_1498c0f60)));
    *(ptr_u *)&g_1498c0f60 = (void *)&g_14654d828;
    atexit(sub_143d9ec20);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498c0f98))->ctor(1, ((uint64_t)(&g_1498c0f28)));
    *(ptr_u *)&g_1498c0f98 = (void *)&g_14654d828;
    sub_145db1770();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11d0)), ((struct s_140086d80_36 *)(&g_1498c0f98)));
    *(ptr_u *)&g_1498c0f98 = (void *)&g_14654d828;
    atexit(sub_143d9ec60);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498c0fd0))->ctor(2, ((uint64_t)(&g_1498c0f28)));
    *(ptr_u *)&g_1498c0fd0 = (void *)&g_14654d828;
    sub_145db1770();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498c11d0)), ((struct s_140086d80_36 *)(&g_1498c0fd0)));
    *(ptr_u *)&g_1498c0fd0 = (void *)&g_14654d828;
    atexit(sub_143d9eca0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498c1008))->ctor(0x61cdde53);
    *(ptr_u *)&g_1498c1008 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498c1038 = 1;
    *(uint8_t *)&g_1498c103c = 0;
    v57 = *(uint32_u *)&g_1498c1014;
    if ((*(uint64_u *)&g_1498c1028 | *(uint64_u *)&g_1498c1018) == 0) {
        v58 = *(uint32_u *)&g_1498c1010;
    } else {
        v58 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498c1030))(&g_1498c1018);
    }
    *(uint32_u *)&g_1498c1038 = (uint32_t)sub_141849450(v58 + v57, 1);
    atexit(sub_143d9ece0);
    *(uint64_u *)&g_1498c1088 = 127;
    *(uint64_u *)&g_1498c1080 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c1090 = 0;
    *(uint32_u *)&g_1498c109c = 1000;
    *(v256_u *)&g_1498c10a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1498c10c8 = 0;
    v59 = atexit(sub_143d9ecf0);
    *(uint64_u *)&g_1498c10d0 = 0;
    return v59;
}
