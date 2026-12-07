#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446a97b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141cc3c40.h"
#include "americas/src/sub_story/game/system/system_141cff650.h"
#include "americas/src/sub_story/game/audio/audio_141d09870.h"
#include "americas/src/sub_story/game/audio/audio_141d0d2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bc30.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d720.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8fe30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8feb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91f50.h"
#include "americas/src/sub_story/game/peds/peds_141d97cd0.h"
#include "americas/src/sub_story/game/peds/peds_141d98220.h"
#include "americas/src/sub_story/game/scene/scene_141d982b0.h"
#include "americas/src/sub_story/game/scene/scene_141d98340.h"
#include "americas/src/sub_story/game/scene/scene_141d9a2b0.h"
#include "americas/src/sub_story/game/peds/peds_141d9a610.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3270.h"
#include "americas/src/sub_story/game/scene/scene_141da62a0.h"
#include "americas/src/sub_story/game/scene/scene_141db0de0.h"
#include "americas/src/sub_story/game/animation/animation_141db5bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd1e0.h"
#include "americas/src/sub_story/game/network/network_1446a9dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a265a0.h"
#include "americas/src/sub_story/game/task/ai_145a6ff60.h"
#include "americas/src/sub_story/game/network/network_145ac4120.h"
#include "americas/src/sub_story/game/network/network_145ac41f0.h"
#include "americas/src/sub_story/game/network/network_145ac42c0.h"
#include "americas/src/sub_story/game/network/network_145ac4390.h"
#include "americas/src/sub_story/game/network/network_145ac4460.h"
#include "americas/src/sub_story/game/network/network_145ac4530.h"
#include "americas/src/sub_story/game/network/network_145ac4600.h"
#include "americas/src/sub_story/game/system/system_145b19fe0.h"
#include "americas/src/sub_story/game/system/system_145b35930.h"
#include "americas/src/sub_story/game/physics/physics_145e6c400.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28ae0.h"

