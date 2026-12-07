#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e0600.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/network/network_144046d80.h"
#include "americas/src/sub_story/game/network/network_144046e10.h"
#include "americas/src/sub_story/game/network/network_144046ea0.h"
#include "americas/src/sub_story/game/network/network_144046f30.h"
#include "americas/src/sub_story/game/network/network_144046fc0.h"
#include "americas/src/sub_story/game/network/network_144047050.h"
#include "americas/src/sub_story/game/network/network_1440470e0.h"
#include "americas/src/sub_story/game/network/network_144047170.h"
#include "americas/src/sub_story/game/network/network_144047200.h"
#include "americas/src/sub_story/game/network/network_144047290.h"
#include "americas/src/sub_story/game/network/network_144047700.h"
#include "americas/src/sub_story/game/network/network_144047730.h"
#include "americas/src/sub_story/game/network/network_144047760.h"
#include "americas/src/sub_story/game/network/network_1440477f0.h"
#include "americas/src/sub_story/game/network/network_144047880.h"
#include "americas/src/sub_story/game/network/network_144047910.h"
#include "americas/src/sub_story/game/network/network_1440479a0.h"
#include "americas/src/sub_story/game/network/network_144047a30.h"
#include "americas/src/sub_story/game/network/network_144047ac0.h"
#include "americas/src/sub_story/game/network/network_144047b50.h"
#include "americas/src/sub_story/game/network/network_144047be0.h"
#include "americas/src/sub_story/game/network/network_144047c20.h"
#include "americas/src/sub_story/game/network/network_144047cb0.h"
#include "americas/src/sub_story/game/network/network_144047d40.h"
#include "americas/src/sub_story/game/network/network_144047dd0.h"
#include "americas/src/sub_story/game/network/network_144047e00.h"
#include "americas/src/sub_story/game/network/network_144047e90.h"
#include "americas/src/sub_story/game/network/network_144047f20.h"
#include "americas/src/sub_story/game/network/network_144047fb0.h"
#include "americas/src/sub_story/game/network/network_144048010.h"
#include "americas/src/sub_story/game/network/network_1440480a0.h"
#include "americas/src/sub_story/game/network/network_144048130.h"
#include "americas/src/sub_story/game/network/network_1440481c0.h"
#include "americas/src/sub_story/game/network/network_144048200.h"
#include "americas/src/sub_story/game/network/network_144048240.h"
#include "americas/src/sub_story/game/network/network_1440482d0.h"
#include "americas/src/sub_story/game/network/network_144048360.h"
#include "americas/src/sub_story/game/network/network_1440483f0.h"
#include "americas/src/sub_story/game/network/network_144048480.h"
#include "americas/src/sub_story/game/network/network_144048510.h"
#include "americas/src/sub_story/game/network/network_1440485a0.h"
#include "americas/src/sub_story/game/network/network_144048630.h"
#include "americas/src/sub_story/game/network/network_1440486c0.h"
#include "americas/src/sub_story/game/network/network_144048800.h"
#include "americas/src/sub_story/game/network/network_144048840.h"
#include "americas/src/sub_story/game/network/network_144048980.h"
#include "americas/src/sub_story/game/network/network_144048a10.h"
#include "americas/src/sub_story/game/network/network_144048aa0.h"
#include "americas/src/sub_story/game/network/network_144048b30.h"
#include "americas/src/sub_story/game/network/network_144048bc0.h"
#include "americas/src/sub_story/game/network/network_144048c50.h"
#include "americas/src/sub_story/game/network/network_144048ce0.h"
#include "americas/src/sub_story/game/network/network_144048d70.h"
#include "americas/src/sub_story/game/network/network_144048e00.h"
#include "americas/src/sub_story/game/network/network_144048e90.h"
#include "americas/src/sub_story/game/network/network_144048f20.h"
#include "americas/src/sub_story/game/network/network_144048fb0.h"
#include "americas/src/sub_story/game/network/network_144049040.h"
#include "americas/src/sub_story/game/network/network_1440490d0.h"
#include "americas/src/sub_story/game/network/network_144049160.h"
#include "americas/src/sub_story/game/network/network_1440491f0.h"
#include "americas/src/sub_story/game/network/network_144049280.h"
#include "americas/src/sub_story/game/network/network_144049310.h"
#include "americas/src/sub_story/game/network/network_1440493a0.h"
#include "americas/src/sub_story/game/network/network_144049430.h"
#include "americas/src/sub_story/game/network/network_1440494c0.h"
#include "americas/src/sub_story/game/network/network_144049550.h"
#include "americas/src/sub_story/game/network/network_1440495e0.h"
#include "americas/src/sub_story/game/network/network_144049670.h"
#include "americas/src/sub_story/game/network/network_144049700.h"
#include "americas/src/sub_story/game/network/network_144049790.h"
#include "americas/src/sub_story/game/network/network_144049820.h"
#include "americas/src/sub_story/game/network/network_1440498b0.h"
#include "americas/src/sub_story/game/network/network_144049940.h"
#include "americas/src/sub_story/game/network/network_1440499d0.h"
#include "americas/src/sub_story/game/network/network_144049a60.h"
#include "americas/src/sub_story/game/network/network_144049af0.h"
#include "americas/src/sub_story/game/network/network_144049b80.h"
#include "americas/src/sub_story/game/network/network_144049c10.h"
#include "americas/src/sub_story/game/camera/camera_14404d030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_14591f9a0.h"
#include "americas/src/sub_story/game/text/text_145de10c0.h"

