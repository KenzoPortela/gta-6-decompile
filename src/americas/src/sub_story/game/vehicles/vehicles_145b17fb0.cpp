#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17fb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_1445570e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557100.h"
#include "americas/src/sub_story/game/renderer/renderer_144557120.h"
#include "americas/src/sub_story/game/renderer/renderer_144557140.h"
#include "americas/src/sub_story/game/renderer/renderer_144557160.h"
#include "americas/src/sub_story/game/renderer/renderer_144557180.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585460.h"
#include "americas/src/sub_story/game/network/network_14515bd60.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/network/network_14518b080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18440.h"

int32_t sub_145b17fb0(void)
{
    sub_14518ae00(&g_149e305c0);
    *(uint32_u *)&g_149e2fff0 = 20;
    *(ptr_u *)&g_149e2fff8 = (void *)&g_146d32320;
    *(uint64_u *)&g_149e30000 = 0;
    atexit(sub_1445570e0);
    *(ptr_u *)&g_149e300c0 = (void *)&g_146d328f8;
    *(uint16_u *)&g_149e300ce = 3;
    sub_14538eaf0(((struct s_140185980_3 *)(&g_149e300d0)));
    *(uint64_u *)&g_149e30108 = 0x600000000001;
    *(uint64_u *)&g_149e30118 = 0x600000000001;
    *(ptr_u *)&g_149e30100 = (void *)&g_146634070;
    *(ptr_u *)&g_149e30110 = (void *)&g_146634070;
    *(uint64_u *)&g_149e30128 = 0x200000000002;
    *(uint64_u *)&g_149e30138 = 0x200000000002;
    *(uint32_u *)&g_149e30218 = 16;
    *(ptr_u *)&g_149e30120 = (void *)&g_1466340a0;
    *(ptr_u *)&g_149e30130 = (void *)&g_1466340a0;
    *(ptr_u *)&g_149e30220 = (void *)&g_146d32910;
    *(uint64_u *)&g_149e30228 = 0;
    *(uint64_u *)&g_149e30148 = 0x300000000004;
    *(ptr_u *)&g_149e30140 = (void *)&g_1466340d0;
    *(uint64_u *)&g_149e30158 = 0x200000000005;
    *(ptr_u *)&g_149e30150 = (void *)&g_146634100;
    *(uint64_u *)&g_149e30168 = 0x300000000006;
    *(ptr_u *)&g_149e30160 = (void *)&g_146634130;
    *(uint64_u *)&g_149e30178 = 0x900000000006;
    *(ptr_u *)&g_149e30170 = (void *)&g_146634130;
    *(uint64_u *)&g_149e30188 = 0x200000000007;
    *(ptr_u *)&g_149e30180 = (void *)&g_146634130;
    *(uint64_u *)&g_149e30198 = 0x300000000008;
    *(ptr_u *)&g_149e30190 = (void *)&g_146634160;
    *(uint64_u *)&g_149e301a8 = 0x200000000009;
    *(ptr_u *)&g_149e301a0 = (void *)&g_146634160;
    *(uint64_u *)&g_149e301b8 = 0x30000000000a;
    *(ptr_u *)&g_149e301b0 = (void *)&g_146634190;
    *(uint64_u *)&g_149e301c8 = 0x20000000000b;
    *(ptr_u *)&g_149e301c0 = (void *)&g_146634190;
    *(uint64_u *)&g_149e301d8 = 0x30000000000c;
    *(ptr_u *)&g_149e301d0 = (void *)&g_1466341c0;
    *(uint64_u *)&g_149e301e8 = 0x20000000000d;
    *(ptr_u *)&g_149e301e0 = (void *)&g_1466341c0;
    *(uint64_u *)&g_149e301f8 = 0x30000000000e;
    *(ptr_u *)&g_149e301f0 = (void *)&g_1466341f0;
    *(uint64_u *)&g_149e30208 = 0x20000000000f;
    *(ptr_u *)&g_149e30200 = (void *)&g_1466341f0;
    atexit(sub_144557100);
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e30288))->ctor_8(0);
    *(ptr_u *)&g_149e30288 = (void *)&g_14630d800;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e30298))->ctor_8(1);
    *(ptr_u *)&g_149e30298 = (void *)&g_14630d800;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302a8))->ctor_8(2);
    *(ptr_u *)&g_149e302a8 = (void *)&g_146634300;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302b8))->ctor_8(5);
    *(ptr_u *)&g_149e302b8 = (void *)&g_146634300;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302c8))->ctor_8(6);
    *(ptr_u *)&g_149e302c8 = (void *)&g_146634300;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302d8))->ctor_8(7);
    *(ptr_u *)&g_149e302d8 = (void *)&g_146634300;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302e8))->ctor_8(8);
    *(ptr_u *)&g_149e302e8 = (void *)&g_146634320;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e302f8))->ctor_8(4);
    *(ptr_u *)&g_149e302f8 = (void *)&g_146634320;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e30308))->ctor_8(9);
    *(ptr_u *)&g_149e30308 = (void *)&g_14630d800;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e30318))->ctor_8(3);
    *(ptr_u *)&g_149e30318 = (void *)&g_146634300;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&g_149e30328))->ctor_8(10);
    *(uint32_u *)&g_149e30340 = 16;
    *(ptr_u *)&g_149e30328 = (void *)&g_146634300;
    *(ptr_u *)&g_149e30348 = (void *)&g_146d32930;
    *(uint64_u *)&g_149e30350 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144557120, 10);
    *(uint32_u *)&g_149e30020 = 4;
    *(uint64_u *)&g_149e30360 = 0x200000000003;
    *(uint64_u *)&g_149e30370 = 0x200000000003;
    *(ptr_u *)&g_149e30358 = (void *)&g_146634360;
    *(ptr_u *)&g_149e30368 = (void *)&g_146634360;
    *(ptr_u *)&g_149e30028 = (void *)&g_146d32a40;
    *(uint64_u *)&g_149e30030 = 0;
    atexit(sub_144557140);
    atexit(sub_140004380);
    atexit(sub_140004380);
    atexit(sub_140004380);
    *(uint32_u *)&g_149e303d8 = 8;
    *(ptr_u *)&g_149e303e0 = (void *)&g_146d32a60;
    *(uint64_u *)&g_149e303e8 = 0;
    atexit(sub_144557160);
    *(uint32_u *)&g_149e30008 = 12;
    *(ptr_u *)&g_149e30010 = (void *)&g_146d32a80;
    *(uint64_u *)&g_149e30018 = 0;
    atexit(sub_144557180);
    atexit(sub_140004380);
    return atexit(sub_140004380);
}
