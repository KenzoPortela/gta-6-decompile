#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145de55b0.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409633b0.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/physics/physics_142678930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2bfa0.h"
#include "americas/src/sub_story/game/camera/camera_1440eca10.h"
#include "americas/src/sub_story/game/camera/camera_1440eca30.h"
#include "americas/src/sub_story/game/camera/camera_1440eca40.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145de59d0.h"
#include "americas/src/sub_story/game/audio/audio_145de5a00.h"
#include "americas/src/sub_story/game/audio/audio_145de5a30.h"
#include "americas/src/sub_story/game/audio/audio_145de5a40.h"
#include "americas/src/sub_story/game/audio/audio_145de5a50.h"

uint64_t sub_145de55b0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1499aa6d8 = 0;
    *(uint16_u *)&g_1499aa6e0 = 0;
    *(uint16_u *)&g_1499aa6e8 = 0;
    atexit(sub_1440eca10);
    *(uint64_u *)&g_1499aa6f8 = 127;
    *(uint64_u *)&g_1499aa6f0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499aa700 = 0;
    *(uint32_u *)&g_1499aa70c = 1000;
    sub_144f92480(&g_1499aa720);
    *(uint64_u *)&g_1499aa768 = 0;
    *(uint64_u *)&g_1499aa774 = 0;
    *(uint64_u *)&g_1499aa780 = 0;
    *(uint64_u *)&g_1499aa78c = 0;
    *(uint64_u *)&g_1499aa798 = 0;
    *(uint64_u *)&g_1499aa7a4 = 0;
    sub_14521d290(&g_1499aa720, &g_1499aa768, 72);
    atexit(sub_1440eca30);
    *(v256_u *)&g_14abbf3b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbf3c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbf5e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbf600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbf820 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbf838 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfa58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfa70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfc90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfca8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfec8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbfee0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0100 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0118 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0350 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0338 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0588 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc07c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc07a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc09f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc09e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0c30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0c18 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0e68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc0e50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc10a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1088 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc12d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc12c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1510 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc14f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1748 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1730 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1980 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1968 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1bb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1ba0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1df0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc1dd8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2010 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2260 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2248 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2480 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc26d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc26b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2908 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc28f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2b40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2b28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2d78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2d60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2fb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc2f98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc31e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc31d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3408 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3658 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3890 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abc3878 = v256(0, 0, 0, 0);
    atexit(sub_1440eca40);
    *(uint64_u *)&g_1499aa7f0 = 127;
    *(uint64_u *)&g_1499aa7e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499aa7f8 = 0;
    *(uint32_u *)&g_1499aa804 = 1000;
    *(uint64_u *)&g_1499aa810 = 127;
    *(uint64_u *)&g_1499aa808 = 0xffffffff00000000;
    *(uint32_u *)&g_1499aa818 = 0;
    *(uint32_u *)&g_1499aa824 = 1000;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499aa828 = (void *)sub_145de59d0;
    *(ptr_u *)&g_1499aa848 = (void *)sub_145de59f0;
    *(ptr_u *)&g_1499aa838 = (void *)sub_145de59e0;
    *(ptr_u *)&g_1499aa840 = (void *)&g_1499aa828;
    *(ptr_u *)&g_1499aa858 = (void *)sub_145de5a00;
    *(ptr_u *)&g_1499aa868 = (void *)sub_145de5a10;
    *(ptr_u *)&g_1499aa860 = (void *)&g_1499aa848;
    *(ptr_u *)&g_1499aa888 = (void *)sub_145de5a30;
    *(ptr_u *)&g_1499aa878 = (void *)sub_145de5a20;
    *(ptr_u *)&g_1499aa880 = (void *)&g_1499aa868;
    *(ptr_u *)&g_1499aa898 = (void *)sub_145de5a40;
    *(ptr_u *)&g_1499aa8a8 = (void *)sub_145de5a50;
    *(uint64_u *)&g_1499aa830 = v1;
    *(ptr_u *)&g_1499aa8a0 = (void *)&g_1499aa888;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499aa8a8;
    *(ptr_u *)&g_1499aa850 = (void *)&g_1499aa838;
    *(ptr_u *)&g_1499aa870 = (void *)&g_1499aa858;
    *(ptr_u *)&g_1499aa890 = (void *)&g_1499aa878;
    *(ptr_u *)&g_1499aa8b0 = (void *)&g_1499aa898;
    return (uint64_t)&g_1499aa888;
}
