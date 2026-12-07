#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141b66d00.h"
#include "americas/src/sub_story/game/audio/audio_141d2fb40.h"
#include "americas/src/sub_story/game/audio/audio_141d30040.h"
#include "americas/src/sub_story/game/audio/audio_141d30220.h"
#include "americas/src/sub_story/game/audio/audio_141d30c20.h"
#include "americas/src/sub_story/game/audio/audio_141d30d60.h"
#include "americas/src/sub_story/game/audio/audio_141d30e00.h"
#include "americas/src/sub_story/game/audio/audio_141d30ea0.h"
#include "americas/src/sub_story/game/audio/audio_141d30f40.h"
#include "americas/src/sub_story/game/audio/audio_141d30fe0.h"
#include "americas/src/sub_story/game/audio/audio_141d44300.h"
#include "americas/src/sub_story/game/peds/peds_141d47ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe270.h"
#include "americas/src/sub_story/game/network/network_141dfe9e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe41d0.h"
#include "americas/src/sub_story/game/control/control_1420e75d0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_142648010.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee30.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee40.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee80.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee90.h"
#include "americas/src/sub_story/game/scene/scene_142e7eec0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f0e0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f120.h"
#include "americas/src/sub_story/game/scene/scene_142e7f160.h"
#include "americas/src/sub_story/game/scene/scene_142e7f170.h"
#include "americas/src/sub_story/game/scene/scene_142e7f180.h"
#include "americas/src/sub_story/game/scene/scene_142e7f190.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1a0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1c0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1e0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f1f0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f200.h"
#include "americas/src/sub_story/game/scene/scene_142e7f210.h"
#include "americas/src/sub_story/game/scene/scene_142e7f220.h"
#include "americas/src/sub_story/game/scene/scene_142e7f230.h"
#include "americas/src/sub_story/game/scene/scene_142e7f240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0200.h"
#include "americas/src/sub_story/game/audio/audio_145822060.h"
#include "americas/src/sub_story/game/audio/audio_1458220e0.h"
#include "americas/src/sub_story/game/peds/peds_1458c1bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f970.h"
#include "americas/src/sub_story/game/network/network_1459bc410.h"
#include "americas/src/sub_story/game/network/network_1459ccb40.h"
#include "americas/src/sub_story/game/peds/peds_1459d8100.h"
#include "americas/src/sub_story/game/task/ai_145a67820.h"
#include "americas/src/sub_story/game/peds/peds_145a721c0.h"
#include "americas/src/sub_story/game/physics/physics_145a88e20.h"
#include "americas/src/sub_story/game/audio/audio_145ac7a30.h"
#include "americas/src/sub_story/game/audio/audio_145afcc70.h"
#include "americas/src/sub_story/game/audio/audio_145afcd50.h"
#include "americas/src/sub_story/game/audio/audio_145b14c10.h"
#include "americas/src/sub_story/game/audio/audio_145b14d00.h"
#include "americas/src/sub_story/game/animation/animation_145bae2a0.h"
#include "americas/src/sub_story/game/audio/audio_145c0e670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15eb0.h"
#include "americas/src/sub_story/game/audio/audio_145d15ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d160a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d161f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d163a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d164c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d166b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16710.h"

