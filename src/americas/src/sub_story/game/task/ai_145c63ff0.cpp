#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c63ff0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/scene/scene_141d2c950.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c9e0.h"
#include "americas/src/sub_story/game/task/ai_141d313e0.h"
#include "americas/src/sub_story/game/task/ai_141d31480.h"
#include "americas/src/sub_story/game/task/ai_141d31520.h"
#include "americas/src/sub_story/game/task/ai_141d315c0.h"
#include "americas/src/sub_story/game/task/ai_141d44d40.h"
#include "americas/src/sub_story/game/task/ai_141d49130.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_142643da0.h"
#include "americas/src/sub_story/game/audio/audio_1433b70b0.h"
#include "americas/src/sub_story/game/audio/audio_1433b70c0.h"
#include "americas/src/sub_story/game/audio/audio_1433b70d0.h"
#include "americas/src/sub_story/game/network/network_1433b70e0.h"
#include "americas/src/sub_story/game/audio/audio_1433b70f0.h"
#include "americas/src/sub_story/game/audio/audio_1433b7200.h"
#include "americas/src/sub_story/game/audio/audio_1433b7210.h"
#include "americas/src/sub_story/game/audio/audio_1433b7220.h"
#include "americas/src/sub_story/game/audio/audio_1433b7230.h"
#include "americas/src/sub_story/game/audio/audio_1433b7240.h"
#include "americas/src/sub_story/game/audio/audio_1433b7250.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de800.h"
#include "americas/src/sub_story/game/network/network_14587be00.h"
#include "americas/src/sub_story/game/network/network_14587beb0.h"
#include "americas/src/sub_story/game/network/network_145af6770.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a570.h"
#include "americas/src/sub_story/game/task/ai_145c645e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54d40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54da0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54e60.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54e70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54f30.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55050.h"
#include "americas/src/sub_story/game/vfx/vfx_145d550b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55110.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55170.h"
#include "americas/src/sub_story/game/vfx/vfx_145d551d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55230.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55290.h"
#include "americas/src/sub_story/game/vfx/vfx_145d552f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55350.h"
#include "americas/src/sub_story/game/vfx/vfx_145d553b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55410.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55470.h"
#include "americas/src/sub_story/game/vfx/vfx_145d554d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55530.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55590.h"
#include "americas/src/sub_story/game/vfx/vfx_145d555b0.h"

