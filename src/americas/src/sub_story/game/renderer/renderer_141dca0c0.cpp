#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f620.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/audio/audio_1448586b0.h"
#include "americas/src/sub_story/game/audio/audio_144858730.h"
#include "americas/src/sub_story/game/audio/audio_144858770.h"
#include "americas/src/sub_story/game/audio/audio_1448587f0.h"
#include "americas/src/sub_story/game/audio/audio_144858800.h"
#include "americas/src/sub_story/game/audio/audio_144858810.h"
#include "americas/src/sub_story/game/audio/audio_144858820.h"
#include "americas/src/sub_story/game/audio/audio_144858830.h"
#include "americas/src/sub_story/game/audio/audio_144858840.h"
#include "americas/src/sub_story/game/audio/audio_144858850.h"
#include "americas/src/sub_story/game/audio/audio_144858860.h"
#include "americas/src/sub_story/game/audio/audio_144858870.h"
#include "americas/src/sub_story/game/audio/audio_144858880.h"
#include "americas/src/sub_story/game/audio/audio_144858890.h"
#include "americas/src/sub_story/game/audio/audio_1448588a0.h"
#include "americas/src/sub_story/game/audio/audio_1448588b0.h"
#include "americas/src/sub_story/game/audio/audio_1448588c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448588d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73b00.h"

int32_t sub_141dca0c0(void)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint32_t v4;

    *(uint64_u *)&g_149e6ef88 = 0x3ecccccdbf800000;
    *(uint32_u *)&g_149e6ef90 = 0xbf800000;
    *(uint8_t *)&g_149e6ef94 = *(uint8_t *)&g_149e6ef94 & 0x80;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e70000))->ctor_19();
    *(ptr_u *)&g_149e70000 = (void *)&g_146683cb8;
    atexit(sub_1448586b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70048)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70058)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70068)));
    atexit(sub_144858730);
    sub_145bcd920();
    atexit(sub_144858770);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70088)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e700c0)));
    atexit(sub_1448587f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e700d0)));
    atexit(sub_144858800);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e700e0)));
    atexit(sub_144858810);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e700f0)));
    atexit(sub_144858820);
    *(uint64_u *)&g_149e70108 = 0;
    *(uint64_u *)&g_149e70110 = 0xffffffff00000000;
    *(uint64_u *)&g_149e70120 = 0;
    *(uint64_u *)&g_149e70128 = 0xffffffff00000000;
    *(uint32_u *)&g_149e70118 = 0;
    *(uint32_u *)&g_149e70130 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70138)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70170)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e701a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e701e0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70218)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70250)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70288)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e702c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e702f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70330)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70368)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e703a0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e703d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70410)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70448)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70480)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e704b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e704f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70528)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70560)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70598)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e705d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70608)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70640)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70678)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e706b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e706e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70720)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70758)));
    atexit(sub_144858830);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70768)));
    atexit(sub_144858840);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70778)));
    atexit(sub_144858850);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70788)));
    atexit(sub_144858860);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e70798)));
    atexit(sub_144858870);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707a8)));
    atexit(sub_144858880);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707b8)));
    atexit(sub_144858890);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707c8)));
    atexit(sub_1448588a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707d8)));
    atexit(sub_1448588b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707e8)));
    atexit(sub_1448588c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e707f8)));
    atexit(sub_1448588d0);
    *(uint64_u *)&g_149e70810 = 0x1ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e70810)) + 8) = 0xa6e12680;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70840)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e70878)));
    ((void (*)(FD_ANYARGS))sub_141dca650)(120);
    atexit(sub_1448588e0);
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_14ab73a30))->ctor_19();
    *(ptr_u *)&g_14ab73a30 = (void *)&g_146683cb8;
    atexit(sub_1448588f0);
    *(uint8_t *)&g_149e708e7 = 0;
    *(uint128_u *)&g_149e708b0 = 0;
    *(uint128_u *)&g_149e708bc = 0;
    *(uint128_u *)&g_149e708cf = 0;
    *(uint64_u *)&g_149e708dc = 0;
    atexit(sub_144858970);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e708e8)));
    atexit(sub_144858ad0);
    *(uint64_u *)&g_149e708f8 = 0;
    *(uint64_u *)&g_149e70900 = 0xffffffff00000000;
    *(uint32_u *)&g_149e70908 = 0;
    v1 = 16;
    do {
        *(uint32_u *)(g_149e70910 + v1) = 0;
        v2 = v1 + (uint64_t)g_149e70918;
        *(uint128_u *)v2 = 0;
        v3 = (void *)sub_144d9c140(8, 320);
        v4 = *(uint32_u *)(g_149e7091c + v1);
        if (v4 != 0) {
            memcpy(v3, ((void *)(*(uint64_u *)(g_149e70920 + v1))), (uint64_t)v4 << 3);
        }
        v5 = v1 + (uint64_t)g_149e70920;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)v5 = v3;
        *(uint32_u *)v2 = 40;
        v1 = v1 + 24;
    } while (v1 != 784);
    atexit(sub_144858ae0);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e70c38 = 40;
    *(ptr_u *)&g_149e70c20 = (void *)sub_145e73b00;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e70c20;
    *(uint64_u *)&g_149e70c28 = v7;
    atexit(sub_144858b30);
    *(uint64_u *)&g_149e70ce0 = 5;
    return atexit(sub_144858b40);
}