uint64_t sub_145c0d800(void)
{
    struct s_145c0d800_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    *(uint8_t *)&g_149dc5c4f = 0;
    *(uint128_u *)&g_149dc5c38 = 0;
    *(uint32_u *)&g_149dc5c48 = 0;
    atexit(sub_142e7ee30);
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149e40e40));
    *(uint64_u *)&g_147ed0820 = 0;
    *(uint32_u *)&g_147ed0828 = 0;
    *(uint128_u *)&g_147ed0830 = 0;
    if (v1 != NULL) {
        sub_145520620(((struct s_140003fc0_36 *)(&g_147ed0830)), v1->f0xc_32);
    }
    atexit(sub_142e7ee40);
    *(uint64_u *)&g_149099848 = 127;
    *(uint64_u *)&g_149099840 = 0xffffffff00000000;
    *(uint32_u *)&g_149099850 = 0;
    *(uint32_u *)&g_14909985c = 1000;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed0848 = (void *)sub_1458c1cf0;
    *(ptr_u *)&g_147ed0858 = (void *)sub_1458c1ca0;
    *(ptr_u *)&g_147ed0868 = (void *)sub_1458c1bb0;
    *(ptr_u *)&g_147ed0860 = (void *)&g_147ed0848;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed0868;
    *(uint64_u *)&g_147ed0850 = v2;
    *(ptr_u *)&g_147ed0870 = (void *)&g_147ed0858;
    ((struct class_14638e080 *)((struct class_14638e080 *)&g_149e40b48))->ctor();
    atexit(sub_142e7ee80);
    sub_145c0e6a0();
    atexit(sub_142e7ee90);
    sub_145c0e810();
    atexit(sub_142e7eec0);
    *(uint64_u *)&g_147ed0888 = 0;
    *(ptr_u *)&g_147ed0890 = (void *)sub_145a88e20;
    *(uint64_u *)&g_147ed08a8 = 0;
    *(uint64_u *)&g_147ed0898 = 0;
    *(ptr_u *)&g_147ed08a0 = (void *)sub_140004380;
    *(uint64_u *)&g_147ed08b8 = 0;
    *(uint64_u *)&g_147ed0878 = 0;
    *(ptr_u *)&g_147ed0880 = (void *)sub_14222e160;
    *(ptr_u *)&g_147ed08d8 = (void *)sub_1459d8270;
    *(ptr_u *)&g_147ed08b0 = (void *)sub_144084070;
    *(ptr_u *)&g_147ed08c0 = (void *)sub_144084030;
    *(ptr_u *)&g_147ed08e0 = (void *)&g_147ed08c8;
    *(ptr_u *)&g_147ed0908 = (void *)sub_14595fa00;
    *(ptr_u *)&g_147ed08c8 = (void *)sub_145d15ea0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed08e8 = (void *)sub_1459d81f0;
    *(ptr_u *)&g_147ed0918 = (void *)sub_14595fa20;
    *(ptr_u *)&g_147ed08f8 = (void *)sub_145d15eb0;
    *(ptr_u *)&g_147ed0900 = (void *)&g_147ed08e8;
    *(ptr_u *)&g_147ed0948 = (void *)sub_1459d8100;
    *(ptr_u *)&g_147ed0928 = (void *)sub_14595f970;
    *(ptr_u *)&g_147ed0920 = (void *)&g_147ed0908;
    *(ptr_u *)&g_147ed0938 = (void *)sub_1459d8190;
    *(ptr_u *)&g_147ed0940 = (void *)&g_147ed0928;
    *(uint64_u *)&g_147ed08d0 = v3;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed0948;
    *(ptr_u *)&g_147ed08f0 = (void *)&g_147ed08d8;
    *(ptr_u *)&g_147ed0910 = (void *)&g_147ed08f8;
    *(ptr_u *)&g_147ed0930 = (void *)&g_147ed0918;
    *(ptr_u *)&g_147ed0950 = (void *)&g_147ed0938;
    ((struct class_14638e270 *)((struct class_14638e270 *)&g_14a9e8a18))->ctor();
    atexit(sub_142e7f0e0);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed09c8 = (void *)sub_145a72280;
    *(ptr_u *)&g_147ed09d8 = (void *)sub_145a722d0;
    *(ptr_u *)&g_147ed09f8 = (void *)sub_145a721c0;
    *(ptr_u *)&g_147ed09e0 = (void *)&g_147ed09c8;
    *(ptr_u *)&g_147ed09e8 = (void *)sub_145a72320;
    *(ptr_u *)&g_147ed0a00 = (void *)&g_147ed09e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed09f8;
    *(uint64_u *)&g_147ed09d0 = v4;
    *(ptr_u *)&g_147ed09f0 = (void *)&g_147ed09d8;
    ((struct class_14638e290 *)((struct class_14638e290 *)&g_149e3f490))->ctor();
    atexit(sub_142e7f120);
    *(uint128_u *)&g_147ed0a08 = 0;
    atexit(sub_142e7f160);
    *(uint64_u *)&g_147ed0a28 = 0;
    *(uint64_u *)&g_147ed0a48 = 0;
    *(uint64_u *)&g_147ed0a68 = 0;
    *(uint64_u *)&g_147ed0a88 = 0;
    *(uint64_u *)&g_147ed0ab8 = 0;
    *(uint64_u *)&g_147ed0a38 = 0;
    *(uint64_u *)&g_147ed0ad8 = 0;
    *(uint64_u *)&g_147ed0a58 = 0;
    *(uint64_u *)&g_147ed0a78 = 0;
    *(uint64_u *)&g_147ed0a98 = 0;
    *(uint64_u *)&g_147ed0aa8 = 0;
    *(uint64_u *)&g_147ed0ac8 = 0;
    *(uint64_u *)&g_147ed0ae8 = 0;
    *(uint64_u *)&g_147ed0a18 = 0;
    *(ptr_u *)&g_147ed0a30 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0a40 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0a20 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0b18 = (void *)sub_1459ccc50;
    *(ptr_u *)&g_147ed0a50 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0a60 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0b28 = (void *)sub_1458220f0;
    *(ptr_u *)&g_147ed0a70 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0a80 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0b58 = (void *)sub_145b14c10;
    *(ptr_u *)&g_147ed0a90 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0b68 = (void *)sub_145b14d80;
    *(ptr_u *)&g_147ed0ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0b98 = (void *)sub_145afcc70;
    *(ptr_u *)&g_147ed0ae0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0af0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0ba8 = (void *)sub_145ac7ab0;
    *(ptr_u *)&g_147ed0af8 = (void *)sub_1459cd060;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed0b08 = (void *)sub_1459ccf80;
    *(ptr_u *)&g_147ed0b10 = (void *)&g_147ed0af8;
    *(ptr_u *)&g_147ed0bd8 = (void *)sub_145afcd50;
    *(ptr_u *)&g_147ed0b38 = (void *)sub_145d15ec0;
    *(ptr_u *)&g_147ed0b30 = (void *)&g_147ed0b18;
    *(ptr_u *)&g_147ed0be8 = (void *)sub_145822060;
    *(ptr_u *)&g_147ed0b48 = (void *)sub_145b14c90;
    *(ptr_u *)&g_147ed0b50 = (void *)&g_147ed0b38;
    *(ptr_u *)&g_147ed0c18 = (void *)sub_1459cce80;
    *(ptr_u *)&g_147ed0b78 = (void *)sub_145b14d00;
    *(ptr_u *)&g_147ed0b70 = (void *)&g_147ed0b58;
    *(ptr_u *)&g_147ed0c28 = (void *)sub_1459cce10;
    *(uint64_u *)&g_147ed0b00 = v5;
    *(ptr_u *)&g_147ed0b88 = (void *)sub_145afccf0;
    *(ptr_u *)&g_147ed0b90 = (void *)&g_147ed0b78;
    *(ptr_u *)&g_147ed0c58 = (void *)sub_1459ccb40;
    *(ptr_u *)&g_147ed0b20 = (void *)&g_147ed0b08;
    *(ptr_u *)&g_147ed0bb8 = (void *)sub_145ac7a30;
    *(ptr_u *)&g_147ed0bb0 = (void *)&g_147ed0b98;
    *(ptr_u *)&g_147ed0b40 = (void *)&g_147ed0b28;
    *(ptr_u *)&g_147ed0bc8 = (void *)sub_145afcdd0;
    *(ptr_u *)&g_147ed0bd0 = (void *)&g_147ed0bb8;
    *(ptr_u *)&g_147ed0b60 = (void *)&g_147ed0b48;
    *(ptr_u *)&g_147ed0bf8 = (void *)sub_1459ccd70;
    *(ptr_u *)&g_147ed0bf0 = (void *)&g_147ed0bd8;
    *(ptr_u *)&g_147ed0b80 = (void *)&g_147ed0b68;
    *(ptr_u *)&g_147ed0c08 = (void *)sub_1459ccdc0;
    *(ptr_u *)&g_147ed0c10 = (void *)&g_147ed0bf8;
    *(ptr_u *)&g_147ed0ba0 = (void *)&g_147ed0b88;
    *(ptr_u *)&g_147ed0c38 = (void *)sub_1459cccc0;
    *(ptr_u *)&g_147ed0c30 = (void *)&g_147ed0c18;
    *(ptr_u *)&g_147ed0bc0 = (void *)&g_147ed0ba8;
    *(ptr_u *)&g_147ed0c48 = (void *)sub_1459cced0;
    *(ptr_u *)&g_147ed0c50 = (void *)&g_147ed0c38;
    *(ptr_u *)&g_147ed0be0 = (void *)&g_147ed0bc8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed0c58;
    *(ptr_u *)&g_147ed0c00 = (void *)&g_147ed0be8;
    *(ptr_u *)&g_147ed0c20 = (void *)&g_147ed0c08;
    *(ptr_u *)&g_147ed0c40 = (void *)&g_147ed0c28;
    *(ptr_u *)&g_147ed0c60 = (void *)&g_147ed0c48;
    sub_145c0e700(((struct s_145b37660_0 *)(&g_147ed0c68)));
    atexit(sub_142e7f170);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed0f10 = (void *)sub_145d15f30;
    *(ptr_u *)&g_147ed0f20 = (void *)sub_145d15f40;
    *(ptr_u *)&g_147ed0f30 = (void *)sub_145d15f50;
    *(ptr_u *)&g_147ed0f28 = (void *)&g_147ed0f10;
    *(ptr_u *)&g_147ed0f40 = (void *)sub_145d15f60;
    *(ptr_u *)&g_147ed0f50 = (void *)sub_145d15f70;
    *(ptr_u *)&g_147ed0f48 = (void *)&g_147ed0f30;
    *(ptr_u *)&g_147ed0f60 = (void *)sub_145d15f80;
    *(ptr_u *)&g_147ed0f70 = (void *)sub_145d15f90;
    *(uint64_u *)&g_147ed0f18 = v6;
    *(ptr_u *)&g_147ed0f68 = (void *)&g_147ed0f50;
    *(ptr_u *)&g_147ed0f80 = (void *)sub_145d15fa0;
    *(ptr_u *)&g_147ed0f90 = (void *)sub_145d15fb0;
    *(ptr_u *)&g_147ed0f38 = (void *)&g_147ed0f20;
    *(ptr_u *)&g_147ed0f88 = (void *)&g_147ed0f70;
    *(ptr_u *)&g_147ed0fa0 = (void *)sub_145d15fc0;
    *(ptr_u *)&g_147ed0fb0 = (void *)sub_145d15fd0;
    *(ptr_u *)&g_147ed0f58 = (void *)&g_147ed0f40;
    *(ptr_u *)&g_147ed0fa8 = (void *)&g_147ed0f90;
    *(ptr_u *)&g_147ed0fc0 = (void *)sub_145d15fe0;
    *(ptr_u *)&g_147ed0fd0 = (void *)sub_145d15ff0;
    *(ptr_u *)&g_147ed0f78 = (void *)&g_147ed0f60;
    *(ptr_u *)&g_147ed0fc8 = (void *)&g_147ed0fb0;
    *(ptr_u *)&g_147ed0fe0 = (void *)sub_145d16000;
    *(ptr_u *)&g_147ed0ff0 = (void *)sub_145918ee0;
    *(ptr_u *)&g_147ed0f98 = (void *)&g_147ed0f80;
    *(ptr_u *)&g_147ed0fe8 = (void *)&g_147ed0fd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed0ff0;
    *(ptr_u *)&g_147ed0fb8 = (void *)&g_147ed0fa0;
    *(ptr_u *)&g_147ed0fd8 = (void *)&g_147ed0fc0;
    *(ptr_u *)&g_147ed0ff8 = (void *)&g_147ed0fe0;
    ((struct class_14638f9f0 *)((struct class_14638f9f0 *)&g_147ed1000))->ctor();
    atexit(sub_142e7f180);
    ((struct class_14638fe30 *)((struct class_14638fe30 *)&g_147ed1020))->ctor();
    atexit(sub_142e7f190);
    ((struct class_146390290 *)((struct class_146390290 *)&g_147ed1050))->ctor();
    atexit(sub_142e7f1a0);
    ((struct class_1463906d0 *)((struct class_1463906d0 *)&g_14a02dd38))->ctor();
    atexit(sub_142e7f1b0);
    ((struct class_146390b10 *)((struct class_146390b10 *)&g_147ed1078))->ctor();
    atexit(sub_142e7f1c0);
    ((struct class_146390f50 *)((struct class_146390f50 *)&g_147ed10b0))->ctor();
    atexit(sub_142e7f1d0);
    ((struct class_146391390 *)((struct class_146391390 *)&g_147ed10d8))->ctor();
    atexit(sub_142e7f1e0);
    ((struct class_1463917d0 *)((struct class_1463917d0 *)&g_147ed10f0))->ctor();
    atexit(sub_142e7f1f0);
    ((struct class_146392030 *)((struct class_146392030 *)&g_14a02dcd0))->ctor();
    atexit(sub_142e7f200);
    ((struct class_146392470 *)((struct class_146392470 *)&g_147ed1108))->ctor();
    atexit(sub_142e7f210);
    ((struct class_1463928b0 *)((struct class_1463928b0 *)&g_147ed1150))->ctor();
    atexit(sub_142e7f220);
    ((struct class_146392cf0 *)((struct class_146392cf0 *)&g_147ed1180))->ctor();
    atexit(sub_142e7f230);
    sub_145c0e6c0(((struct s_142e807a0_0 *)(&g_149e407a8)));
    atexit(sub_142e7f240);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ed11c8 = 0;
    *(uint64_u *)&g_147ed11d8 = 0;
    *(uint64_u *)&g_147ed11e8 = 0;
    *(uint64_u *)&g_147ed1208 = 0;
    *(uint64_u *)&g_147ed11f8 = 0;
    *(uint64_u *)&g_147ed1218 = 0;
    *(ptr_u *)&g_147ed11d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1200 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147ed1220 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147ed1238 = (void *)sub_145a67a50;
    *(ptr_u *)&g_147ed11e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1268 = (void *)sub_145d16030;
    *(ptr_u *)&g_147ed11f0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147ed1210 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147ed1278 = (void *)sub_145a67950;
    *(ptr_u *)&g_147ed1228 = (void *)sub_145d16010;
    *(uint64_u *)&g_147ed1230 = v7;
    *(ptr_u *)&g_147ed1248 = (void *)sub_145d16020;
    *(ptr_u *)&g_147ed1240 = (void *)&g_147ed1228;
    *(ptr_u *)&g_147ed1250 = (void *)&g_147ed1238;
    *(ptr_u *)&g_147ed1258 = (void *)sub_145a679f0;
    *(ptr_u *)&g_147ed1260 = (void *)&g_147ed1248;
    *(ptr_u *)&g_147ed1270 = (void *)&g_147ed1258;
    *(ptr_u *)&g_147ed1288 = (void *)sub_145a67900;
    *(ptr_u *)&g_147ed1280 = (void *)&g_147ed1268;
    *(ptr_u *)&g_147ed1290 = (void *)&g_147ed1278;
    *(ptr_u *)&g_147ed1298 = (void *)sub_145a67820;
    *(ptr_u *)&g_147ed12a0 = (void *)&g_147ed1288;
    sub_145c0e670(((struct s_140a46e60_0 *)(&g_147ed12a8)), 0);
    sub_145c0e670(((struct s_140a46e60_0 *)(&g_147ed12c4)), 1);
    *(uint64_u *)&g_147ed12e8 = 0;
    *(uint64_u *)&g_147ed12f8 = 0;
    *(ptr_u *)&g_147ed1310 = (void *)sub_141874660;
    *(ptr_u *)&g_147ed1330 = (void *)sub_145d160a0;
    *(ptr_u *)&g_147ed12f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1300 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1318 = (void *)&g_147ed1298;
    *(ptr_u *)&g_147ed1320 = (void *)sub_145d16040;
    *(ptr_u *)&g_147ed1328 = (void *)&g_147ed1310;
    *(ptr_u *)&g_147ed1340 = (void *)sub_145d16110;
    *(ptr_u *)&g_147ed1348 = (void *)&g_147ed1330;
    *(ptr_u *)&g_147ed1338 = (void *)&g_147ed1320;
    *(ptr_u *)&g_147ed1350 = (void *)sub_1459bc480;
    *(ptr_u *)&g_147ed1370 = (void *)sub_145d16180;
    *(ptr_u *)&g_147ed1360 = (void *)sub_1459bc410;
    *(ptr_u *)&g_147ed1358 = (void *)&g_147ed1340;
    *(ptr_u *)&g_147ed1368 = (void *)&g_147ed1350;
    *(ptr_u *)&g_147ed1380 = (void *)sub_145d161f0;
    *(ptr_u *)&g_147ed1378 = (void *)&g_147ed1360;
    *(ptr_u *)&g_147ed1390 = (void *)sub_145d16200;
    *(ptr_u *)&g_147ed1388 = (void *)&g_147ed1370;
    *(ptr_u *)&g_147ed13b0 = (void *)sub_145d16270;
    *(ptr_u *)&g_147ed13a0 = (void *)sub_145d16260;
    *(ptr_u *)&g_147ed1398 = (void *)&g_147ed1380;
    *(ptr_u *)&g_147ed13a8 = (void *)&g_147ed1390;
    *(ptr_u *)&g_147ed13c0 = (void *)sub_145d16300;
    *(ptr_u *)&g_147ed13b8 = (void *)&g_147ed13a0;
    *(ptr_u *)&g_147ed13d0 = (void *)sub_1457d0200;
    *(ptr_u *)&g_147ed13c8 = (void *)&g_147ed13b0;
    *(ptr_u *)&g_147ed13f0 = (void *)sub_145d163a0;
    *(ptr_u *)&g_147ed13e0 = (void *)sub_145d16310;
    *(ptr_u *)&g_147ed13d8 = (void *)&g_147ed13c0;
    *(ptr_u *)&g_147ed13e8 = (void *)&g_147ed13d0;
    *(ptr_u *)&g_147ed1400 = (void *)sub_145d16430;
    *(ptr_u *)&g_147ed13f8 = (void *)&g_147ed13e0;
    *(ptr_u *)&g_147ed1410 = (void *)sub_145d164c0;
    *(ptr_u *)&g_147ed1408 = (void *)&g_147ed13f0;
    *(ptr_u *)&g_147ed1430 = (void *)sub_145bae2a0;
    *(ptr_u *)&g_147ed1420 = (void *)sub_145d16520;
    *(ptr_u *)&g_147ed1418 = (void *)&g_147ed1400;
    *(ptr_u *)&g_147ed1428 = (void *)&g_147ed1410;
    *(ptr_u *)&g_147ed1440 = (void *)sub_145d16580;
    *(ptr_u *)&g_147ed1438 = (void *)&g_147ed1420;
    *(ptr_u *)&g_147ed1450 = (void *)sub_145d16610;
    *(ptr_u *)&g_147ed1448 = (void *)&g_147ed1430;
    *(ptr_u *)&g_147ed1470 = (void *)sub_145d16710;
    *(ptr_u *)&g_147ed1460 = (void *)sub_145d166b0;
    *(ptr_u *)&g_147ed1458 = (void *)&g_147ed1440;
    *(ptr_u *)&g_147ed1468 = (void *)&g_147ed1450;
    *(ptr_u *)&g_147ed1478 = (void *)&g_147ed1460;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed1470;
    return (uint64_t)&g_147ed1450;
}
