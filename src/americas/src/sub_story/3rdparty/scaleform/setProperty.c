#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/setProperty.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_141a47f50.h"
#include "americas/src/sub_story/game/network/network_141a611a0.h"
#include "americas/src/sub_story/game/control/control_141ab6190.h"
#include "americas/src/sub_story/game/control/control_141b13c20.h"
#include "americas/src/sub_story/game/control/control_141c1af40.h"
#include "americas/src/sub_story/game/network/network_1421557e0.h"
#include "americas/src/sub_story/game/network/network_142155850.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/network/network_144d03da0.h"
#include "americas/src/sub_story/game/control/control_144d03e10.h"
#include "americas/src/sub_story/game/text/text_144d03e80.h"
#include "americas/src/sub_story/game/text/text_144d03fb0.h"
#include "americas/src/sub_story/game/text/text_144d040e0.h"
#include "americas/src/sub_story/game/network/network_144d04210.h"
#include "americas/src/sub_story/game/network/network_144d04220.h"
#include "americas/src/sub_story/game/network/network_144d04290.h"
#include "americas/src/sub_story/game/control/control_144d04460.h"
#include "americas/src/sub_story/game/control/control_144d04850.h"
#include "americas/src/sub_story/game/control/control_144d048c0.h"
#include "americas/src/sub_story/game/control/control_144d048d0.h"
#include "americas/src/sub_story/game/control/control_144d04950.h"
#include "americas/src/sub_story/game/control/control_144d049c0.h"
#include "americas/src/sub_story/game/network/network_144d04a40.h"
#include "americas/src/sub_story/game/network/network_144d04ab0.h"
#include "americas/src/sub_story/game/network/network_144d04b20.h"
#include "americas/src/sub_story/game/network/network_144d04b40.h"
#include "americas/src/sub_story/game/network/network_144d04c20.h"
#include "americas/src/sub_story/game/control/control_144d04d00.h"
#include "americas/src/sub_story/game/control/control_144d04fa0.h"
#include "americas/src/sub_story/game/control/control_144d052b0.h"
#include "americas/src/sub_story/game/control/control_144d05400.h"
#include "americas/src/sub_story/game/control/control_144d05510.h"
#include "americas/src/sub_story/game/control/control_144d05610.h"
#include "americas/src/sub_story/game/network/network_144d057b0.h"
#include "americas/src/sub_story/game/control/control_144d05aa0.h"
#include "americas/src/sub_story/game/control/control_144d05fc0.h"
#include "americas/src/sub_story/game/control/control_144d06260.h"
#include "americas/src/sub_story/game/control/control_144d063e0.h"
#include "americas/src/sub_story/game/control/control_144d065d0.h"
#include "americas/src/sub_story/game/control/control_144d06660.h"
#include "americas/src/sub_story/game/control/control_144d066f0.h"
#include "americas/src/sub_story/game/control/control_144d06760.h"
#include "americas/src/sub_story/game/control/control_144d06780.h"
#include "americas/src/sub_story/game/control/control_144d067a0.h"
#include "americas/src/sub_story/game/control/control_144d06800.h"
#include "americas/src/sub_story/game/control/control_144d06870.h"
#include "americas/src/sub_story/game/control/control_144d06930.h"
#include "americas/src/sub_story/game/control/control_144d06950.h"
#include "americas/src/sub_story/game/control/control_144d069e0.h"
#include "americas/src/sub_story/game/control/control_144d06a70.h"
#include "americas/src/sub_story/game/control/control_144d06b00.h"
#include "americas/src/sub_story/game/control/control_144d06b80.h"
#include "americas/src/sub_story/game/control/control_144d06c10.h"
#include "americas/src/sub_story/game/control/control_144d06c90.h"
#include "americas/src/sub_story/game/control/control_144d06d10.h"
#include "americas/src/sub_story/game/control/control_144d06d90.h"
#include "americas/src/sub_story/game/control/control_144d06e20.h"
#include "americas/src/sub_story/game/control/control_144d06ea0.h"
#include "americas/src/sub_story/game/control/control_144d06ec0.h"
#include "americas/src/sub_story/game/control/control_144d06ee0.h"
#include "americas/src/sub_story/game/control/control_144d06f50.h"
#include "americas/src/sub_story/game/control/control_144d06fc0.h"
#include "americas/src/sub_story/game/control/control_144d07040.h"
#include "americas/src/sub_story/game/control/control_144d07070.h"
#include "americas/src/sub_story/game/control/control_144d070a0.h"
#include "americas/src/sub_story/game/control/control_144d07120.h"
#include "americas/src/sub_story/game/control/control_144d071a0.h"
#include "americas/src/sub_story/game/control/control_144d071c0.h"
#include "americas/src/sub_story/game/control/control_144d07240.h"
#include "americas/src/sub_story/game/control/control_144d072c0.h"
#include "americas/src/sub_story/game/control/control_144d07340.h"
#include "americas/src/sub_story/game/control/control_144d07360.h"
#include "americas/src/sub_story/game/control/control_144d07380.h"
#include "americas/src/sub_story/game/control/control_144d07410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d074a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d075d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d076e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d077e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07860.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d078c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d079c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07ab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07b30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07f20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d080c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d083a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d084c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d084f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d087b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d088e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08910.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08aa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d090f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d091d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d092b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d093a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09580.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d095f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d096d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d097c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d097e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09a10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09aa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09f50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a4e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a6f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a9b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0aa50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0aa70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0aa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0aab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0ab50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145710af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803570.h"
#include "americas/src/sub_story/game/control/control_14586ba80.h"
#include "americas/src/sub_story/game/audio/audio_1459d2870.h"
#include "americas/src/sub_story/game/animation/animation_145b2bc10.h"

