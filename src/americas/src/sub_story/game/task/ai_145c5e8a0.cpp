#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5e8a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/task/ai_1406265b0.h"
#include "americas/src/sub_story/game/camera/camera_140747060.h"
#include "americas/src/sub_story/game/script/script_14074cdc0.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/animation/animation_141104b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141b5ce30.h"
#include "americas/src/sub_story/game/peds/peds_141c39090.h"
#include "americas/src/sub_story/game/task/ai_141d2ed80.h"
#include "americas/src/sub_story/game/task/ai_141d2ee20.h"
#include "americas/src/sub_story/game/system/system_141e85e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3bd0.h"
#include "americas/src/sub_story/game/scene/scene_143091cd0.h"
#include "americas/src/sub_story/game/scene/scene_143091ce0.h"
#include "americas/src/sub_story/game/scene/scene_143091cf0.h"
#include "americas/src/sub_story/game/scene/scene_143091d30.h"
#include "americas/src/sub_story/game/scene/scene_143091e00.h"
#include "americas/src/sub_story/game/scene/scene_143091e10.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c250.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458bc9d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bca30.h"
#include "americas/src/sub_story/game/peds/peds_1458c7330.h"
#include "americas/src/sub_story/game/audio/audio_1458f3750.h"
#include "americas/src/sub_story/game/audio/audio_1458f3820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459001c0.h"
#include "americas/src/sub_story/game/scene/scene_145917330.h"
#include "americas/src/sub_story/game/scene/scene_14591f880.h"
#include "americas/src/sub_story/game/text/text_1459649f0.h"
#include "americas/src/sub_story/game/peds/peds_14598bd90.h"
#include "americas/src/sub_story/game/network/network_1459a0a30.h"
#include "americas/src/sub_story/game/peds/peds_1459e45f0.h"
#include "americas/src/sub_story/game/animation/animation_145a88e80.h"
#include "americas/src/sub_story/game/task/ai_145a92380.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a490.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c5b0.h"
#include "americas/src/sub_story/game/task/ai_145c5fd10.h"
#include "americas/src/sub_story/game/task/ai_145c5fdc0.h"
#include "americas/src/sub_story/game/peds/peds_145d28f90.h"
#include "americas/src/sub_story/game/peds/peds_145d28fa0.h"
#include "americas/src/sub_story/game/peds/peds_145d28ff0.h"
#include "americas/src/sub_story/game/peds/peds_145d29040.h"
#include "americas/src/sub_story/game/peds/peds_145d290e0.h"
#include "americas/src/sub_story/game/peds/peds_145d290f0.h"
#include "americas/src/sub_story/game/peds/peds_145d29110.h"
#include "americas/src/sub_story/game/peds/peds_145d29120.h"
#include "americas/src/sub_story/game/peds/peds_145d29130.h"
#include "americas/src/sub_story/game/peds/peds_145d29150.h"
#include "americas/src/sub_story/game/peds/peds_145d291b0.h"
#include "americas/src/sub_story/game/peds/peds_145d29210.h"
#include "americas/src/sub_story/game/peds/peds_145d29270.h"
#include "americas/src/sub_story/game/peds/peds_145d292c0.h"
#include "americas/src/sub_story/game/peds/peds_145d292d0.h"
#include "americas/src/sub_story/game/peds/peds_145d292e0.h"
#include "americas/src/sub_story/game/peds/peds_145d292f0.h"
#include "americas/src/sub_story/game/peds/peds_145d29300.h"

