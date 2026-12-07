#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/physics/physics_140165b70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_14094ea50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/audio/audio_141166f70.h"
#include "americas/src/sub_story/game/scene/scene_14127cf90.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/animation/animation_141324550.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/audio/audio_141548900.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a2690.h"
#include "americas/src/sub_story/game/camera/camera_14178cbd0.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_144531ad0.h"
#include "americas/src/sub_story/game/audio/audio_144531ae0.h"
#include "americas/src/sub_story/game/audio/audio_144531af0.h"
#include "americas/src/sub_story/game/audio/audio_144531b20.h"
#include "americas/src/sub_story/game/audio/audio_144531b50.h"
#include "americas/src/sub_story/game/audio/audio_144531b80.h"
#include "americas/src/sub_story/game/audio/audio_144531bb0.h"
#include "americas/src/sub_story/game/audio/audio_144531be0.h"
#include "americas/src/sub_story/game/audio/audio_144531c10.h"
#include "americas/src/sub_story/game/audio/audio_144531c80.h"
#include "americas/src/sub_story/game/audio/audio_144531cf0.h"
#include "americas/src/sub_story/game/audio/audio_144531d60.h"
#include "americas/src/sub_story/game/audio/audio_144531dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144531e40.h"
#include "americas/src/sub_story/game/audio/audio_144531e50.h"
#include "americas/src/sub_story/game/audio/audio_144531e80.h"
#include "americas/src/sub_story/game/audio/audio_1445322c0.h"
#include "americas/src/sub_story/game/system/system_144532340.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14580f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"

