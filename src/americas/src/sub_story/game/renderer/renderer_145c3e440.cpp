#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3e440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/task/ai_141d312e0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_141dde200.h"
#include "americas/src/sub_story/game/peds/peds_142075b30.h"
#include "americas/src/sub_story/game/system/system_143ae1160.h"
#include "americas/src/sub_story/game/system/system_143ae1170.h"
#include "americas/src/sub_story/game/system/system_143ae1230.h"
#include "americas/src/sub_story/game/system/system_143ae1240.h"
#include "americas/src/sub_story/game/system/system_143ae1250.h"
#include "americas/src/sub_story/game/system/system_143ae1260.h"
#include "americas/src/sub_story/game/system/system_143ae12a0.h"
#include "americas/src/sub_story/game/system/system_143ae12e0.h"
#include "americas/src/sub_story/game/system/system_143ae12f0.h"
#include "americas/src/sub_story/game/system/system_143ae1300.h"
#include "americas/src/sub_story/game/scene/scene_143ae1bb0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/peds/peds_143b0fb80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1458869c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886a20.h"
#include "americas/src/sub_story/game/scene/scene_1458f3fc0.h"
#include "americas/src/sub_story/game/audio/audio_1458f6690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b610.h"
#include "americas/src/sub_story/game/scene/scene_14591f910.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a7b0.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f850.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f860.h"
#include "americas/src/sub_story/game/stats/stats_145d9f8c0.h"
#include "americas/src/sub_story/game/stats/stats_145d9f920.h"
#include "americas/src/sub_story/game/stats/stats_145d9f980.h"