uint64_t sub_145c5e8a0(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f049d0 = (void *)sub_145a92470;
    *(ptr_u *)&g_147f049e0 = (void *)sub_145a92400;
    *(uint64_u *)&g_147f049f0 = 0;
    *(uint64_u *)&g_147f04a00 = 0;
    *(uint64_u *)&g_147f04a10 = 0;
    *(uint64_u *)&g_147f04a20 = 0;
    *(uint64_u *)&g_147f04a30 = 0;
    *(uint64_u *)&g_147f04a40 = 0;
    *(uint64_u *)&g_147f04a70 = 0;
    *(uint64_u *)&g_147f04aa0 = 0;
    *(ptr_u *)&g_147f049e8 = (void *)&g_147f049d0;
    *(uint64_u *)&g_147f04ab0 = 0;
    *(uint64_u *)&g_147f04a50 = 0;
    *(uint64_u *)&g_147f04a60 = 0;
    *(uint64_u *)&g_147f04a80 = 0;
    *(uint64_u *)&g_147f04a90 = 0;
    *(ptr_u *)&g_147f04a58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04a68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04a88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04a98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f049f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04a38 = (void *)sub_140004380;
    *(uint64_u *)&g_147f049d8 = v1;
    *(ptr_u *)&g_147f04a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04a08 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04a18 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04a28 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04a48 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04ae0 = (void *)sub_145900750;
    *(ptr_u *)&g_147f04aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04af0 = (void *)sub_1459006c0;
    *(ptr_u *)&g_147f04ac0 = (void *)sub_1459007a0;
    *(ptr_u *)&g_147f04ac8 = (void *)&g_147f049e0;
    *(ptr_u *)&g_147f04b20 = (void *)sub_145900a30;
    *(ptr_u *)&g_147f04ad0 = (void *)sub_145900940;
    *(ptr_u *)&g_147f04ad8 = (void *)&g_147f04ac0;
    *(ptr_u *)&g_147f04ae8 = (void *)&g_147f04ad0;
    *(ptr_u *)&g_147f04b30 = (void *)sub_145900a80;
    *(ptr_u *)&g_147f04b00 = (void *)sub_145900990;
    *(ptr_u *)&g_147f04af8 = (void *)&g_147f04ae0;
    *(ptr_u *)&g_147f04b08 = (void *)&g_147f04af0;
    *(ptr_u *)&g_147f04b60 = (void *)sub_145900ad0;
    *(ptr_u *)&g_147f04b10 = (void *)sub_1459009e0;
    *(ptr_u *)&g_147f04b18 = (void *)&g_147f04b00;
    *(ptr_u *)&g_147f04b28 = (void *)&g_147f04b10;
    *(ptr_u *)&g_147f04b70 = (void *)sub_1459005b0;
    *(ptr_u *)&g_147f04b40 = (void *)sub_1459008e0;
    *(ptr_u *)&g_147f04b38 = (void *)&g_147f04b20;
    *(ptr_u *)&g_147f04b48 = (void *)&g_147f04b30;
    *(ptr_u *)&g_147f04ba0 = (void *)sub_145900f20;
    *(ptr_u *)&g_147f04b50 = (void *)sub_145900860;
    *(ptr_u *)&g_147f04b58 = (void *)&g_147f04b40;
    *(ptr_u *)&g_147f04b68 = (void *)&g_147f04b50;
    *(ptr_u *)&g_147f04bb0 = (void *)sub_145900b20;
    *(ptr_u *)&g_147f04b80 = (void *)sub_145900f70;
    *(ptr_u *)&g_147f04b78 = (void *)&g_147f04b60;
    *(ptr_u *)&g_147f04b88 = (void *)&g_147f04b70;
    *(ptr_u *)&g_147f04be0 = (void *)sub_145900bc0;
    *(ptr_u *)&g_147f04b90 = (void *)sub_145900ed0;
    *(ptr_u *)&g_147f04b98 = (void *)&g_147f04b80;
    *(ptr_u *)&g_147f04ba8 = (void *)&g_147f04b90;
    *(ptr_u *)&g_147f04bf0 = (void *)sub_1459007f0;
    *(ptr_u *)&g_147f04bc0 = (void *)sub_145900b70;
    *(ptr_u *)&g_147f04bb8 = (void *)&g_147f04ba0;
    *(ptr_u *)&g_147f04bc8 = (void *)&g_147f04bb0;
    *(ptr_u *)&g_147f04c20 = (void *)sub_145900560;
    *(ptr_u *)&g_147f04bd0 = (void *)sub_145900df0;
    *(ptr_u *)&g_147f04bd8 = (void *)&g_147f04bc0;
    *(ptr_u *)&g_147f04be8 = (void *)&g_147f04bd0;
    *(ptr_u *)&g_147f04c30 = (void *)sub_145901100;
    *(ptr_u *)&g_147f04c00 = (void *)sub_145900c10;
    *(ptr_u *)&g_147f04bf8 = (void *)&g_147f04be0;
    *(ptr_u *)&g_147f04c08 = (void *)&g_147f04bf0;
    *(ptr_u *)&g_147f04c60 = (void *)sub_145900d50;
    *(ptr_u *)&g_147f04c10 = (void *)sub_145900c60;
    *(ptr_u *)&g_147f04c18 = (void *)&g_147f04c00;
    *(ptr_u *)&g_147f04c28 = (void *)&g_147f04c10;
    *(ptr_u *)&g_147f04c70 = (void *)sub_145901040;
    *(ptr_u *)&g_147f04c40 = (void *)sub_145900cb0;
    *(ptr_u *)&g_147f04c38 = (void *)&g_147f04c20;
    *(ptr_u *)&g_147f04c48 = (void *)&g_147f04c30;
    *(ptr_u *)&g_147f04ca0 = (void *)sub_145d28f90;
    *(ptr_u *)&g_147f04c50 = (void *)sub_145900d00;
    *(ptr_u *)&g_147f04c58 = (void *)&g_147f04c40;
    *(ptr_u *)&g_147f04c68 = (void *)&g_147f04c50;
    *(ptr_u *)&g_147f04cb0 = (void *)sub_1458c73b0;
    *(ptr_u *)&g_147f04c80 = (void *)sub_145900fd0;
    *(ptr_u *)&g_147f04c78 = (void *)&g_147f04c60;
    *(ptr_u *)&g_147f04c88 = (void *)&g_147f04c70;
    *(ptr_u *)&g_147f04ce0 = (void *)sub_145901160;
    *(ptr_u *)&g_147f04c90 = (void *)sub_145900da0;
    *(ptr_u *)&g_147f04c98 = (void *)&g_147f04c80;
    *(ptr_u *)&g_147f04ca8 = (void *)&g_147f04c90;
    *(ptr_u *)&g_147f04cf0 = (void *)sub_145901090;
    *(ptr_u *)&g_147f04cc0 = (void *)sub_1458c7330;
    *(ptr_u *)&g_147f04cb8 = (void *)&g_147f04ca0;
    *(ptr_u *)&g_147f04cc8 = (void *)&g_147f04cb0;
    *(ptr_u *)&g_147f04d20 = (void *)sub_14598bf80;
    *(ptr_u *)&g_147f04cd0 = (void *)sub_1459011f0;
    *(ptr_u *)&g_147f04cd8 = (void *)&g_147f04cc0;
    *(ptr_u *)&g_147f04ce8 = (void *)&g_147f04cd0;
    *(ptr_u *)&g_147f04d30 = (void *)sub_14598bfd0;
    *(ptr_u *)&g_147f04d00 = (void *)sub_145900240;
    *(ptr_u *)&g_147f04cf8 = (void *)&g_147f04ce0;
    *(ptr_u *)&g_147f04d08 = (void *)&g_147f04cf0;
    *(ptr_u *)&g_147f04d60 = (void *)sub_14598c180;
    *(ptr_u *)&g_147f04d10 = (void *)sub_14598bf30;
    *(ptr_u *)&g_147f04d18 = (void *)&g_147f04d00;
    *(ptr_u *)&g_147f04d28 = (void *)&g_147f04d10;
    *(ptr_u *)&g_147f04d70 = (void *)sub_14598c110;
    *(ptr_u *)&g_147f04d40 = (void *)sub_14598c020;
    *(ptr_u *)&g_147f04d38 = (void *)&g_147f04d20;
    *(ptr_u *)&g_147f04d48 = (void *)&g_147f04d30;
    *(ptr_u *)&g_147f04da0 = (void *)sub_14598be10;
    *(ptr_u *)&g_147f04d50 = (void *)sub_14598c210;
    *(ptr_u *)&g_147f04d58 = (void *)&g_147f04d40;
    *(ptr_u *)&g_147f04d68 = (void *)&g_147f04d50;
    *(ptr_u *)&g_147f04d80 = (void *)sub_14598c070;
    *(ptr_u *)&g_147f04d78 = (void *)&g_147f04d60;
    *(ptr_u *)&g_147f04d88 = (void *)&g_147f04d70;
    *(ptr_u *)&g_147f04d90 = (void *)sub_14598c0c0;
    *(ptr_u *)&g_147f04d98 = (void *)&g_147f04d80;
    *(ptr_u *)&g_147f04da8 = (void *)&g_147f04d90;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f04da0;
    ((struct class_1463c1250 *)((struct class_1463c1250 *)&g_14a9514e8))->ctor();
    atexit(sub_143091cd0);
    ((struct class_1463c17b0 *)((struct class_1463c17b0 *)&g_149e3f7a8))->ctor();
    atexit(sub_143091ce0);
    ((struct class_1463c1d30 *)((struct class_1463c1d30 *)&g_1492dd8e8))->ctor();
    atexit(sub_143091cf0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f04e10 = 0;
    *(uint64_u *)&g_147f04e20 = 0;
    *(uint64_u *)&g_147f04e30 = 0;
    *(ptr_u *)&g_147f04e18 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04e50 = (void *)sub_1459e49f0;
    *(ptr_u *)&g_147f04e70 = (void *)sub_1459e4840;
    *(ptr_u *)&g_147f04e28 = (void *)sub_145b6c5b0;
    *(ptr_u *)&g_147f04e60 = (void *)sub_1459e47f0;
    *(ptr_u *)&g_147f04e80 = (void *)sub_1459e4890;
    *(ptr_u *)&g_147f04e38 = (void *)sub_145a88e80;
    *(ptr_u *)&g_147f04e90 = (void *)sub_1459e48e0;
    *(ptr_u *)&g_147f04eb0 = (void *)sub_1459e49a0;
    *(ptr_u *)&g_147f04e40 = (void *)sub_1459e47a0;
    *(uint64_u *)&g_147f04e48 = v2;
    *(ptr_u *)&g_147f04ea0 = (void *)sub_1459e46a0;
    *(ptr_u *)&g_147f04ec0 = (void *)sub_1459e4930;
    *(ptr_u *)&g_147f04e58 = (void *)&g_147f04e40;
    *(ptr_u *)&g_147f04e68 = (void *)&g_147f04e50;
    *(ptr_u *)&g_147f04ed0 = (void *)sub_1459e45f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f04ed0;
    *(ptr_u *)&g_147f04e78 = (void *)&g_147f04e60;
    *(ptr_u *)&g_147f04e88 = (void *)&g_147f04e70;
    *(ptr_u *)&g_147f04e98 = (void *)&g_147f04e80;
    *(ptr_u *)&g_147f04ea8 = (void *)&g_147f04e90;
    *(ptr_u *)&g_147f04eb8 = (void *)&g_147f04ea0;
    *(ptr_u *)&g_147f04ec8 = (void *)&g_147f04eb0;
    *(v256_t *)&g_147f04de0 = v256(0xb70e81e9b70e81e9, 0xb70e81e9b70e81e9, 0xb70e81e9b70e81e9, 0xb70e81e9b70e81e9);
    *(uint64_u *)&g_147f04e00 = 0xb70e81e9b70e81e9;
    *(uint64_u *)(((char *)((void *)&g_147f04e00)) + 8) = 0xb70e81e9b70e81e9;
    *(ptr_u *)&g_147f04ed8 = (void *)&g_147f04ec0;
    ((struct class_1463c2290 *)((struct class_1463c2290 *)&g_1492de9e0))->ctor();
    atexit(sub_143091d30);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f04ee0 = (void *)sub_145d28fa0;
    *(ptr_u *)&g_147f04ef0 = (void *)sub_145d28fb0;
    *(ptr_u *)&g_147f04f10 = (void *)sub_145d28fd0;
    *(ptr_u *)&g_147f04ef8 = (void *)&g_147f04ee0;
    *(ptr_u *)&g_147f04f00 = (void *)sub_145d28fc0;
    *(ptr_u *)&g_147f04f20 = (void *)sub_145d28fe0;
    *(ptr_u *)&g_147f04f18 = (void *)&g_147f04f00;
    *(ptr_u *)&g_147f04f30 = (void *)sub_145d28ff0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f04f30;
    *(uint64_u *)&g_147f04ee8 = v3;
    *(ptr_u *)&g_147f04f38 = (void *)&g_147f04f20;
    *(ptr_u *)&g_147f04f08 = (void *)&g_147f04ef0;
    *(ptr_u *)&g_147f04f28 = (void *)&g_147f04f10;
    sub_145c5fd20();
    atexit(sub_143091e00);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f04fc8 = 0;
    *(uint64_u *)&g_147f05000 = 0;
    *(uint64_u *)&g_147f05010 = 0;
    *(uint64_u *)&g_147f05020 = 0;
    *(uint64_u *)&g_147f05040 = 0;
    *(uint64_u *)&g_147f05050 = 0;
    *(uint64_u *)&g_147f05030 = 0;
    *(uint64_u *)&g_147f04fe0 = 0;
    *(uint64_u *)&g_147f04ff0 = 0;
    *(uint64_u *)&g_147f05060 = 0;
    *(uint64_u *)&g_147f05070 = 0;
    *(uint64_u *)&g_147f05080 = 0;
    *(uint64_u *)&g_147f05090 = 0;
    *(uint64_u *)&g_147f050a0 = 0;
    *(uint64_u *)&g_147f050b0 = 0;
    *(uint64_u *)&g_147f050c0 = 0;
    *(uint64_u *)&g_147f050d0 = 0;
    *(uint64_u *)&g_147f050e0 = 0;
    *(uint64_u *)&g_147f050f0 = 0;
    *(uint64_u *)&g_147f05100 = 0;
    *(uint64_u *)&g_147f05110 = 0;
    *(uint64_u *)&g_147f05120 = 0;
    *(uint64_u *)&g_147f05130 = 0;
    *(uint64_u *)&g_147f05140 = 0;
    *(uint64_u *)&g_147f05150 = 0;
    *(uint64_u *)&g_147f05160 = 0;
    *(uint64_u *)&g_147f05170 = 0;
    *(uint64_u *)&g_147f05180 = 0;
    *(uint64_u *)&g_147f05190 = 0;
    *(uint64_u *)&g_147f051a0 = 0;
    *(uint64_u *)&g_147f051b0 = 0;
    *(uint64_u *)&g_147f051c0 = 0;
    *(uint64_u *)&g_147f051d0 = 0;
    *(uint64_u *)&g_147f051e0 = 0;
    *(uint64_u *)&g_147f051f0 = 0;
    *(uint64_u *)&g_147f05200 = 0;
    *(uint64_u *)&g_147f05210 = 0;
    *(uint64_u *)&g_147f05630 = 0;
    *(ptr_u *)&g_147f04fe8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04ff8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05068 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05078 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05088 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05098 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f050a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f050b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f050c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f050d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f050e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f050f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05108 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05118 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05128 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05138 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05148 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05158 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05168 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05178 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05188 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05198 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f051a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f051b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f051c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f051d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f051e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f051f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f05208 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f05218 = (void *)sub_144083f30;
    *(uint32_u *)&g_147f05638 = 0;
    *(ptr_u *)&g_147f04fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05038 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05230 = (void *)sub_145d29050;
    *(ptr_u *)&g_147f05008 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05018 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05028 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05048 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05058 = (void *)sub_140004380;
    *(ptr_u *)&g_147f05240 = (void *)sub_145d29060;
    *(ptr_u *)&g_147f05248 = (void *)&g_147f05230;
    *(ptr_u *)&g_147f05220 = (void *)sub_145d29040;
    *(ptr_u *)&g_147f05270 = (void *)sub_145d29090;
    *(uint64_u *)&g_147f05228 = v4;
    *(ptr_u *)&g_147f05238 = (void *)&g_147f05220;
    *(ptr_u *)&g_147f05280 = (void *)sub_145d290a0;
    *(ptr_u *)&g_147f05250 = (void *)sub_145d29070;
    *(ptr_u *)&g_147f05258 = (void *)&g_147f05240;
    *(ptr_u *)&g_147f052b0 = (void *)sub_145d290d0;
    *(ptr_u *)&g_147f05260 = (void *)sub_145d29080;
    *(ptr_u *)&g_147f05268 = (void *)&g_147f05250;
    *(ptr_u *)&g_147f05278 = (void *)&g_147f05260;
    *(ptr_u *)&g_147f052c0 = (void *)sub_145964d60;
    *(ptr_u *)&g_147f05290 = (void *)sub_145d290b0;
    *(ptr_u *)&g_147f05288 = (void *)&g_147f05270;
    *(ptr_u *)&g_147f05298 = (void *)&g_147f05280;
    *(ptr_u *)&g_147f052f0 = (void *)sub_145d290f0;
    *(ptr_u *)&g_147f052a0 = (void *)sub_145d290c0;
    *(ptr_u *)&g_147f052a8 = (void *)&g_147f05290;
    *(ptr_u *)&g_147f052b8 = (void *)&g_147f052a0;
    *(ptr_u *)&g_147f05300 = (void *)sub_145d29100;
    *(ptr_u *)&g_147f052d0 = (void *)sub_145d290e0;
    *(ptr_u *)&g_147f052c8 = (void *)&g_147f052b0;
    *(ptr_u *)&g_147f052d8 = (void *)&g_147f052c0;
    *(ptr_u *)&g_147f05330 = (void *)sub_145965350;
    *(ptr_u *)&g_147f052e0 = (void *)sub_145965230;
    *(ptr_u *)&g_147f052e8 = (void *)&g_147f052d0;
    *(ptr_u *)&g_147f052f8 = (void *)&g_147f052e0;
    *(ptr_u *)&g_147f05340 = (void *)sub_145d29120;
    *(ptr_u *)&g_147f05310 = (void *)sub_145964cf0;
    *(ptr_u *)&g_147f05308 = (void *)&g_147f052f0;
    *(ptr_u *)&g_147f05318 = (void *)&g_147f05300;
    *(ptr_u *)&g_147f05370 = (void *)sub_1459651e0;
    *(ptr_u *)&g_147f05320 = (void *)sub_145d29110;
    *(ptr_u *)&g_147f05328 = (void *)&g_147f05310;
    *(ptr_u *)&g_147f05338 = (void *)&g_147f05320;
    *(ptr_u *)&g_147f05380 = (void *)sub_145d29130;
    *(ptr_u *)&g_147f05350 = (void *)sub_145964d80;
    *(ptr_u *)&g_147f05348 = (void *)&g_147f05330;
    *(ptr_u *)&g_147f05358 = (void *)&g_147f05340;
    *(ptr_u *)&g_147f053b0 = (void *)sub_14591f8f0;
    *(ptr_u *)&g_147f05360 = (void *)sub_145965190;
    *(ptr_u *)&g_147f05368 = (void *)&g_147f05350;
    *(ptr_u *)&g_147f05378 = (void *)&g_147f05360;
    *(ptr_u *)&g_147f053c0 = (void *)sub_14591f880;
    *(ptr_u *)&g_147f05390 = (void *)sub_145d29140;
    *(ptr_u *)&g_147f05388 = (void *)&g_147f05370;
    *(ptr_u *)&g_147f05398 = (void *)&g_147f05380;
    *(ptr_u *)&g_147f053f0 = (void *)sub_145d29150;
    *(ptr_u *)&g_147f053a0 = (void *)sub_1459173c0;
    *(ptr_u *)&g_147f053a8 = (void *)&g_147f05390;
    *(ptr_u *)&g_147f053b8 = (void *)&g_147f053a0;
    *(ptr_u *)&g_147f05400 = (void *)sub_1459173e0;
    *(ptr_u *)&g_147f053d0 = (void *)sub_1458bca40;
    *(ptr_u *)&g_147f053c8 = (void *)&g_147f053b0;
    *(ptr_u *)&g_147f053d8 = (void *)&g_147f053c0;
    *(ptr_u *)&g_147f05430 = (void *)sub_1458f3830;
    *(ptr_u *)&g_147f053e0 = (void *)sub_1458bc9d0;
    *(ptr_u *)&g_147f053e8 = (void *)&g_147f053d0;
    *(ptr_u *)&g_147f053f8 = (void *)&g_147f053e0;
    *(ptr_u *)&g_147f05440 = (void *)sub_1458f37c0;
    *(ptr_u *)&g_147f05410 = (void *)sub_145964de0;
    *(ptr_u *)&g_147f05408 = (void *)&g_147f053f0;
    *(ptr_u *)&g_147f05418 = (void *)&g_147f05400;
    *(ptr_u *)&g_147f05470 = (void *)sub_1459a0aa0;
    *(ptr_u *)&g_147f05420 = (void *)sub_145917330;
    *(ptr_u *)&g_147f05428 = (void *)&g_147f05410;
    *(ptr_u *)&g_147f05438 = (void *)&g_147f05420;
    *(ptr_u *)&g_147f05480 = (void *)sub_1459a0a30;
    *(ptr_u *)&g_147f05450 = (void *)sub_145d291b0;
    *(ptr_u *)&g_147f05448 = (void *)&g_147f05430;
    *(ptr_u *)&g_147f05458 = (void *)&g_147f05440;
    *(ptr_u *)&g_147f054b0 = (void *)sub_145d29270;
    *(ptr_u *)&g_147f05460 = (void *)sub_1458f3750;
    *(ptr_u *)&g_147f05468 = (void *)&g_147f05450;
    *(ptr_u *)&g_147f05478 = (void *)&g_147f05460;
    *(ptr_u *)&g_147f054c0 = (void *)sub_145d29280;
    *(ptr_u *)&g_147f05490 = (void *)sub_145d29210;
    *(ptr_u *)&g_147f05488 = (void *)&g_147f05470;
    *(ptr_u *)&g_147f05498 = (void *)&g_147f05480;
    *(ptr_u *)&g_147f054f0 = (void *)sub_145d292b0;
    *(ptr_u *)&g_147f054a0 = (void *)sub_145964f30;
    *(ptr_u *)&g_147f054a8 = (void *)&g_147f05490;
    *(ptr_u *)&g_147f054b8 = (void *)&g_147f054a0;
    *(ptr_u *)&g_147f05500 = (void *)sub_145965500;
    *(ptr_u *)&g_147f054d0 = (void *)sub_145d29290;
    *(ptr_u *)&g_147f054c8 = (void *)&g_147f054b0;
    *(ptr_u *)&g_147f054d8 = (void *)&g_147f054c0;
    *(ptr_u *)&g_147f05530 = (void *)sub_145965420;
    *(ptr_u *)&g_147f054e0 = (void *)sub_145d292a0;
    *(ptr_u *)&g_147f054e8 = (void *)&g_147f054d0;
    *(ptr_u *)&g_147f054f8 = (void *)&g_147f054e0;
    *(ptr_u *)&g_147f05540 = (void *)sub_145d292c0;
    *(ptr_u *)&g_147f05510 = (void *)sub_145965490;
    *(ptr_u *)&g_147f05508 = (void *)&g_147f054f0;
    *(ptr_u *)&g_147f05518 = (void *)&g_147f05500;
    *(ptr_u *)&g_147f05570 = (void *)sub_145964c00;
    *(ptr_u *)&g_147f05520 = (void *)sub_145965550;
    *(ptr_u *)&g_147f05528 = (void *)&g_147f05510;
    *(ptr_u *)&g_147f05538 = (void *)&g_147f05520;
    *(ptr_u *)&g_147f05580 = (void *)sub_1459650f0;
    *(ptr_u *)&g_147f05550 = (void *)sub_1459653d0;
    *(ptr_u *)&g_147f05548 = (void *)&g_147f05530;
    *(ptr_u *)&g_147f05558 = (void *)&g_147f05540;
    *(ptr_u *)&g_147f055b0 = (void *)sub_145965060;
    *(ptr_u *)&g_147f05560 = (void *)sub_145965290;
    *(ptr_u *)&g_147f05568 = (void *)&g_147f05550;
    *(ptr_u *)&g_147f05578 = (void *)&g_147f05560;
    *(ptr_u *)&g_147f055c0 = (void *)sub_145964eb0;
    *(ptr_u *)&g_147f05590 = (void *)sub_145d292d0;
    *(ptr_u *)&g_147f05588 = (void *)&g_147f05570;
    *(ptr_u *)&g_147f05598 = (void *)&g_147f05580;
    *(ptr_u *)&g_147f055f0 = (void *)sub_145964c50;
    *(ptr_u *)&g_147f055a0 = (void *)sub_145964e40;
    *(ptr_u *)&g_147f055a8 = (void *)&g_147f05590;
    *(ptr_u *)&g_147f055b8 = (void *)&g_147f055a0;
    *(ptr_u *)&g_147f05600 = (void *)sub_145d292e0;
    *(ptr_u *)&g_147f055d0 = (void *)sub_145964f80;
    *(ptr_u *)&g_147f055c8 = (void *)&g_147f055b0;
    *(ptr_u *)&g_147f055d8 = (void *)&g_147f055c0;
    *(ptr_u *)&g_147f055e0 = (void *)sub_145964ff0;
    *(ptr_u *)&g_147f055e8 = (void *)&g_147f055d0;
    *(ptr_u *)&g_147f055f8 = (void *)&g_147f055e0;
    *(ptr_u *)&g_147f05610 = (void *)sub_145964ca0;
    *(ptr_u *)&g_147f05608 = (void *)&g_147f055f0;
    *(ptr_u *)&g_147f05618 = (void *)&g_147f05600;
    *(ptr_u *)&g_147f05620 = (void *)sub_1459649f0;
    *(ptr_u *)&g_147f05628 = (void *)&g_147f05610;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f05620;
    atexit(sub_143091e10);
    sub_145c5fdc0(((struct s_1430925c0_0 *)(&g_147f05640)));
    atexit(sub_143091e30);
    ((struct class_1463c9570 *)((struct class_1463c9570 *)&g_149a62f80))->ctor();
    atexit(sub_143091e40);
    *(uint32_u *)&g_147f0a300 = 1;
    *(ptr_u *)&g_147f0a308 = (void *)sub_14074cdc0;
    *(uint32_u *)&g_147f0a310 = 1;
    *(ptr_u *)&g_147f0a318 = (void *)sub_14077bb40;
    *(uint32_u *)&g_147f0a320 = 2;
    *(ptr_u *)&g_147f0a328 = (void *)sub_14004d0d0;
    *(uint32_u *)&g_147f0a330 = 2;
    *(ptr_u *)&g_147f0a338 = (void *)sub_140747060;
    *(uint32_u *)&g_147f0a340 = 2;
    *(ptr_u *)&g_147f0a348 = (void *)sub_14047d4d0;
    *(uint32_u *)&g_147f0a350 = 2;
    *(ptr_u *)&g_147f0a358 = (void *)sub_1406265b0;
    *(uint32_u *)&g_147f0a360 = 2;
    *(ptr_u *)&g_147f0a368 = (void *)sub_1452be3a0;
    *(uint32_u *)&g_147f0a370 = 2;
    *(ptr_u *)&g_147f0a378 = (void *)sub_141ff3a80;
    *(uint32_u *)&g_147f0a380 = 2;
    *(ptr_u *)&g_147f0a388 = (void *)sub_141ff3ac0;
    *(uint32_u *)&g_147f0a390 = 2;
    *(ptr_u *)&g_147f0a398 = (void *)sub_1452be300;
    *(uint32_u *)&g_147f0a3a0 = 2;
    *(ptr_u *)&g_147f0a3a8 = (void *)sub_141104b00;
    *(uint32_u *)&g_147f0a3b0 = 2;
    *(ptr_u *)&g_147f0a3b8 = (void *)sub_141ff3bd0;
    *(uint32_u *)&g_147f0a3c0 = 3;
    *(ptr_u *)&g_147f0a3c8 = (void *)sub_14047d470;
    *(uint32_u *)&g_147f0a3d0 = 3;
    *(ptr_u *)&g_147f0a3d8 = (void *)sub_14047d5b0;
    *(uint32_u *)&g_147f0a3e0 = 3;
    *(ptr_u *)&g_147f0a3e8 = (void *)sub_1452be490;
    *(uint64_u *)&g_147f0a420 = 0x3f00000000000000;
    *(uint64_u *)&g_147f0a428 = 0;
    sub_1405d1570(&g_147f0a430);
    sub_145c5fd10(((struct s_1400feec0_32 *)(&g_147f0a438)));
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f0a440 = (void *)sub_145d292f0;
    *(ptr_u *)&g_147f0a450 = (void *)sub_145d29300;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0a450;
    *(ptr_u *)&g_147f0a458 = (void *)&g_147f0a440;
    *(uint64_u *)&g_147f0a448 = v5;
    return (uint64_t)&g_147f0a440;
}