int32_t sub_145c63ff0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875b730 = (void *)sub_145d54d40;
    *(ptr_u *)&g_14875b720 = (void *)sub_145d54ce0;
    *(ptr_u *)&g_14875b750 = (void *)sub_145b7a570;
    *(uint64_u *)&g_14875b7b8 = 0;
    *(uint64_u *)&g_14875b7c8 = 0;
    *(ptr_u *)&g_14875b740 = (void *)sub_145d54da0;
    *(ptr_u *)&g_14875b738 = (void *)&g_14875b720;
    *(ptr_u *)&g_14875b760 = (void *)sub_145d54e00;
    *(ptr_u *)&g_14875b770 = (void *)sub_145d54e60;
    *(ptr_u *)&g_14875b758 = (void *)&g_14875b740;
    *(ptr_u *)&g_14875b790 = (void *)sub_145d54ed0;
    *(uint64_u *)&g_14875b728 = v1;
    *(ptr_u *)&g_14875b780 = (void *)sub_145d54e70;
    *(ptr_u *)&g_14875b778 = (void *)&g_14875b760;
    *(ptr_u *)&g_14875b7a0 = (void *)sub_145d54f30;
    *(ptr_u *)&g_14875b748 = (void *)&g_14875b730;
    *(ptr_u *)&g_14875b7c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875b798 = (void *)&g_14875b780;
    *(ptr_u *)&g_14875b7d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875b768 = (void *)&g_14875b750;
    *(ptr_u *)&g_14875b800 = (void *)sub_14587bec0;
    *(ptr_u *)&g_14875b808 = (void *)&g_14875b7a0;
    *(ptr_u *)&g_14875b820 = (void *)sub_1457de810;
    *(ptr_u *)&g_14875b788 = (void *)&g_14875b770;
    *(ptr_u *)&g_14875b810 = (void *)sub_14587be00;
    *(ptr_u *)&g_14875b828 = (void *)&g_14875b810;
    *(ptr_u *)&g_14875b830 = (void *)sub_145af67e0;
    *(ptr_u *)&g_14875b7a8 = (void *)&g_14875b790;
    *(ptr_u *)&g_14875b840 = (void *)sub_145af6770;
    *(ptr_u *)&g_14875b848 = (void *)&g_14875b830;
    *(ptr_u *)&g_14875b860 = (void *)sub_145d54ff0;
    *(ptr_u *)&g_14875b818 = (void *)&g_14875b800;
    *(ptr_u *)&g_14875b850 = (void *)sub_145d54f90;
    *(ptr_u *)&g_14875b868 = (void *)&g_14875b850;
    *(ptr_u *)&g_14875b870 = (void *)sub_145d55050;
    *(ptr_u *)&g_14875b838 = (void *)&g_14875b820;
    *(ptr_u *)&g_14875b880 = (void *)sub_145d550b0;
    *(ptr_u *)&g_14875b888 = (void *)&g_14875b870;
    *(ptr_u *)&g_14875b8a0 = (void *)sub_145d55170;
    *(ptr_u *)&g_14875b858 = (void *)&g_14875b840;
    *(ptr_u *)&g_14875b890 = (void *)sub_145d55110;
    *(ptr_u *)&g_14875b8a8 = (void *)&g_14875b890;
    *(ptr_u *)&g_14875b8b0 = (void *)sub_145d551d0;
    *(ptr_u *)&g_14875b878 = (void *)&g_14875b860;
    *(ptr_u *)&g_14875b8c0 = (void *)sub_145d55230;
    *(ptr_u *)&g_14875b8c8 = (void *)&g_14875b8b0;
    *(ptr_u *)&g_14875b8e0 = (void *)sub_145d552f0;
    *(ptr_u *)&g_14875b898 = (void *)&g_14875b880;
    *(ptr_u *)&g_14875b8d0 = (void *)sub_145d55290;
    *(ptr_u *)&g_14875b8e8 = (void *)&g_14875b8d0;
    *(ptr_u *)&g_14875b8f0 = (void *)sub_145d55350;
    *(ptr_u *)&g_14875b8b8 = (void *)&g_14875b8a0;
    *(ptr_u *)&g_14875b900 = (void *)sub_145d553b0;
    *(ptr_u *)&g_14875b908 = (void *)&g_14875b8f0;
    *(ptr_u *)&g_14875b920 = (void *)sub_145d55470;
    *(ptr_u *)&g_14875b8d8 = (void *)&g_14875b8c0;
    *(ptr_u *)&g_14875b910 = (void *)sub_145d55410;
    *(ptr_u *)&g_14875b928 = (void *)&g_14875b910;
    *(ptr_u *)&g_14875b930 = (void *)sub_145d554d0;
    *(ptr_u *)&g_14875b8f8 = (void *)&g_14875b8e0;
    *(ptr_u *)&g_14875b940 = (void *)sub_145d55530;
    *(ptr_u *)&g_14875b948 = (void *)&g_14875b930;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875b940;
    *(ptr_u *)&g_14875b918 = (void *)&g_14875b900;
    *(ptr_u *)&g_14875b938 = (void *)&g_14875b920;
    ((struct class_1463fb170 *)((struct class_1463fb170 *)&g_148f029d8))->ctor();
    atexit(sub_1433b70b0);
    ((struct class_1463fba10 *)((struct class_1463fba10 *)&g_14875b960))->ctor();
    atexit(sub_1433b70c0);
    ((struct class_1463fc2e0 *)((struct class_1463fc2e0 *)&g_149dc5c50))->ctor();
    atexit(sub_1433b70d0);
    *(uint64_u *)&g_14875b9a0 = 127;
    *(uint64_u *)&g_14875b998 = 0xffffffff00000000;
    *(uint32_u *)&g_14875b9a8 = 0;
    *(uint32_u *)&g_14875b9b4 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14875b9c0))->ctor(0xa7bd1d3c);
    *(ptr_u *)&g_14875b9c0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14875b9f0 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14875b9c0))->vf0();
    atexit(sub_1433b70e0);
    *(uint64_u *)&g_14875ba00 = 8;
    *(uint64_u *)&g_14875ba10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875ba10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875baa0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875baa0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875bb30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875bb30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875bbc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875bbc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875bc50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875bc50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875bce0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875bce0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875bd70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875bd70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875be00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875be00)) + 8) = 0x8080808080808080;
    atexit(sub_1433b70f0);
    *(uint64_u *)&g_14875be98 = 127;
    *(uint64_u *)&g_14875be90 = 0xffffffff00000000;
    *(uint32_u *)&g_14875bea0 = 0;
    *(uint32_u *)&g_14875beac = 1000;
    ((struct class_1463fc760 *)((struct class_1463fc760 *)&g_14875beb0))->ctor();
    atexit(sub_1433b7200);
    ((struct class_1463fcba0 *)((struct class_1463fcba0 *)&g_14875bec0))->ctor();
    atexit(sub_1433b7210);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875bf08 = (void *)sub_145d55590;
    *(ptr_u *)&g_14875bf18 = (void *)sub_145d555a0;
    *(ptr_u *)&g_14875bf28 = (void *)sub_145d555b0;
    *(ptr_u *)&g_14875bf20 = (void *)&g_14875bf08;
    *(ptr_u *)&g_14875bf38 = (void *)sub_145d555c0;
    *(ptr_u *)&g_14875bf48 = (void *)sub_145d555d0;
    *(ptr_u *)&g_14875bf40 = (void *)&g_14875bf28;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875bf48;
    *(uint64_u *)&g_14875bf10 = v2;
    *(ptr_u *)&g_14875bf30 = (void *)&g_14875bf18;
    *(ptr_u *)&g_14875bf50 = (void *)&g_14875bf38;
    ((struct class_1463fd1d0 *)((struct class_1463fd1d0 *)&g_14875bf58))->ctor();
    atexit(sub_1433b7220);
    ((struct class_1463fd610 *)((struct class_1463fd610 *)&g_14875bf70))->ctor();
    atexit(sub_1433b7230);
    ((struct class_1463fd630 *)((struct class_1463fd630 *)&g_14875bf88))->ctor();
    atexit(sub_1433b7240);
    ((struct class_1463fda90 *)((struct class_1463fda90 *)&g_14875bfd0))->ctor();
    return atexit(sub_1433b7250);
}