int32_t sub_1446a97b0(void)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    ((struct class_1466633d0 *)((struct class_1466633d0 *)&g_149e40ec0))->ctor();
    atexit(sub_1446a9dd0);
    ((struct class_1466633f0 *)((struct class_1466633f0 *)&g_149e40f18))->ctor();
    atexit(sub_1446a9de0);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e41100 = (void *)sub_145e6c400;
    *(ptr_u *)&g_149e41110 = (void *)sub_145e6c410;
    *(ptr_u *)&g_149e41120 = (void *)sub_145e6c420;
    *(ptr_u *)&g_149e41118 = (void *)&g_149e41100;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e41120;
    *(uint64_u *)&g_149e41108 = v1;
    *(ptr_u *)&g_149e41128 = (void *)&g_149e41110;
    ((struct class_146663510 *)((struct class_146663510 *)&g_14a024500))->ctor();
    atexit(sub_1446a9df0);
    *(uint64_u *)&g_149e41148 = 0;
    *(ptr_u *)&g_149e41150 = (void *)sub_140004380;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e41138 = 0;
    *(uint64_u *)&g_149e41158 = 0;
    *(uint64_u *)&g_149e41168 = 0;
    *(ptr_u *)&g_149e41160 = (void *)sub_140004380;
    *(ptr_u *)&g_149e41170 = (void *)sub_140004380;
    *(ptr_u *)&g_149e41140 = (void *)sub_140004380;
    *(ptr_u *)&g_149e41178 = (void *)sub_145b1a060;
    *(ptr_u *)&g_149e41188 = (void *)sub_145ac41a0;
    *(ptr_u *)&g_149e41198 = (void *)sub_145b359b0;
    *(ptr_u *)&g_149e41190 = (void *)&g_149e41178;
    *(ptr_u *)&g_149e411a0 = (void *)&g_149e41188;
    *(ptr_u *)&g_149e411c8 = (void *)sub_145ac44e0;
    *(uint64_u *)&g_149e41180 = v2;
    *(ptr_u *)&g_149e411d8 = (void *)sub_145ac4410;
    *(ptr_u *)&g_149e411a8 = (void *)sub_145ac4270;
    *(ptr_u *)&g_149e411b0 = (void *)&g_149e41198;
    *(ptr_u *)&g_149e41208 = (void *)sub_145a267e0;
    *(ptr_u *)&g_149e411b8 = (void *)sub_145ac4340;
    *(ptr_u *)&g_149e411c0 = (void *)&g_149e411a8;
    *(ptr_u *)&g_149e411d0 = (void *)&g_149e411b8;
    *(ptr_u *)&g_149e41218 = (void *)sub_145a26770;
    *(ptr_u *)&g_149e411e8 = (void *)sub_145a26720;
    *(ptr_u *)&g_149e411e0 = (void *)&g_149e411c8;
    *(ptr_u *)&g_149e411f0 = (void *)&g_149e411d8;
    *(ptr_u *)&g_149e41248 = (void *)sub_145a6ffe0;
    *(ptr_u *)&g_149e411f8 = (void *)sub_145a266b0;
    *(ptr_u *)&g_149e41200 = (void *)&g_149e411e8;
    *(ptr_u *)&g_149e41210 = (void *)&g_149e411f8;
    *(ptr_u *)&g_149e41258 = (void *)sub_145ac45b0;
    *(ptr_u *)&g_149e41228 = (void *)sub_145a26620;
    *(ptr_u *)&g_149e41220 = (void *)&g_149e41208;
    *(ptr_u *)&g_149e41230 = (void *)&g_149e41218;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e41268;
    *(ptr_u *)&g_149e41238 = (void *)sub_145a70050;
    *(ptr_u *)&g_149e41240 = (void *)&g_149e41228;
    *(ptr_u *)&g_149e41250 = (void *)&g_149e41238;
    *(ptr_u *)&g_149e41260 = (void *)&g_149e41248;
    *(ptr_u *)&g_149e41268 = (void *)sub_145ac4680;
    *(ptr_u *)&g_149e41270 = (void *)&g_149e41258;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149e41278))->ctor(0xd25034f7);
    *(ptr_u *)&g_149e41278 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149e412a8 = 1;
    v3 = *(uint32_u *)&g_149e41284;
    if ((*(uint64_u *)&g_149e41298 | *(uint64_u *)&g_149e41288) == 0) {
        v4 = *(uint32_u *)&g_149e41280;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149e412a0))(&g_149e41288);
    }
    *(uint8_t *)&g_149e412a8 = (uint8_t)sub_1409d3e70(v4 + v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_1446a9e00);
    ((struct class_146663d80 *)((struct class_146663d80 *)&g_14a951740))->ctor();
    atexit(sub_1446a9e10);
    ((struct class_1466641d0 *)((struct class_1466641d0 *)&g_149e412c8))->ctor();
    atexit(sub_1446a9e20);
    ((struct class_1466652b0 *)((struct class_1466652b0 *)&g_149e412f0))->ctor();
    atexit(sub_1446a9e30);
    ((struct class_146665740 *)((struct class_146665740 *)&g_149e41330))->ctor();
    atexit(sub_1446a9e40);
    ((struct class_146666410 *)((struct class_146666410 *)&g_149e413e0))->ctor();
    atexit(sub_1446a9e50);
    ((struct class_146666850 *)((struct class_146666850 *)&g_149e41420))->ctor();
    atexit(sub_1446a9e60);
    *(uint128_u *)&g_149e415f0 = 0;
    *(uint64_u *)&g_149e41600 = 0;
    *(uint64_u *)&g_149e41608 = 0x20ffffffff;
    *(uint32_u *)&g_149e41610 = 0;
    *(uint8_t *)&g_149e41614 = 0;
    atexit(sub_1446a9e70);
    *(uint128_u *)&g_149e41618 = 0;
    *(uint64_u *)&g_149e41628 = 0;
    *(uint64_u *)&g_149e41630 = 0x20ffffffff;
    *(uint32_u *)&g_149e41638 = 0;
    *(uint8_t *)&g_149e4163c = 0;
    atexit(sub_1446a9e80);
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e41640)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e41654)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e41668)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e4167c)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e41690)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e416a4)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e416b8)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e416cc)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e416e0)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e416f4)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e41708)));
    sub_145f28ae0(((struct s_140003340_34 *)(&g_149e4171c)));
    ((struct class_1466670b0 *)((struct class_1466670b0 *)&g_149e41738))->ctor();
    atexit(sub_1446a9e90);
    ((struct class_1466670d0 *)((struct class_1466670d0 *)&g_14a9502c0))->ctor();
    atexit(sub_1446a9ea0);
    ((struct class_146667aa0 *)((struct class_146667aa0 *)&g_149e41768))->ctor();
    atexit(sub_1446a9eb0);
    ((struct class_146667ac0 *)((struct class_146667ac0 *)&g_149e41840))->ctor();
    atexit(sub_1446a9f40);
    ((struct class_146668c80 *)((struct class_146668c80 *)&g_149e41ba0))->ctor();
    atexit(sub_1446a9f80);
    ((struct class_146669160 *)((struct class_146669160 *)&g_149e41bd8))->ctor();
    atexit(sub_1446a9f90);
    ((struct class_1466695a0 *)((struct class_1466695a0 *)&g_149e41c08))->ctor();
    atexit(sub_1446a9fa0);
    ((struct class_14666a220 *)((struct class_14666a220 *)&g_149e41c60))->ctor();
    atexit(sub_1446a9fb0);
    ((struct class_14666aa90 *)((struct class_14666aa90 *)&g_149e41ca0))->ctor();
    atexit(sub_1446a9fc0);
    ((struct class_14666b310 *)((struct class_14666b310 *)&g_149e41cb8))->ctor();
    atexit(sub_1446a9fd0);
    ((struct class_14666b330 *)((struct class_14666b330 *)&g_149e41cd0))->ctor();
    atexit(sub_1446a9fe0);
    ((struct class_14666c800 *)((struct class_14666c800 *)&g_149e41ce8))->ctor();
    atexit(sub_1446a9ff0);
    ((struct class_14666cc40 *)((struct class_14666cc40 *)&g_149e41d40))->ctor();
    return atexit(sub_1446aa000);
}
