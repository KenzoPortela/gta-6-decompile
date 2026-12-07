#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_141e1a3e0.h"
#include "americas/src/sub_story/game/audio/audio_141e7de80.h"
#include "americas/src/sub_story/game/physics/physics_1424db7d0.h"
#include "americas/src/sub_story/game/physics/physics_1424db810.h"
#include "americas/src/sub_story/game/physics/physics_1424db850.h"
#include "americas/src/sub_story/game/physics/physics_1424db890.h"
#include "americas/src/sub_story/game/physics/physics_1424db8d0.h"
#include "americas/src/sub_story/game/physics/physics_1424dba50.h"
#include "americas/src/sub_story/game/physics/physics_1424dba60.h"
#include "americas/src/sub_story/game/physics/physics_1424dba70.h"
#include "americas/src/sub_story/game/physics/physics_1424dba90.h"
#include "americas/src/sub_story/game/physics/physics_1424dbab0.h"
#include "americas/src/sub_story/game/physics/physics_1424dbc40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145977d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27330.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac88c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8990.h"
#include "americas/src/sub_story/game/audio/audio_145cae110.h"
#include "americas/src/sub_story/game/audio/audio_145cae120.h"

uint64_t sub_1424db280(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_14763b318 = 0;
    *(ptr_u *)&g_14763b320 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b310 = (void *)&g_1461fa010;
    *(uint64_u *)&g_14763b338 = 0;
    *(uint64_u *)&g_14763b328 = 0;
    *(uint64_u *)&g_14763b358 = 0;
    *(uint64_u *)&g_14763b348 = 0;
    *(uint64_u *)&g_14763b378 = 0;
    *(uint64_u *)&g_14763b368 = 0;
    *(uint64_u *)&g_14763b388 = 0;
    *(ptr_u *)&g_14763b3a8 = (void *)sub_145977fe0;
    *(ptr_u *)&g_14763b300 = (void *)&g_1461f8c50;
    *(uint64_u *)&g_14763b420 = 0;
    *(uint64_u *)&g_14763b430 = 0;
    *(uint64_u *)&g_14763b440 = 0;
    *(uint64_u *)&g_14763b450 = 0;
    *(uint64_u *)&g_14763b460 = 0;
    *(uint64_u *)&g_14763b470 = 0;
    *(uint128_u *)&g_14763b510 = 0;
    *(ptr_u *)&g_14763b340 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b330 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b3d8 = (void *)sub_145977ec0;
    *(ptr_u *)&g_14763b3b0 = (void *)&g_14763b398;
    *(ptr_u *)&g_14763b360 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b350 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b3e8 = (void *)sub_145977f80;
    *(ptr_u *)&g_14763b380 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b370 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b428 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b398 = (void *)sub_145978070;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14763b390 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b448 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b458 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b3b8 = (void *)sub_145977e50;
    *(ptr_u *)&g_14763b478 = (void *)sub_144084030;
    *(ptr_u *)&g_14763b3c8 = (void *)sub_145977f30;
    *(ptr_u *)&g_14763b3d0 = (void *)&g_14763b3b8;
    *(ptr_u *)&g_14763b490 = (void *)sub_145ac8870;
    *(ptr_u *)&g_14763b3f8 = (void *)sub_145977e00;
    *(ptr_u *)&g_14763b3f0 = (void *)&g_14763b3d8;
    *(ptr_u *)&g_14763b4a0 = (void *)sub_145ac8940;
    *(uint64_u *)&g_14763b3a0 = v1;
    *(ptr_u *)&g_14763b408 = (void *)sub_145977d40;
    *(ptr_u *)&g_14763b410 = (void *)&g_14763b3f8;
    *(ptr_u *)&g_14763b4d0 = (void *)sub_145a273c0;
    *(ptr_u *)&g_14763b3c0 = (void *)&g_14763b3a8;
    *(ptr_u *)&g_14763b438 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b498 = (void *)&g_14763b480;
    *(ptr_u *)&g_14763b4e0 = (void *)sub_145a274f0;
    *(ptr_u *)&g_14763b3e0 = (void *)&g_14763b3c8;
    *(ptr_u *)&g_14763b468 = (void *)sub_144084070;
    *(ptr_u *)&g_14763b400 = (void *)&g_14763b3e8;
    *(ptr_u *)&g_14763b480 = (void *)sub_145ac8a10;
    *(ptr_u *)&g_14763b488 = (void *)&g_14763b408;
    *(ptr_u *)&g_14763b4b0 = (void *)sub_145cae110;
    *(ptr_u *)&g_14763b4b8 = (void *)&g_14763b4a0;
    *(ptr_u *)&g_14763b4a8 = (void *)&g_14763b490;
    *(ptr_u *)&g_14763b4c0 = (void *)sub_145a27430;
    *(ptr_u *)&g_14763b4d8 = (void *)&g_14763b4c0;
    *(ptr_u *)&g_14763b4c8 = (void *)&g_14763b4b0;
    *(ptr_u *)&g_14763b4f0 = (void *)sub_145a27480;
    *(ptr_u *)&g_14763b4f8 = (void *)&g_14763b4e0;
    *(ptr_u *)&g_14763b4e8 = (void *)&g_14763b4d0;
    *(ptr_u *)&g_14763b500 = (void *)sub_145a27330;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763b500;
    *(ptr_u *)&g_14763b508 = (void *)&g_14763b4f0;
    atexit(sub_1424db7d0);
    *(uint128_u *)&g_14763b520 = 0;
    atexit(sub_1424db810);
    *(uint128_u *)&g_14763b530 = 0;
    atexit(sub_1424db850);
    *(uint128_u *)&g_14763b540 = 0;
    atexit(sub_1424db890);
    *(v256_u *)&g_14763b550 = v256(0, 0, 0, 0);
    atexit(sub_1424db8d0);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14763b570))->ctor_2();
    *(uint64_u *)&g_14763b5a8 = 0;
    *(ptr_u *)&g_14763b570 = (void *)&g_1461e0360;
    atexit(sub_1424dba50);
    memset(&g_14763b5b0, 0, 512);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14763b7b0))->ctor_2();
    *(uint64_u *)&g_14763b7e8 = 0;
    *(ptr_u *)&g_14763b7b0 = (void *)&g_1461e0360;
    atexit(sub_1424dba60);
    *(uint64_u *)&g_14763b7f0 = 0;
    *(uint32_u *)&g_14763b7f8 = 0;
    *(uint64_u *)&g_14763b958 = 0;
    *(uint16_u *)&g_14763b960 = 0;
    *(uint16_u *)&g_14763b968 = 0;
    *(uint8_t *)&g_14763b950 = 1;
    atexit(sub_1424dba70);
    *(uint64_u *)&g_14763b978 = 0;
    *(uint16_u *)&g_14763b980 = 0;
    *(uint16_u *)&g_14763b988 = 0;
    *(uint8_t *)&g_14763b970 = 1;
    atexit(sub_1424dba90);
    *(ptr_u *)&g_14763b990 = (void *)&g_1461fa150;
    *(ptr_u *)&g_14763b998 = (void *)&g_1461fa170;
    sub_145cae120();
    atexit(sub_1424dbab0);
    *(uint128_u *)&g_14a4b9c28 = 0;
    atexit(sub_1424dbc40);
    *(uint64_u *)&g_1476411b0 = 0;
    *(uint32_u *)&g_1476411b8 = 0;
    *(uint64_u *)&g_1476411c0 = 0;
    *(uint32_u *)&g_1476411c8 = 0;
    *(uint64_u *)&g_1476411d0 = 0;
    *(uint32_u *)&g_1476411d8 = 0;
    *(uint64_u *)&g_1476411e0 = 0;
    *(uint32_u *)&g_1476411e8 = 0;
    *(uint64_u *)&g_1476411f0 = 0;
    *(uint32_u *)&g_1476411f8 = 0;
    atexit(sub_1424dbc50);
    v2 = *(uint64_u *)&g_1492e3150;
    *(uint8_t *)&g_1476413e4 = 1;
    *(uint8_t *)&g_1476413e8 = 1;
    *(uint8_t *)&g_1476413ec = 1;
    *(ptr_u *)&g_147641200 = (void *)sub_140ef9f10;
    *(uint64_u *)&g_147641208 = 0;
    *(uint32_u *)&g_147641210 = 1;
    *(ptr_u *)&g_1492e3150 = (void *)&g_147641200;
    *(uint64_u *)&g_147641218 = v2;
    return (uint64_t)&g_147641200;
}
