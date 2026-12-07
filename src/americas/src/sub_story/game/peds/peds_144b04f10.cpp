#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b04f10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d495b0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a340.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a460.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a4f0.h"
#include "americas/src/sub_story/game/scene/scene_141d9a580.h"
#include "americas/src/sub_story/game/animation/animation_141da5380.h"
#include "americas/src/sub_story/game/animation/animation_141da54c0.h"
#include "americas/src/sub_story/game/animation/animation_141da5560.h"
#include "americas/src/sub_story/game/animation/animation_141da5600.h"
#include "americas/src/sub_story/game/animation/animation_141da56a0.h"
#include "americas/src/sub_story/game/animation/animation_141da5740.h"
#include "americas/src/sub_story/game/scene/scene_141dad360.h"
#include "americas/src/sub_story/game/scene/scene_141dad830.h"
#include "americas/src/sub_story/game/scene/scene_141db0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc5fa0.h"
#include "americas/src/sub_story/game/network/network_144b05230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144b04f10(void)
{
    uint32_t v1, v2;

    ((struct class_1466d3e80 *)((struct class_1466d3e80 *)&g_14a94ba00))->ctor();
    atexit(sub_144b05230);
    ((struct class_1466d5c00 *)((struct class_1466d5c00 *)&g_14a94ba30))->ctor();
    atexit(sub_144b05240);
    ((struct class_1466d6160 *)((struct class_1466d6160 *)&g_14a94bb10))->ctor();
    atexit(sub_144b05250);
    ((struct class_1466d6620 *)((struct class_1466d6620 *)&g_14a94bb38))->ctor();
    atexit(sub_144b05260);
    ((struct class_1466d6ae0 *)((struct class_1466d6ae0 *)&g_14a94bb70))->ctor();
    atexit(sub_144b05270);
    ((struct class_1466d6fa0 *)((struct class_1466d6fa0 *)&g_14a94bb98))->ctor();
    atexit(sub_144b05280);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a94e180))->ctor(0x348724f0);
    *(ptr_u *)&g_14a94e180 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a94e1b0 = 1;
    v1 = *(uint32_u *)&g_14a94e18c;
    if ((*(uint64_u *)&g_14a94e1a0 | *(uint64_u *)&g_14a94e190) == 0) {
        v2 = *(uint32_u *)&g_14a94e188;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a94e1a8))(&g_14a94e190);
    }
    *(uint8_t *)&g_14a94e1b0 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_144b05290);
    ((struct class_1466d73e0 *)((struct class_1466d73e0 *)&g_14a94e1b8))->ctor();
    atexit(sub_144b052a0);
    ((struct class_1466d8160 *)((struct class_1466d8160 *)&g_14a94fdd0))->ctor();
    atexit(sub_144b052f0);
    ((struct class_1466d8de0 *)((struct class_1466d8de0 *)&g_14a94fe18))->ctor();
    atexit(sub_144b05300);
    ((struct class_1466d9240 *)((struct class_1466d9240 *)&g_14a950328))->ctor();
    atexit(sub_144b05340);
    ((struct class_1466d9680 *)((struct class_1466d9680 *)&g_14a950340))->ctor();
    atexit(sub_144b05350);
    ((struct class_1466d9ac0 *)((struct class_1466d9ac0 *)&g_14a9504c8))->ctor();
    atexit(sub_144b05360);
    ((struct class_1466da3a0 *)((struct class_1466da3a0 *)&g_14a9504f0))->ctor();
    atexit(sub_144b05370);
    ((struct class_1466dc660 *)((struct class_1466dc660 *)&g_14a950b98))->ctor();
    atexit(sub_144b05380);
    ((struct class_1466dd890 *)((struct class_1466dd890 *)&g_14a950c08))->ctor();
    atexit(sub_144b05390);
    ((struct class_1466ddcd0 *)((struct class_1466ddcd0 *)&g_14a950d10))->ctor();
    atexit(sub_144b053d0);
    *(uint128_u *)&g_14a950f60 = 0;
    *(uint64_u *)&g_14a950f70 = 0;
    *(uint64_u *)&g_14a950f78 = 0x20ffffffff;
    *(uint32_u *)&g_14a950f80 = 0;
    *(uint8_t *)&g_14a950f84 = 0;
    atexit(sub_144b053e0);
    *(uint128_u *)&g_14a950f88 = 0;
    *(uint64_u *)&g_14a950f98 = 0;
    *(uint64_u *)&g_14a950fa0 = 0x20ffffffff;
    *(uint32_u *)&g_14a950fa8 = 0;
    *(uint8_t *)&g_14a950fac = 0;
    atexit(sub_144b053f0);
    *(uint32_u *)&g_14a9510b0 = 0;
    *(uint64_u *)&g_14a950fb0 = 0x177000000bb8;
    *(uint64_u *)(((char *)((void *)&g_14a950fb0)) + 8) = 0x3e800000bb8;
    *(uint32_u *)&g_14a950fc0 = 0x41200000;
    *(uint64_u *)&g_14a950fd0 = 0x40a0000040a00000;
    *(uint64_u *)(((char *)((void *)&g_14a950fd0)) + 8) = 0x40a0000040a00000;
    *(uint64_u *)&g_14a950fe0 = 0x4170000041700000;
    *(uint64_u *)(((char *)((void *)&g_14a950fe0)) + 8) = 0x4170000041700000;
    *(uint64_u *)&g_14a950ff0 = 0x3fcccccd41c80000;
    *(uint64_u *)(((char *)((void *)&g_14a950ff0)) + 8) = 0x4013333340d00000;
    *(uint64_u *)&g_14a951000 = 0x138800001b58;
    *(v256_u *)&g_14a951010 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951030 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951070 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951090 = v256(0, 0, 0, 0);
    return atexit(sub_144b05400);
}
