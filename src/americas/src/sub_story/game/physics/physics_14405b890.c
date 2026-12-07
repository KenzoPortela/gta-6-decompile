#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/audio/audio_14005a2c0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_1407896d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6180.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/physics/physics_14405bb10.h"
#include "americas/src/sub_story/game/physics/physics_14405bb70.h"
#include "americas/src/sub_story/game/physics/physics_14405bba0.h"
#include "americas/src/sub_story/game/physics/physics_14405bc00.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e120.h"
#include "americas/src/sub_story/game/text/text_145de1f20.h"

uint64_t sub_14405b890(void)
{
    uint64_t v1;

    *(uint128_u *)&g_1499a6ad8 = 0;
    atexit(sub_14405bb10);
    *(uint128_u *)&g_1499a6ae8 = 0;
    atexit(sub_14405bb70);
    *(uint64_u *)&g_1499a6b00 = 127;
    *(uint64_u *)&g_1499a6af8 = 0xffffffff00000000;
    *(uint128_u *)&g_1499a6b18 = 0;
    *(uint32_u *)&g_1499a6b08 = 0;
    *(uint32_u *)&g_1499a6b14 = 1000;
    atexit(sub_14405bba0);
    *(uint64_u *)&g_1499a6b30 = 127;
    *(uint64_u *)&g_1499a6b28 = 0xffffffff00000000;
    *(uint32_u *)&g_1499a6b38 = 0;
    *(uint32_u *)&g_1499a6b44 = 1000;
    *(uint128_u *)&g_1499a6b48 = 0;
    atexit(sub_14405bc00);
    *(uint64_u *)&g_1499a6b60 = 127;
    *(uint64_u *)&g_1499a6b58 = 0xffffffff00000000;
    *(uint32_u *)&g_1499a6b68 = 0;
    *(uint32_u *)&g_1499a6b74 = 1000;
    sub_145283220(&g_1499a6b78);
    sub_1407a6180(&g_1499a6b88);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_1499a6ba8 = 0;
    *(uint32_u *)&g_1499a6bb7 = 0;
    *(ptr_u *)&g_1499a6bc8 = (void *)sub_145de1f20;
    *(ptr_u *)&g_1499a6bd8 = (void *)sub_145de1f30;
    *(ptr_u *)&g_1499a6bf8 = (void *)sub_145de1f50;
    *(ptr_u *)&g_1499a6be0 = (void *)&g_1499a6bc8;
    *(ptr_u *)&g_1499a6be8 = (void *)sub_145de1f40;
    *(ptr_u *)&g_1499a6c08 = (void *)sub_145de1f60;
    *(ptr_u *)&g_1499a6c00 = (void *)&g_1499a6be8;
    *(ptr_u *)&g_1499a6c18 = (void *)sub_145de1f70;
    *(ptr_u *)&g_1499a6c38 = (void *)sub_145de1f90;
    *(uint64_u *)&g_1499a6bd0 = v1;
    *(ptr_u *)&g_1499a6c20 = (void *)&g_1499a6c08;
    *(ptr_u *)&g_1499a6c28 = (void *)sub_145de1f80;
    *(ptr_u *)&g_1499a6c48 = (void *)sub_145de1fa0;
    *(ptr_u *)&g_1499a6bf0 = (void *)&g_1499a6bd8;
    *(ptr_u *)&g_1499a6c40 = (void *)&g_1499a6c28;
    *(ptr_u *)&g_1499a6c58 = (void *)sub_145a9e120;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a6c58;
    *(ptr_u *)&g_1499a6c10 = (void *)&g_1499a6bf8;
    *(ptr_u *)&g_1499a6c60 = (void *)&g_1499a6c48;
    *(ptr_u *)&g_1499a6c30 = (void *)&g_1499a6c18;
    *(ptr_u *)&g_14a958658 = (void *)&g_1462feb60;
    *(uint64_u *)&g_14a958660 = 0x400000004;
    *(ptr_u *)&g_1499a6c68 = (void *)&g_1462feb60;
    *(uint64_u *)&g_1499a6c70 = 0x400000004;
    *(ptr_u *)&g_1499a6c80 = (void *)&g_1462feb60;
    *(uint64_u *)&g_1499a6c88 = 0x400000004;
    *(uint64_u *)&g_14a958668 = 0x1000009;
    *(uint64_u *)&g_1499a6c78 = 0x1000009;
    *(uint64_u *)&g_1499a6c90 = 0x1000009;
    *(ptr_u *)&g_1499a6c50 = (void *)&g_1499a6c38;
    return (uint64_t)&g_1462feb60;
}
