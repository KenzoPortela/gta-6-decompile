#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd5170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b10.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed790.h"
#include "americas/src/sub_story/game/task/ai_141d32380.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1040.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd10e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1180.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1220.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd12c0.h"
#include "americas/src/sub_story/game/scene/scene_141dd1360.h"
#include "americas/src/sub_story/game/scene/scene_141dd1400.h"
#include "americas/src/sub_story/game/scene/scene_141dd14a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1540.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a840.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a960.h"
#include "americas/src/sub_story/game/renderer/renderer_14202abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202afb0.h"
#include "americas/src/sub_story/game/task/ai_143533c90.h"
#include "americas/src/sub_story/game/task/ai_143533ca0.h"
#include "americas/src/sub_story/game/task/ai_143533d40.h"
#include "americas/src/sub_story/game/task/ai_143533de0.h"
#include "americas/src/sub_story/game/task/ai_143533e60.h"
#include "americas/src/sub_story/game/network/network_143533ee0.h"
#include "americas/src/sub_story/game/network/network_143533ef0.h"
#include "americas/src/sub_story/game/network/network_143533f10.h"
#include "americas/src/sub_story/game/network/network_143533f20.h"
#include "americas/src/sub_story/game/network/network_143533f30.h"
#include "americas/src/sub_story/game/network/network_143533f40.h"
#include "americas/src/sub_story/game/network/network_143533f50.h"
#include "americas/src/sub_story/game/network/network_143533f60.h"
#include "americas/src/sub_story/game/network/network_143533f70.h"
#include "americas/src/sub_story/game/network/network_143533f80.h"
#include "americas/src/sub_story/game/network/network_143533f90.h"
#include "americas/src/sub_story/game/network/network_143533fa0.h"
#include "americas/src/sub_story/game/network/network_143533fb0.h"
#include "americas/src/sub_story/game/network/network_143533fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143533fd0.h"
#include "americas/src/sub_story/game/network/network_143533fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435377a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/peds/peds_145407140.h"
#include "americas/src/sub_story/game/physics/physics_145419060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458902e0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa4d0.h"
#include "americas/src/sub_story/game/animation/animation_14592c130.h"
#include "americas/src/sub_story/game/peds/peds_14598c870.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7390.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5be00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5be60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c040.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c160.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c220.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c280.h"