uint64_t sub_145e9d2a0(void)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(ptr_u *)&g_14abc72e0 = (void *)sub_144d03da0;
    *(ptr_u *)&g_14abc72e8 = (void *)&g_146df62b0;
    *(ptr_u *)&g_14abc72f0 = "prefix";
    *(uint64_u *)&g_14abc72f8 = 0;
    *(uint32_u *)&g_14abc7300 = 16;
    *(uint64_u *)&g_14abc7308 = 0;
    *(ptr_u *)&g_14abc73a0 = (void *)sub_144d03e80;
    *(ptr_u *)&g_14abc7310 = (void *)sub_144d03e10;
    *(ptr_u *)&g_14abc7318 = (void *)&g_146df62b8;
    *(ptr_u *)&g_14abc7320 = "uri";
    *(uint64_u *)&g_14abc7328 = 0;
    *(uint32_u *)&g_14abc7330 = 16;
    *(uint64_u *)&g_14abc7338 = 0;
    *(ptr_u *)&g_14abc7340 = (void *)sub_144d03e10;
    *(ptr_u *)&g_14abc7348 = (void *)&g_146df62c0;
    *(ptr_u *)&g_14abc7350 = "valueOf";
    *(ptr_u *)&g_14abc7358 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7360 = 0;
    *(uint64_u *)&g_14abc7368 = 0;
    *(ptr_u *)&g_14abc7370 = (void *)sub_144d03e10;
    *(ptr_u *)&g_14abc7378 = (void *)&g_146df62c8;
    *(ptr_u *)&g_14abc73a8 = (void *)&g_146df62e0;
    *(ptr_u *)&g_14abc73b0 = "toExponential";
    *(ptr_u *)&g_14abc73b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc73c0 = 512;
    *(uint64_u *)&g_14abc73c8 = 0;
    *(ptr_u *)&g_14abc73d0 = (void *)sub_144d03fb0;
    *(ptr_u *)&g_14abc73d8 = (void *)&g_146df62f0;
    *(ptr_u *)&g_14abc73e0 = "toFixed";
    *(ptr_u *)&g_14abc73e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc73f0 = 512;
    *(uint64_u *)&g_14abc73f8 = 0;
    *(ptr_u *)&g_14abc7400 = (void *)sub_144d040e0;
    *(ptr_u *)&g_14abc7408 = (void *)&g_146df6300;
    *(ptr_u *)&g_14abc7410 = "toPrecision";
    *(ptr_u *)&g_14abc7418 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7420 = 512;
    *(uint64_u *)&g_14abc7428 = 0;
    *(ptr_u *)&g_14abc7430 = (void *)sub_141a611a0;
    *(ptr_u *)&g_14abc7438 = (void *)&g_146df6310;
    *(ptr_u *)&g_14abc7440 = "toString";
    *(ptr_u *)&g_14abc7448 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7450 = 0x400200;
    *(ptr_u *)&g_14abc7458 = (void *)&g_146727e78;
    *(ptr_u *)&g_14abc7460 = (void *)sub_144d04210;
    *(ptr_u *)&g_14abc7468 = (void *)&g_146df6320;
    *(ptr_u *)&g_14abc7470 = "toLocaleString";
    *(ptr_u *)&g_14abc7478 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7480 = 0x400200;
    *(ptr_u *)&g_14abc7488 = (void *)&g_146727e7c;
    *(ptr_u *)&g_14abc7490 = (void *)sub_144d04220;
    *(ptr_u *)&g_14abc7498 = (void *)&g_146df6330;
    *(ptr_u *)&g_14abc74c0 = (void *)sub_144d04290;
    *(ptr_u *)&g_14abc74c8 = (void *)&g_146df63a0;
    *(ptr_u *)&g_14abc74d0 = "isPrototypeOf";
    *(ptr_u *)&g_14abc74d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc74e0 = 576;
    *(uint64_u *)&g_14abc74e8 = 0;
    *(ptr_u *)&g_14abc74f0 = (void *)sub_1459d2870;
    *(ptr_u *)&g_14abc74f8 = (void *)&g_146df63b0;
    *(ptr_u *)&g_14abc7500 = "hasOwnProperty";
    *(ptr_u *)&g_14abc7508 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7510 = 576;
    *(uint64_u *)&g_14abc7518 = 0;
    *(ptr_u *)&g_14abc7520 = (void *)sub_144d04460;
    *(ptr_u *)&g_14abc7528 = (void *)&g_146df63c0;
    *(ptr_u *)&g_14abc7550 = (void *)sub_144d04850;
    *(ptr_u *)&g_14abc7558 = (void *)&g_146df6430;
    *(ptr_u *)&g_14abc7560 = "localName";
    *(uint64_u *)&g_14abc7568 = 0;
    *(uint32_u *)&g_14abc7570 = 16;
    *(uint64_u *)&g_14abc7578 = 0;
    *(ptr_u *)&g_14abc7580 = (void *)sub_144d048c0;
    *(ptr_u *)&g_14abc7588 = (void *)&g_146df6438;
    *(ptr_u *)&g_14abc7590 = "uri";
    *(uint64_u *)&g_14abc7598 = 0;
    *(uint32_u *)&g_14abc75a0 = 16;
    *(uint64_u *)&g_14abc75a8 = 0;
    *(ptr_u *)&g_14abc75b0 = (void *)sub_144d048d0;
    *(ptr_u *)&g_14abc75b8 = (void *)&g_146df6440;
    *(ptr_u *)&g_14abc75c0 = "valueOf";
    *(ptr_u *)&g_14abc75c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc75d0 = 0;
    *(uint64_u *)&g_14abc75d8 = 0;
    *(ptr_u *)&g_14abc75e0 = (void *)sub_144d04950;
    *(ptr_u *)&g_14abc75e8 = (void *)&g_146df6448;
    *(ptr_u *)&g_14abc7610 = (void *)sub_144d049c0;
    *(ptr_u *)&g_14abc7618 = (void *)&g_146df6460;
    *(ptr_u *)&g_14abc7620 = "source";
    *(uint64_u *)&g_14abc7628 = 0;
    *(uint32_u *)&g_14abc7630 = 16;
    *(uint64_u *)&g_14abc7638 = 0;
    *(ptr_u *)&g_14abc7640 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc7648 = (void *)&g_146df6468;
    *(ptr_u *)&g_14abc7650 = "global";
    *(uint64_u *)&g_14abc7658 = 0;
    *(uint32_u *)&g_14abc7660 = 16;
    *(uint64_u *)&g_14abc7668 = 0;
    *(ptr_u *)&g_14abc7670 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc7678 = (void *)&g_146df6470;
    *(ptr_u *)&g_14abc7680 = "ignoreCase";
    *(uint64_u *)&g_14abc7688 = 0;
    *(uint32_u *)&g_14abc7690 = 16;
    *(uint64_u *)&g_14abc7698 = 0;
    *(ptr_u *)&g_14abc76a0 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc76a8 = (void *)&g_146df6478;
    *(ptr_u *)&g_14abc76b0 = "multiline";
    *(uint64_u *)&g_14abc76b8 = 0;
    *(uint32_u *)&g_14abc76c0 = 16;
    *(uint64_u *)&g_14abc76c8 = 0;
    *(ptr_u *)&g_14abc76d0 = (void *)sub_144d04ab0;
    *(ptr_u *)&g_14abc76d8 = (void *)&g_146df6480;
    *(ptr_u *)&g_14abc76e0 = "lastIndex";
    *(uint64_u *)&g_14abc76e8 = 0;
    *(uint32_u *)&g_14abc76f0 = 16;
    *(uint64_u *)&g_14abc76f8 = 0;
    *(ptr_u *)&g_14abc7700 = (void *)sub_144d04b20;
    *(ptr_u *)&g_14abc7708 = (void *)&g_146df6488;
    *(ptr_u *)&g_14abc7710 = "lastIndex";
    *(uint64_u *)&g_14abc7718 = 0;
    *(uint32_u *)&g_14abc7720 = 608;
    *(uint64_u *)&g_14abc7728 = 0;
    *(ptr_u *)&g_14abc7730 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc7738 = (void *)&g_146df6498;
    *(ptr_u *)&g_14abc7740 = "dotall";
    *(uint64_u *)&g_14abc7748 = 0;
    *(uint32_u *)&g_14abc7750 = 16;
    *(uint64_u *)&g_14abc7758 = 0;
    *(ptr_u *)&g_14abc7760 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc7768 = (void *)&g_146df64a0;
    *(ptr_u *)&g_14abc7770 = "extended";
    *(uint64_u *)&g_14abc7778 = 0;
    *(uint32_u *)&g_14abc7780 = 16;
    *(uint64_u *)&g_14abc7788 = 0;
    *(ptr_u *)&g_14abc7790 = (void *)sub_144d04b40;
    *(ptr_u *)&g_14abc7798 = (void *)&g_146df64a8;
    *(ptr_u *)&g_14abc77a0 = "exec";
    *(ptr_u *)&g_14abc77a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc77b0 = 576;
    *(uint64_u *)&g_14abc77b8 = 0;
    *(ptr_u *)&g_14abc77c0 = (void *)sub_144d04c20;
    *(ptr_u *)&g_14abc77c8 = (void *)&g_146df64b8;
    *(ptr_u *)&g_14abc77d0 = "test";
    *(ptr_u *)&g_14abc77f0 = (void *)sub_1421557e0;
    *(ptr_u *)&g_14abc77f8 = (void *)&g_146df64d0;
    *(ptr_u *)&g_14abc7800 = "length";
    *(uint64_u *)&g_14abc7808 = 0;
    *(uint32_u *)&g_14abc7810 = 16;
    *(uint64_u *)&g_14abc7818 = 0;
    *(ptr_u *)&g_14abc7820 = (void *)sub_144d04d00;
    *(ptr_u *)&g_14abc7828 = (void *)&g_146df64d8;
    *(ptr_u *)&g_14abc7830 = "indexOf";
    *(ptr_u *)&g_14abc7838 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7840 = 0x200400;
    *(uint64_u *)&g_14abc7848 = 0;
    *(ptr_u *)&g_14abc7850 = (void *)sub_144d04fa0;
    *(ptr_u *)&g_14abc7858 = (void *)&g_146df64e0;
    *(ptr_u *)&g_14abc7860 = "lastIndexOf";
    *(ptr_u *)&g_14abc7868 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7870 = 0xa00400;
    *(ptr_u *)&g_14abc7878 = (void *)&g_146728ba0;
    *(ptr_u *)&g_14abc7880 = (void *)sub_144d052b0;
    *(ptr_u *)&g_14abc7888 = (void *)&g_146df64f8;
    *(ptr_u *)&g_14abc7890 = "charAt";
    *(ptr_u *)&g_14abc7898 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc78a0 = 0x400200;
    *(ptr_u *)&g_14abc78a8 = (void *)&g_146728ba8;
    *(ptr_u *)&g_14abc78b0 = (void *)sub_144d05400;
    *(ptr_u *)&g_14abc78b8 = (void *)&g_146df6508;
    *(ptr_u *)&g_14abc78c0 = "charCodeAt";
    *(ptr_u *)&g_14abc78c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc78d0 = 0x400200;
    *(ptr_u *)&g_14abc78d8 = (void *)&g_146728bac;
    *(ptr_u *)&g_14abc78e0 = (void *)sub_144d05510;
    *(ptr_u *)&g_14abc78e8 = (void *)&g_146df6518;
    *(ptr_u *)&g_14abc78f0 = "concat";
    *(ptr_u *)&g_14abc78f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7900 = 0x3ffe00;
    *(uint64_u *)&g_14abc7908 = 0;
    *(ptr_u *)&g_14abc7910 = (void *)sub_144d05610;
    *(ptr_u *)&g_14abc7918 = (void *)&g_146df6520;
    *(ptr_u *)&g_14abc7920 = "localeCompare";
    *(ptr_u *)&g_14abc7928 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7930 = 0x3ffe00;
    *(uint64_u *)&g_14abc7938 = 0;
    *(ptr_u *)&g_14abc7940 = (void *)sub_144d057b0;
    *(ptr_u *)&g_14abc7948 = (void *)&g_146df6530;
    *(ptr_u *)&g_14abc7950 = "match";
    *(ptr_u *)&g_14abc7958 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7960 = 576;
    *(uint64_u *)&g_14abc7968 = 0;
    *(ptr_u *)&g_14abc7970 = (void *)sub_144d05aa0;
    *(ptr_u *)&g_14abc7978 = (void *)&g_146df6540;
    *(ptr_u *)&g_14abc7980 = "replace";
    *(ptr_u *)&g_14abc7988 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7990 = 1152;
    *(uint64_u *)&g_14abc7998 = 0;
    *(ptr_u *)&g_14abc79a0 = (void *)sub_144d05fc0;
    *(ptr_u *)&g_14abc79a8 = (void *)&g_146df6558;
    *(ptr_u *)&g_14abc79b0 = "search";
    *(ptr_u *)&g_14abc79b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc79c0 = 576;
    *(uint64_u *)&g_14abc79c8 = 0;
    *(ptr_u *)&g_14abc79d0 = (void *)sub_141b13c20;
    *(ptr_u *)&g_14abc79d8 = (void *)&g_146df6568;
    *(ptr_u *)&g_14abc79e0 = "slice";
    *(ptr_u *)&g_14abc79e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc79f0 = 0x200400;
    *(uint64_u *)&g_14abc79f8 = 0;
    *(ptr_u *)&g_14abc7a00 = (void *)sub_141ab6190;
    *(ptr_u *)&g_14abc7a08 = (void *)&g_146df6570;
    *(ptr_u *)&g_14abc7a10 = "split";
    *(ptr_u *)&g_14abc7a18 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7a20 = 0x200400;
    *(uint64_u *)&g_14abc7a28 = 0;
    *(ptr_u *)&g_14abc7a30 = (void *)sub_144d06260;
    *(ptr_u *)&g_14abc7a38 = (void *)&g_146df6578;
    *(ptr_u *)&g_14abc7a40 = "substr";
    *(ptr_u *)&g_14abc7a48 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7a50 = 0xa00400;
    *(ptr_u *)&g_14abc7a58 = (void *)&g_146728bb0;
    *(ptr_u *)&g_14abc7a60 = (void *)sub_144d063e0;
    *(ptr_u *)&g_14abc7a68 = (void *)&g_146df6590;
    *(ptr_u *)&g_14abc7a70 = "substring";
    *(ptr_u *)&g_14abc7a78 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7a80 = 0xa00400;
    *(ptr_u *)&g_14abc7a88 = (void *)&g_146728bb8;
    *(ptr_u *)&g_14abc7a90 = (void *)sub_144d065d0;
    *(ptr_u *)&g_14abc7a98 = (void *)&g_146df65a8;
    *(ptr_u *)&g_14abc7aa0 = "toLocaleLowerCase";
    *(ptr_u *)&g_14abc7aa8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ab0 = 0;
    *(uint64_u *)&g_14abc7ab8 = 0;
    *(ptr_u *)&g_14abc7ac0 = (void *)sub_144d06660;
    *(ptr_u *)&g_14abc7ac8 = (void *)&g_146df65b0;
    *(ptr_u *)&g_14abc7ad0 = "toLocaleUpperCase";
    *(ptr_u *)&g_14abc7ad8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ae0 = 0;
    *(uint64_u *)&g_14abc7ae8 = 0;
    *(ptr_u *)&g_14abc7af0 = (void *)sub_14586ba80;
    *(ptr_u *)&g_14abc7af8 = (void *)&g_146df65b8;
    *(ptr_u *)&g_14abc7b00 = "toLowerCase";
    *(ptr_u *)&g_14abc7b08 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7b10 = 0;
    *(uint64_u *)&g_14abc7b18 = 0;
    *(ptr_u *)&g_14abc7b20 = (void *)sub_144d06660;
    *(ptr_u *)&g_14abc7b28 = (void *)&g_146df65c0;
    *(ptr_u *)&g_14abc7b30 = "toUpperCase";
    *(ptr_u *)&g_14abc7b38 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7b40 = 0;
    *(uint64_u *)&g_14abc7b48 = 0;
    *(ptr_u *)&g_14abc7b50 = (void *)sub_144d066f0;
    *(ptr_u *)&g_14abc7b58 = (void *)&g_146df65c8;
    *(ptr_u *)&g_14abc7b60 = "toString";
    *(ptr_u *)&g_14abc7b68 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7b70 = 0;
    *(uint64_u *)&g_14abc7b78 = 0;
    *(ptr_u *)&g_14abc7b80 = (void *)sub_144d066f0;
    *(ptr_u *)&g_14abc7b88 = (void *)&g_146df65d0;
    *(ptr_u *)&g_14abc7bb0 = (void *)sub_144d06760;
    *(ptr_u *)&g_14abc7bb8 = (void *)&g_146df65f0;
    *(ptr_u *)&g_14abc7bc0 = "fromCharCode";
    *(ptr_u *)&g_14abc7bc8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7bd0 = 0x3ffe00;
    *(uint64_u *)&g_14abc7bd8 = 0;
    *(ptr_u *)&g_14abc7be0 = (void *)sub_144d06780;
    *(ptr_u *)&g_14abc7be8 = (void *)&g_146df65f8;
    *(ptr_u *)&g_14abc7bf0 = "fromCharCode";
    *(uint64_u *)&g_14abc7bf8 = 0;
    *(uint32_u *)&g_14abc7c00 = 0x3ffe00;
    *(uint64_u *)&g_14abc7c08 = 0;
    *(ptr_u *)&g_14abc7c10 = (void *)sub_144d067a0;
    *(ptr_u *)&g_14abc7c18 = (void *)&g_146df6600;
    *(ptr_u *)&g_14abc7c20 = "prototype";
    *(uint64_u *)&g_14abc7c28 = 0;
    *(uint32_u *)&g_14abc7c30 = 16;
    *(uint64_u *)&g_14abc7c38 = 0;
    *(ptr_u *)&g_14abc7c40 = (void *)sub_140004380;
    *(ptr_u *)&g_14abc7c48 = (void *)&g_146df6608;
    *(ptr_u *)&g_14abc7c50 = "prototype";
    *(uint64_u *)&g_14abc7c58 = 0;
    *(uint32_u *)&g_14abc7c60 = 608;
    *(uint64_u *)&g_14abc7c68 = 0;
    *(ptr_u *)&g_14abc7c70 = (void *)sub_144d06800;
    *(ptr_u *)&g_14abc7c78 = (void *)&g_146df6618;
    *(ptr_u *)&g_14abc7c80 = "toString";
    *(ptr_u *)&g_14abc7c88 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7c90 = 0;
    *(uint64_u *)&g_14abc7c98 = 0;
    *(ptr_u *)&g_14abc7ca0 = (void *)sub_144d06870;
    *(ptr_u *)&g_14abc7ca8 = (void *)&g_146df6620;
    *(ptr_u *)&g_14abc7cb0 = "hasOwnProperty";
    *(ptr_u *)&g_14abc7cb8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7cc0 = 576;
    *(uint64_u *)&g_14abc7cc8 = 0;
    *(ptr_u *)&g_14abc7cd0 = (void *)sub_144d06930;
    *(ptr_u *)&g_14abc7cd8 = (void *)&g_146df6630;
    *(ptr_u *)&g_14abc7ce0 = "propertyIsEnumerable";
    *(ptr_u *)&g_14abc7ce8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7cf0 = 0x3ffe00;
    *(uint64_u *)&g_14abc7cf8 = 0;
    *(ptr_u *)&g_14abc7d00 = (void *)sub_144d06950;
    *(ptr_u *)&g_14abc7d08 = (void *)&g_146df6638;
    *(ptr_u *)&g_14abc7d10 = "addNamespace";
    *(ptr_u *)&g_14abc7d18 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7d20 = 576;
    *(uint64_u *)&g_14abc7d28 = 0;
    *(ptr_u *)&g_14abc7d30 = (void *)sub_144d069e0;
    *(ptr_u *)&g_14abc7d38 = (void *)&g_146df6648;
    *(ptr_u *)&g_14abc7d40 = "appendChild";
    *(ptr_u *)&g_14abc7d48 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7d50 = 576;
    *(uint64_u *)&g_14abc7d58 = 0;
    *(ptr_u *)&g_14abc7d60 = (void *)sub_144d06a70;
    *(ptr_u *)&g_14abc7d68 = (void *)&g_146df6658;
    *(ptr_u *)&g_14abc7d70 = "attribute";
    *(ptr_u *)&g_14abc7d78 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7d80 = 576;
    *(uint64_u *)&g_14abc7d88 = 0;
    *(ptr_u *)&g_14abc7d90 = (void *)sub_144d06b00;
    *(ptr_u *)&g_14abc7d98 = (void *)&g_146df6668;
    *(ptr_u *)&g_14abc7da0 = "attributes";
    *(ptr_u *)&g_14abc7da8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7db0 = 0;
    *(uint64_u *)&g_14abc7db8 = 0;
    *(ptr_u *)&g_14abc7dc0 = (void *)sub_144d06b80;
    *(ptr_u *)&g_14abc7dc8 = (void *)&g_146df6670;
    *(ptr_u *)&g_14abc7dd0 = "child";
    *(ptr_u *)&g_14abc7dd8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7de0 = 576;
    *(uint64_u *)&g_14abc7de8 = 0;
    *(ptr_u *)&g_14abc7df0 = (void *)sub_144d06c10;
    *(ptr_u *)&g_14abc7df8 = (void *)&g_146df6680;
    *(ptr_u *)&g_14abc7e00 = "childIndex";
    *(ptr_u *)&g_14abc7e08 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7e10 = 0;
    *(uint64_u *)&g_14abc7e18 = 0;
    *(ptr_u *)&g_14abc7e20 = (void *)sub_144d06c90;
    *(ptr_u *)&g_14abc7e28 = (void *)&g_146df6688;
    *(ptr_u *)&g_14abc7e30 = "children";
    *(ptr_u *)&g_14abc7e38 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7e40 = 0;
    *(uint64_u *)&g_14abc7e48 = 0;
    *(ptr_u *)&g_14abc7e50 = (void *)sub_144d06d10;
    *(ptr_u *)&g_14abc7e58 = (void *)&g_146df6690;
    *(ptr_u *)&g_14abc7e60 = "comments";
    *(ptr_u *)&g_14abc7e68 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7e70 = 0;
    *(uint64_u *)&g_14abc7e78 = 0;
    *(ptr_u *)&g_14abc7e80 = (void *)sub_144d06d90;
    *(ptr_u *)&g_14abc7e88 = (void *)&g_146df6698;
    *(ptr_u *)&g_14abc7e90 = "contains";
    *(ptr_u *)&g_14abc7e98 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ea0 = 576;
    *(uint64_u *)&g_14abc7ea8 = 0;
    *(ptr_u *)&g_14abc7eb0 = (void *)sub_144d06e20;
    *(ptr_u *)&g_14abc7eb8 = (void *)&g_146df66a8;
    *(ptr_u *)&g_14abc7ec0 = "copy";
    *(ptr_u *)&g_14abc7ec8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ed0 = 0;
    *(uint64_u *)&g_14abc7ed8 = 0;
    *(ptr_u *)&g_14abc7ee0 = (void *)sub_144d06ea0;
    *(ptr_u *)&g_14abc7ee8 = (void *)&g_146df66b0;
    *(ptr_u *)&g_14abc7ef0 = "descendants";
    *(ptr_u *)&g_14abc7ef8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7f00 = 0x3ffe00;
    *(uint64_u *)&g_14abc7f08 = 0;
    *(ptr_u *)&g_14abc7f10 = (void *)sub_144d06ec0;
    *(ptr_u *)&g_14abc7f18 = (void *)&g_146df66b8;
    *(ptr_u *)&g_14abc7f20 = "elements";
    *(ptr_u *)&g_14abc7f28 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7f30 = 0x3ffe00;
    *(uint64_u *)&g_14abc7f38 = 0;
    *(ptr_u *)&g_14abc7f40 = (void *)sub_144d06ee0;
    *(ptr_u *)&g_14abc7f48 = (void *)&g_146df66c0;
    *(ptr_u *)&g_14abc7f50 = "hasComplexContent";
    *(ptr_u *)&g_14abc7f58 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7f60 = 0;
    *(uint64_u *)&g_14abc7f68 = 0;
    *(ptr_u *)&g_14abc7f70 = (void *)sub_144d06f50;
    *(ptr_u *)&g_14abc7f78 = (void *)&g_146df66c8;
    *(ptr_u *)&g_14abc7f80 = "hasSimpleContent";
    *(ptr_u *)&g_14abc7f88 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7f90 = 0;
    *(uint64_u *)&g_14abc7f98 = 0;
    *(ptr_u *)&g_14abc7fa0 = (void *)sub_144d06fc0;
    *(ptr_u *)&g_14abc7fa8 = (void *)&g_146df66d0;
    *(ptr_u *)&g_14abc7fb0 = "inScopeNamespaces";
    *(ptr_u *)&g_14abc7fb8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7fc0 = 0;
    *(uint64_u *)&g_14abc7fc8 = 0;
    *(ptr_u *)&g_14abc7fd0 = (void *)sub_144d07040;
    *(ptr_u *)&g_14abc7fd8 = (void *)&g_146df66d8;
    *(ptr_u *)&g_14abc7fe0 = "insertChildAfter";
    *(ptr_u *)&g_14abc7fe8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ff0 = 1152;
    *(uint64_u *)&g_14abc7ff8 = 0;
    *(ptr_u *)&g_14abc8000 = (void *)sub_144d07070;
    *(ptr_u *)&g_14abc8008 = (void *)&g_146df66f0;
    *(ptr_u *)&g_14abc8010 = "insertChildBefore";
    *(ptr_u *)&g_14abc8018 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8020 = 1152;
    *(uint64_u *)&g_14abc8028 = 0;
    *(ptr_u *)&g_14abc8030 = (void *)sub_1445f4880;
    *(ptr_u *)&g_14abc8038 = (void *)&g_146df6708;
    *(ptr_u *)&g_14abc8040 = "length";
    *(ptr_u *)&g_14abc8048 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8050 = 0;
    *(uint64_u *)&g_14abc8058 = 0;
    *(ptr_u *)&g_14abc8060 = (void *)sub_144d070a0;
    *(ptr_u *)&g_14abc8068 = (void *)&g_146df6710;
    *(ptr_u *)&g_14abc8070 = "localName";
    *(ptr_u *)&g_14abc8078 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8080 = 0;
    *(uint64_u *)&g_14abc8088 = 0;
    *(ptr_u *)&g_14abc8090 = (void *)sub_144d07120;
    *(ptr_u *)&g_14abc8098 = (void *)&g_146df6718;
    *(ptr_u *)&g_14abc80a0 = "name";
    *(ptr_u *)&g_14abc80a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc80b0 = 0;
    *(uint64_u *)&g_14abc80b8 = 0;
    *(ptr_u *)&g_14abc80c0 = (void *)sub_144d071a0;
    *(ptr_u *)&g_14abc80c8 = (void *)&g_146df6720;
    *(ptr_u *)&g_14abc80d0 = "namespace";
    *(ptr_u *)&g_14abc80d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc80e0 = 0x3ffe00;
    *(uint64_u *)&g_14abc80e8 = 0;
    *(ptr_u *)&g_14abc80f0 = (void *)sub_144d071c0;
    *(ptr_u *)&g_14abc80f8 = (void *)&g_146df6728;
    *(ptr_u *)&g_14abc8100 = "namespaceDeclarations";
    *(ptr_u *)&g_14abc8108 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8110 = 0;
    *(uint64_u *)&g_14abc8118 = 0;
    *(ptr_u *)&g_14abc8120 = (void *)sub_144d07240;
    *(ptr_u *)&g_14abc8128 = (void *)&g_146df6730;
    *(ptr_u *)&g_14abc8130 = "nodeKind";
    *(ptr_u *)&g_14abc8138 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8140 = 0;
    *(uint64_u *)&g_14abc8148 = 0;
    *(ptr_u *)&g_14abc8150 = (void *)sub_144d072c0;
    *(ptr_u *)&g_14abc8158 = (void *)&g_146df6738;
    *(ptr_u *)&g_14abc8160 = "normalize";
    *(ptr_u *)&g_14abc8168 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8170 = 0;
    *(uint64_u *)&g_14abc8178 = 0;
    *(ptr_u *)&g_14abc8180 = (void *)sub_144d07340;
    *(ptr_u *)&g_14abc8188 = (void *)&g_146df6740;
    *(ptr_u *)&g_14abc8190 = "parent";
    *(ptr_u *)&g_14abc8198 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc81a0 = 0;
    *(uint64_u *)&g_14abc81a8 = 0;
    *(ptr_u *)&g_14abc81b0 = (void *)sub_144d07360;
    *(ptr_u *)&g_14abc81b8 = (void *)&g_146df6748;
    *(ptr_u *)&g_14abc81c0 = "processingInstructions";
    *(ptr_u *)&g_14abc81c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc81d0 = 0x3ffe00;
    *(uint64_u *)&g_14abc81d8 = 0;
    *(ptr_u *)&g_14abc81e0 = (void *)sub_144d07380;
    *(ptr_u *)&g_14abc81e8 = (void *)&g_146df6750;
    *(ptr_u *)&g_14abc81f0 = "prependChild";
    *(ptr_u *)&g_14abc81f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8200 = 576;
    *(uint64_u *)&g_14abc8208 = 0;
    *(ptr_u *)&g_14abc8210 = (void *)sub_144d07410;
    *(ptr_u *)&g_14abc8218 = (void *)&g_146df6760;
    *(ptr_u *)&g_14abc8220 = "removeNamespace";
    *(ptr_u *)&g_14abc8228 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8230 = 576;
    *(uint64_u *)&g_14abc8238 = 0;
    *(ptr_u *)&g_14abc8240 = (void *)sub_144d074a0;
    *(ptr_u *)&g_14abc8248 = (void *)&g_146df6770;
    *(ptr_u *)&g_14abc8250 = "replace";
    *(ptr_u *)&g_14abc8258 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8260 = 1152;
    *(uint64_u *)&g_14abc8268 = 0;
    *(ptr_u *)&g_14abc8270 = (void *)sub_144d07540;
    *(ptr_u *)&g_14abc8278 = (void *)&g_146df6788;
    *(ptr_u *)&g_14abc8280 = "setChildren";
    *(ptr_u *)&g_14abc8288 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8290 = 576;
    *(uint64_u *)&g_14abc8298 = 0;
    *(ptr_u *)&g_14abc82a0 = (void *)sub_144d075d0;
    *(ptr_u *)&g_14abc82a8 = (void *)&g_146df6798;
    *(ptr_u *)&g_14abc82b0 = "setLocalName";
    *(ptr_u *)&g_14abc82b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc82c0 = 576;
    *(uint64_u *)&g_14abc82c8 = 0;
    *(ptr_u *)&g_14abc82d0 = (void *)sub_144d07600;
    *(ptr_u *)&g_14abc82d8 = (void *)&g_146df67a8;
    *(ptr_u *)&g_14abc82e0 = "setName";
    *(ptr_u *)&g_14abc82e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc82f0 = 576;
    *(uint64_u *)&g_14abc82f8 = 0;
    *(ptr_u *)&g_14abc8300 = (void *)sub_144d07630;
    *(ptr_u *)&g_14abc8308 = (void *)&g_146df67b8;
    *(ptr_u *)&g_14abc8310 = "setNamespace";
    *(ptr_u *)&g_14abc8318 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8320 = 576;
    *(uint64_u *)&g_14abc8328 = 0;
    *(ptr_u *)&g_14abc8330 = (void *)sub_144d07660;
    *(ptr_u *)&g_14abc8338 = (void *)&g_146df67c8;
    *(ptr_u *)&g_14abc8340 = "text";
    *(ptr_u *)&g_14abc8348 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8350 = 0;
    *(uint64_u *)&g_14abc8358 = 0;
    *(ptr_u *)&g_14abc8360 = (void *)sub_144d076e0;
    *(ptr_u *)&g_14abc8368 = (void *)&g_146df67d0;
    *(ptr_u *)&g_14abc8370 = "toXMLString";
    *(ptr_u *)&g_14abc8378 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8380 = 0;
    *(uint64_u *)&g_14abc8388 = 0;
    *(ptr_u *)&g_14abc8390 = (void *)sub_144d048d0;
    *(ptr_u *)&g_14abc8398 = (void *)&g_146df67d8;
    *(ptr_u *)&g_14abc83c0 = (void *)sub_144d07760;
    *(ptr_u *)&g_14abc83c8 = (void *)&g_146df67e0;
    *(ptr_u *)&g_14abc83d0 = "settings";
    *(ptr_u *)&g_14abc83d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc83e0 = 0;
    *(uint64_u *)&g_14abc83e8 = 0;
    *(ptr_u *)&g_14abc83f0 = (void *)sub_144d077e0;
    *(ptr_u *)&g_14abc83f8 = (void *)&g_146df67e8;
    *(ptr_u *)&g_14abc8400 = "settings";
    *(uint64_u *)&g_14abc8408 = 0;
    *(uint32_u *)&g_14abc8410 = 0;
    *(uint64_u *)&g_14abc8418 = 0;
    *(ptr_u *)&g_14abc8420 = (void *)sub_144d07860;
    *(ptr_u *)&g_14abc8428 = (void *)&g_146df67f0;
    *(ptr_u *)&g_14abc8430 = "setSettings";
    *(ptr_u *)&g_14abc8438 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8440 = 512;
    *(uint64_u *)&g_14abc8448 = 0;
    *(ptr_u *)&g_14abc8450 = (void *)sub_144d07890;
    *(ptr_u *)&g_14abc8458 = (void *)&g_146df6800;
    *(ptr_u *)&g_14abc8460 = "setSettings";
    *(uint64_u *)&g_14abc8468 = 0;
    *(uint32_u *)&g_14abc8470 = 512;
    *(uint64_u *)&g_14abc8478 = 0;
    *(ptr_u *)&g_14abc8480 = (void *)sub_144d078c0;
    *(ptr_u *)&g_14abc77d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc77e0 = 576;
    *(uint64_u *)&g_14abc77e8 = 0;
    *(ptr_u *)&g_14abc8488 = (void *)&g_146df6810;
    *(ptr_u *)&g_14abc8490 = "defaultSettings";
    *(ptr_u *)&g_14abc8498 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc84a0 = 0;
    *(uint64_u *)&g_14abc84a8 = 0;
    *(ptr_u *)&g_14abc84b0 = (void *)sub_144d07940;
    *(ptr_u *)&g_14abc84b8 = (void *)&g_146df6818;
    *(ptr_u *)&g_14abc84c0 = "defaultSettings";
    *(uint64_u *)&g_14abc84c8 = 0;
    *(uint32_u *)&g_14abc84d0 = 0;
    *(uint64_u *)&g_14abc84d8 = 0;
    *(ptr_u *)&g_14abc84e0 = (void *)sub_144d079c0;
    *(ptr_u *)&g_14abc84e8 = (void *)&g_146df6820;
    *(ptr_u *)&g_14abc84f0 = "prototype";
    *(uint64_u *)&g_14abc84f8 = 0;
    *(uint32_u *)&g_14abc8500 = 16;
    *(uint64_u *)&g_14abc8508 = 0;
    *(ptr_u *)&g_14abc8510 = (void *)sub_140004380;
    *(ptr_u *)&g_14abc8518 = (void *)&g_146df6828;
    *(ptr_u *)&g_14abc8520 = "prototype";
    *(uint64_u *)&g_14abc8528 = 0;
    *(uint32_u *)&g_14abc8530 = 608;
    *(uint64_u *)&g_14abc8538 = 0;
    *(ptr_u *)&g_14abc8540 = (void *)sub_144d07a40;
    *(ptr_u *)&g_14abc8548 = (void *)&g_146df6838;
    *(ptr_u *)&g_14abc8550 = "length";
    *(ptr_u *)&g_14abc8558 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8560 = 0;
    *(uint64_u *)&g_14abc8568 = 0;
    *(ptr_u *)&g_14abc8570 = (void *)sub_144d07ab0;
    *(ptr_u *)&g_14abc8578 = (void *)&g_146df6840;
    *(ptr_u *)&g_14abc8580 = "toString";
    *(ptr_u *)&g_14abc8588 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8590 = 0;
    *(uint64_u *)&g_14abc8598 = 0;
    *(ptr_u *)&g_14abc85a0 = (void *)sub_144d048d0;
    *(ptr_u *)&g_14abc85a8 = (void *)&g_146df6848;
    *(ptr_u *)&g_14abc7380 = "toString";
    *(ptr_u *)&g_14abc7388 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7390 = 0;
    *(ptr_u *)&g_14abc75f0 = "toString";
    *(ptr_u *)&g_14abc75f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7600 = 0;
    *(uint64_u *)&g_14abc7398 = 0;
    *(uint64_u *)&g_14abc7608 = 0;
    *(ptr_u *)&g_14abc85b0 = "valueOf";
    *(ptr_u *)&g_14abc85b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc85c0 = 0;
    *(uint64_u *)&g_14abc85c8 = 0;
    *(ptr_u *)&g_14abc85d0 = (void *)sub_144d07b30;
    *(ptr_u *)&g_14abc74a0 = "valueOf";
    *(ptr_u *)&g_14abc74a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc74b0 = 0;
    *(ptr_u *)&g_14abc7b90 = "valueOf";
    *(ptr_u *)&g_14abc83a0 = "valueOf";
    *(ptr_u *)&g_14abc7b98 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7ba0 = 0;
    *(ptr_u *)&g_14abc83a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc83b0 = 0;
    *(uint64_u *)&g_14abc74b8 = 0;
    *(uint64_u *)&g_14abc7ba8 = 0;
    *(uint64_u *)&g_14abc83b8 = 0;
    *(ptr_u *)&g_14abc85d8 = (void *)&g_146df6850;
    *(ptr_u *)&g_14abc85e0 = "hasOwnProperty";
    *(ptr_u *)&g_14abc85e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc85f0 = 576;
    *(uint64_u *)&g_14abc85f8 = 0;
    *(ptr_u *)&g_14abc8600 = (void *)sub_144d07b50;
    *(ptr_u *)&g_14abc8608 = (void *)&g_146df6860;
    *(ptr_u *)&g_14abc7530 = "propertyIsEnumerable";
    *(ptr_u *)&g_14abc8610 = "propertyIsEnumerable";
    *(ptr_u *)&g_14abc8618 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8620 = 0x3ffe00;
    *(uint64_u *)&g_14abc8628 = 0;
    *(ptr_u *)&g_14abc7538 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc7540 = 0x3ffe00;
    *(uint64_u *)&g_14abc7548 = 0;
    *(ptr_u *)&g_14abc8630 = (void *)sub_144d07b70;
    *(ptr_u *)&g_14abc8638 = (void *)&g_146df6868;
    *(ptr_u *)&g_14abc8640 = "attribute";
    *(ptr_u *)&g_14abc8648 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8650 = 576;
    *(uint64_u *)&g_14abc8658 = 0;
    *(ptr_u *)&g_14abc8660 = (void *)sub_144d07c00;
    *(ptr_u *)&g_14abc8668 = (void *)&g_146df6878;
    *(ptr_u *)&g_14abc8670 = "attributes";
    *(ptr_u *)&g_14abc8678 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8680 = 0;
    *(uint64_u *)&g_14abc8688 = 0;
    *(ptr_u *)&g_14abc8690 = (void *)sub_144d07c80;
    *(ptr_u *)&g_14abc8698 = (void *)&g_146df6880;
    *(ptr_u *)&g_14abc86a0 = "child";
    *(ptr_u *)&g_14abc86a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc86b0 = 576;
    *(uint64_u *)&g_14abc86b8 = 0;
    *(ptr_u *)&g_14abc86c0 = (void *)sub_144d07d10;
    *(ptr_u *)&g_14abc86c8 = (void *)&g_146df6890;
    *(ptr_u *)&g_14abc86d0 = "children";
    *(ptr_u *)&g_14abc86d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc86e0 = 0;
    *(uint64_u *)&g_14abc86e8 = 0;
    *(ptr_u *)&g_14abc86f0 = (void *)sub_144d07d90;
    *(ptr_u *)&g_14abc86f8 = (void *)&g_146df6898;
    *(ptr_u *)&g_14abc8700 = "comments";
    *(ptr_u *)&g_14abc8708 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8710 = 0;
    *(uint64_u *)&g_14abc8718 = 0;
    *(ptr_u *)&g_14abc8720 = (void *)sub_144d07e10;
    *(ptr_u *)&g_14abc8728 = (void *)&g_146df68a0;
    *(ptr_u *)&g_14abc8730 = "contains";
    *(ptr_u *)&g_14abc8738 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8740 = 576;
    *(uint64_u *)&g_14abc8748 = 0;
    *(ptr_u *)&g_14abc8750 = (void *)sub_144d07ea0;
    *(ptr_u *)&g_14abc8758 = (void *)&g_146df68b0;
    *(ptr_u *)&g_14abc8760 = "copy";
    *(ptr_u *)&g_14abc8768 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8770 = 0;
    *(uint64_u *)&g_14abc8778 = 0;
    *(ptr_u *)&g_14abc8780 = (void *)sub_144d07f20;
    *(ptr_u *)&g_14abc8788 = (void *)&g_146df68b8;
    *(ptr_u *)&g_14abc8790 = "descendants";
    *(ptr_u *)&g_14abc8798 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc87a0 = 0x3ffe00;
    *(uint64_u *)&g_14abc87a8 = 0;
    *(ptr_u *)&g_14abc87b0 = (void *)sub_144d07f40;
    *(ptr_u *)&g_14abc87b8 = (void *)&g_146df68c0;
    *(ptr_u *)&g_14abc87c0 = "elements";
    *(ptr_u *)&g_14abc87c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc87d0 = 0x3ffe00;
    *(uint64_u *)&g_14abc87d8 = 0;
    *(ptr_u *)&g_14abc87e0 = (void *)sub_144d07f60;
    *(ptr_u *)&g_14abc87e8 = (void *)&g_146df68c8;
    *(ptr_u *)&g_14abc87f0 = "hasComplexContent";
    *(ptr_u *)&g_14abc87f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8800 = 0;
    *(uint64_u *)&g_14abc8808 = 0;
    *(ptr_u *)&g_14abc8810 = (void *)sub_144d07fd0;
    *(ptr_u *)&g_14abc8818 = (void *)&g_146df68d0;
    *(ptr_u *)&g_14abc8820 = "hasSimpleContent";
    *(ptr_u *)&g_14abc8828 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8830 = 0;
    *(uint64_u *)&g_14abc8838 = 0;
    *(ptr_u *)&g_14abc8840 = (void *)sub_144d08040;
    *(ptr_u *)&g_14abc8848 = (void *)&g_146df68d8;
    *(ptr_u *)&g_14abc8850 = "name";
    *(ptr_u *)&g_14abc8858 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8860 = 0;
    *(uint64_u *)&g_14abc8868 = 0;
    *(ptr_u *)&g_14abc8870 = (void *)sub_144d080c0;
    *(ptr_u *)&g_14abc8878 = (void *)&g_146df68e0;
    *(ptr_u *)&g_14abc8880 = "normalize";
    *(ptr_u *)&g_14abc8888 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8890 = 0;
    *(uint64_u *)&g_14abc8898 = 0;
    *(ptr_u *)&g_14abc88a0 = (void *)sub_144d08140;
    *(ptr_u *)&g_14abc88a8 = (void *)&g_146df68e8;
    *(ptr_u *)&g_14abc88b0 = "parent";
    *(ptr_u *)&g_14abc88b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc88c0 = 0;
    *(uint64_u *)&g_14abc88c8 = 0;
    *(ptr_u *)&g_14abc88d0 = (void *)sub_144d08160;
    *(ptr_u *)&g_14abc88d8 = (void *)&g_146df68f0;
    *(ptr_u *)&g_14abc88e0 = "processingInstructions";
    *(ptr_u *)&g_14abc88e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc88f0 = 0x3ffe00;
    *(uint64_u *)&g_14abc88f8 = 0;
    *(ptr_u *)&g_14abc8900 = (void *)sub_144d08180;
    *(ptr_u *)&g_14abc8908 = (void *)&g_146df68f8;
    *(ptr_u *)&g_14abc8910 = "text";
    *(ptr_u *)&g_14abc8918 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8920 = 0;
    *(uint64_u *)&g_14abc8928 = 0;
    *(ptr_u *)&g_14abc8930 = (void *)sub_144d08200;
    *(ptr_u *)&g_14abc8938 = (void *)&g_146df6900;
    *(ptr_u *)&g_14abc8940 = "toXMLString";
    *(ptr_u *)&g_14abc8948 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8950 = 0;
    *(uint64_u *)&g_14abc8958 = 0;
    *(ptr_u *)&g_14abc8960 = (void *)sub_144d08280;
    *(ptr_u *)&g_14abc8968 = (void *)&g_146df6908;
    *(ptr_u *)&g_14abc8970 = "addNamespace";
    *(ptr_u *)&g_14abc8978 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8980 = 576;
    *(uint64_u *)&g_14abc8988 = 0;
    *(ptr_u *)&g_14abc8990 = (void *)sub_144d08310;
    *(ptr_u *)&g_14abc8998 = (void *)&g_146df6918;
    *(ptr_u *)&g_14abc89a0 = "appendChild";
    *(ptr_u *)&g_14abc89a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc89b0 = 576;
    *(uint64_u *)&g_14abc89b8 = 0;
    *(ptr_u *)&g_14abc89c0 = (void *)sub_144d083a0;
    *(ptr_u *)&g_14abc89c8 = (void *)&g_146df6928;
    *(ptr_u *)&g_14abc89d0 = "childIndex";
    *(ptr_u *)&g_14abc89d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc89e0 = 0;
    *(uint64_u *)&g_14abc89e8 = 0;
    *(ptr_u *)&g_14abc89f0 = (void *)sub_144d08410;
    *(ptr_u *)&g_14abc89f8 = (void *)&g_146df6930;
    *(ptr_u *)&g_14abc8a00 = "inScopeNamespaces";
    *(ptr_u *)&g_14abc8a08 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8a10 = 0;
    *(uint64_u *)&g_14abc8a18 = 0;
    *(ptr_u *)&g_14abc8a20 = (void *)sub_144d08490;
    *(ptr_u *)&g_14abc8a28 = (void *)&g_146df6938;
    *(ptr_u *)&g_14abc8a30 = "insertChildAfter";
    *(ptr_u *)&g_14abc8a38 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8a40 = 1152;
    *(uint64_u *)&g_14abc8a48 = 0;
    *(ptr_u *)&g_14abc8a50 = (void *)sub_144d084c0;
    *(ptr_u *)&g_14abc8a58 = (void *)&g_146df6950;
    *(ptr_u *)&g_14abc8a60 = "insertChildBefore";
    *(ptr_u *)&g_14abc8a68 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8a70 = 1152;
    *(uint64_u *)&g_14abc8a78 = 0;
    *(ptr_u *)&g_14abc8a80 = (void *)sub_144d084f0;
    *(ptr_u *)&g_14abc8a88 = (void *)&g_146df6968;
    *(ptr_u *)&g_14abc8a90 = "nodeKind";
    *(ptr_u *)&g_14abc8a98 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8aa0 = 0;
    *(uint64_u *)&g_14abc8aa8 = 0;
    *(ptr_u *)&g_14abc8ab0 = (void *)sub_144d08570;
    *(ptr_u *)&g_14abc8ab8 = (void *)&g_146df6970;
    *(ptr_u *)&g_14abc8ac0 = "namespace";
    *(ptr_u *)&g_14abc8ac8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8ad0 = 0x3ffe00;
    *(uint64_u *)&g_14abc8ad8 = 0;
    *(ptr_u *)&g_14abc8ae0 = (void *)sub_144d08590;
    *(ptr_u *)&g_14abc8ae8 = (void *)&g_146df6978;
    *(ptr_u *)&g_14abc8af0 = "localName";
    *(ptr_u *)&g_14abc8af8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8b00 = 0;
    *(uint64_u *)&g_14abc8b08 = 0;
    *(ptr_u *)&g_14abc8b10 = (void *)sub_144d08610;
    *(ptr_u *)&g_14abc8b18 = (void *)&g_146df6980;
    *(ptr_u *)&g_14abc8b20 = "namespaceDeclarations";
    *(ptr_u *)&g_14abc8b28 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8b30 = 0;
    *(uint64_u *)&g_14abc8b38 = 0;
    *(ptr_u *)&g_14abc8b40 = (void *)sub_144d08690;
    *(ptr_u *)&g_14abc8b48 = (void *)&g_146df6988;
    *(ptr_u *)&g_14abc8b50 = "prependChild";
    *(ptr_u *)&g_14abc8b58 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8b60 = 576;
    *(uint64_u *)&g_14abc8b68 = 0;
    *(ptr_u *)&g_14abc8b70 = (void *)sub_144d08720;
    *(ptr_u *)&g_14abc8b78 = (void *)&g_146df6998;
    *(ptr_u *)&g_14abc8b80 = "removeNamespace";
    *(ptr_u *)&g_14abc8b88 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8b90 = 576;
    *(uint64_u *)&g_14abc8b98 = 0;
    *(ptr_u *)&g_14abc8ba0 = (void *)sub_144d087b0;
    *(ptr_u *)&g_14abc8ba8 = (void *)&g_146df69a8;
    *(ptr_u *)&g_14abc8bb0 = "replace";
    *(ptr_u *)&g_14abc8bb8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8bc0 = 1152;
    *(uint64_u *)&g_14abc8bc8 = 0;
    *(ptr_u *)&g_14abc8bd0 = (void *)sub_144d08850;
    *(ptr_u *)&g_14abc8bd8 = (void *)&g_146df69c0;
    *(ptr_u *)&g_14abc8be0 = "setChildren";
    *(ptr_u *)&g_14abc8be8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8bf0 = 576;
    *(uint64_u *)&g_14abc8bf8 = 0;
    *(ptr_u *)&g_14abc8c00 = (void *)sub_144d088e0;
    *(ptr_u *)&g_14abc8c08 = (void *)&g_146df69d0;
    *(ptr_u *)&g_14abc8c10 = "setLocalName";
    *(ptr_u *)&g_14abc8c18 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8c20 = 576;
    *(uint64_u *)&g_14abc8c28 = 0;
    *(ptr_u *)&g_14abc8c30 = (void *)sub_144d08910;
    *(ptr_u *)&g_14abc8c38 = (void *)&g_146df69e0;
    *(ptr_u *)&g_14abc8c40 = "setName";
    *(ptr_u *)&g_14abc8c48 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8c50 = 576;
    *(uint64_u *)&g_14abc8c58 = 0;
    *(ptr_u *)&g_14abc8c60 = (void *)sub_144d08940;
    *(ptr_u *)&g_14abc8c68 = (void *)&g_146df69f0;
    *(ptr_u *)&g_14abc8c70 = "setNamespace";
    *(ptr_u *)&g_14abc8c90 = (void *)sub_144d08970;
    *(ptr_u *)&g_14abc8c78 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8c80 = 576;
    *(uint64_u *)&g_14abc8d84 = 0x62616e5a5c3a685d;
    *(uint32_u *)&g_14abc8d8b = 0xfe6f6162;
    *(uint64_u *)&g_14abc8c88 = 0;
    *(uint8_t *)g_14abc8d8f = 0;
    *(ptr_u *)&g_14abc8c98 = (void *)&g_146df6a00;
    *(ptr_u *)&g_14abc8ca0 = "toExponential";
    *(ptr_u *)&g_14abc8ca8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8cb0 = 512;
    *(uint64_u *)&g_14abc8cb8 = 0;
    *(ptr_u *)&g_14abc8cc0 = (void *)sub_144d08aa0;
    *(ptr_u *)&g_14abc8cc8 = (void *)&g_146df6a10;
    *(ptr_u *)&g_14abc8cd0 = "toFixed";
    *(ptr_u *)&g_14abc8cd8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8ce0 = 512;
    *(uint64_u *)&g_14abc8ce8 = 0;
    *(ptr_u *)&g_14abc8cf0 = (void *)sub_144d08bd0;
    *(ptr_u *)&g_14abc8cf8 = (void *)&g_146df6a20;
    *(ptr_u *)&g_14abc8d00 = "toPrecision";
    *(ptr_u *)&g_14abc8d08 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8d10 = 512;
    *(uint64_u *)&g_14abc8d18 = 0;
    *(ptr_u *)&g_14abc8d20 = (void *)sub_144d08d00;
    *(ptr_u *)&g_14abc8d28 = (void *)&g_146df6a30;
    *(ptr_u *)&g_14abc8d30 = "toString";
    *(ptr_u *)&g_14abc8d38 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8d40 = 0x400200;
    *(ptr_u *)&g_14abc8d48 = (void *)&g_146728fb0;
    *(ptr_u *)&g_14abc8d50 = (void *)sub_144d08e70;
    *(ptr_u *)&g_14abc8d58 = (void *)&g_146df6a40;
    *(ptr_u *)&g_14abc8d60 = "valueOf";
    *(ptr_u *)&g_14abc8d68 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_14abc8d70 = 0;
    *(uint64_u *)&g_14abc8d78 = 0;
    atexit(sub_144d08f00);
    v1 = *(uint8_t *)g_14abc8d8f;
    *(ptr_u *)&g_14abc8da0 = (void *)sub_144d08f30;
    *(ptr_u *)&g_14abc8da8 = (void *)&g_146df6c20;
    *(ptr_u *)&g_14abc8db0 = "avHardwareDisable";
    *(uint64_u *)&g_14abc8db8 = 0;
    *(uint32_u *)&g_14abc8dc0 = 16;
    *(uint64_u *)&g_14abc8dc8 = 0;
    *(ptr_u *)&g_14abc8dd0 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc8dd8 = (void *)&g_146df6c28;
    *(ptr_u *)&g_14abc8de0 = "hasAccessibility";
    *(uint64_u *)&g_14abc8de8 = 0;
    *(uint32_u *)&g_14abc8df0 = 16;
    *(uint64_u *)&g_14abc8df8 = 0;
    *(ptr_u *)&g_14abc8e00 = (void *)sub_144d08fa0;
    *(ptr_u *)&g_14abc8e08 = (void *)&g_146df6c30;
    *(ptr_u *)&g_14abc8e10 = "hasAudio";
    *(uint64_u *)&g_14abc8e18 = 0;
    *(uint32_u *)&g_14abc8e20 = 16;
    *(uint64_u *)&g_14abc8e28 = 0;
    *(ptr_u *)&g_14abc8e30 = (void *)sub_144d09010;
    *(ptr_u *)&g_14abc8e38 = (void *)&g_146df6c38;
    *(ptr_u *)&g_14abc8e40 = "hasAudioEncoder";
    *(uint64_u *)&g_14abc8e48 = 0;
    *(uint32_u *)&g_14abc8e50 = 16;
    *(uint64_u *)&g_14abc8e58 = 0;
    *(ptr_u *)&g_14abc8e60 = (void *)sub_144d09080;
    *(ptr_u *)&g_14abc8e68 = (void *)&g_146df6c40;
    *(ptr_u *)&g_14abc8e70 = "hasEmbeddedVideo";
    *(uint64_u *)&g_14abc8e78 = 0;
    *(uint32_u *)&g_14abc8e80 = 16;
    *(uint64_u *)&g_14abc8e88 = 0;
    *(ptr_u *)&g_14abc8e90 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc8e98 = (void *)&g_146df6c48;
    *(ptr_u *)&g_14abc8ea0 = "hasIME";
    *(uint64_u *)&g_14abc8ea8 = 0;
    *(uint32_u *)&g_14abc8eb0 = 16;
    *(uint64_u *)&g_14abc8eb8 = 0;
    *(ptr_u *)&g_14abc8ec0 = (void *)sub_144d090f0;
    *(ptr_u *)&g_14abc8ec8 = (void *)&g_146df6c50;
    *(ptr_u *)&g_14abc8ed0 = "hasMP3";
    *(uint64_u *)&g_14abc8ed8 = 0;
    *(uint32_u *)&g_14abc8ee0 = 16;
    *(uint64_u *)&g_14abc8ee8 = 0;
    *(ptr_u *)&g_14abc8ef0 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc8ef8 = (void *)&g_146df6c58;
    *(ptr_u *)&g_14abc8f00 = "hasPrinting";
    *(uint64_u *)&g_14abc8f08 = 0;
    *(uint32_u *)&g_14abc8f10 = 16;
    *(uint64_u *)&g_14abc8f18 = 0;
    *(ptr_u *)&g_14abc8f20 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc8f28 = (void *)&g_146df6c60;
    *(ptr_u *)&g_14abc8f30 = "hasScreenBroadcast";
    *(uint64_u *)&g_14abc8f38 = 0;
    *(uint32_u *)&g_14abc8f40 = 16;
    *(uint64_u *)&g_14abc8f48 = 0;
    *(ptr_u *)&g_14abc8f50 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc8f58 = (void *)&g_146df6c68;
    *(ptr_u *)&g_14abc8f60 = "hasScreenPlayback";
    *(uint64_u *)&g_14abc8f68 = 0;
    *(uint32_u *)&g_14abc8f70 = 16;
    *(uint64_u *)&g_14abc8f78 = 0;
    *(ptr_u *)&g_14abc8f80 = (void *)sub_144d09160;
    *(ptr_u *)&g_14abc8f88 = (void *)&g_146df6c70;
    *(ptr_u *)&g_14abc8f90 = "hasStreamingAudio";
    *(uint64_u *)&g_14abc8f98 = 0;
    *(uint32_u *)&g_14abc8fa0 = 16;
    *(uint64_u *)&g_14abc8fa8 = 0;
    *(ptr_u *)&g_14abc8fb0 = (void *)sub_144d091d0;
    *(ptr_u *)&g_14abc8fb8 = (void *)&g_146df6c78;
    *(ptr_u *)&g_14abc8fc0 = "hasStreamingVideo";
    *(uint64_u *)&g_14abc8fc8 = 0;
    *(uint32_u *)&g_14abc8fd0 = 16;
    *(uint64_u *)&g_14abc8fd8 = 0;
    *(ptr_u *)&g_14abc8fe0 = (void *)sub_144d09240;
    *(ptr_u *)&g_14abc8fe8 = (void *)&g_146df6c80;
    *(ptr_u *)&g_14abc8ff0 = "hasTLS";
    *(uint64_u *)&g_14abc8ff8 = 0;
    *(uint32_u *)&g_14abc9000 = 16;
    *(uint64_u *)&g_14abc9008 = 0;
    *(ptr_u *)&g_14abc9010 = (void *)sub_144d092b0;
    *(ptr_u *)&g_14abc9018 = (void *)&g_146df6c88;
    *(ptr_u *)&g_14abc9020 = "hasVideoEncoder";
    *(uint64_u *)&g_14abc9028 = 0;
    *(uint32_u *)&g_14abc9030 = 16;
    *(uint64_u *)&g_14abc9038 = 0;
    *(ptr_u *)&g_14abc9040 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc9048 = (void *)&g_146df6c90;
    if (v1 == 0) {
        *(uint8_t *)g_14abc8d8f = 1;
        v2 = 0xfffffffffffffff5;
        v3 = 12;
        do {
            *(uint8_t *)(g_14abc8d9b + v2) = *(uint8_t *)(g_14abc8d8f + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    *(ptr_u *)&g_14abc9050 = (void *)&g_14abc8d90;
    *(uint64_u *)&g_14abc9058 = 0;
    *(uint64_u *)&g_14abc9060 = (*(uint64_u *)&g_14abc9060 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9068 = 0;
    *(ptr_u *)&g_14abc9070 = (void *)sub_144d09320;
    *(ptr_u *)&g_14abc9078 = (void *)&g_146df6c98;
    *(ptr_u *)&g_14abc9080 = "language";
    *(uint64_u *)&g_14abc9088 = 0;
    *(uint64_u *)&g_14abc9090 = (*(uint64_u *)&g_14abc9090 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9098 = 0;
    *(ptr_u *)&g_14abc90a0 = (void *)class_14673c710__vf16;
    *(ptr_u *)&g_14abc90a8 = (void *)&g_146df6ca0;
    *(ptr_u *)&g_14abc90b0 = "localFileReadDisable";
    *(uint64_u *)&g_14abc90b8 = 0;
    *(uint64_u *)&g_14abc90c0 = (*(uint64_u *)&g_14abc90c0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc90c8 = 0;
    *(ptr_u *)&g_14abc90d0 = (void *)sub_144d093a0;
    *(ptr_u *)&g_14abc90d8 = (void *)&g_146df6ca8;
    *(ptr_u *)&g_14abc90e0 = "manufacturer";
    *(uint64_u *)&g_14abc90e8 = 0;
    *(uint64_u *)&g_14abc90f0 = (*(uint64_u *)&g_14abc90f0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc90f8 = 0;
    *(ptr_u *)&g_14abc9100 = (void *)sub_145803570;
    *(ptr_u *)&g_14abc9108 = (void *)&g_146df6cb0;
    *(ptr_u *)&g_14abc9110 = "os";
    *(uint64_u *)&g_14abc9118 = 0;
    *(uint64_u *)&g_14abc9120 = (*(uint64_u *)&g_14abc9120 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9128 = 0;
    *(ptr_u *)&g_14abc9130 = (void *)sub_144d09410;
    *(ptr_u *)&g_14abc9138 = (void *)&g_146df6cb8;
    *(ptr_u *)&g_14abc9140 = "pixelAspectRatio";
    *(uint64_u *)&g_14abc9148 = 0;
    *(uint64_u *)&g_14abc9150 = (*(uint64_u *)&g_14abc9150 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9158 = 0;
    *(ptr_u *)&g_14abc9160 = (void *)sub_144d09480;
    *(ptr_u *)&g_14abc9168 = (void *)&g_146df6cc0;
    *(ptr_u *)&g_14abc9170 = "playerType";
    *(uint64_u *)&g_14abc9178 = 0;
    *(uint64_u *)&g_14abc9180 = (*(uint64_u *)&g_14abc9180 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9188 = 0;
    *(ptr_u *)&g_14abc9190 = (void *)sub_144d09500;
    *(ptr_u *)&g_14abc9198 = (void *)&g_146df6cc8;
    *(ptr_u *)&g_14abc91a0 = "screenColor";
    *(uint64_u *)&g_14abc91a8 = 0;
    *(uint64_u *)&g_14abc91b0 = (*(uint64_u *)&g_14abc91b0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc91b8 = 0;
    *(ptr_u *)&g_14abc91c0 = (void *)sub_144d09580;
    *(ptr_u *)&g_14abc91c8 = (void *)&g_146df6cd0;
    *(ptr_u *)&g_14abc91d0 = "screenDPI";
    *(uint64_u *)&g_14abc91d8 = 0;
    *(uint64_u *)&g_14abc91e0 = (*(uint64_u *)&g_14abc91e0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc91e8 = 0;
    *(ptr_u *)&g_14abc91f0 = (void *)sub_144d095f0;
    *(ptr_u *)&g_14abc91f8 = (void *)&g_146df6cd8;
    *(ptr_u *)&g_14abc9200 = "screenResolutionX";
    *(uint64_u *)&g_14abc9208 = 0;
    *(uint64_u *)&g_14abc9210 = (*(uint64_u *)&g_14abc9210 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9218 = 0;
    *(ptr_u *)&g_14abc9220 = (void *)sub_144d09660;
    *(ptr_u *)&g_14abc9228 = (void *)&g_146df6ce0;
    *(ptr_u *)&g_14abc9230 = "screenResolutionY";
    *(uint64_u *)&g_14abc9238 = 0;
    *(uint64_u *)&g_14abc9240 = (*(uint64_u *)&g_14abc9240 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9248 = 0;
    *(ptr_u *)&g_14abc9250 = (void *)sub_144d096d0;
    *(ptr_u *)&g_14abc9258 = (void *)&g_146df6ce8;
    *(ptr_u *)&g_14abc9260 = "serverString";
    *(uint64_u *)&g_14abc9268 = 0;
    *(uint64_u *)&g_14abc9270 = (*(uint64_u *)&g_14abc9270 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9278 = 0;
    *(ptr_u *)&g_14abc9280 = (void *)sub_144d09750;
    *(ptr_u *)&g_14abc9288 = (void *)&g_146df6cf0;
    *(ptr_u *)&g_14abc92b0 = (void *)sub_144d097c0;
    *(ptr_u *)&g_14abc92b8 = (void *)&g_146df79b0;
    *(ptr_u *)&g_14abc9290 = "version";
    *(uint64_u *)&g_14abc9298 = 0;
    *(ptr_u *)&g_14abc92c0 = "callProperty";
    v4 = *(uint64_u *)&g_14abc92a0;
    *(ptr_u *)&g_14abc92c8 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    v5 = *(uint64_u *)&g_14abc92d0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc92a0 = (v4 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc92a8 = 0;
    *(uint64_u *)&g_14abc92d0 = v5 | 0x3ffe00;
    *(uint64_u *)&g_14abc92d8 = 0;
    *(ptr_u *)&g_14abc92e0 = (void *)sub_144d097e0;
    *(ptr_u *)&g_14abc92e8 = (void *)&g_146df79c0;
    *(ptr_u *)&g_14abc92f0 = "deleteProperty";
    *(ptr_u *)&g_14abc92f8 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9300 = (*(uint64_u *)&g_14abc9300 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9308 = 0;
    *(ptr_u *)&g_14abc9310 = (void *)sub_144d09850;
    *(ptr_u *)&g_14abc9318 = (void *)&g_146df79d0;
    *(ptr_u *)&g_14abc9320 = "getDescendants";
    *(ptr_u *)&g_14abc9328 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9330 = (*(uint64_u *)&g_14abc9330 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9338 = 0;
    *(ptr_u *)&g_14abc9340 = (void *)sub_144d09870;
    *(ptr_u *)&g_14abc9348 = (void *)&g_146df79e0;
    *(ptr_u *)&g_14abc9350 = "getProperty";
    *(ptr_u *)&g_14abc9358 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9360 = (*(uint64_u *)&g_14abc9360 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9368 = 0;
    *(ptr_u *)&g_14abc9370 = (void *)sub_144d09890;
    *(ptr_u *)&g_14abc9378 = (void *)&g_146df79f0;
    *(ptr_u *)&g_14abc9380 = "hasProperty";
    *(ptr_u *)&g_14abc9388 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9390 = (*(uint64_u *)&g_14abc9390 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9398 = 0;
    *(ptr_u *)&g_14abc93a0 = (void *)sub_144d09900;
    *(ptr_u *)&g_14abc93a8 = (void *)&g_146df7a00;
    *(ptr_u *)&g_14abc93b0 = "isAttribute";
    *(ptr_u *)&g_14abc93b8 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc93c0 = (*(uint64_u *)&g_14abc93c0 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc93c8 = 0;
    *(ptr_u *)&g_14abc93d0 = (void *)sub_144d09970;
    *(ptr_u *)&g_14abc93d8 = (void *)&g_146df7a10;
    *(ptr_u *)&g_14abc93e0 = "nextName";
    *(ptr_u *)&g_14abc93e8 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc93f0 = (*(uint64_u *)&g_14abc93f0 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc93f8 = 0;
    *(ptr_u *)&g_14abc9400 = (void *)sub_144d09a10;
    *(ptr_u *)&g_14abc9408 = (void *)&g_146df7a20;
    *(ptr_u *)&g_14abc9410 = "nextNameIndex";
    *(ptr_u *)&g_14abc9418 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9420 = (*(uint64_u *)&g_14abc9420 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9428 = 0;
    *(ptr_u *)&g_14abc9430 = (void *)sub_144d09a80;
    *(ptr_u *)&g_14abc9438 = (void *)&g_146df7a30;
    *(ptr_u *)&g_14abc9440 = "nextValue";
    *(ptr_u *)&g_14abc9448 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc9450 = (*(uint64_u *)&g_14abc9450 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9458 = 0;
    *(ptr_u *)&g_14abc9460 = (void *)sub_144d09aa0;
    *(ptr_u *)&g_14abc9468 = (void *)&g_146df7a40;
    *(ptr_u *)&g_14abc9490 = (void *)sub_142155850;
    *(ptr_u *)&g_14abc9498 = (void *)&g_146df7ac0;
    *(ptr_u *)&g_14abc94a0 = "length";
    *(uint64_u *)&g_14abc94a8 = 0;
    *(ptr_u *)&g_14abc9470 = "setProperty";
    *(ptr_u *)&g_14abc9478 = "http://www.adobe.com/2006/actionscript/flash/proxy";
    *(uint64_u *)&g_14abc94b0 = (*(uint64_u *)&g_14abc94b0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc94b8 = 0;
    *(ptr_u *)&g_14abc94c0 = (void *)sub_144d09ac0;
    *(ptr_u *)&g_14abc94c8 = (void *)&g_146df7ac8;
    *(ptr_u *)&g_14abc94d0 = "length";
    *(uint64_u *)&g_14abc94d8 = 0;
    *(uint64_u *)&g_14abc94e0 = (*(uint64_u *)&g_14abc94e0 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc94e8 = 0;
    *(ptr_u *)&g_14abc94f0 = (void *)sub_144d09ae0;
    *(ptr_u *)&g_14abc94f8 = (void *)&g_146df7ad8;
    *(ptr_u *)&g_14abc9500 = "fixed";
    *(uint64_u *)&g_14abc9508 = 0;
    *(uint64_u *)&g_14abc9510 = (*(uint64_u *)&g_14abc9510 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc9518 = 0;
    *(ptr_u *)&g_14abc9520 = (void *)sub_144d09b00;
    *(ptr_u *)&g_14abc9528 = (void *)&g_146df7ae8;
    *(ptr_u *)&g_14abc9530 = "fixed";
    *(uint64_u *)&g_14abc9538 = 0;
    *(uint64_u *)&g_14abc9540 = (*(uint64_u *)&g_14abc9540 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9548 = 0;
    *(ptr_u *)&g_14abc9550 = (void *)sub_144d09b70;
    *(ptr_u *)&g_14abc9558 = (void *)&g_146df7af0;
    *(ptr_u *)&g_14abc9560 = "toString";
    *(ptr_u *)&g_14abc9568 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9570 = *(uint64_u *)&g_14abc9570 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9578 = 0;
    *(ptr_u *)&g_14abc9580 = (void *)sub_144d09be0;
    *(ptr_u *)&g_14abc9588 = (void *)&g_146df7af8;
    *(ptr_u *)&g_14abc9590 = "toLocaleString";
    *(ptr_u *)&g_14abc9598 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc95a0 = *(uint64_u *)&g_14abc95a0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc95a8 = 0;
    *(ptr_u *)&g_14abc95b0 = (void *)sub_144d09c50;
    *(ptr_u *)&g_14abc95b8 = (void *)&g_146df7b00;
    *(ptr_u *)&g_14abc95c0 = "join";
    *(ptr_u *)&g_14abc95c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc95d0 = (*(uint64_u *)&g_14abc95d0 & 0xffffffff00000000) | 0x400200;
    *(ptr_u *)&g_14abc95d8 = (void *)&g_14672fa28;
    *(ptr_u *)&g_14abc95e0 = (void *)sub_144d09d30;
    *(ptr_u *)&g_14abc95e8 = (void *)&g_146df7b10;
    *(ptr_u *)&g_14abc95f0 = "every";
    *(ptr_u *)&g_14abc95f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9600 = (*(uint64_u *)&g_14abc9600 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9608 = 0;
    *(ptr_u *)&g_14abc9610 = (void *)sub_144d09dc0;
    *(ptr_u *)&g_14abc9618 = (void *)&g_146df7b28;
    *(ptr_u *)&g_14abc9620 = "forEach";
    *(ptr_u *)&g_14abc9628 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9630 = (*(uint64_u *)&g_14abc9630 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9638 = 0;
    *(ptr_u *)&g_14abc9640 = (void *)sub_144d09de0;
    *(ptr_u *)&g_14abc9648 = (void *)&g_146df7b40;
    *(ptr_u *)&g_14abc9650 = "map";
    *(ptr_u *)&g_14abc9658 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9660 = (*(uint64_u *)&g_14abc9660 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9668 = 0;
    *(ptr_u *)&g_14abc9670 = (void *)sub_144d09e80;
    *(ptr_u *)&g_14abc9678 = (void *)&g_146df7b58;
    *(ptr_u *)&g_14abc9680 = "push";
    *(ptr_u *)&g_14abc9688 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9690 = (*(uint64_u *)&g_14abc9690 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9698 = 0;
    *(ptr_u *)&g_14abc96a0 = (void *)sub_144d09ea0;
    *(ptr_u *)&g_14abc96a8 = (void *)&g_146df7b60;
    *(ptr_u *)&g_14abc96b0 = "some";
    *(ptr_u *)&g_14abc96b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc96c0 = (*(uint64_u *)&g_14abc96c0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc96c8 = 0;
    *(ptr_u *)&g_14abc96d0 = (void *)sub_144d09f30;
    *(uint64_u *)&g_14abc96d8 = 0x146df7b78;
    *(ptr_u *)&g_14abc96e0 = "unshift";
    *(ptr_u *)&g_14abc96e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc96f0 = (*(uint64_u *)&g_14abc96f0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc96f8 = 0;
    *(ptr_u *)&g_14abc9700 = (void *)sub_144d09f50;
    *(uint64_u *)&g_14abc9708 = 0x146df7b80;
    *(ptr_u *)&g_14abc9710 = "concat";
    *(ptr_u *)&g_14abc9718 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9720 = (*(uint64_u *)&g_14abc9720 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9728 = 0;
    *(ptr_u *)&g_14abc9730 = (void *)sub_144d09f70;
    *(uint64_u *)&g_14abc9738 = 0x146df7b88;
    *(ptr_u *)&g_14abc9740 = "filter";
    *(ptr_u *)&g_14abc9748 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9750 = (*(uint64_u *)&g_14abc9750 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9758 = 0;
    *(ptr_u *)&g_14abc9760 = (void *)sub_144d0a010;
    *(uint64_u *)&g_14abc9768 = 0x146df7ba0;
    *(ptr_u *)&g_14abc9770 = "pop";
    *(ptr_u *)&g_14abc9778 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9780 = *(uint64_u *)&g_14abc9780 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9788 = 0;
    *(ptr_u *)&g_14abc9790 = (void *)sub_144d0a080;
    v6 = *(uint64_u *)&g_14abc9480;
    *(uint64_u *)&g_14abc9798 = 0x146df7ba8;
    *(ptr_u *)&g_14abc97a0 = "reverse";
    *(ptr_u *)&g_14abc97a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc97b0 = *(uint64_u *)&g_14abc97b0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc97b8 = 0;
    *(ptr_u *)&g_14abc97c0 = (void *)sub_144d0a100;
    *(uint64_u *)&g_14abc9480 = (v6 & 0xffffffff00000000) | 0x480;
    *(uint64_u *)&g_14abc9488 = 0;
    *(uint64_u *)&g_14abc97c8 = 0x146df7bb0;
    *(ptr_u *)&g_14abc97d0 = "shift";
    *(ptr_u *)&g_14abc97d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc97e0 = *(uint64_u *)&g_14abc97e0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc97e8 = 0;
    *(ptr_u *)&g_14abc97f0 = (void *)sub_144d0a170;
    *(uint64_u *)&g_14abc97f8 = 0x146df7bb8;
    *(ptr_u *)&g_14abc9800 = "slice";
    *(ptr_u *)&g_14abc9808 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9810 = (*(uint64_u *)&g_14abc9810 & 0xffffffff00000000) | 0x200400;
    *(uint64_u *)&g_14abc9818 = 0;
    *(ptr_u *)&g_14abc9820 = (void *)sub_144d0a190;
    *(ptr_u *)&g_14abc9828 = (void *)&g_146df7bc0;
    *(ptr_u *)&g_14abc9830 = "sort";
    *(ptr_u *)&g_14abc9838 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9840 = (*(uint64_u *)&g_14abc9840 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9848 = 0;
    *(ptr_u *)&g_14abc9850 = (void *)sub_144d0a220;
    *(uint64_u *)&g_14abc9858 = 0x146df7bd0;
    *(ptr_u *)&g_14abc9860 = "splice";
    *(ptr_u *)&g_14abc9868 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9870 = (*(uint64_u *)&g_14abc9870 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9878 = 0;
    *(ptr_u *)&g_14abc9880 = (void *)sub_144d0a240;
    *(ptr_u *)&g_14abc9888 = (void *)&g_146df7be8;
    *(ptr_u *)&g_14abc9890 = "indexOf";
    *(ptr_u *)&g_14abc9898 = "http://adobe.com/AS3/2006/builtin";
    v7 = *(uint64_u *)&g_14abc98a0;
    *(ptr_u *)&g_14abc98e0 = (void *)sub_142155850;
    *(uint64_u *)&g_14abc98a0 = (v7 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc98a8 = 0;
    *(ptr_u *)&g_14abc98b0 = (void *)sub_144d0a330;
    *(ptr_u *)&g_14abc98b8 = (void *)&g_146df7c00;
    *(ptr_u *)&g_14abc98e8 = (void *)&g_146df7c20;
    *(ptr_u *)&g_14abc98f0 = "length";
    *(uint64_u *)&g_14abc98f8 = 0;
    *(uint64_u *)&g_14abc9900 = (*(uint64_u *)&g_14abc9900 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9908 = 0;
    *(ptr_u *)&g_14abc9910 = (void *)sub_144d0a420;
    *(ptr_u *)&g_14abc9918 = (void *)&g_146df7c28;
    *(ptr_u *)&g_14abc9920 = "length";
    *(uint64_u *)&g_14abc9928 = 0;
    *(uint64_u *)&g_14abc9930 = (*(uint64_u *)&g_14abc9930 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc9938 = 0;
    *(ptr_u *)&g_14abc9940 = (void *)sub_144d09ae0;
    *(ptr_u *)&g_14abc9948 = (void *)&g_146df7c38;
    *(ptr_u *)&g_14abc9950 = "fixed";
    *(uint64_u *)&g_14abc9958 = 0;
    *(uint64_u *)&g_14abc9960 = (*(uint64_u *)&g_14abc9960 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc9968 = 0;
    *(ptr_u *)&g_14abc9970 = (void *)sub_144d09b00;
    *(ptr_u *)&g_14abc9978 = (void *)&g_146df7c48;
    *(ptr_u *)&g_14abc9980 = "fixed";
    *(uint64_u *)&g_14abc9988 = 0;
    *(uint64_u *)&g_14abc9990 = (*(uint64_u *)&g_14abc9990 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9998 = 0;
    *(ptr_u *)&g_14abc99a0 = (void *)sub_144d09b70;
    *(ptr_u *)&g_14abc99a8 = (void *)&g_146df7c50;
    *(ptr_u *)&g_14abc99b0 = "toString";
    *(ptr_u *)&g_14abc99b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc99c0 = *(uint64_u *)&g_14abc99c0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc99c8 = 0;
    *(ptr_u *)&g_14abc99d0 = (void *)sub_144d09be0;
    *(ptr_u *)&g_14abc99d8 = (void *)&g_146df7c58;
    *(ptr_u *)&g_14abc98c0 = "lastIndexOf";
    *(ptr_u *)&g_14abc98c8 = "http://adobe.com/AS3/2006/builtin";
    *(ptr_u *)&g_14abc99e0 = "toLocaleString";
    *(ptr_u *)&g_14abc99e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc99f0 = *(uint64_u *)&g_14abc99f0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc99f8 = 0;
    v8 = *(uint64_u *)&g_14abc98d0;
    *(ptr_u *)&g_14abc9a00 = (void *)sub_144d09c50;
    *(uint64_u *)&g_14abc98d0 = (v8 & 0xffffffff00000000) | 0x400440;
    *(ptr_u *)&g_14abc9a08 = (void *)&g_146df7c60;
    *(ptr_u *)&g_14abc9a10 = "join";
    *(ptr_u *)&g_14abc9a18 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9a20 = (*(uint64_u *)&g_14abc9a20 & 0xffffffff00000000) | 0x400200;
    *(ptr_u *)&g_14abc9a28 = (void *)&g_14672fbf0;
    *(ptr_u *)&g_14abc9a30 = (void *)sub_144d09d30;
    *(ptr_u *)&g_14abc9a38 = (void *)&g_146df7c70;
    *(ptr_u *)&g_14abc9a40 = "every";
    *(ptr_u *)&g_14abc9a48 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9a50 = (*(uint64_u *)&g_14abc9a50 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9a58 = 0;
    *(ptr_u *)&g_14abc9a60 = (void *)sub_144d09dc0;
    *(ptr_u *)&g_14abc9a68 = (void *)&g_146df7c88;
    *(ptr_u *)&g_14abc9a70 = "forEach";
    *(ptr_u *)&g_14abc9a78 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9a80 = (*(uint64_u *)&g_14abc9a80 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9a88 = 0;
    *(ptr_u *)&g_14abc9a90 = (void *)sub_144d0a440;
    *(ptr_u *)&g_14abc9a98 = (void *)&g_146df7ca0;
    *(ptr_u *)&g_14abc9aa0 = "map";
    *(ptr_u *)&g_14abc9aa8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ab0 = (*(uint64_u *)&g_14abc9ab0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9ab8 = 0;
    *(ptr_u *)&g_14abc9ac0 = (void *)sub_144d0a4e0;
    *(ptr_u *)&g_14abc9ac8 = (void *)&g_146df7cb8;
    *(ptr_u *)&g_14abc9ad0 = "push";
    *(ptr_u *)&g_14abc9ad8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ae0 = (*(uint64_u *)&g_14abc9ae0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9ae8 = 0;
    *(ptr_u *)&g_14abc9af0 = (void *)sub_144d09ea0;
    *(ptr_u *)&g_14abc9af8 = (void *)&g_146df7cc0;
    *(ptr_u *)&g_14abc9b00 = "some";
    *(ptr_u *)&g_14abc9b08 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9b10 = (*(uint64_u *)&g_14abc9b10 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9b18 = 0;
    *(ptr_u *)&g_14abc9b20 = (void *)sub_144d0a500;
    *(uint64_u *)&g_14abc9b28 = 0x146df7cd8;
    *(ptr_u *)&g_14abc9b30 = "unshift";
    *(ptr_u *)&g_14abc9b38 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9b40 = (*(uint64_u *)&g_14abc9b40 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9b48 = 0;
    *(ptr_u *)&g_14abc9b50 = (void *)sub_144d0a520;
    *(uint64_u *)&g_14abc9b58 = 0x146df7ce0;
    *(ptr_u *)&g_14abc9b60 = "concat";
    *(ptr_u *)&g_14abc9b68 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9b70 = (*(uint64_u *)&g_14abc9b70 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9b78 = 0;
    *(ptr_u *)&g_14abc9b80 = (void *)sub_144d0a540;
    *(uint64_u *)&g_14abc9b88 = 0x146df7ce8;
    *(ptr_u *)&g_14abc9b90 = "filter";
    *(ptr_u *)&g_14abc9b98 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ba0 = (*(uint64_u *)&g_14abc9ba0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9ba8 = 0;
    *(ptr_u *)&g_14abc9bb0 = (void *)sub_144d0a5e0;
    *(uint64_u *)&g_14abc9bb8 = 0x146df7d00;
    *(ptr_u *)&g_14abc9bc0 = "pop";
    *(ptr_u *)&g_14abc9bc8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9bd0 = *(uint64_u *)&g_14abc9bd0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9bd8 = 0;
    *(ptr_u *)&g_14abc9be0 = (void *)sub_144d0a670;
    *(uint64_u *)&g_14abc9be8 = 0x146df7d08;
    *(ptr_u *)&g_14abc9bf0 = "reverse";
    *(ptr_u *)&g_14abc9bf8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9c00 = *(uint64_u *)&g_14abc9c00 & 0xffffffff00000000;
    *(ptr_u *)&g_14abc98d8 = (void *)&g_14672fa2c;
    *(uint64_u *)&g_14abc9c08 = 0;
    *(ptr_u *)&g_14abc9c10 = (void *)sub_144d0a6f0;
    *(uint64_u *)&g_14abc9c18 = 0x146df7d10;
    *(ptr_u *)&g_14abc9c20 = "shift";
    *(ptr_u *)&g_14abc9c28 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9c30 = *(uint64_u *)&g_14abc9c30 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9c38 = 0;
    *(ptr_u *)&g_14abc9c40 = (void *)sub_144d0a780;
    *(uint64_u *)&g_14abc9c48 = 0x146df7d18;
    *(ptr_u *)&g_14abc9c50 = "slice";
    *(ptr_u *)&g_14abc9c58 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9c60 = (*(uint64_u *)&g_14abc9c60 & 0xffffffff00000000) | 0x200400;
    *(uint64_u *)&g_14abc9c68 = 0;
    *(ptr_u *)&g_14abc9c70 = (void *)sub_144d0a7a0;
    *(ptr_u *)&g_14abc9c78 = (void *)&g_146df7d20;
    *(ptr_u *)&g_14abc9c80 = "sort";
    *(ptr_u *)&g_14abc9c88 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9c90 = (*(uint64_u *)&g_14abc9c90 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abc9c98 = 0;
    *(ptr_u *)&g_14abc9ca0 = (void *)sub_144d0a830;
    *(uint64_u *)&g_14abc9ca8 = 0x146df7d30;
    *(ptr_u *)&g_14abc9cb0 = "splice";
    *(ptr_u *)&g_14abc9cb8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9cc0 = (*(uint64_u *)&g_14abc9cc0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9cc8 = 0;
    *(ptr_u *)&g_14abc9cd0 = (void *)sub_144d0a850;
    *(ptr_u *)&g_14abc9cd8 = (void *)&g_146df7d48;
    *(ptr_u *)&g_14abc9ce0 = "indexOf";
    *(ptr_u *)&g_14abc9ce8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9cf0 = (*(uint64_u *)&g_14abc9cf0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9cf8 = 0;
    *(ptr_u *)&g_14abc9d00 = (void *)sub_144d0a8f0;
    *(ptr_u *)&g_14abc9d08 = (void *)&g_146df7d60;
    *(ptr_u *)&g_14abc9d30 = (void *)sub_142155850;
    *(ptr_u *)&g_14abc9d38 = (void *)&g_146df7d80;
    *(ptr_u *)&g_14abc9d40 = "length";
    *(uint64_u *)&g_14abc9d48 = 0;
    *(uint64_u *)&g_14abc9d50 = (*(uint64_u *)&g_14abc9d50 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9d58 = 0;
    *(ptr_u *)&g_14abc9d60 = (void *)sub_144d0a990;
    *(ptr_u *)&g_14abc9d68 = (void *)&g_146df7d88;
    *(ptr_u *)&g_14abc9d70 = "length";
    *(uint64_u *)&g_14abc9d78 = 0;
    *(uint64_u *)&g_14abc9d80 = (*(uint64_u *)&g_14abc9d80 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc9d88 = 0;
    *(ptr_u *)&g_14abc9d90 = (void *)sub_144d09ae0;
    *(ptr_u *)&g_14abc9d98 = (void *)&g_146df7d98;
    *(ptr_u *)&g_14abc9da0 = "fixed";
    *(uint64_u *)&g_14abc9da8 = 0;
    *(uint64_u *)&g_14abc9db0 = (*(uint64_u *)&g_14abc9db0 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abc9db8 = 0;
    *(ptr_u *)&g_14abc9dc0 = (void *)sub_144d09b00;
    *(ptr_u *)&g_14abc9dc8 = (void *)&g_146df7da8;
    *(ptr_u *)&g_14abc9dd0 = "fixed";
    *(uint64_u *)&g_14abc9dd8 = 0;
    *(uint64_u *)&g_14abc9de0 = (*(uint64_u *)&g_14abc9de0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abc9de8 = 0;
    *(ptr_u *)&g_14abc9df0 = (void *)sub_144d09b70;
    *(ptr_u *)&g_14abc9df8 = (void *)&g_146df7db0;
    *(ptr_u *)&g_14abc9d10 = "lastIndexOf";
    *(ptr_u *)&g_14abc9d18 = "http://adobe.com/AS3/2006/builtin";
    v9 = *(uint64_u *)&g_14abc9d20;
    *(ptr_u *)&g_14abc9e00 = "toString";
    *(ptr_u *)&g_14abc9e08 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9e10 = *(uint64_u *)&g_14abc9e10 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9e18 = 0;
    *(uint64_u *)&g_14abc9d20 = (v9 & 0xffffffff00000000) | 0x400440;
    *(ptr_u *)&g_14abc9e20 = (void *)sub_144d09be0;
    *(ptr_u *)&g_14abc9e28 = (void *)&g_146df7db8;
    *(ptr_u *)&g_14abc9e30 = "toLocaleString";
    *(ptr_u *)&g_14abc9e38 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9e40 = *(uint64_u *)&g_14abc9e40 & 0xffffffff00000000;
    *(uint64_u *)&g_14abc9e48 = 0;
    *(ptr_u *)&g_14abc9e50 = (void *)sub_144d09c50;
    *(ptr_u *)&g_14abc9e58 = (void *)&g_146df7dc0;
    *(ptr_u *)&g_14abc9e60 = "join";
    *(ptr_u *)&g_14abc9e68 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9e70 = (*(uint64_u *)&g_14abc9e70 & 0xffffffff00000000) | 0x400200;
    *(ptr_u *)&g_14abc9e78 = (void *)&g_14672fe88;
    *(ptr_u *)&g_14abc9e80 = (void *)sub_144d09d30;
    *(ptr_u *)&g_14abc9e88 = (void *)&g_146df7dd0;
    *(ptr_u *)&g_14abc9e90 = "every";
    *(ptr_u *)&g_14abc9e98 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ea0 = (*(uint64_u *)&g_14abc9ea0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9ea8 = 0;
    *(ptr_u *)&g_14abc9eb0 = (void *)sub_144d09dc0;
    *(ptr_u *)&g_14abc9eb8 = (void *)&g_146df7de8;
    *(ptr_u *)&g_14abc9ec0 = "forEach";
    *(ptr_u *)&g_14abc9ec8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ed0 = (*(uint64_u *)&g_14abc9ed0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9ed8 = 0;
    *(ptr_u *)&g_14abc9ee0 = (void *)sub_144d0a9b0;
    *(ptr_u *)&g_14abc9ee8 = (void *)&g_146df7e00;
    *(ptr_u *)&g_14abc9ef0 = "map";
    *(ptr_u *)&g_14abc9ef8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9f00 = (*(uint64_u *)&g_14abc9f00 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9f08 = 0;
    *(ptr_u *)&g_14abc9f10 = (void *)sub_144d0aa50;
    *(ptr_u *)&g_14abc9f18 = (void *)&g_146df7e18;
    *(ptr_u *)&g_14abc9f20 = "push";
    *(ptr_u *)&g_14abc9f28 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9f30 = (*(uint64_u *)&g_14abc9f30 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9f38 = 0;
    *(ptr_u *)&g_14abc9f40 = (void *)sub_144d09ea0;
    *(ptr_u *)&g_14abc9f48 = (void *)&g_146df7e20;
    *(ptr_u *)&g_14abc9f50 = "some";
    *(ptr_u *)&g_14abc9f58 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9f60 = (*(uint64_u *)&g_14abc9f60 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9f68 = 0;
    *(ptr_u *)&g_14abc9f70 = (void *)sub_144d0aa70;
    *(uint64_u *)&g_14abc9f78 = 0x146df7e38;
    *(ptr_u *)&g_14abc9f80 = "unshift";
    *(ptr_u *)&g_14abc9f88 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9f90 = (*(uint64_u *)&g_14abc9f90 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9f98 = 0;
    *(ptr_u *)&g_14abc9fa0 = (void *)sub_144d0aa90;
    *(uint64_u *)&g_14abc9fa8 = 0x146df7e40;
    *(ptr_u *)&g_14abc9fb0 = "concat";
    *(ptr_u *)&g_14abc9fb8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9fc0 = (*(uint64_u *)&g_14abc9fc0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abc9fc8 = 0;
    *(ptr_u *)&g_14abc9fd0 = (void *)sub_144d0aab0;
    *(uint64_u *)&g_14abc9fd8 = 0x146df7e48;
    *(ptr_u *)&g_14abc9fe0 = "filter";
    *(ptr_u *)&g_14abc9fe8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abc9ff0 = (*(uint64_u *)&g_14abc9ff0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abc9ff8 = 0;
    *(ptr_u *)&g_14abca000 = (void *)sub_144d0ab50;
    *(uint64_u *)&g_14abca008 = 0x146df7e60;
    *(ptr_u *)&g_14abca010 = "pop";
    *(ptr_u *)&g_14abca018 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca020 = *(uint64_u *)&g_14abca020 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca028 = 0;
    *(ptr_u *)&g_14abc9d28 = (void *)&g_14672fbf4;
    *(ptr_u *)&g_14abca030 = (void *)sub_144d0abc0;
    *(uint64_u *)&g_14abca038 = 0x146df7e68;
    *(ptr_u *)&g_14abca040 = "reverse";
    *(ptr_u *)&g_14abca048 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca050 = *(uint64_u *)&g_14abca050 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca058 = 0;
    *(ptr_u *)&g_14abca060 = (void *)sub_144d0ac40;
    *(uint64_u *)&g_14abca068 = 0x146df7e70;
    *(ptr_u *)&g_14abca070 = "shift";
    *(ptr_u *)&g_14abca078 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca080 = *(uint64_u *)&g_14abca080 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca088 = 0;
    *(ptr_u *)&g_14abca090 = (void *)sub_144d0acb0;
    *(uint64_u *)&g_14abca098 = 0x146df7e78;
    *(ptr_u *)&g_14abca0a0 = "slice";
    *(ptr_u *)&g_14abca0a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca0b0 = (*(uint64_u *)&g_14abca0b0 & 0xffffffff00000000) | 0x200400;
    *(uint64_u *)&g_14abca0b8 = 0;
    *(ptr_u *)&g_14abca0c0 = (void *)sub_144d0acd0;
    *(ptr_u *)&g_14abca0c8 = (void *)&g_146df7e80;
    *(ptr_u *)&g_14abca0d0 = "sort";
    *(ptr_u *)&g_14abca0d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca0e0 = (*(uint64_u *)&g_14abca0e0 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abca0e8 = 0;
    *(ptr_u *)&g_14abca0f0 = (void *)sub_144d0ad60;
    *(uint64_u *)&g_14abca0f8 = 0x146df7e90;
    *(ptr_u *)&g_14abca100 = "splice";
    *(ptr_u *)&g_14abca108 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca110 = (*(uint64_u *)&g_14abca110 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca118 = 0;
    *(ptr_u *)&g_14abca120 = (void *)sub_144d0ad80;
    *(ptr_u *)&g_14abca128 = (void *)&g_146df7ea8;
    *(ptr_u *)&g_14abca130 = "indexOf";
    *(ptr_u *)&g_14abca138 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca140 = (*(uint64_u *)&g_14abca140 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca148 = 0;
    *(ptr_u *)&g_14abca150 = (void *)sub_144d0ae20;
    *(ptr_u *)&g_14abca158 = (void *)&g_146df7ec0;
    *(ptr_u *)&g_14abca160 = "lastIndexOf";
    *(ptr_u *)&g_14abca168 = "http://adobe.com/AS3/2006/builtin";
    v10 = *(uint64_u *)&g_14abca170;
    *(ptr_u *)&g_14abca180 = (void *)sub_142155850;
    *(uint64_u *)&g_14abca170 = (v10 & 0xffffffff00000000) | 0x400440;
    *(ptr_u *)&g_14abca188 = (void *)&g_146df7ee0;
    *(ptr_u *)&g_14abca190 = "length";
    *(uint64_u *)&g_14abca198 = 0;
    *(uint64_u *)&g_14abca1a0 = (*(uint64_u *)&g_14abca1a0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abca1a8 = 0;
    *(ptr_u *)&g_14abca1b0 = (void *)sub_144d0aec0;
    *(ptr_u *)&g_14abca1b8 = (void *)&g_146df7ee8;
    *(ptr_u *)&g_14abca1c0 = "length";
    *(uint64_u *)&g_14abca1c8 = 0;
    *(uint64_u *)&g_14abca1d0 = (*(uint64_u *)&g_14abca1d0 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abca1d8 = 0;
    *(ptr_u *)&g_14abca1e0 = (void *)sub_144d09ae0;
    *(ptr_u *)&g_14abca1e8 = (void *)&g_146df7ef8;
    *(ptr_u *)&g_14abca1f0 = "fixed";
    *(uint64_u *)&g_14abca1f8 = 0;
    *(uint64_u *)&g_14abca200 = (*(uint64_u *)&g_14abca200 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abca208 = 0;
    *(ptr_u *)&g_14abca210 = (void *)sub_144d09b00;
    *(ptr_u *)&g_14abca218 = (void *)&g_146df7f08;
    *(ptr_u *)&g_14abca220 = "fixed";
    *(uint64_u *)&g_14abca228 = 0;
    *(uint64_u *)&g_14abca230 = (*(uint64_u *)&g_14abca230 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abca238 = 0;
    *(ptr_u *)&g_14abca240 = (void *)sub_144d09b70;
    *(ptr_u *)&g_14abca248 = (void *)&g_146df7f10;
    *(ptr_u *)&g_14abca250 = "toString";
    *(ptr_u *)&g_14abca258 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca260 = *(uint64_u *)&g_14abca260 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca268 = 0;
    *(ptr_u *)&g_14abca270 = (void *)sub_144d09be0;
    *(ptr_u *)&g_14abca278 = (void *)&g_146df7f18;
    *(ptr_u *)&g_14abca178 = (void *)&g_14672fe8c;
    *(ptr_u *)&g_14abca280 = "toLocaleString";
    *(ptr_u *)&g_14abca288 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca290 = *(uint64_u *)&g_14abca290 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca298 = 0;
    *(ptr_u *)&g_14abca2a0 = (void *)sub_144d09c50;
    *(ptr_u *)&g_14abca2a8 = (void *)&g_146df7f20;
    *(ptr_u *)&g_14abca2b0 = "join";
    *(ptr_u *)&g_14abca2b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca2c0 = (*(uint64_u *)&g_14abca2c0 & 0xffffffff00000000) | 0x400200;
    *(ptr_u *)&g_14abca2c8 = (void *)&g_146730118;
    *(ptr_u *)&g_14abca2d0 = (void *)sub_144d09d30;
    *(ptr_u *)&g_14abca2d8 = (void *)&g_146df7f30;
    *(ptr_u *)&g_14abca2e0 = "every";
    *(ptr_u *)&g_14abca2e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca2f0 = (*(uint64_u *)&g_14abca2f0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca2f8 = 0;
    *(ptr_u *)&g_14abca300 = (void *)sub_144d09dc0;
    *(ptr_u *)&g_14abca308 = (void *)&g_146df7f48;
    *(ptr_u *)&g_14abca310 = "forEach";
    *(ptr_u *)&g_14abca318 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca320 = (*(uint64_u *)&g_14abca320 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca328 = 0;
    *(ptr_u *)&g_14abca330 = (void *)sub_144d0aee0;
    *(ptr_u *)&g_14abca338 = (void *)&g_146df7f60;
    *(ptr_u *)&g_14abca340 = "map";
    *(ptr_u *)&g_14abca348 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca350 = (*(uint64_u *)&g_14abca350 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca358 = 0;
    *(ptr_u *)&g_14abca360 = (void *)sub_141a47f50;
    *(ptr_u *)&g_14abca368 = (void *)&g_146df7f78;
    *(ptr_u *)&g_14abca370 = "push";
    *(ptr_u *)&g_14abca378 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca380 = (*(uint64_u *)&g_14abca380 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca388 = 0;
    *(ptr_u *)&g_14abca390 = (void *)sub_144d09ea0;
    *(ptr_u *)&g_14abca398 = (void *)&g_146df7f80;
    *(ptr_u *)&g_14abca3a0 = "some";
    *(ptr_u *)&g_14abca3a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca3b0 = (*(uint64_u *)&g_14abca3b0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca3b8 = 0;
    *(ptr_u *)&g_14abca3c0 = (void *)sub_144d0af80;
    *(uint64_u *)&g_14abca3c8 = 0x146df7f98;
    *(ptr_u *)&g_14abca3d0 = "unshift";
    *(ptr_u *)&g_14abca3d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca3e0 = (*(uint64_u *)&g_14abca3e0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca3e8 = 0;
    *(ptr_u *)&g_14abca3f0 = (void *)sub_144d0afa0;
    *(uint64_u *)&g_14abca3f8 = 0x146df7fa0;
    *(ptr_u *)&g_14abca400 = "concat";
    *(ptr_u *)&g_14abca408 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca410 = (*(uint64_u *)&g_14abca410 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca418 = 0;
    *(ptr_u *)&g_14abca420 = (void *)sub_144d0afc0;
    *(uint64_u *)&g_14abca428 = 0x146df7fa8;
    *(ptr_u *)&g_14abca430 = "filter";
    *(ptr_u *)&g_14abca438 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca440 = (*(uint64_u *)&g_14abca440 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca448 = 0;
    *(ptr_u *)&g_14abca450 = (void *)sub_144d0b060;
    *(uint64_u *)&g_14abca458 = 0x146df7fc0;
    *(ptr_u *)&g_14abca460 = "pop";
    *(ptr_u *)&g_14abca468 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca470 = *(uint64_u *)&g_14abca470 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca478 = 0;
    *(ptr_u *)&g_14abca480 = (void *)sub_144d0b070;
    *(uint64_u *)&g_14abca488 = 0x146df7fc8;
    *(ptr_u *)&g_14abca490 = "reverse";
    *(ptr_u *)&g_14abca498 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca4a0 = *(uint64_u *)&g_14abca4a0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca4a8 = 0;
    *(ptr_u *)&g_14abca4b0 = (void *)sub_144d0b0f0;
    *(uint64_u *)&g_14abca4b8 = 0x146df7fd0;
    *(ptr_u *)&g_14abca4c0 = "shift";
    *(ptr_u *)&g_14abca4c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca4d0 = *(uint64_u *)&g_14abca4d0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca4d8 = 0;
    *(ptr_u *)&g_14abca4e0 = (void *)sub_144d0b100;
    *(uint64_u *)&g_14abca4e8 = 0x146df7fd8;
    *(ptr_u *)&g_14abca4f0 = "slice";
    *(ptr_u *)&g_14abca4f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca500 = (*(uint64_u *)&g_14abca500 & 0xffffffff00000000) | 0x200400;
    *(uint64_u *)&g_14abca508 = 0;
    *(ptr_u *)&g_14abca510 = (void *)sub_144d0b120;
    *(ptr_u *)&g_14abca518 = (void *)&g_146df7fe0;
    *(ptr_u *)&g_14abca520 = "sort";
    *(ptr_u *)&g_14abca528 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca530 = (*(uint64_u *)&g_14abca530 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abca538 = 0;
    *(ptr_u *)&g_14abca540 = (void *)sub_141c1af40;
    *(uint64_u *)&g_14abca548 = 0x146df7ff0;
    *(ptr_u *)&g_14abca550 = "splice";
    *(ptr_u *)&g_14abca558 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca560 = (*(uint64_u *)&g_14abca560 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca568 = 0;
    *(ptr_u *)&g_14abca570 = (void *)sub_144d0b1b0;
    *(ptr_u *)&g_14abca578 = (void *)&g_146df8008;
    *(ptr_u *)&g_14abca580 = "indexOf";
    *(ptr_u *)&g_14abca588 = "http://adobe.com/AS3/2006/builtin";
    v11 = *(uint64_u *)&g_14abca590;
    *(ptr_u *)&g_14abca5d0 = (void *)sub_142155850;
    *(uint64_u *)&g_14abca590 = (v11 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca598 = 0;
    *(ptr_u *)&g_14abca5a0 = (void *)sub_144d0b250;
    *(ptr_u *)&g_14abca5a8 = (void *)&g_146df8020;
    *(ptr_u *)&g_14abca5d8 = (void *)&g_146df8040;
    *(ptr_u *)&g_14abca5e0 = "length";
    *(uint64_u *)&g_14abca5e8 = 0;
    *(uint64_u *)&g_14abca5f0 = (*(uint64_u *)&g_14abca5f0 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abca5f8 = 0;
    *(ptr_u *)&g_14abca600 = (void *)sub_144d0b2f0;
    *(ptr_u *)&g_14abca608 = (void *)&g_146df8048;
    *(ptr_u *)&g_14abca610 = "length";
    *(uint64_u *)&g_14abca618 = 0;
    *(uint64_u *)&g_14abca620 = (*(uint64_u *)&g_14abca620 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abca628 = 0;
    *(ptr_u *)&g_14abca630 = (void *)sub_144d09ae0;
    *(ptr_u *)&g_14abca638 = (void *)&g_146df8058;
    *(ptr_u *)&g_14abca640 = "fixed";
    *(uint64_u *)&g_14abca648 = 0;
    *(uint64_u *)&g_14abca650 = (*(uint64_u *)&g_14abca650 & 0xffffffff00000000) | 0x260;
    *(uint64_u *)&g_14abca658 = 0;
    *(ptr_u *)&g_14abca660 = (void *)sub_144d09b00;
    *(ptr_u *)&g_14abca668 = (void *)&g_146df8068;
    *(ptr_u *)&g_14abca670 = "fixed";
    *(uint64_u *)&g_14abca678 = 0;
    *(uint64_u *)&g_14abca680 = (*(uint64_u *)&g_14abca680 & 0xffffffff00000000) | 0x10;
    *(uint64_u *)&g_14abca688 = 0;
    *(ptr_u *)&g_14abca690 = (void *)sub_144d09b70;
    *(ptr_u *)&g_14abca698 = (void *)&g_146df8070;
    *(ptr_u *)&g_14abca6a0 = "toString";
    *(ptr_u *)&g_14abca6a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca6b0 = *(uint64_u *)&g_14abca6b0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca6b8 = 0;
    *(ptr_u *)&g_14abca6c0 = (void *)sub_144d09be0;
    *(ptr_u *)&g_14abca6c8 = (void *)&g_146df8078;
    *(ptr_u *)&g_14abca6d0 = "toLocaleString";
    *(ptr_u *)&g_14abca6d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca6e0 = *(uint64_u *)&g_14abca6e0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca6e8 = 0;
    *(ptr_u *)&g_14abca6f0 = (void *)sub_144d09c50;
    *(ptr_u *)&g_14abca6f8 = (void *)&g_146df8080;
    *(ptr_u *)&g_14abca700 = "join";
    *(ptr_u *)&g_14abca708 = "http://adobe.com/AS3/2006/builtin";
    v12 = *(uint64_u *)&g_14abca710;
    *(ptr_u *)&g_14abca5b0 = "lastIndexOf";
    *(ptr_u *)&g_14abca5b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca710 = (v12 & 0xffffffff00000000) | 0x400200;
    *(ptr_u *)&g_14abca718 = (void *)&g_146730418;
    *(ptr_u *)&g_14abca720 = (void *)sub_144d09d30;
    *(ptr_u *)&g_14abca728 = (void *)&g_146df8090;
    *(ptr_u *)&g_14abca730 = "every";
    *(ptr_u *)&g_14abca738 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca740 = (*(uint64_u *)&g_14abca740 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca748 = 0;
    *(ptr_u *)&g_14abca750 = (void *)sub_144d09dc0;
    *(ptr_u *)&g_14abca758 = (void *)&g_146df80a8;
    *(ptr_u *)&g_14abca760 = "forEach";
    *(ptr_u *)&g_14abca768 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca770 = (*(uint64_u *)&g_14abca770 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca778 = 0;
    *(ptr_u *)&g_14abca780 = (void *)sub_144d0b310;
    *(ptr_u *)&g_14abca788 = (void *)&g_146df80c0;
    *(ptr_u *)&g_14abca790 = "map";
    *(ptr_u *)&g_14abca798 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca7a0 = (*(uint64_u *)&g_14abca7a0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca7a8 = 0;
    *(ptr_u *)&g_14abca7b0 = (void *)sub_144d0b3b0;
    *(ptr_u *)&g_14abca7b8 = (void *)&g_146df80d8;
    *(ptr_u *)&g_14abca7c0 = "push";
    *(ptr_u *)&g_14abca7c8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca7d0 = (*(uint64_u *)&g_14abca7d0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca7d8 = 0;
    *(ptr_u *)&g_14abca7e0 = (void *)sub_144d09ea0;
    *(ptr_u *)&g_14abca7e8 = (void *)&g_146df80e0;
    *(ptr_u *)&g_14abca7f0 = "some";
    *(ptr_u *)&g_14abca7f8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca800 = (*(uint64_u *)&g_14abca800 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca808 = 0;
    *(ptr_u *)&g_14abca810 = (void *)sub_144d0b3d0;
    *(uint64_u *)&g_14abca818 = 0x146df80f8;
    *(ptr_u *)&g_14abca820 = "unshift";
    *(ptr_u *)&g_14abca828 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca830 = (*(uint64_u *)&g_14abca830 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca838 = 0;
    *(ptr_u *)&g_14abca840 = (void *)sub_144d0b3f0;
    *(uint64_u *)&g_14abca848 = 0x146df8100;
    *(ptr_u *)&g_14abca850 = "concat";
    *(ptr_u *)&g_14abca858 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca860 = (*(uint64_u *)&g_14abca860 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca868 = 0;
    *(ptr_u *)&g_14abca870 = (void *)sub_144d0b410;
    *(uint64_u *)&g_14abca878 = 0x146df8108;
    *(ptr_u *)&g_14abca880 = "filter";
    *(ptr_u *)&g_14abca888 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca890 = (*(uint64_u *)&g_14abca890 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca898 = 0;
    *(ptr_u *)&g_14abca8a0 = (void *)sub_144d0b4b0;
    v13 = *(uint64_u *)&g_14abca5c0;
    *(uint64_u *)&g_14abca8a8 = 0x146df8120;
    *(ptr_u *)&g_14abca8b0 = "pop";
    *(ptr_u *)&g_14abca8b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca8c0 = *(uint64_u *)&g_14abca8c0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca8c8 = 0;
    *(ptr_u *)&g_14abca8d0 = (void *)sub_144d0abc0;
    *(uint64_u *)&g_14abca8d8 = 0x146df8128;
    *(ptr_u *)&g_14abca8e0 = "reverse";
    *(ptr_u *)&g_14abca8e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca8f0 = *(uint64_u *)&g_14abca8f0 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca8f8 = 0;
    *(uint64_u *)&g_14abca5c0 = (v13 & 0xffffffff00000000) | 0x400440;
    *(ptr_u *)&g_14abca900 = (void *)sub_144d0b520;
    *(uint64_u *)&g_14abca908 = 0x146df8130;
    *(ptr_u *)&g_14abca910 = "shift";
    *(ptr_u *)&g_14abca918 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca920 = *(uint64_u *)&g_14abca920 & 0xffffffff00000000;
    *(uint64_u *)&g_14abca928 = 0;
    *(ptr_u *)&g_14abca5c8 = (void *)&g_14673011c;
    *(ptr_u *)&g_14abca930 = (void *)sub_144d0b590;
    *(uint64_u *)&g_14abca938 = 0x146df8138;
    *(ptr_u *)&g_14abca940 = "slice";
    *(ptr_u *)&g_14abca948 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca950 = (*(uint64_u *)&g_14abca950 & 0xffffffff00000000) | 0x200400;
    *(uint64_u *)&g_14abca958 = 0;
    *(ptr_u *)&g_14abca960 = (void *)sub_144d0b5b0;
    *(ptr_u *)&g_14abca968 = (void *)&g_146df8140;
    *(ptr_u *)&g_14abca970 = "sort";
    *(ptr_u *)&g_14abca978 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca980 = (*(uint64_u *)&g_14abca980 & 0xffffffff00000000) | 0x240;
    *(uint64_u *)&g_14abca988 = 0;
    *(ptr_u *)&g_14abca990 = (void *)sub_144d0b640;
    *(uint64_u *)&g_14abca998 = 0x146df8150;
    *(ptr_u *)&g_14abca9a0 = "splice";
    *(ptr_u *)&g_14abca9a8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca9b0 = (*(uint64_u *)&g_14abca9b0 & 0xffffffff00000000) | 0x3ffe00;
    *(uint64_u *)&g_14abca9b8 = 0;
    *(ptr_u *)&g_14abca9c0 = (void *)sub_145b2bc10;
    *(ptr_u *)&g_14abca9c8 = (void *)&g_146df8168;
    *(ptr_u *)&g_14abca9d0 = "indexOf";
    *(ptr_u *)&g_14abca9d8 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abca9e0 = (*(uint64_u *)&g_14abca9e0 & 0xffffffff00000000) | 0x440;
    *(uint64_u *)&g_14abca9e8 = 0;
    *(ptr_u *)&g_14abca9f0 = (void *)sub_144d0ae20;
    *(ptr_u *)&g_14abca9f8 = (void *)&g_146df8180;
    *(ptr_u *)&g_14abcaa00 = "lastIndexOf";
    *(ptr_u *)&g_14abcaa08 = "http://adobe.com/AS3/2006/builtin";
    *(uint64_u *)&g_14abcaa10 = (*(uint64_u *)&g_14abcaa10 & 0xffffffff00000000) | 0x400440;
    *(ptr_u *)&g_14abcaa18 = (void *)&g_14673041c;
    return (uint64_t)&g_14673041c;
}