struct s_144f86de0_0 *sub_141ac2e00(void)
{
    struct s_141ac2e00_32 *v1;
    uint64_t v2;
    struct s_144f86de0_0 *v3;

    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e25fd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e26008)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e26040)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e26080)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e260b8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e260f0)));
    atexit(sub_144531ad0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26100)));
    atexit(sub_144531ae0);
    *(uint64_u *)&g_149e26110 = 0;
    atexit(sub_144531af0);
    *(uint64_u *)&g_14aab7e70 = 0;
    atexit(sub_144531b20);
    *(uint64_u *)&g_149e26118 = 0;
    atexit(sub_144531b50);
    *(uint64_u *)&g_149e26120 = 0;
    atexit(sub_144531b80);
    *(uint64_u *)&g_149e26128 = 0;
    atexit(sub_144531bb0);
    *(uint64_u *)&g_149e26130 = 0;
    atexit(sub_144531be0);
    *(uint64_u *)&g_149e26138 = 0;
    *(uint64_u *)&g_149e26140 = 0xffffffff00000000;
    *(uint32_u *)&g_149e26148 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26150)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26160)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26170)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26180)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26190)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e261a0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e261b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e261c0)));
    atexit(sub_144531c10);
    *(uint64_u *)&g_149e261d0 = 0;
    *(uint64_u *)&g_149e261d8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e261e0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e261e8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e261f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26208)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26218)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26228)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26238)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26248)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26258)));
    atexit(sub_144531c80);
    *(uint64_u *)&g_149e26268 = 0;
    *(uint64_u *)&g_149e26270 = 0xffffffff00000000;
    *(uint32_u *)&g_149e26278 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26280)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26290)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262a0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262c0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262d0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262e0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e262f0)));
    atexit(sub_144531cf0);
    *(uint64_u *)&g_149e26300 = 0;
    *(uint64_u *)&g_149e26308 = 0xffffffff00000000;
    *(uint32_u *)&g_149e26310 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26318)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26328)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26338)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26348)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26358)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26368)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26378)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26388)));
    atexit(sub_144531d60);
    *(uint64_u *)&g_149e26398 = 0;
    *(uint64_u *)&g_149e263a0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e263a8 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e263b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e263c0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e263d0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e263e0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e263f0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26400)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26410)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e26420)));
    atexit(sub_144531dd0);
    sub_14580f5b0(((struct s_14065f9a0_0 *)(&g_149e2abe0)));
    atexit(sub_144531e40);
    *(uint32_u *)&g_149e2ac08 = 0;
    *(uint64_u *)&g_149e2ac10 = 127;
    *(uint64_u *)&g_149e2ac18 = 127;
    *(uint64_u *)&g_149e2ac20 = 1024;
    *(uint64_u *)&g_149e2bc28 = 1024;
    atexit(sub_144531e50);
    *(uint64_u *)&g_149e2cc38 = 0;
    *(uint64_u *)&g_149e2cc40 = 0xffffffff00000000;
    *(uint32_u *)&g_149e2cc48 = 0;
    *(uint128_u *)&g_149e2cc50 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cc60)));
    *(uint128_u *)&g_149e2cc70 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cc80)));
    *(uint128_u *)&g_149e2cc90 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cca0)));
    *(uint128_u *)&g_149e2ccb0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ccc0)));
    *(uint128_u *)&g_149e2ccd0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cce0)));
    *(uint128_u *)&g_149e2ccf0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cd00)));
    *(uint128_u *)&g_149e2cd10 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cd20)));
    *(uint128_u *)&g_149e2cd30 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cd40)));
    *(uint128_u *)&g_149e2cd50 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cd60)));
    *(uint128_u *)&g_149e2cd70 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cd80)));
    *(uint128_u *)&g_149e2cd90 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cda0)));
    *(uint128_u *)&g_149e2cdb0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cdc0)));
    *(uint128_u *)&g_149e2cdd0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cde0)));
    *(uint128_u *)&g_149e2cdf0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ce00)));
    *(uint128_u *)&g_149e2ce10 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ce20)));
    *(uint128_u *)&g_149e2ce30 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ce40)));
    *(uint128_u *)&g_149e2ce50 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ce60)));
    *(uint128_u *)&g_149e2ce70 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ce80)));
    *(uint128_u *)&g_149e2ce90 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cea0)));
    *(uint128_u *)&g_149e2ceb0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2cec0)));
    atexit(sub_144531e80);
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e2ced0))->ctor_19();
    *(ptr_u *)&g_149e2ced0 = (void *)&g_146683cb8;
    atexit(sub_1445322c0);
    sub_141ac4370();
    atexit(sub_144532340);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2cf18)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2cf50)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2cf88)));
    *(uint32_u *)&g_149e2cfc0 = 0;
    *(uint64_u *)&g_149e2cfc8 = 127;
    *(uint64_u *)&g_149e2cfd0 = 127;
    *(uint32_u *)&g_149e2cfd8 = 0;
    *(uint64_u *)&g_149e2cfe0 = 127;
    *(uint64_u *)&g_149e2cfe8 = 127;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2cff8)));
    *(uint64_u *)&g_149e2d0f0 = 0;
    *(uint32_u *)&g_149e2d0f8 = 0;
    *(uint128_u *)&g_149e2d100 = 0;
    *(uint64_u *)&g_149e2d060 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d060)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d0a0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d0a0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d0c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d0c0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d0e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d0e0)) + 8) = 0x21230149;
    atexit(sub_144532350);
    *(uint64_u *)&g_149e2d140 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d140)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d180 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d180)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d220 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d220)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d240 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d240)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2d1c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d1c0)) + 8) = 0x69ea6bb;
    *(uint64_u *)&g_149e2d1e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2d1e0)) + 8) = 0xdd782553;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d250)));
    atexit(sub_1445323d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d260)));
    atexit(sub_1445323e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d270)));
    atexit(sub_1445323f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d280)));
    atexit(sub_144532400);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d290)));
    atexit(sub_144532410);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2a0)));
    atexit(sub_144532420);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2b0)));
    atexit(sub_144532430);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2c0)));
    atexit(sub_144532440);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2d0)));
    atexit(sub_144532450);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2e0)));
    atexit(sub_144532460);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d2f0)));
    atexit(sub_144532470);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d300)));
    atexit(sub_144532480);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2d310)));
    atexit(sub_144532490);
    *(uint64_u *)&g_149e2d320 = 0;
    *(uint64_u *)&g_149e2d328 = 0xffffffff00000000;
    *(uint32_u *)&g_149e2d330 = 0;
    *(uint64_u *)&g_149e2dd20 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2dd20)) + 8) = 0x156f31fb;
    *(uint64_u *)&g_149e2dd40 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2dd40)) + 8) = 0x8135aef6;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2dd50)));
    atexit(sub_1445324a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2dd60)));
    atexit(sub_1445324b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2dd70)));
    atexit(sub_1445324c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2dd80)));
    atexit(sub_1445324d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2dd90)));
    atexit(sub_1445324e0);
    *(uint64_u *)&g_149e2ddf0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ddf0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2de30 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2de30)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2de70 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2de70)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2de90 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2de90)) + 8) = 0x290f63cc;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2dfa8)));
    v1 = (struct s_141ac2e00_32 *)&g_149e2dff0;
    v2 = 768;
    do {
        *(uint128_u *)(((char *)((void *)v1)) - 16) = 0;
        v1->f0x6_8 = v1->f0x6_8 & 0xef;
        sub_14513ccb0(v1, 0);
        v1 = ((struct s_1409d8bb0_32 *)(((char *)((void *)v1)) + 24));
        v2 = v2 - 24;
    } while (v2 != 0);
    *(uint64_u *)&g_149e2e310 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e310)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e320)));
    *(uint64_u *)&g_149e2e380 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e380)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e390)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e3c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e400)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e438)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e470)));
    atexit(sub_1445324f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e480)));
    atexit(sub_144532500);
    *(uint64_u *)&g_149e2e4c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e4c0)) + 8) = 0x21230149;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e4d0)));
    atexit(sub_144532510);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e4e0)));
    atexit(sub_144532520);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e4f0)));
    atexit(sub_144532530);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e500)));
    atexit(sub_144532540);
    *(uint64_u *)&g_149e2e540 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e540)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e578)));
    *(uint64_u *)&g_149e2e5e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e5e0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2e690 = 0;
    *(uint64_u *)&g_149e2e698 = 0xffffffff00000000;
    *(uint32_u *)&g_149e2e6a0 = 0;
    *(uint64_u *)&g_149e2e620 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e620)) + 8) = 0x8e16bd3c;
    *(uint64_u *)&g_149e2e660 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e660)) + 8) = 0x5ac3a1cd;
    *(uint64_u *)&g_149e2e680 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e680)) + 8) = 0x8e16bd3c;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6a8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6b8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6c8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6d8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6e8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e6f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e708)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e718)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e728)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e738)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2e748)));
    atexit(sub_144532550);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e758)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e790)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e7c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e800)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e838)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e870)));
    *(uint64_u *)&g_149e2e900 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e900)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2e940 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e940)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2e8c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e8c0)) + 8) = 0x2e822c76;
    sub_1407cc710(&g_149e2e950);
    sub_1407cc710(&g_149e2e958);
    *(uint64_u *)&g_149e2e990 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e990)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2e9a0)));
    *(uint64_u *)&g_149e2e9e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2e9e0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ea00 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ea00)) + 8) = 0x40152f6a;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ea10)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ea4c)));
    atexit(sub_1445325e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ea5c)));
    atexit(sub_1445325f0);
    *(uint64_u *)&g_149e2eaa0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eaa0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2eac0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eac0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ead8 = 127;
    *(uint64_u *)&g_149e2ead0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e2eae0 = 0;
    *(uint64_u *)&g_149e2eb20 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eb20)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2eaec = 1000;
    *(uint64_u *)&g_149e2eb40 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eb40)) + 8) = 0xd4507c47;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2eb50)));
    atexit(sub_144532600);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2eb60)));
    atexit(sub_144532610);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2eb70)));
    atexit(sub_144532620);
    *(uint64_u *)&g_149e2ebb0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ebb0)) + 8) = 0x21230149;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ebc0)));
    atexit(sub_144532630);
    *(uint64_u *)&g_149e2ec00 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ec00)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ec10)));
    *(uint64_u *)&g_149e2ec50 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ec50)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ec70 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ec70)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ec90 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ec90)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ecb0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ecb0)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ecc0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ecf8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ed30)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2ed68)));
    sub_14007b770(((struct s_14007b770_0 *)(&g_149e2eda0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2edbc)));
    atexit(sub_144532640);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2edcc)));
    atexit(sub_144532650);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2eddc)));
    atexit(sub_144532660);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2edec)));
    atexit(sub_144532670);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2edfc)));
    atexit(sub_144532680);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ee0c)));
    atexit(sub_144532690);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ee1c)));
    atexit(sub_1445326a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ee2c)));
    atexit(sub_1445326b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ee3c)));
    atexit(sub_1445326c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ee4c)));
    atexit(sub_1445326d0);
    *(uint64_u *)&g_149e2ee90 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ee90)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2eeb0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eeb0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2eef0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2eef0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ef10 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ef10)) + 8) = 0x7db1cd0a;
    *(uint64_u *)&g_149e2ef30 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ef30)) + 8) = 0x10728c00;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef40)));
    atexit(sub_1445326e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef50)));
    atexit(sub_1445326f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef60)));
    atexit(sub_144532700);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef70)));
    atexit(sub_144532710);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef80)));
    atexit(sub_144532720);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ef90)));
    atexit(sub_144532730);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2efa0)));
    atexit(sub_144532740);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2efb0)));
    atexit(sub_144532750);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2efc0)));
    atexit(sub_144532760);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2efd0)));
    atexit(sub_144532770);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2efe0)));
    atexit(sub_144532780);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2eff0)));
    atexit(sub_144532790);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f000)));
    atexit(sub_1445327a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f010)));
    atexit(sub_1445327b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f020)));
    atexit(sub_1445327c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f030)));
    atexit(sub_1445327d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f040)));
    atexit(sub_1445327e0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2f050)));
    *(uint64_u *)&g_149e2f110 = 0;
    *(uint64_u *)&g_149e2f118 = 0xffffffff00000000;
    *(uint64_u *)&g_149e2f0e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f0e0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f100 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f100)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2f120 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f128)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f138)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f148)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f158)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f168)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f178)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f188)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f198)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f1a8)));
    atexit(sub_1445327f0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2f1b8)));
    *(uint64_u *)&g_149e2f220 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f220)) + 8) = 0x21230149;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2f230)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2f268)));
    *(uint64_u *)&g_149e2f2c0 = 0;
    *(uint64_u *)&g_149e2f2c8 = 0xffffffff00000000;
    *(uint64_u *)&g_149e2f2d8 = 0;
    *(uint64_u *)&g_149e2f2e0 = 0xffffffff00000000;
    *(uint64_u *)&g_149e2f4d0 = 0;
    *(uint64_u *)&g_149e2f4d8 = 0xffffffff00000000;
    *(uint64_u *)&g_149e2f2b0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f2b0)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2f2d0 = 0;
    *(uint32_u *)&g_149e2f2e8 = 0;
    *(uint64_u *)&g_149e2f320 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f320)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f360 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f360)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f3a0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f3a0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f3e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f3e0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f420 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f420)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f460 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f460)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f4a0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f4a0)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2f4e0 = 0;
    *(uint64_u *)&g_149e2f4c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f4c0)) + 8) = 0x1be8bab2;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f4e8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f4f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f508)));
    atexit(sub_144532870);
    *(uint64_u *)&g_149e2f530 = 0;
    *(uint64_u *)&g_149e2f538 = 0xffffffff00000000;
    *(uint64_u *)&g_149e2f520 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f520)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2f540 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f548)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f558)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f568)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f578)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f588)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f598)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f5a8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f5b8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f5c8)));
    atexit(sub_1445328a0);
    *(uint64_u *)&g_149e2f640 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f640)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f6a0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f6a0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f6e0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f6e0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f600 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f600)) + 8) = 0x215936bb;
    *(uint64_u *)&g_149e2f680 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f680)) + 8) = 0xab6aeea0;
    *(uint64_u *)&g_149e2f700 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f700)) + 8) = 0x7ddfc4d4;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f710)));
    atexit(sub_144532920);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f720)));
    atexit(sub_144532930);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f730)));
    atexit(sub_144532940);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f740)));
    atexit(sub_144532950);
    *(uint64_u *)&g_149e2f780 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f780)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f7c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f7c0)) + 8) = 0xdc58f934;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f7d0)));
    atexit(sub_144532960);
    *(uint64_u *)&g_149e2f810 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f810)) + 8) = 0x70b73ee9;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2f820)));
    atexit(sub_144532970);
    *(uint64_u *)&g_149e2fa10 = 0;
    *(uint32_u *)&g_149e2fa18 = 0;
    *(uint64_u *)&g_149e2f8a0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f8a0)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f980 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f980)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2f9c0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f9c0)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2fa1c = 0xffffffff;
    *(uint32_u *)&g_149e2fa20 = 0;
    *(uint64_u *)&g_149e2f900 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f900)) + 8) = 0xaee13c60;
    *(uint64_u *)&g_149e2f860 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f860)) + 8) = 0x43eac175;
    *(uint64_u *)&g_149e2f940 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2f940)) + 8) = 0xd8568754;
    *(uint64_u *)&g_149e2fa00 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2fa00)) + 8) = 0xe7aafdbb;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fa28)));
    *(uint64_u *)&g_149e2fa60 = 0;
    *(uint32_u *)&g_149e2fa68 = 0;
    *(uint32_u *)&g_149e2fa6c = 0xffffffff;
    *(uint32_u *)&g_149e2fa70 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fa78)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fa88)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fa98)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2faa8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fab8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fac8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fad8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fae8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2faf8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fb08)));
    atexit(sub_144532980);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fb18)));
    atexit(sub_144532a00);
    *(uint64_u *)&g_149e2fb30 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2fb30)) + 8) = 0xfeea2dd7;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fb40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fb78)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fbb0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fbe8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fc20)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fc58)));
    atexit(sub_144532a10);
    *(uint64_u *)&g_149e2fce0 = 127;
    *(uint64_u *)&g_149e2fcd8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e2fce8 = 0;
    *(uint32_u *)&g_149e2fcf4 = 1000;
    *(uint64_u *)&g_149e2fd50 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2fd50)) + 8) = 0x21230149;
    *(uint32_u *)&g_149e2fcf8 = 0x1ffff;
    *(uint32_u *)&g_149e2fd00 = 0x1ffff;
    *(uint32_u *)&g_149e2fd08 = 0x1ffff;
    *(uint32_u *)&g_149e2fd10 = 0x1ffff;
    *(uint32_u *)&g_149e2fd18 = 0x1ffff;
    *(uint32_u *)&g_149e2fd20 = 0x1ffff;
    sub_14007b770(((struct s_14007b770_0 *)(&g_149e2fd60)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fd80)));
    atexit(sub_144532a20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2fd90)));
    atexit(sub_144532a30);
    *(uint64_u *)&g_149e2fdb0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2fdb0)) + 8) = 0x21230149;
    v3 = (struct s_144f86de0_0 *)sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e2fdc0)));
    *(uint64_u *)&g_149e2fe20 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2fe20)) + 8) = 0xc84e556e;
    return v3;
}