int32_t sub_145bd5170(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    ((struct class_14641ae40 *)((struct class_14641ae40 *)&g_148766a08))->ctor();
    atexit(sub_143533c90);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148766a38 = 0;
    *(ptr_u *)&g_148766a40 = (void *)sub_140004380;
    *(uint64_u *)&g_148766a48 = 0;
    *(ptr_u *)&g_148766a68 = (void *)sub_14598c900;
    *(uint64_u *)&g_148766a98 = 0;
    *(uint32_u *)&g_148766aa0 = 0;
    *(uint64_u *)&g_148766aa8 = 0;
    *(ptr_u *)&g_148766a88 = (void *)sub_14598c870;
    *(uint32_u *)&g_148766ab0 = 0;
    *(ptr_u *)&g_148766a50 = (void *)sub_140004380;
    *(ptr_u *)&g_148766a78 = (void *)sub_14598c990;
    *(ptr_u *)&g_148766a58 = (void *)sub_14598c970;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766a88;
    *(uint64_u *)&g_148766a60 = v1;
    *(ptr_u *)&g_148766a70 = (void *)&g_148766a58;
    *(ptr_u *)&g_148766a80 = (void *)&g_148766a68;
    *(ptr_u *)&g_148766a90 = (void *)&g_148766a78;
    atexit(sub_143533ca0);
    *(uint64_u *)&g_148766ab8 = 0;
    *(uint16_u *)&g_148766ac0 = 0;
    *(uint16_u *)&g_148766ac8 = 0;
    *(uint64_u *)&g_148766ad0 = 0;
    *(uint16_u *)&g_148766ad8 = 0;
    *(uint16_u *)&g_148766ae0 = 0;
    atexit(sub_143533d40);
    ((struct class_14666d4a8 *)((struct class_14666d4a8 *)&g_148766ae8))->ctor();
    *(uint8_t *)&g_148766ba7 = 0;
    *(uint32_u *)&g_148766ba0 = 0;
    *(uint128_u *)&g_148766b90 = 0;
    atexit(sub_143533de0);
    *(uint8_t *)&g_148766bbf = 0;
    *(uint128_u *)&g_148766ba8 = 0;
    *(uint32_u *)&g_148766bb8 = 0;
    atexit(sub_143533e60);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148766c28 = 0;
    *(uint64_u *)&g_148766c38 = 0;
    *(uint128_u *)&g_14a94ff30 = 0;
    *(uint64_u *)&g_14a94ff40 = 0;
    *(uint32_u *)&g_14a94ff48 = 0xffffffff;
    *(uint32_u *)&g_14a94ff3c = 0x1240380;
    *(uint32_u *)&g_148766bf0 = 0;
    *(uint32_u *)&g_148766bf4 = 0;
    *(uint32_u *)&g_148766bf8 = 0;
    *(ptr_u *)&g_148766bd0 = (void *)sub_145d5bbd0;
    *(ptr_u *)&g_148766bc0 = (void *)sub_145d5bbc0;
    *(ptr_u *)&g_148766c30 = (void *)sub_144083f70;
    *(ptr_u *)&g_148766be0 = (void *)sub_145d5bbe0;
    *(ptr_u *)&g_148766bd8 = (void *)&g_148766bc0;
    *(ptr_u *)&g_148766c48 = (void *)sub_145aa7390;
    *(ptr_u *)&g_148766c40 = (void *)sub_144083f30;
    *(ptr_u *)&g_148766c50 = (void *)&g_148766be0;
    *(ptr_u *)&g_148766c58 = (void *)sub_145890610;
    *(uint64_u *)&g_148766bc8 = v2;
    *(ptr_u *)&g_148766c68 = (void *)sub_145890570;
    *(ptr_u *)&g_148766c70 = (void *)&g_148766c58;
    *(ptr_u *)&g_148766c88 = (void *)sub_1458906b0;
    *(ptr_u *)&g_148766be8 = (void *)&g_148766bd0;
    *(ptr_u *)&g_148766c78 = (void *)sub_145890660;
    *(ptr_u *)&g_148766c90 = (void *)&g_148766c78;
    *(ptr_u *)&g_148766c98 = (void *)sub_145890520;
    *(ptr_u *)&g_148766c60 = (void *)&g_148766c48;
    *(ptr_u *)&g_148766ca8 = (void *)sub_1458905c0;
    *(ptr_u *)&g_148766cb0 = (void *)&g_148766c98;
    *(ptr_u *)&g_148766cc8 = (void *)sub_1458902e0;
    *(ptr_u *)&g_148766c80 = (void *)&g_148766c68;
    *(ptr_u *)&g_148766cb8 = (void *)sub_145890700;
    *(ptr_u *)&g_148766cd0 = (void *)&g_148766cb8;
    *(ptr_u *)&g_148766ca0 = (void *)&g_148766c88;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766cc8;
    *(ptr_u *)&g_148766cc0 = (void *)&g_148766ca8;
    ((struct class_14641b780 *)((struct class_14641b780 *)&g_14a94ff88))->ctor();
    atexit(sub_143533ee0);
    *(uint64_u *)&g_148766ce0 = 0;
    *(uint32_u *)&g_148766ce8 = 0;
    *(uint8_t *)&g_148766cd8 = 1;
    atexit(sub_143533ef0);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148766cf0 = (void *)sub_145d5bbf0;
    *(ptr_u *)&g_148766d00 = (void *)sub_145d5bc00;
    *(ptr_u *)&g_148766d20 = (void *)sub_145d5bc20;
    *(ptr_u *)&g_148766d08 = (void *)&g_148766cf0;
    *(ptr_u *)&g_148766d10 = (void *)sub_145d5bc10;
    *(ptr_u *)&g_148766d30 = (void *)sub_145d5bc30;
    *(ptr_u *)&g_148766d28 = (void *)&g_148766d10;
    *(ptr_u *)&g_148766d40 = (void *)sub_145d5bc40;
    *(ptr_u *)&g_148766d60 = (void *)sub_145d5bc60;
    *(uint64_u *)&g_148766cf8 = v3;
    *(ptr_u *)&g_148766d48 = (void *)&g_148766d30;
    *(ptr_u *)&g_148766d50 = (void *)sub_145d5bc50;
    *(ptr_u *)&g_148766d70 = (void *)sub_145d5bc70;
    *(ptr_u *)&g_148766d18 = (void *)&g_148766d00;
    *(ptr_u *)&g_148766d68 = (void *)&g_148766d50;
    *(ptr_u *)&g_148766d80 = (void *)sub_145aa7400;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766d80;
    *(ptr_u *)&g_148766d38 = (void *)&g_148766d20;
    *(ptr_u *)&g_148766d88 = (void *)&g_148766d70;
    *(ptr_u *)&g_148766d58 = (void *)&g_148766d40;
    *(ptr_u *)&g_148766d78 = (void *)&g_148766d60;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148766d90))->ctor(0xdc58b216);
    *(ptr_u *)&g_148766d90 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148766dc0 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_148766d90))->vf0();
    atexit(sub_143533f10);
    ((struct class_14641bed0 *)((struct class_14641bed0 *)&g_14a94f980))->ctor();
    atexit(sub_143533f20);
    ((struct class_14641bef0 *)((struct class_14641bef0 *)&g_148766dc8))->ctor();
    atexit(sub_143533f30);
    ((struct class_14641bf10 *)((struct class_14641bf10 *)&g_148766e38))->ctor();
    atexit(sub_143533f40);
    ((struct class_14641bf30 *)((struct class_14641bf30 *)&g_148766e98))->ctor();
    atexit(sub_143533f50);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148766ec0 = (void *)sub_145d5bc80;
    *(ptr_u *)&g_148766ed0 = (void *)sub_145d5bce0;
    *(ptr_u *)&g_148766ef0 = (void *)sub_145d5bda0;
    *(ptr_u *)&g_148766ed8 = (void *)&g_148766ec0;
    *(ptr_u *)&g_148766ee0 = (void *)sub_145d5bd40;
    *(ptr_u *)&g_148766f00 = (void *)sub_145d5be00;
    *(ptr_u *)&g_148766ef8 = (void *)&g_148766ee0;
    *(ptr_u *)&g_148766f10 = (void *)sub_145d5be60;
    *(ptr_u *)&g_148766f30 = (void *)sub_145d5bf20;
    *(uint64_u *)&g_148766ec8 = v4;
    *(ptr_u *)&g_148766f18 = (void *)&g_148766f00;
    *(ptr_u *)&g_148766f20 = (void *)sub_145d5bec0;
    *(ptr_u *)&g_148766f40 = (void *)sub_145d5bf80;
    *(ptr_u *)&g_148766ee8 = (void *)&g_148766ed0;
    *(ptr_u *)&g_148766f38 = (void *)&g_148766f20;
    *(ptr_u *)&g_148766f50 = (void *)sub_145d5bfe0;
    *(ptr_u *)&g_148766f70 = (void *)sub_145d5c0a0;
    *(ptr_u *)&g_148766f08 = (void *)&g_148766ef0;
    *(ptr_u *)&g_148766f58 = (void *)&g_148766f40;
    *(ptr_u *)&g_148766f60 = (void *)sub_145d5c040;
    *(ptr_u *)&g_148766f80 = (void *)sub_145d5c100;
    *(ptr_u *)&g_148766f28 = (void *)&g_148766f10;
    *(ptr_u *)&g_148766f78 = (void *)&g_148766f60;
    *(ptr_u *)&g_148766f90 = (void *)sub_145d5c160;
    *(ptr_u *)&g_148766fb0 = (void *)sub_145d5c220;
    *(ptr_u *)&g_148766f48 = (void *)&g_148766f30;
    *(ptr_u *)&g_148766f98 = (void *)&g_148766f80;
    *(ptr_u *)&g_148766fa0 = (void *)sub_145d5c1c0;
    *(ptr_u *)&g_148766f68 = (void *)&g_148766f50;
    *(ptr_u *)&g_148766fb8 = (void *)&g_148766fa0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766fb0;
    *(ptr_u *)&g_148766f88 = (void *)&g_148766f70;
    *(ptr_u *)&g_148766fa8 = (void *)&g_148766f90;
    ((struct class_14641c400 *)((struct class_14641c400 *)&g_14a94f9b0))->ctor();
    atexit(sub_143533f60);
    ((struct class_14641c420 *)((struct class_14641c420 *)&g_14a955110))->ctor();
    atexit(sub_143533f70);
    ((struct class_14641c440 *)((struct class_14641c440 *)&g_148766fc0))->ctor();
    atexit(sub_143533f80);
    *(uint64_u *)&g_1487670e0 = 127;
    *(uint64_u *)&g_1487670d8 = 0xffffffff00000000;
    *(uint32_u *)&g_1487670e8 = 0;
    *(uint32_u *)&g_1487670f4 = 1000;
    ((struct class_14641c8e0 *)((struct class_14641c8e0 *)&g_1487670f8))->ctor();
    atexit(sub_143533f90);
    ((struct class_14641c900 *)((struct class_14641c900 *)&g_148767310))->ctor();
    atexit(sub_143533fa0);
    ((struct class_14641c920 *)((struct class_14641c920 *)&g_148767260))->ctor();
    atexit(sub_143533fb0);
    ((struct class_14641c940 *)((struct class_14641c940 *)&g_14a94fc58))->ctor();
    atexit(sub_143533fc0);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148767338 = (void *)sub_145d5c280;
    *(ptr_u *)&g_14abce390 = (void *)&g_148767338;
    *(uint64_u *)&g_148767340 = v5;
    ((struct class_14641c960 *)((struct class_14641c960 *)&g_148767348))->ctor();
    atexit(sub_143533fd0);
    *(uint64_u *)&g_1487673d0 = 0;
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1487673e0 = 0;
    *(uint64_u *)&g_1487673f0 = 0;
    *(uint64_u *)&g_148767400 = 0;
    *(uint64_u *)&g_148767410 = 0;
    *(uint64_u *)&g_148767420 = 0;
    *(uint64_u *)&g_148767430 = 0;
    *(uint64_u *)&g_1499fd220 = 0;
    *(uint32_u *)&g_1499fd228 = 0;
    *(uint64_u *)&g_1499fd230 = 0;
    *(uint32_u *)&g_1499fd238 = 0;
    *(uint64_u *)&g_1499fd240 = 0;
    *(uint32_u *)&g_1499fd248 = 0;
    *(uint64_u *)&g_1499fd250 = 0;
    *(uint32_u *)&g_1499fd258 = 0;
    *(uint64_u *)&g_1499fd260 = 0;
    *(uint32_u *)&g_1499fd268 = 0;
    *(uint64_u *)&g_1499fd270 = 0;
    *(uint32_u *)&g_1499fd278 = 0;
    *(ptr_u *)&g_1487673d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148767450 = (void *)sub_14592c1f0;
    *(ptr_u *)&g_148767470 = (void *)sub_14592c320;
    *(ptr_u *)&g_1487673e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1487673f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148767408 = (void *)sub_140004380;
    *(ptr_u *)&g_148767460 = (void *)sub_14592c390;
    *(ptr_u *)&g_148767480 = (void *)sub_14592c260;
    *(ptr_u *)&g_148767418 = (void *)sub_140004380;
    *(ptr_u *)&g_148767428 = (void *)sub_140004380;
    *(ptr_u *)&g_148767438 = (void *)sub_140004380;
    *(ptr_u *)&g_148767490 = (void *)sub_14592c130;
    *(ptr_u *)&g_14abce390 = (void *)&g_148767490;
    *(ptr_u *)&g_148767440 = (void *)sub_14592c2d0;
    *(uint64_u *)&g_148767448 = v6;
    *(ptr_u *)&g_148767458 = (void *)&g_148767440;
    *(ptr_u *)&g_148767468 = (void *)&g_148767450;
    *(ptr_u *)&g_148767478 = (void *)&g_148767460;
    *(ptr_u *)&g_148767488 = (void *)&g_148767470;
    *(ptr_u *)&g_148767498 = (void *)&g_148767480;
    return atexit(sub_143533fe0);
}
