#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7510.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/task/ai_141d49110.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"

void sub_145ba7510(void)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14a9f69e0))->ctor();
    *(ptr_u *)&g_14a9f69e0 = (void *)&g_1461dc0d0;
    sub_145ba7620();
    ((struct class_14631da30 *)((struct class_14631da30 *)&g_14a9f6b40))->ctor();
    sub_145ba7670();
    sub_145ba76c0();
    *(uint64_u *)&g_14a9fbd70 = 0;
    *(uint32_u *)&g_14a9fbd78 = 0;
    *(v256_u *)&g_14a9fbd80 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a9fbda0 = 0;
    sub_1407cc710(&g_14a9fbda8);
    *(v256_u *)&g_14a9fbdb0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a9fbdd0 = 0x1000101;
    *(uint8_t *)&g_14a9fbdd4 = 1;
    *(uint128_u *)&g_14a9fbdd8 = 0;
    *(uint64_u *)&g_14a9fbdf0 = 127;
    *(uint64_u *)&g_14a9fbde8 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9fbdf8 = 0;
    *(uint32_u *)&g_14a9fbe04 = 1000;
    return;
}

struct class_14631da30 *class_14631da30::ctor()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->ctor();
    this->vt = ((struct class_14631da30_vtbl *)((void *)&g_14631da30));
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 232)))->ctor(this, 0);
    return this;
}

void sub_145ba7620(void)
{
    uint128_t local_18;

    *(v256_u *)&g_14a9f6af8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f6ae8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f6ac8 = v256(0, 0, 0, 0);
    local_18 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(((struct s_14041de20_0 *)(&g_14a9f6b18)), &local_18, 8);
    return;
}

void sub_145ba7670(void)
{
    memset(&g_14a9f6cc8, 0, 1572);
    *(uint64_u *)&g_14a9f7300 = 0;
    *(uint128_u *)&g_14a9f72f0 = 0;
    *(ptr_u *)&g_14a9f7308 = (void *)&g_14a9f7310;
    *(uint32_u *)&g_14a9f7300 = 16;
    return;
}

void sub_145ba76c0(void)
{
    *(uint64_u *)&g_14a9f7350 = 0;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f7358))->ctor();
    *(ptr_u *)&g_14a9f7358 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f75a0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f75a8))->ctor();
    *(ptr_u *)&g_14a9f75a8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f77f0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f77f8))->ctor();
    *(ptr_u *)&g_14a9f77f8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f7a40 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f7a48))->ctor();
    *(ptr_u *)&g_14a9f7a48 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f7c90 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f7c98))->ctor();
    *(ptr_u *)&g_14a9f7c98 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f7ee0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f7ee8))->ctor();
    *(ptr_u *)&g_14a9f7ee8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8130 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8138))->ctor();
    *(ptr_u *)&g_14a9f8138 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8380 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8388))->ctor();
    *(ptr_u *)&g_14a9f8388 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f85d0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f85d8))->ctor();
    *(ptr_u *)&g_14a9f85d8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8820 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8828))->ctor();
    *(ptr_u *)&g_14a9f8828 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8a70 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8a78))->ctor();
    *(ptr_u *)&g_14a9f8a78 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8cc0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8cc8))->ctor();
    *(ptr_u *)&g_14a9f8cc8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f8f10 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f8f18))->ctor();
    *(ptr_u *)&g_14a9f8f18 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9160 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9168))->ctor();
    *(ptr_u *)&g_14a9f9168 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f93b0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f93b8))->ctor();
    *(ptr_u *)&g_14a9f93b8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9600 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9608))->ctor();
    *(ptr_u *)&g_14a9f9608 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9850 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9858))->ctor();
    *(ptr_u *)&g_14a9f9858 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9aa0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9aa8))->ctor();
    *(ptr_u *)&g_14a9f9aa8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9cf0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9cf8))->ctor();
    *(ptr_u *)&g_14a9f9cf8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9f9f40 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9f9f48))->ctor();
    *(ptr_u *)&g_14a9f9f48 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fa190 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fa198))->ctor();
    *(ptr_u *)&g_14a9fa198 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fa3e0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fa3e8))->ctor();
    *(ptr_u *)&g_14a9fa3e8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fa630 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fa638))->ctor();
    *(ptr_u *)&g_14a9fa638 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fa880 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fa888))->ctor();
    *(ptr_u *)&g_14a9fa888 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9faad0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9faad8))->ctor();
    *(ptr_u *)&g_14a9faad8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fad20 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fad28))->ctor();
    *(ptr_u *)&g_14a9fad28 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9faf70 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9faf78))->ctor();
    *(ptr_u *)&g_14a9faf78 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fb1c0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fb1c8))->ctor();
    *(ptr_u *)&g_14a9fb1c8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fb410 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fb418))->ctor();
    *(ptr_u *)&g_14a9fb418 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fb660 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fb668))->ctor();
    *(ptr_u *)&g_14a9fb668 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fb8b0 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fb8b8))->ctor();
    *(ptr_u *)&g_14a9fb8b8 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fbb00 = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&g_14a9fbb08))->ctor();
    *(ptr_u *)&g_14a9fbb08 = (void *)&g_1466e56c0;
    *(uint32_u *)&g_14a9fbd50 = 0x1ffff;
    *(uint32_u *)&g_14a9fbd60 = 0;
    *(uint64_u *)&g_14a9fbd58 = 0;
    *(uint32_u *)&g_14a9fbd68 = 0;
    return;
}