void sub_145c3e440(void)
{
    uint64_t v1, v2, v4, v5, v7;
    void *v3;
    struct s_145c3e440_35 *v6;

    *(uint32_u *)&g_1492510ac = 0;
    *(uint8_t *)&g_1492510b0 = 0;
    atexit(sub_143ae1160);
    *(uint128_u *)&g_1492510b8 = 0;
    atexit(sub_143ae1170);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149251238 = (void *)sub_145d9f850;
    *(ptr_u *)&g_149251248 = (void *)sub_143ae1230;
    *(ptr_u *)&g_149251270 = (void *)sub_14591b610;
    *(ptr_u *)&g_149251250 = (void *)&g_149251238;
    *(ptr_u *)&g_149251260 = (void *)sub_1458f6690;
    *(ptr_u *)&g_149251278 = (void *)&g_149251260;
    *(ptr_u *)&g_14abce390 = (void *)&g_149251270;
    *(uint64_u *)&g_149251240 = v1;
    *(ptr_u *)&g_149251268 = (void *)&g_149251248;
    ((struct class_1465608e0 *)((struct class_1465608e0 *)&g_149251280))->ctor();
    *(ptr_u *)&g_149251280 = (void *)&g_146529380;
    atexit(sub_143ae1240);
    *(uint64_u *)&g_1492512a8 = 127;
    *(uint64_u *)&g_1492512a0 = 0xffffffff00000000;
    *(uint32_u *)&g_1492512b0 = 0;
    *(uint64_u *)&g_149251368 = 0x300000003;
    *(uint32_u *)&g_1492512bc = 1000;
    *(uint64_u *)&g_149251380 = 0xe9754caf9c2b2d95;
    *(uint64_u *)&g_149251370 = 0x10123de9fd5f3248;
    *(uint64_u *)(((char *)((void *)&g_149251370)) + 8) = 0xfed4c1483a861bfa;
    atexit(sub_143ae1250);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_149251410 = 0;
    *(ptr_u *)&g_149251388 = (void *)sub_145d9f860;
    *(ptr_u *)&g_149251398 = (void *)sub_145d9f870;
    *(ptr_u *)&g_14abce390 = (void *)&g_149251398;
    *(ptr_u *)&g_1492513a0 = (void *)&g_149251388;
    *(uint64_u *)&g_149251390 = v2;
    atexit(sub_143ae1260);
    *(uint128_u *)&g_149251420 = 0;
    atexit(sub_143ae12a0);
    *(uint64_u *)&g_149251438 = 127;
    *(uint64_u *)&g_149251430 = 0xffffffff00000000;
    *(uint32_u *)&g_149251440 = 0;
    *(uint32_u *)&g_14925144c = 1000;
    *(uint64_u *)&g_149251458 = 127;
    *(uint64_u *)&g_149251450 = 0xffffffff00000000;
    *(uint32_u *)&g_149251460 = 0;
    *(uint32_u *)&g_14925146c = 1000;
    *(uint32_u *)&g_149251470 = 0x2e2f82ad;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5192;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149251478))->ctor(0x76569dcb);
    *(ptr_u *)&g_149251478 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1492514a8 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_149251478))->vf0();
    atexit(sub_143ae12e0);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149251510 = (void *)sub_145d9f880;
    *(ptr_u *)&g_149251520 = (void *)sub_145d9f890;
    *(ptr_u *)&g_14abce390 = (void *)&g_149251520;
    *(ptr_u *)&g_149251528 = (void *)&g_149251510;
    *(uint64_u *)&g_149251518 = v5;
    ((struct class_146528d50 *)((struct class_146528d50 *)&g_149251588))->ctor();
    atexit(sub_143ae12f0);
    *(uint64_u *)&g_1492515f8 = 0;
    v6 = (struct s_145c3e440_35 *)sub_144f97130(48);
    v6->f0x0_64 = (uint64_t)v6;
    v6->f0x8_64 = (uint64_t)v6;
    v6->f0x10_64 = (uint64_t)v6;
    v6->f0x18_16 = 257;
    *(ptr_u *)&g_1492515f0 = v6;
    atexit(sub_143ae1300);
    *(uint64_u *)&g_149251608 = 127;
    *(uint64_u *)&g_149251600 = 0xffffffff00000000;
    *(uint64_u *)&g_1492516d8 = 0;
    *(uint64_u *)&g_1492516e8 = 0;
    *(uint64_u *)&g_149251700 = 0;
    *(uint64_u *)&g_149251710 = 0;
    *(uint64_u *)&g_149251720 = 0;
    *(uint64_u *)&g_149251740 = 0;
    *(uint64_u *)&g_149251730 = 0;
    *(uint64_u *)&g_149251750 = 0;
    *(uint32_u *)&g_149251610 = 0;
    *(uint32_u *)&g_14925161c = 1000;
    *(ptr_u *)&g_1492516e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492516f0 = (void *)sub_140004380;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149251770 = (void *)sub_145d9f8b0;
    *(ptr_u *)&g_149251738 = (void *)sub_144084030;
    *(ptr_u *)&g_149251758 = (void *)sub_144084030;
    *(ptr_u *)&g_149251708 = (void *)sub_140004380;
    *(ptr_u *)&g_149251780 = (void *)sub_145886a30;
    *(ptr_u *)&g_149251788 = (void *)&g_149251770;
    *(ptr_u *)&g_149251718 = (void *)sub_140004380;
    *(ptr_u *)&g_1492517b0 = (void *)sub_145b7a7b0;
    *(ptr_u *)&g_149251728 = (void *)sub_144084070;
    *(ptr_u *)&g_149251748 = (void *)sub_144084070;
    *(ptr_u *)&g_1492517c0 = (void *)sub_14591f980;
    *(ptr_u *)&g_149251760 = (void *)sub_145d9f8a0;
    *(uint64_u *)&g_149251768 = v7;
    *(ptr_u *)&g_1492517f0 = (void *)sub_145d9f920;
    *(ptr_u *)&g_149251778 = (void *)&g_149251760;
    *(ptr_u *)&g_149251790 = (void *)sub_1458869c0;
    *(ptr_u *)&g_149251800 = (void *)sub_145d9f980;
    *(ptr_u *)&g_149251798 = (void *)&g_149251780;
    *(ptr_u *)&g_1492517a0 = (void *)sub_145d9f8c0;
    *(ptr_u *)&g_1492517a8 = (void *)&g_149251790;
    *(ptr_u *)&g_149251830 = (void *)sub_1458f4110;
    *(ptr_u *)&g_1492517b8 = (void *)&g_1492517a0;
    *(ptr_u *)&g_1492517d0 = (void *)sub_14591f910;
    *(ptr_u *)&g_1492517c8 = (void *)&g_1492517b0;
    *(ptr_u *)&g_149251840 = (void *)sub_1458f4030;
    *(ptr_u *)&g_1492517d8 = (void *)&g_1492517c0;
    *(ptr_u *)&g_1492517e0 = (void *)sub_1458f40f0;
    *(ptr_u *)&g_1492517e8 = (void *)&g_1492517d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149251850;
    *(ptr_u *)&g_1492517f8 = (void *)&g_1492517e0;
    *(ptr_u *)&g_149251810 = (void *)sub_1458f41b0;
    *(ptr_u *)&g_149251808 = (void *)&g_1492517f0;
    *(ptr_u *)&g_149251818 = (void *)&g_149251800;
    *(ptr_u *)&g_149251820 = (void *)sub_1458f4200;
    *(ptr_u *)&g_149251828 = (void *)&g_149251810;
    *(ptr_u *)&g_149251838 = (void *)&g_149251820;
    *(ptr_u *)&g_149251850 = (void *)sub_1458f3fc0;
    *(ptr_u *)&g_149251848 = (void *)&g_149251830;
    *(ptr_u *)&g_149251858 = (void *)&g_149251840;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(48, 80, 192);
    }
    if (*(uint64_u *)v4 == 0) {
        *(uint8_t *)&g_149251860 = 0;
    }
    return;
}