int32_t sub_1458e0600(void)
{
    uint64_t v1;

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999acb0))->ctor(7, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999acb0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999acb0)));
    *(ptr_u *)&g_14999acb0 = (void *)&g_146208540;
    atexit(sub_144046d80);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999acf0))->ctor(8, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999acf0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999acf0)));
    *(ptr_u *)&g_14999acf0 = (void *)&g_146208540;
    atexit(sub_144046e10);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ad30))->ctor(35, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ad30 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ad30)));
    *(ptr_u *)&g_14999ad30 = (void *)&g_146186898;
    atexit(sub_144046ea0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ad70))->ctor(49, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ad70 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ad70)));
    *(ptr_u *)&g_14999ad70 = (void *)&g_146208540;
    atexit(sub_144046f30);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999adb0))->ctor(9, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999adb0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999adb0)));
    *(ptr_u *)&g_14999adb0 = (void *)&g_146208540;
    atexit(sub_144046fc0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999adf0))->ctor(10, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999adf0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999adf0)));
    *(ptr_u *)&g_14999adf0 = (void *)&g_146208540;
    atexit(sub_144047050);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149f148f8))->ctor(37, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_149f148f8 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_149f148f8)));
    *(ptr_u *)&g_149f148f8 = (void *)&g_146186898;
    atexit(sub_1440470e0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ae38))->ctor(11, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ae38 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ae38)));
    *(ptr_u *)&g_14999ae38 = (void *)&g_146208540;
    atexit(sub_144047170);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ae78))->ctor(48, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ae78 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ae78)));
    *(ptr_u *)&g_14999ae78 = (void *)&g_146186898;
    atexit(sub_144047200);
    *(uint128_u *)&g_14999aeb0 = 0;
    atexit(sub_144047290);
    *(uint64_u *)&g_14999aec8 = 127;
    *(uint64_u *)&g_14999aec0 = 0xffffffff00000000;
    *(uint128_u *)&g_14999aee0 = 0;
    *(uint32_u *)&g_14999aed0 = 0;
    *(uint32_u *)&g_14999aedc = 1000;
    atexit(sub_144047700);
    *(uint128_u *)&g_14999aef0 = 0;
    atexit(sub_144047730);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14999af08 = 0;
    *(ptr_u *)&g_14999af10 = (void *)sub_144084120;
    *(uint64_u *)&g_14999af18 = 0;
    *(uint64_u *)&g_14999af28 = 0;
    *(uint64_u *)&g_14999af38 = 0;
    *(ptr_u *)&g_14999af58 = (void *)sub_14591f9a0;
    *(ptr_u *)&g_14999af20 = (void *)sub_1440841c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14999af68;
    *(ptr_u *)&g_14999af30 = (void *)sub_144084070;
    *(ptr_u *)&g_14999af40 = (void *)sub_144084030;
    *(ptr_u *)&g_14999af48 = (void *)sub_14591fa10;
    *(uint64_u *)&g_14999af50 = v1;
    *(ptr_u *)&g_14999af68 = (void *)sub_145de10c0;
    *(ptr_u *)&g_14999af70 = (void *)&g_14999af58;
    *(ptr_u *)&g_14999af60 = (void *)&g_14999af48;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999af80))->ctor(49, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999af80 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999af80)));
    *(ptr_u *)&g_14999af80 = (void *)&g_146186898;
    atexit(sub_144047760);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999afc0))->ctor(53, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999afc0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999afc0)));
    *(ptr_u *)&g_14999afc0 = (void *)&g_146186898;
    atexit(sub_1440477f0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b000))->ctor(12, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b000 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b000)));
    *(ptr_u *)&g_14999b000 = (void *)&g_146208540;
    atexit(sub_144047880);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f7800))->ctor(13, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1499f7800 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1499f7800)));
    *(ptr_u *)&g_1499f7800 = (void *)&g_146208540;
    atexit(sub_144047910);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b050))->ctor(52, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999b050 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999b050)));
    *(ptr_u *)&g_14999b050 = (void *)&g_146186898;
    atexit(sub_1440479a0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499a6aa0))->ctor(1, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499a6aa0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499a6aa0)));
    *(ptr_u *)&g_1499a6aa0 = (void *)&g_146186898;
    atexit(sub_144047a30);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499a6a68))->ctor(14, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1499a6a68 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1499a6a68)));
    *(ptr_u *)&g_1499a6a68 = (void *)&g_146208540;
    atexit(sub_144047ac0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149dc6280))->ctor(40, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_149dc6280 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_149dc6280)));
    *(ptr_u *)&g_149dc6280 = (void *)&g_146186898;
    atexit(sub_144047b50);
    *(uint64_u *)&g_14999b0b0 = 127;
    *(uint64_u *)&g_14999b0a8 = 0xffffffff00000000;
    *(uint128_u *)&g_14999b0c8 = 0;
    *(uint32_u *)&g_14999b0b8 = 0;
    *(uint32_u *)&g_14999b0c4 = 1000;
    atexit(sub_144047be0);
    *(uint64_u *)&g_14999b0e0 = 127;
    *(uint64_u *)&g_14999b0d8 = 0xffffffff00000000;
    *(uint32_u *)&g_14999b0e8 = 0;
    *(uint32_u *)&g_14999b0f4 = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b108))->ctor(15, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b108 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b108)));
    *(ptr_u *)&g_14999b108 = (void *)&g_146208540;
    atexit(sub_144047c20);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b148))->ctor(16, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b148 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b148)));
    *(ptr_u *)&g_14999b148 = (void *)&g_146208540;
    atexit(sub_144047cb0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14a94b9c8))->ctor(47, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14a94b9c8 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14a94b9c8)));
    *(ptr_u *)&g_14a94b9c8 = (void *)&g_146186898;
    atexit(sub_144047d40);
    *(uint128_u *)&g_14999b188 = 0;
    atexit(sub_144047dd0);
    *(uint64_u *)&g_14999b1a0 = 127;
    *(uint64_u *)&g_14999b198 = 0xffffffff00000000;
    *(uint32_u *)&g_14999b1a8 = 0;
    *(uint32_u *)&g_14999b1b4 = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b1c0))->ctor(17, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b1c0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b1c0)));
    *(ptr_u *)&g_14999b1c0 = (void *)&g_146208540;
    atexit(sub_144047e00);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149e58220))->ctor(18, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_149e58220 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_149e58220)));
    *(ptr_u *)&g_149e58220 = (void *)&g_146208540;
    atexit(sub_144047e90);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b210))->ctor(19, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b210 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b210)));
    *(ptr_u *)&g_14999b210 = (void *)&g_146208540;
    atexit(sub_144047f20);
    *(uint128_u *)&g_14999b248 = 0;
    atexit(sub_144047fb0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b260))->ctor(20, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b260 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b260)));
    *(ptr_u *)&g_14999b260 = (void *)&g_146208540;
    atexit(sub_144048010);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b2a0))->ctor(22, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999b2a0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999b2a0)));
    *(ptr_u *)&g_14999b2a0 = (void *)&g_146186898;
    atexit(sub_1440480a0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b2e0))->ctor(44, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999b2e0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999b2e0)));
    *(ptr_u *)&g_14999b2e0 = (void *)&g_146186898;
    atexit(sub_144048130);
    *(uint128_u *)&g_14999b318 = 0;
    atexit(sub_1440481c0);
    *(uint128_u *)&g_14999b328 = 0;
    atexit(sub_144048200);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b388))->ctor(21, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b388 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b388)));
    *(ptr_u *)&g_14999b388 = (void *)&g_146208540;
    atexit(sub_144048240);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b3c8))->ctor(22, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b3c8 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b3c8)));
    *(ptr_u *)&g_14999b3c8 = (void *)&g_146208540;
    atexit(sub_1440482d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999b408))->ctor(24, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999b408 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999b408)));
    *(ptr_u *)&g_14999b408 = (void *)&g_146208540;
    atexit(sub_144048360);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149e43f98))->ctor(25, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_149e43f98 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_149e43f98)));
    *(ptr_u *)&g_149e43f98 = (void *)&g_146208540;
    atexit(sub_1440483f0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499aa020))->ctor(5, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499aa020 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499aa020)));
    *(ptr_u *)&g_1499aa020 = (void *)&g_146186898;
    atexit(sub_144048480);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e520))->ctor(26, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e520 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e520)));
    *(ptr_u *)&g_14999e520 = (void *)&g_146208540;
    atexit(sub_144048510);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149ab1470))->ctor(27, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_149ab1470 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_149ab1470)));
    *(ptr_u *)&g_149ab1470 = (void *)&g_146208540;
    atexit(sub_1440485a0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499aa090))->ctor(28, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1499aa090 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1499aa090)));
    *(ptr_u *)&g_1499aa090 = (void *)&g_146208540;
    atexit(sub_144048630);
    *(uint32_u *)&g_14999e568 = 0;
    *(uint64_u *)&g_14999e570 = 127;
    *(uint64_u *)&g_14999e578 = 127;
    *(uint128_u *)&g_14999e580 = 0;
    atexit(sub_1440486c0);
    *(uint128_u *)&g_14999e590 = 0;
    atexit(sub_144048800);
    *(uint64_u *)&g_14999e5a8 = 127;
    *(uint64_u *)&g_14999e5a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14999e5b0 = 0;
    *(uint128_u *)&g_14999e5c0 = 0;
    *(uint32_u *)&g_14999e5bc = 1000;
    atexit(sub_144048840);
    *(uint64_u *)&g_14999e5d8 = 127;
    *(uint64_u *)&g_14999e5d0 = 0xffffffff00000000;
    *(uint32_u *)&g_14999e5e0 = 0;
    *(uint32_u *)&g_14999e5ec = 1000;
    *(uint64_u *)&g_14999e6a0 = 127;
    *(uint64_u *)&g_14999e698 = 0xffffffff00000000;
    *(uint32_u *)&g_14999e6a8 = 0;
    *(uint32_u *)&g_14999e6b4 = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e6c0))->ctor(29, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e6c0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e6c0)));
    *(ptr_u *)&g_14999e6c0 = (void *)&g_146208540;
    atexit(sub_144048980);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e700))->ctor(30, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e700 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e700)));
    *(ptr_u *)&g_14999e700 = (void *)&g_146208540;
    atexit(sub_144048a10);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e740))->ctor(26, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999e740 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999e740)));
    *(ptr_u *)&g_14999e740 = (void *)&g_146186898;
    atexit(sub_144048aa0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e7a0))->ctor(32, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e7a0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e7a0)));
    *(ptr_u *)&g_14999e7a0 = (void *)&g_146208540;
    atexit(sub_144048b30);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e808))->ctor(51, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999e808 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999e808)));
    *(ptr_u *)&g_14999e808 = (void *)&g_146186898;
    atexit(sub_144048bc0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14aae3880))->ctor(27, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14aae3880 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14aae3880)));
    *(ptr_u *)&g_14aae3880 = (void *)&g_146186898;
    atexit(sub_144048c50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e850))->ctor(33, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e850 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e850)));
    *(ptr_u *)&g_14999e850 = (void *)&g_146208540;
    atexit(sub_144048ce0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e898))->ctor(31, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e898 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e898)));
    *(ptr_u *)&g_14999e898 = (void *)&g_146208540;
    atexit(sub_144048d70);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e8f0))->ctor(34, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e8f0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e8f0)));
    *(ptr_u *)&g_14999e8f0 = (void *)&g_146208540;
    atexit(sub_144048e00);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e930))->ctor(35, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e930 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e930)));
    *(ptr_u *)&g_14999e930 = (void *)&g_146208540;
    atexit(sub_144048e90);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e970))->ctor(36, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999e970 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999e970)));
    *(ptr_u *)&g_14999e970 = (void *)&g_146208540;
    atexit(sub_144048f20);
    *(uint32_u *)&g_14999e9b0 = 0;
    *(uint64_u *)&g_14999e9b8 = 127;
    *(uint64_u *)&g_14999e9c0 = 127;
    *(uint32_u *)&g_14999e9c8 = 0;
    *(uint64_u *)&g_14999e9d0 = 127;
    *(uint64_u *)&g_14999e9d8 = 127;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f7750))->ctor(37, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1499f7750 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1499f7750)));
    *(ptr_u *)&g_1499f7750 = (void *)&g_146208540;
    atexit(sub_144048fb0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999e9f0))->ctor(38, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999e9f0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999e9f0)));
    *(ptr_u *)&g_14999e9f0 = (void *)&g_146186898;
    atexit(sub_144049040);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ea30))->ctor(23, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ea30 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ea30)));
    *(ptr_u *)&g_14999ea30 = (void *)&g_146186898;
    atexit(sub_1440490d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ea70))->ctor(38, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ea70 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ea70)));
    *(ptr_u *)&g_14999ea70 = (void *)&g_146208540;
    atexit(sub_144049160);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999eab0))->ctor(45, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999eab0 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999eab0)));
    *(ptr_u *)&g_14999eab0 = (void *)&g_146186898;
    atexit(sub_1440491f0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999eaf0))->ctor(50, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999eaf0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999eaf0)));
    *(ptr_u *)&g_14999eaf0 = (void *)&g_146208540;
    atexit(sub_144049280);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999eb30))->ctor(46, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999eb30 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999eb30)));
    *(ptr_u *)&g_14999eb30 = (void *)&g_146186898;
    atexit(sub_144049310);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999eb70))->ctor(51, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999eb70 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999eb70)));
    *(ptr_u *)&g_14999eb70 = (void *)&g_146208540;
    atexit(sub_1440493a0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ebb0))->ctor(39, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ebb0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ebb0)));
    *(ptr_u *)&g_14999ebb0 = (void *)&g_146208540;
    atexit(sub_144049430);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ebf8))->ctor(40, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ebf8 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ebf8)));
    *(ptr_u *)&g_14999ebf8 = (void *)&g_146208540;
    atexit(sub_1440494c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ec38))->ctor(41, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ec38 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ec38)));
    *(ptr_u *)&g_14999ec38 = (void *)&g_146208540;
    atexit(sub_144049550);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ec78))->ctor(42, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ec78 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ec78)));
    *(ptr_u *)&g_14999ec78 = (void *)&g_146186898;
    atexit(sub_1440495e0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ecb8))->ctor(43, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ecb8 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ecb8)));
    *(ptr_u *)&g_14999ecb8 = (void *)&g_146208540;
    atexit(sub_144049670);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ecf8))->ctor(41, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ecf8 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ecf8)));
    *(ptr_u *)&g_14999ecf8 = (void *)&g_146186898;
    atexit(sub_144049700);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ed38))->ctor(42, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ed38 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ed38)));
    *(ptr_u *)&g_14999ed38 = (void *)&g_146208540;
    atexit(sub_144049790);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f76d8))->ctor(16, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499f76d8 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499f76d8)));
    *(ptr_u *)&g_1499f76d8 = (void *)&g_146186898;
    atexit(sub_144049820);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f7710))->ctor(44, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1499f7710 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1499f7710)));
    *(ptr_u *)&g_1499f7710 = (void *)&g_146208540;
    atexit(sub_1440498b0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ed88))->ctor(45, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ed88 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ed88)));
    *(ptr_u *)&g_14999ed88 = (void *)&g_146208540;
    atexit(sub_144049940);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999edc8))->ctor(30, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999edc8 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999edc8)));
    *(ptr_u *)&g_14999edc8 = (void *)&g_146186898;
    atexit(sub_1440499d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ee08))->ctor(46, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ee08 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ee08)));
    *(ptr_u *)&g_14999ee08 = (void *)&g_146208540;
    atexit(sub_144049a60);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ee48))->ctor(39, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14999ee48 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999ee48)));
    *(ptr_u *)&g_14999ee48 = (void *)&g_146186898;
    atexit(sub_144049af0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999eea0))->ctor(47, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999eea0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999eea0)));
    *(ptr_u *)&g_14999eea0 = (void *)&g_146208540;
    atexit(sub_144049b80);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ef08))->ctor(48, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999ef08 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ef08)));
    *(ptr_u *)&g_14999ef08 = (void *)&g_146208540;
    return atexit(sub_144049c10);
}
