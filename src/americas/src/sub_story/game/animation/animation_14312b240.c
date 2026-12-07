#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc4770.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141119d90.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/system/system_141662ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/peds/peds_141c930f0.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacd80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145ba85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e380.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e470.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e510.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e560.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e600.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e650.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e740.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e790.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e830.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e880.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ea60.h"

int32_t sub_14312b240(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint8_t local_60[17];
    uint8_t local_48[16];

    *(uint8_t *)&g_148002877 = 0;
    *(uint128_u *)&g_148002860 = 0;
    *(uint32_u *)&g_148002870 = 0;
    atexit(sub_14312bbb0);
    *(uint8_t *)&g_14800288f = 0;
    *(uint128_u *)&g_148002878 = 0;
    *(uint32_u *)&g_148002888 = 0;
    atexit(sub_14312bc30);
    *(uint8_t *)&g_1480028a7 = 0;
    *(uint128_u *)&g_148002890 = 0;
    *(uint32_u *)&g_1480028a0 = 0;
    atexit(sub_14312bcb0);
    *(uint64_u *)&g_1480028b0 = 127;
    *(uint64_u *)&g_1480028a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1480028b8 = 0;
    *(uint128_u *)&g_1480028d8 = 0;
    *(uint32_u *)&g_1480028c4 = 1000;
    atexit(sub_14312bd30);
    sub_144cacd80(&g_14ab73240);
    sub_144cacd80(&g_14ab73268);
    sub_144cacd80(&g_14ab73290);
    sub_144cacd80(&g_14ab732b8);
    sub_144cacd80(&g_14ab732e0);
    sub_144cacd80(&g_14ab73308);
    sub_144cacd80(&g_14ab73330);
    sub_144cacd80(&g_14ab73358);
    sub_144cacd80(&g_14ab73380);
    sub_144cacd80(&g_14ab733a8);
    sub_144cacd80(&g_14ab733d0);
    sub_144cacd80(&g_14ab733f8);
    sub_144cacd80(&g_14ab73420);
    sub_144cacd80(&g_14ab73448);
    sub_144cacd80(&g_14ab73470);
    sub_144cacd80(&g_14ab73498);
    sub_144cacd80(&g_14ab734c0);
    sub_144cacd80(&g_14ab734e8);
    sub_144cacd80(&g_14ab73510);
    sub_144cacd80(&g_14ab73538);
    sub_144cacd80(&g_14ab73560);
    sub_144cacd80(&g_14ab73588);
    sub_144cacd80(&g_14ab735b0);
    sub_144cacd80(&g_14ab735d8);
    sub_144cacd80(&g_14ab73600);
    sub_144cacd80(&g_14ab73628);
    sub_144cacd80(&g_14ab73650);
    sub_144cacd80(&g_14ab73678);
    sub_144cacd80(&g_14ab736a0);
    sub_144cacd80(&g_14ab736c8);
    sub_144cacd80(&g_14ab736f0);
    sub_144cacd80(&g_14ab73718);
    sub_144cacd80(&g_14ab73740);
    sub_144cacd80(&g_14ab73768);
    sub_144cacd80(&g_14ab73790);
    sub_144cacd80(&g_14ab737b8);
    sub_144cacd80(&g_14ab737e0);
    sub_144cacd80(&g_14ab73808);
    sub_144cacd80(&g_14ab73830);
    sub_144cacd80(&g_14ab73858);
    sub_144cacd80(&g_14ab73880);
    sub_144cacd80(&g_14ab738a8);
    sub_144cacd80(&g_14ab738d0);
    sub_144cacd80(&g_14ab738f8);
    sub_144cacd80(&g_14ab73920);
    sub_144cacd80(&g_14ab73948);
    sub_144cacd80(&g_14ab73970);
    sub_144cacd80(&g_14ab73998);
    sub_144f92480(&g_1480028f8);
    *(uint64_u *)&g_148002940 = 0;
    *(uint64_u *)&g_14800294c = 0;
    *(uint64_u *)&g_148002958 = 0;
    *(uint64_u *)&g_148002964 = 0;
    *(uint64_u *)&g_148002970 = 0;
    *(uint64_u *)&g_14800297c = 0;
    *(uint64_u *)&g_148002988 = 0;
    sub_14521d290(&g_1480028f8, &g_148002940, 84);
    atexit(sub_14312c110);
    v1 = *(uint64_u *)&g_14abba398;
    *(uint32_u *)&g_14ab7f660 = 0;
    *(ptr_u *)&g_148004550 = (void *)sub_145ba8750;
    *(ptr_u *)&g_14abba398 = (void *)&g_148004550;
    *(uint64_u *)&g_148004558 = v1;
    *(uint64_u *)&g_14ab7f668 = 127;
    *(uint64_u *)&g_14ab7f670 = 127;
    *(uint128_u *)&g_148002cf0 = 0;
    atexit(sub_14312c120);
    *(uint64_u *)&g_14ab83af0 = 127;
    *(uint64_u *)&g_14ab83ae8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab83af8 = 0;
    *(uint32_u *)&g_14ab83b04 = 1000;
    v2 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_148004568 = (void *)sub_145d2e380;
    *(ptr_u *)&g_14abba398 = (void *)&g_148004568;
    *(uint64_u *)&g_148004570 = v2;
    if (*(int32_u *)&g_149fd64e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fd64e0);
        if (*(uint32_u *)&g_149fd64e0 == -1) {
            *(uint128_u *)&g_149fd64d0 = 0;
            atexit(sub_14312c260);
            sub_1455db934(&g_149fd64e0);
        }
    }
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)sub_140004810;
    sub_141c931b0(local_60, local_48);
    if (*(uint8_t *)&local_60[16] == 1) {
        v3 = *(uint32_u *)&local_60[12];
        v4 = ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + *(uint64_u *)local_60);
        *(uint32_u *)(v4 + 16) = 0;
        *(ptr_u *)(v4 + 24) = (void *)sub_140004810;
    }
    *(uint64_u *)&g_148002d10 = 127;
    *(uint64_u *)&g_148002d08 = 0xffffffff00000000;
    v5 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_148004578 = (void *)sub_145d2e3d0;
    *(uint32_u *)&g_148002d18 = 0;
    *(uint32_u *)&g_148002d24 = 1000;
    *(ptr_u *)&g_14abba398 = (void *)&g_148004578;
    *(uint64_u *)&g_148004580 = v5;
    *(uint64_u *)&g_14ab43b80 = 127;
    *(uint64_u *)&g_14ab43b78 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43b88 = 0;
    *(uint32_u *)&g_14ab43b94 = 1000;
    *(uint128_u *)&g_148002eb8 = 0;
    v6 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_148004588 = (void *)sub_145d2e420;
    *(ptr_u *)&g_14abba398 = (void *)&g_148004588;
    *(uint64_u *)&g_148004590 = v6;
    atexit(sub_14312c290);
    *(uint64_u *)&g_148002ec8 = 0;
    *(uint64_u *)&g_148002ed0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_148002ef0 = 0;
    }
    *(uint64_u *)&g_148002ef8 = 0;
    *(uint128_u *)&g_148002f00 = 0;
    atexit(sub_14312c3d0);
    *(ptr_u *)&g_148002f18 = (void *)&g_148002f20;
    *(uint64_u *)&g_148002f10 = 30;
    atexit(sub_14312c410);
    *(ptr_u *)&g_148003010 = (void *)&g_1463cdeb0;
    *(uint32_u *)&g_148003018 = 0;
    *(uint64_u *)&g_148003020 = 0x1f47f;
    *(uint64_u *)&g_148003028 = 0x1f47f;
    *(uint64_u *)&g_148003030 = 0xffffffffffffffff;
    *(uint8_t *)&g_148003038 = 0;
    *(uint32_u *)&g_1480030d8 = 0;
    *(uint64_u *)&g_1480030e0 = 0x1f47f;
    *(uint64_u *)&g_1480030e8 = 0x1f47f;
    *(uint32_u *)&g_148003088 = 0;
    *(uint64_u *)&g_148003090 = 0x1f47f;
    *(uint64_u *)&g_148003098 = 0x1f47f;
    *(uint128_u *)&g_148003068 = 0;
    atexit(sub_14312c460);
    v7 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_148004598 = (void *)sub_145d2e470;
    *(ptr_u *)&g_1480045a8 = (void *)sub_145d2e4c0;
    *(ptr_u *)&g_1480045b8 = (void *)sub_145d2e510;
    *(ptr_u *)&g_1480045b0 = (void *)&g_148004598;
    *(ptr_u *)&g_1480045c8 = (void *)sub_145d2e560;
    *(ptr_u *)&g_1480045d8 = (void *)sub_145d2e5b0;
    *(ptr_u *)&g_1480045d0 = (void *)&g_1480045b8;
    *(ptr_u *)&g_14abba398 = (void *)&g_1480045d8;
    *(uint64_u *)&g_1480045a0 = v7;
    *(ptr_u *)&g_1480045c0 = (void *)&g_1480045a8;
    *(ptr_u *)&g_1480045e0 = (void *)&g_1480045c8;
    sub_144cacd80(&g_148004488);
    *(uint128_u *)&g_1480044b0 = 0;
    atexit(sub_14312c550);
    *(uint32_u *)&g_148003040 = 0;
    *(uint64_u *)&g_148003048 = 127;
    *(uint64_u *)&g_148003050 = 127;
    *(uint128_u *)&g_148003058 = 0;
    atexit(sub_14312c690);
    *(ptr_u *)&g_1480044d0 = (void *)&g_1480044e0;
    *(uint64_u *)&g_1480044c0 = 1;
    *(uint64_u *)&g_1480044e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1480044e0 + 8) = 0x8080808080808080;
    atexit(sub_14312c7e0);
    v8 = *(uint64_u *)&g_14abba398;
    *(uint32_u *)&g_148004548 = 0xfffffff;
    *(ptr_u *)&g_1480045e8 = (void *)sub_145d2e600;
    *(ptr_u *)&g_1480045f8 = (void *)sub_145d2e650;
    *(ptr_u *)&g_148004608 = (void *)sub_145d2e6a0;
    *(ptr_u *)&g_148004600 = (void *)&g_1480045e8;
    *(ptr_u *)&g_148004628 = (void *)sub_145d2e740;
    *(ptr_u *)&g_148004618 = (void *)sub_145d2e6f0;
    *(ptr_u *)&g_148004620 = (void *)&g_148004608;
    *(ptr_u *)&g_148004638 = (void *)sub_145d2e790;
    *(ptr_u *)&g_148004648 = (void *)sub_145d2e7e0;
    *(uint64_u *)&g_1480045f0 = v8;
    *(ptr_u *)&g_148004640 = (void *)&g_148004628;
    *(ptr_u *)&g_148004668 = (void *)sub_145d2e880;
    *(ptr_u *)&g_148004658 = (void *)sub_145d2e830;
    *(ptr_u *)&g_148004610 = (void *)&g_1480045f8;
    *(ptr_u *)&g_148004660 = (void *)&g_148004648;
    *(ptr_u *)&g_148004678 = (void *)sub_145d2e8d0;
    *(ptr_u *)&g_148004688 = (void *)sub_145d2e920;
    *(ptr_u *)&g_148004630 = (void *)&g_148004618;
    *(ptr_u *)&g_148004680 = (void *)&g_148004668;
    *(ptr_u *)&g_1480046a8 = (void *)sub_145d2e9c0;
    *(ptr_u *)&g_148004698 = (void *)sub_145d2e970;
    *(ptr_u *)&g_148004650 = (void *)&g_148004638;
    *(ptr_u *)&g_1480046a0 = (void *)&g_148004688;
    *(ptr_u *)&g_1480046b8 = (void *)sub_145d2ea10;
    *(ptr_u *)&g_1480046c8 = (void *)sub_145d2ea60;
    *(ptr_u *)&g_148004670 = (void *)&g_148004658;
    *(ptr_u *)&g_1480046c0 = (void *)&g_1480046a8;
    *(ptr_u *)&g_14abba398 = (void *)&g_1480046c8;
    *(ptr_u *)&g_148004690 = (void *)&g_148004678;
    *(ptr_u *)&g_1480046b0 = (void *)&g_148004698;
    *(ptr_u *)&g_1480046d0 = (void *)&g_1480046b8;
    return atexit(sub_14312c7f0);
}
