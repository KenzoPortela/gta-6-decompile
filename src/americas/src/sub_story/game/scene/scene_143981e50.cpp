#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/audio/audio_14077d3e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14097a410.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ff50.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14109fcc0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/text/text_141bea380.h"
#include "americas/src/sub_story/game/scene/scene_141dad400.h"
#include "americas/src/sub_story/game/scene/scene_141dad4a0.h"
#include "americas/src/sub_story/game/scene/scene_141dad540.h"
#include "americas/src/sub_story/game/animation/animation_141db8060.h"
#include "americas/src/sub_story/game/peds/peds_142069ec0.h"
#include "americas/src/sub_story/game/peds/peds_14282e3f0.h"
#include "americas/src/sub_story/game/task/ai_143983810.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813380.h"
#include "americas/src/sub_story/game/network/network_145879d90.h"
#include "americas/src/sub_story/game/network/network_145879df0.h"
#include "americas/src/sub_story/game/network/network_1458ea4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901880.h"
#include "americas/src/sub_story/game/network/network_145916900.h"
#include "americas/src/sub_story/game/animation/animation_145935ea0.h"
#include "americas/src/sub_story/game/network/network_145942420.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aa150.h"
#include "americas/src/sub_story/game/peds/peds_1459d5080.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18c60.h"
#include "americas/src/sub_story/game/task/ai_145a6ed70.h"
#include "americas/src/sub_story/game/stats/stats_145aa8350.h"
#include "americas/src/sub_story/game/scene/scene_145d99b30.h"
#include "americas/src/sub_story/game/scene/scene_145d99b80.h"
#include "americas/src/sub_story/game/scene/scene_145d99be0.h"
#include "americas/src/sub_story/game/scene/scene_145d99c40.h"
#include "americas/src/sub_story/game/scene/scene_145d99ca0.h"
#include "americas/src/sub_story/game/scene/scene_145d99d00.h"
#include "americas/src/sub_story/game/scene/scene_145d99d40.h"
#include "americas/src/sub_story/game/scene/scene_145d99d50.h"
#include "americas/src/sub_story/game/scene/scene_145d99d90.h"
#include "americas/src/sub_story/game/scene/scene_145d99da0.h"
#include "americas/src/sub_story/game/scene/scene_145d99db0.h"
#include "americas/src/sub_story/game/scene/scene_145d99e10.h"
#include "americas/src/sub_story/game/scene/scene_145d99e70.h"
#include "americas/src/sub_story/game/scene/scene_145d99ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d99f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145d99fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a000.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a030.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a040.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a060.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a150.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a160.h"

uint64_t sub_143981e50(void)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v27, v28, v29, v30, v32, v33;
    v256_t v5, v6;
    void *v11, *v24;
    uint16_t v12, v25;
    uint8_t v31;

    *(uint64_u *)&g_149096da8 = 0;
    *(ptr_u *)&g_149096db0 = (void *)sub_140004380;
    *(uint64_u *)&g_149096d78 = 0;
    *(ptr_u *)&g_149096d80 = (void *)sub_140004380;
    *(uint64_u *)&g_149096df8 = 0;
    *(uint64_u *)&g_149096d68 = 0;
    *(ptr_u *)&g_149096d70 = (void *)sub_140004380;
    *(ptr_u *)&g_149096ed8 = (void *)sub_145d99b80;
    *(uint64_u *)&g_149096d88 = 0;
    *(uint64_u *)&g_149096d98 = 0;
    *(uint64_u *)&g_149096db8 = 0;
    *(uint64_u *)&g_149096dc8 = 0;
    *(uint64_u *)&g_149096dd8 = 0;
    *(uint64_u *)&g_149096de8 = 0;
    *(uint64_u *)&g_149096e08 = 0;
    *(uint64_u *)&g_149096e18 = 0;
    *(uint64_u *)&g_149096e28 = 0;
    *(uint64_u *)&g_149096e38 = 0;
    *(uint64_u *)&g_149096e48 = 0;
    *(uint64_u *)&g_149096e58 = 0;
    *(uint64_u *)&g_149096e68 = 0;
    *(uint64_u *)&g_149096e78 = 0;
    *(uint64_u *)&g_149096e88 = 0;
    *(uint64_u *)&g_149096e98 = 0;
    *(ptr_u *)&g_149096d90 = (void *)sub_144084070;
    *(ptr_u *)&g_149096da0 = (void *)sub_144084030;
    *(ptr_u *)&g_149096dc0 = (void *)sub_144084070;
    *(ptr_u *)&g_149096dd0 = (void *)sub_144084030;
    *(ptr_u *)&g_149096de0 = (void *)sub_144084070;
    *(ptr_u *)&g_149096df0 = (void *)sub_144084030;
    *(ptr_u *)&g_149096e10 = (void *)sub_144084070;
    *(ptr_u *)&g_149096e20 = (void *)sub_144084030;
    *(ptr_u *)&g_149096e30 = (void *)sub_144084070;
    *(ptr_u *)&g_149096e40 = (void *)sub_144084030;
    *(ptr_u *)&g_149096e50 = (void *)sub_144084070;
    *(ptr_u *)&g_149096e60 = (void *)sub_144084030;
    *(ptr_u *)&g_149096e70 = (void *)sub_144084070;
    *(ptr_u *)&g_149096e80 = (void *)sub_144084030;
    *(ptr_u *)&g_149096e90 = (void *)sub_144084070;
    *(ptr_u *)&g_149096ea0 = (void *)sub_144084030;
    *(uint128_u *)&g_149096fe8 = 0;
    *(ptr_u *)&g_149096ea8 = (void *)sub_145d99b30;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149096e00 = (void *)sub_140004380;
    *(ptr_u *)&g_149096ee8 = (void *)sub_145d99be0;
    *(ptr_u *)&g_149096eb8 = (void *)sub_145879e00;
    *(ptr_u *)&g_149096ec0 = (void *)&g_149096ea8;
    *(ptr_u *)&g_149096f18 = (void *)sub_1459aa270;
    *(ptr_u *)&g_149096ec8 = (void *)sub_145879d90;
    *(ptr_u *)&g_149096ee0 = (void *)&g_149096ec8;
    *(ptr_u *)&g_149096f28 = (void *)sub_1459aa630;
    *(ptr_u *)&g_149096ef8 = (void *)sub_145d99c40;
    *(ptr_u *)&g_149096f00 = (void *)&g_149096ee8;
    *(ptr_u *)&g_149096f58 = (void *)sub_1459aa360;
    *(uint64_u *)&g_149096eb0 = v1;
    *(ptr_u *)&g_149096f08 = (void *)sub_145d99ca0;
    *(ptr_u *)&g_149096f20 = (void *)&g_149096f08;
    *(ptr_u *)&g_149096f68 = (void *)sub_1459aa2d0;
    *(ptr_u *)&g_149096ed0 = (void *)&g_149096eb8;
    *(ptr_u *)&g_149096f38 = (void *)sub_1459aa440;
    *(ptr_u *)&g_149096f40 = (void *)&g_149096f28;
    *(ptr_u *)&g_149096f98 = (void *)sub_1459aa5c0;
    *(ptr_u *)&g_149096ef0 = (void *)&g_149096ed8;
    *(ptr_u *)&g_149096f48 = (void *)sub_1459aa3c0;
    *(ptr_u *)&g_149096f60 = (void *)&g_149096f48;
    *(ptr_u *)&g_149096fa8 = (void *)sub_1459aa520;
    *(ptr_u *)&g_149096f10 = (void *)&g_149096ef8;
    *(ptr_u *)&g_149096f78 = (void *)sub_1459aa700;
    *(ptr_u *)&g_149096f80 = (void *)&g_149096f68;
    *(ptr_u *)&g_149096fd8 = (void *)sub_1459aa150;
    *(ptr_u *)&g_149096f30 = (void *)&g_149096f18;
    *(ptr_u *)&g_149096f88 = (void *)sub_1459aa680;
    *(ptr_u *)&g_149096fa0 = (void *)&g_149096f88;
    *(ptr_u *)&g_149096f50 = (void *)&g_149096f38;
    *(ptr_u *)&g_149096fb8 = (void *)sub_1459aa490;
    *(ptr_u *)&g_149096fc0 = (void *)&g_149096fa8;
    *(ptr_u *)&g_149096f70 = (void *)&g_149096f58;
    *(ptr_u *)&g_149096fc8 = (void *)sub_1459aa200;
    *(ptr_u *)&g_149096fe0 = (void *)&g_149096fc8;
    *(ptr_u *)&g_149096f90 = (void *)&g_149096f78;
    *(ptr_u *)&g_14abce390 = (void *)&g_149096fd8;
    *(ptr_u *)&g_149096fb0 = (void *)&g_149096f98;
    *(ptr_u *)&g_149096fd0 = (void *)&g_149096fb8;
    atexit(sub_143983810);
    *(uint64_u *)&g_149097000 = 0;
    *(uint16_u *)&g_149097008 = 0;
    *(uint16_u *)&g_149097010 = 0;
    *(uint8_t *)&g_149096ff8 = 1;
    atexit(sub_143983850);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149097018 = (void *)sub_145d99d00;
    *(ptr_u *)&g_14abce390 = (void *)&g_149097018;
    *(uint64_u *)&g_149097020 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint64_u *)&g_149097028 = 0;
        *(uint32_u *)&g_149097030 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_14ab73188 = 0;
        *(uint32_u *)&g_14ab73190 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_149097038 = 0;
        *(uint32_u *)&g_149097040 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_149097048 = 0;
        *(uint32_u *)&g_149097050 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_14ab73198 = 0;
        *(uint32_u *)&g_14ab731a0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_14ab731a8 = 0;
        *(uint32_u *)&g_14ab731b0 = 0;
    }
    *(uint64_u *)&g_149097058 = 17;
    atexit(sub_143983870);
    v5 = *(v256_t *)&g_1461750c0;
    v6 = *(v256_t *)&g_1461750e0;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149097260 = (void *)sub_145d99d10;
    *(uint64_u *)&g_149097268 = v7;
    *(ptr_u *)&g_149097270 = (void *)sub_145d99d20;
    *(ptr_u *)&g_149097278 = (void *)&g_149097260;
    *(ptr_u *)&g_149097280 = (void *)sub_145d99d30;
    *(ptr_u *)&g_149097288 = (void *)&g_149097270;
    *(ptr_u *)&g_14abce390 = (void *)&g_149097280;
    *(uint64_u *)&g_149097290 = 0x500000005;
    *(v256_t *)&g_149097100 = v5;
    *(v256_t *)&g_149097120 = v6;
    *(uint64_u *)&g_149097140 = 0x1000b00010001;
    *(uint64_u *)(((char *)((void *)&g_149097140)) + 8) = 0x1000200020077;
    *(uint32_u *)&g_149097150 = 0x2036c;
    *(uint64_u *)&g_149097298 = 0x2484ea636313cc7;
    *(uint64_u *)(((char *)((void *)&g_149097298)) + 8) = 0x179c8d5c6b3fb5a6;
    *(uint32_u *)&g_1490972a8 = 0x63d3733d;
    atexit(sub_143983880);
    *(uint64_u *)&g_1490972ac = 512;
    v8 = 0;
    do {
        *(uint32_u *)(g_1490972b4 + (v8 << 3)) = 0;
        v8 = v8 + 1;
    } while ((uint32_t)v8 != 512);
    atexit(sub_143983890);
    *(uint32_u *)&g_1490982b8 = 0;
    *(uint64_u *)&g_1490982c0 = 127;
    *(uint64_u *)&g_1490982c8 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1490982d0)));
    atexit(sub_1439838d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1490982e0)));
    atexit(sub_1439838e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1490982f0)));
    atexit(sub_1439838f0);
    *(uint32_u *)&g_149098300 = 0;
    ((struct class_14651ebb0 *)((struct class_14651ebb0 *)&g_14a943ce8))->ctor();
    atexit(sub_143983900);
    *(uint64_u *)&g_149975390 = 0;
    *(uint32_u *)&g_149975398 = 0;
    *(uint16_u *)&g_1499753a0 = 0;
    *(uint16_u *)&g_1499753a2 = 0;
    *(uint16_u *)&g_1499753a4 = 0;
    *(uint16_u *)&g_1499753a6 = 512;
    v9 = sub_144d9c140(8, 0x15000);
    if (v9 != 0) {
        v10 = 144;
        do {
            v11 = (void *)(v9 + v10);
            *(uint128_u *)v11 = 0;
            *(uint64_u *)(((char *)(v11)) + 16) = 0;
            v10 = v10 + 168;
        } while (v10 != 0x15090);
    }
    v12 = *(uint16_u *)&g_14997539a;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 168;
        v14 = 0;
        for (;;) {
            v15 = *(uint64_u *)(v14 + 160);
            if (v15 != 0) {
                ((fn_t)v15)((v14 + 15) & 0xfffffffffffffff0);
            }
            v14 = v14 + 168;
            if (v13 == v14) break;
        }
    }
    *(uint64_u *)&g_149975390 = v9;
    *(uint32_u *)&g_149975398 = 0x2000200;
    atexit(sub_143983940);
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149098308 = (void *)sub_145d99d40;
    *(ptr_u *)&g_149098318 = (void *)sub_145d99d50;
    *(ptr_u *)&g_149098328 = (void *)sub_145d99d60;
    *(ptr_u *)&g_149098320 = (void *)&g_149098308;
    *(ptr_u *)&g_149098338 = (void *)sub_145d99d70;
    *(ptr_u *)&g_149098348 = (void *)sub_145d99d80;
    *(ptr_u *)&g_149098340 = (void *)&g_149098328;
    *(ptr_u *)&g_149098358 = (void *)sub_145d99d90;
    *(ptr_u *)&g_149098368 = (void *)sub_145d99da0;
    *(uint64_u *)&g_149098310 = v16;
    *(ptr_u *)&g_149098360 = (void *)&g_149098348;
    *(ptr_u *)&g_14abce390 = (void *)&g_149098368;
    *(ptr_u *)&g_149098330 = (void *)&g_149098318;
    *(ptr_u *)&g_149098350 = (void *)&g_149098338;
    *(ptr_u *)&g_149098370 = (void *)&g_149098358;
    ((struct class_14651ef10 *)((struct class_14651ef10 *)&g_149098378))->ctor();
    atexit(sub_143983960);
    *(uint64_u *)&g_149098a40 = 0;
    *(uint32_u *)&g_149098a48 = 0;
    atexit(sub_143983970);
    sub_145813380(((struct s_145813380_0 *)(&g_149098a50)));
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149098a70 = 0;
    *(ptr_u *)&g_149098a78 = (void *)sub_140004380;
    *(ptr_u *)&g_149098a90 = (void *)sub_145aa8350;
    *(ptr_u *)&g_14abce390 = (void *)&g_149098a90;
    *(ptr_u *)&g_149098a80 = (void *)sub_145aa83c0;
    *(ptr_u *)&g_149098a98 = (void *)&g_149098a80;
    *(uint64_u *)&g_149098a88 = v17;
    sub_143983990(((struct s_1400f8e20_33 *)(&g_14a945320)));
    atexit(sub_1439839d0);
    v18 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149098aa0 = 0;
    *(uint64_u *)&g_149098ab0 = 0;
    *(uint64_u *)&g_149098b40 = 0;
    *(uint64_u *)&g_149098b10 = 0;
    *(uint64_u *)&g_149098b70 = 0;
    *(uint64_u *)&g_149098b30 = 0;
    *(uint64_u *)&g_149098b60 = 0;
    *(uint64_u *)&g_149098b90 = 0;
    *(uint64_u *)&g_149098bb0 = 0;
    *(uint64_u *)&g_149098ac0 = 0;
    *(uint64_u *)&g_149098ad0 = 0;
    *(uint64_u *)&g_149098b20 = 0;
    *(uint64_u *)&g_149098b50 = 0;
    *(uint64_u *)&g_149098b80 = 0;
    *(uint64_u *)&g_149098ba0 = 0;
    *(uint64_u *)&g_14a9d6070 = 0;
    *(ptr_u *)&g_149098ac8 = (void *)sub_144084070;
    *(ptr_u *)&g_149098ad8 = (void *)sub_144084030;
    *(uint32_u *)&g_14a9d6078 = 0;
    *(ptr_u *)&g_149098aa8 = (void *)sub_144084120;
    *(ptr_u *)&g_149098af0 = (void *)sub_145a6ee60;
    *(ptr_u *)&g_149098b00 = (void *)sub_145a6ed70;
    *(ptr_u *)&g_149098b28 = (void *)sub_144083f70;
    *(ptr_u *)&g_149098b58 = (void *)sub_144083f70;
    *(ptr_u *)&g_149098b88 = (void *)sub_144083f70;
    *(ptr_u *)&g_149098ba8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149098ab8 = (void *)sub_1440841c0;
    *(ptr_u *)&g_149098b48 = (void *)sub_140004380;
    *(ptr_u *)&g_149098b18 = (void *)sub_140004380;
    *(ptr_u *)&g_149098ae0 = (void *)sub_145a6ee10;
    *(ptr_u *)&g_149098b78 = (void *)sub_140004380;
    *(ptr_u *)&g_149098b38 = (void *)sub_144083f30;
    *(ptr_u *)&g_149098b68 = (void *)sub_144083f30;
    *(ptr_u *)&g_149098b98 = (void *)sub_144083f30;
    *(ptr_u *)&g_149098bb8 = (void *)sub_144083f30;
    *(uint64_u *)&g_149098ae8 = v18;
    *(ptr_u *)&g_149098af8 = (void *)&g_149098ae0;
    *(ptr_u *)&g_149098bc0 = (void *)sub_145a18e40;
    *(ptr_u *)&g_149098be0 = (void *)sub_145a18f00;
    *(ptr_u *)&g_149098b08 = (void *)&g_149098af0;
    *(ptr_u *)&g_149098bd0 = (void *)sub_145a18dd0;
    *(ptr_u *)&g_149098bc8 = (void *)&g_149098b00;
    *(ptr_u *)&g_149098bf0 = (void *)sub_145a18e90;
    *(ptr_u *)&g_149098bd8 = (void *)&g_149098bc0;
    *(ptr_u *)&g_149098be8 = (void *)&g_149098bd0;
    *(ptr_u *)&g_149098c00 = (void *)sub_145a18d30;
    *(ptr_u *)&g_149098c20 = (void *)sub_145a18c60;
    *(ptr_u *)&g_149098bf8 = (void *)&g_149098be0;
    *(ptr_u *)&g_149098c10 = (void *)sub_145a18d80;
    *(ptr_u *)&g_149098c08 = (void *)&g_149098bf0;
    *(ptr_u *)&g_149098c30 = (void *)sub_145d99db0;
    *(ptr_u *)&g_149098c18 = (void *)&g_149098c00;
    *(ptr_u *)&g_149098c28 = (void *)&g_149098c10;
    *(ptr_u *)&g_149098c40 = (void *)sub_145942560;
    *(ptr_u *)&g_149098c60 = (void *)sub_145942600;
    *(ptr_u *)&g_149098c38 = (void *)&g_149098c20;
    *(ptr_u *)&g_149098c50 = (void *)sub_1459425b0;
    *(ptr_u *)&g_149098c48 = (void *)&g_149098c30;
    *(ptr_u *)&g_149098c70 = (void *)sub_145942650;
    *(ptr_u *)&g_149098c58 = (void *)&g_149098c40;
    *(ptr_u *)&g_149098c68 = (void *)&g_149098c50;
    *(ptr_u *)&g_149098c80 = (void *)sub_1459426a0;
    *(ptr_u *)&g_149098ca0 = (void *)sub_145942420;
    *(ptr_u *)&g_149098c78 = (void *)&g_149098c60;
    *(ptr_u *)&g_149098c90 = (void *)sub_1459426f0;
    *(ptr_u *)&g_149098c88 = (void *)&g_149098c70;
    *(ptr_u *)&g_149098cb0 = (void *)sub_1458ea4f0;
    *(ptr_u *)&g_149098c98 = (void *)&g_149098c80;
    *(ptr_u *)&g_149098ca8 = (void *)&g_149098c90;
    *(ptr_u *)&g_149098cc0 = (void *)sub_1458ea7d0;
    *(ptr_u *)&g_149098ce0 = (void *)sub_1458ea820;
    *(ptr_u *)&g_149098cb8 = (void *)&g_149098ca0;
    *(ptr_u *)&g_149098cd0 = (void *)sub_1458ea740;
    *(ptr_u *)&g_149098cc8 = (void *)&g_149098cb0;
    *(ptr_u *)&g_149098cf0 = (void *)sub_1458ea8b0;
    *(ptr_u *)&g_149098cd8 = (void *)&g_149098cc0;
    *(ptr_u *)&g_149098ce8 = (void *)&g_149098cd0;
    *(ptr_u *)&g_149098d00 = (void *)sub_1458ea620;
    *(ptr_u *)&g_149098d20 = (void *)sub_1458ea590;
    *(ptr_u *)&g_149098cf8 = (void *)&g_149098ce0;
    *(ptr_u *)&g_149098d10 = (void *)sub_1458ea6b0;
    *(ptr_u *)&g_149098d08 = (void *)&g_149098cf0;
    *(ptr_u *)&g_149098d30 = (void *)sub_1458ea990;
    *(ptr_u *)&g_149098d18 = (void *)&g_149098d00;
    *(ptr_u *)&g_149098d28 = (void *)&g_149098d10;
    *(ptr_u *)&g_149098d40 = (void *)sub_1458ea900;
    *(ptr_u *)&g_149098d60 = (void *)sub_1458eaa90;
    *(ptr_u *)&g_149098d38 = (void *)&g_149098d20;
    *(ptr_u *)&g_149098d50 = (void *)sub_1458eaae0;
    *(ptr_u *)&g_149098d48 = (void *)&g_149098d30;
    *(ptr_u *)&g_149098d70 = (void *)sub_1458ea9e0;
    *(ptr_u *)&g_149098d58 = (void *)&g_149098d40;
    *(ptr_u *)&g_149098d68 = (void *)&g_149098d50;
    *(ptr_u *)&g_149098d80 = (void *)sub_145d99e10;
    *(ptr_u *)&g_149098da0 = (void *)sub_145d99ed0;
    *(ptr_u *)&g_149098d78 = (void *)&g_149098d60;
    *(ptr_u *)&g_149098d90 = (void *)sub_145d99e70;
    *(ptr_u *)&g_149098d88 = (void *)&g_149098d70;
    *(ptr_u *)&g_149098db0 = (void *)sub_145d99f30;
    *(ptr_u *)&g_149098d98 = (void *)&g_149098d80;
    *(ptr_u *)&g_149098da8 = (void *)&g_149098d90;
    *(ptr_u *)&g_149098dc0 = (void *)sub_145d99fa0;
    *(ptr_u *)&g_149098de0 = (void *)sub_1459d51a0;
    *(ptr_u *)&g_149098db8 = (void *)&g_149098da0;
    *(ptr_u *)&g_149098dd0 = (void *)sub_1459d5150;
    *(ptr_u *)&g_149098dc8 = (void *)&g_149098db0;
    *(ptr_u *)&g_149098df0 = (void *)sub_1459d53a0;
    *(ptr_u *)&g_149098dd8 = (void *)&g_149098dc0;
    *(ptr_u *)&g_149098de8 = (void *)&g_149098dd0;
    *(ptr_u *)&g_149098e00 = (void *)sub_1459d5320;
    *(ptr_u *)&g_149098e20 = (void *)sub_1459d52d0;
    *(ptr_u *)&g_149098df8 = (void *)&g_149098de0;
    *(ptr_u *)&g_149098e10 = (void *)sub_1459d51f0;
    *(ptr_u *)&g_149098e08 = (void *)&g_149098df0;
    *(ptr_u *)&g_149098e30 = (void *)sub_1459d5260;
    *(ptr_u *)&g_149098e18 = (void *)&g_149098e00;
    *(ptr_u *)&g_149098e28 = (void *)&g_149098e10;
    *(ptr_u *)&g_149098e40 = (void *)sub_1459d5080;
    *(ptr_u *)&g_149098e60 = (void *)sub_1458ff390;
    *(ptr_u *)&g_149098e38 = (void *)&g_149098e20;
    *(ptr_u *)&g_149098e50 = (void *)sub_145901ea0;
    *(ptr_u *)&g_149098e48 = (void *)&g_149098e30;
    *(ptr_u *)&g_149098e70 = (void *)sub_145901970;
    *(ptr_u *)&g_149098e58 = (void *)&g_149098e40;
    *(ptr_u *)&g_149098e68 = (void *)&g_149098e50;
    *(ptr_u *)&g_149098e80 = (void *)sub_145901bd0;
    *(ptr_u *)&g_149098ea0 = (void *)sub_145901af0;
    *(ptr_u *)&g_149098e78 = (void *)&g_149098e60;
    *(ptr_u *)&g_149098e90 = (void *)sub_145901c20;
    *(ptr_u *)&g_149098e88 = (void *)&g_149098e70;
    *(ptr_u *)&g_149098eb0 = (void *)sub_145901d20;
    *(ptr_u *)&g_149098e98 = (void *)&g_149098e80;
    *(ptr_u *)&g_149098ea8 = (void *)&g_149098e90;
    *(ptr_u *)&g_149098ec0 = (void *)sub_145901d70;
    *(ptr_u *)&g_149098ee0 = (void *)sub_145901b40;
    *(ptr_u *)&g_149098eb8 = (void *)&g_149098ea0;
    *(ptr_u *)&g_149098ed0 = (void *)sub_145901dc0;
    *(ptr_u *)&g_149098ec8 = (void *)&g_149098eb0;
    *(ptr_u *)&g_149098ef0 = (void *)sub_145901a70;
    *(ptr_u *)&g_149098ed8 = (void *)&g_149098ec0;
    *(ptr_u *)&g_149098ee8 = (void *)&g_149098ed0;
    *(ptr_u *)&g_149098f00 = (void *)sub_145901c70;
    *(ptr_u *)&g_149098f20 = (void *)sub_145901e10;
    *(ptr_u *)&g_149098ef8 = (void *)&g_149098ee0;
    *(ptr_u *)&g_149098f10 = (void *)sub_1459019c0;
    *(ptr_u *)&g_149098f08 = (void *)&g_149098ef0;
    *(ptr_u *)&g_149098f30 = (void *)sub_145901880;
    *(ptr_u *)&g_149098f18 = (void *)&g_149098f00;
    *(ptr_u *)&g_149098f28 = (void *)&g_149098f10;
    *(ptr_u *)&g_149098f40 = (void *)sub_145935ea0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149098f40;
    *(ptr_u *)&g_149098f38 = (void *)&g_149098f20;
    *(ptr_u *)&g_149098f48 = (void *)&g_149098f30;
    atexit(sub_143983a30);
    sub_140c182c0(((struct s_140081f60_0 *)(&g_149098f50)));
    atexit(sub_143983a50);
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149098fa0 = (void *)sub_145d9a000;
    *(ptr_u *)&g_149098fb0 = (void *)sub_145d9a010;
    *(ptr_u *)&g_14abce390 = (void *)&g_149098fb0;
    *(ptr_u *)&g_149098fb8 = (void *)&g_149098fa0;
    *(uint64_u *)&g_149098fa8 = v19;
    sub_145916900(&g_149098fc0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14651f060 *)((struct class_14651f060 *)&g_149a62840))->ctor();
    atexit(sub_143983ae0);
    *(uint64_u *)&g_149098ff8 = 0;
    *(uint64_u *)&g_149098fe8 = 0;
    *(uint64_u *)&g_149099008 = 0;
    *(uint64_u *)&g_149098fd8 = 0;
    *(ptr_u *)&g_149099000 = (void *)sub_140004380;
    *(ptr_u *)&g_149098ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_149098fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_149099038 = (void *)sub_145d9a040;
    *(ptr_u *)&g_149099018 = (void *)sub_145d9a020;
    v20 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149099010 = (void *)sub_140004380;
    *(ptr_u *)&g_149099048 = (void *)sub_145d9a050;
    *(ptr_u *)&g_149099028 = (void *)sub_145d9a030;
    *(ptr_u *)&g_149099030 = (void *)&g_149099018;
    *(ptr_u *)&g_149099078 = (void *)sub_145936460;
    *(ptr_u *)&g_149099058 = (void *)sub_145d9a060;
    *(ptr_u *)&g_149099050 = (void *)&g_149099038;
    *(ptr_u *)&g_149099088 = (void *)sub_145936080;
    *(ptr_u *)&g_149099068 = (void *)sub_145936530;
    *(ptr_u *)&g_149099070 = (void *)&g_149099058;
    *(ptr_u *)&g_1490990b8 = (void *)sub_145936410;
    *(uint64_u *)&g_149099020 = v20;
    *(ptr_u *)&g_149099098 = (void *)sub_145936000;
    *(ptr_u *)&g_149099090 = (void *)&g_149099078;
    *(ptr_u *)&g_1490990c8 = (void *)sub_1459363a0;
    *(ptr_u *)&g_149099040 = (void *)&g_149099028;
    *(ptr_u *)&g_1490990a8 = (void *)sub_145d9a0b0;
    *(ptr_u *)&g_1490990b0 = (void *)&g_149099098;
    *(ptr_u *)&g_1490990f8 = (void *)sub_145936260;
    *(ptr_u *)&g_149099060 = (void *)&g_149099048;
    *(ptr_u *)&g_1490990d8 = (void *)sub_145936350;
    *(ptr_u *)&g_1490990d0 = (void *)&g_1490990b8;
    *(ptr_u *)&g_149099108 = (void *)sub_1459361e0;
    *(ptr_u *)&g_149099080 = (void *)&g_149099068;
    *(ptr_u *)&g_1490990e8 = (void *)sub_1459362e0;
    *(ptr_u *)&g_1490990f0 = (void *)&g_1490990d8;
    *(ptr_u *)&g_149099138 = (void *)sub_145935f70;
    *(ptr_u *)&g_1490990a0 = (void *)&g_149099088;
    *(ptr_u *)&g_149099118 = (void *)sub_145936190;
    *(ptr_u *)&g_149099110 = (void *)&g_1490990f8;
    *(ptr_u *)&g_1490990c0 = (void *)&g_1490990a8;
    *(ptr_u *)&g_149099128 = (void *)sub_1459360d0;
    *(ptr_u *)&g_149099130 = (void *)&g_149099118;
    *(ptr_u *)&g_1490990e0 = (void *)&g_1490990c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149099138;
    *(ptr_u *)&g_149099100 = (void *)&g_1490990e8;
    *(ptr_u *)&g_149099120 = (void *)&g_149099108;
    *(ptr_u *)&g_149099140 = (void *)&g_149099128;
    sub_144f92480(((struct s_140075a70_38 *)(&g_149099148)));
    *(uint64_u *)&g_149099190 = 0;
    *(uint64_u *)&g_14909919c = 0;
    *(uint64_u *)&g_1490991a8 = 0;
    *(uint64_u *)&g_1490991b4 = 0;
    *(uint64_u *)&g_1490991c0 = 0;
    *(uint64_u *)&g_1490991cc = 0;
    *(uint64_u *)&g_1490991d8 = 0;
    *(uint64_u *)&g_1490991e4 = 0;
    *(uint64_u *)&g_1490991f0 = 0;
    *(uint64_u *)&g_1490991fc = 0;
    *(uint64_u *)&g_149099208 = 0;
    *(uint64_u *)&g_149099214 = 0;
    *(uint64_u *)&g_149099220 = 0;
    *(uint64_u *)&g_14909922c = 0;
    *(uint64_u *)&g_149099238 = 0;
    *(uint64_u *)&g_149099244 = 0;
    *(uint64_u *)&g_149099250 = 0;
    *(uint64_u *)&g_14909925c = 0;
    *(uint64_u *)&g_149099268 = 0;
    *(uint64_u *)&g_149099274 = 0;
    *(uint64_u *)&g_149099280 = 0;
    *(uint64_u *)&g_14909928c = 0;
    *(uint64_u *)&g_149099298 = 0;
    *(uint64_u *)&g_1490992a4 = 0;
    *(uint64_u *)&g_1490992b0 = 0;
    *(uint64_u *)&g_1490992bc = 0;
    *(uint64_u *)&g_1490992c8 = 0;
    *(uint64_u *)&g_1490992d4 = 0;
    *(uint64_u *)&g_1490992e0 = 0;
    *(uint64_u *)&g_1490992ec = 0;
    *(uint64_u *)&g_1490992f8 = 0;
    *(uint64_u *)&g_149099304 = 0;
    *(uint64_u *)&g_149099310 = 0;
    *(uint64_u *)&g_14909931c = 0;
    *(uint64_u *)&g_149099328 = 0;
    *(uint64_u *)&g_149099334 = 0;
    *(uint64_u *)&g_149099340 = 0;
    *(uint64_u *)&g_14909934c = 0;
    *(uint64_u *)&g_149099358 = 0;
    *(uint64_u *)&g_149099364 = 0;
    *(uint64_u *)&g_149099370 = 0;
    *(uint64_u *)&g_14909937c = 0;
    *(uint64_u *)&g_149099388 = 0;
    *(uint64_u *)&g_149099394 = 0;
    *(uint64_u *)&g_1490993a0 = 0;
    *(uint64_u *)&g_1490993ac = 0;
    *(uint64_u *)&g_1490993b8 = 0;
    *(uint64_u *)&g_1490993c4 = 0;
    *(uint64_u *)&g_1490993d0 = 0;
    *(uint64_u *)&g_1490993dc = 0;
    *(uint64_u *)&g_1490993e8 = 0;
    *(uint64_u *)&g_1490993f4 = 0;
    *(uint64_u *)&g_149099400 = 0;
    *(uint64_u *)&g_14909940c = 0;
    *(uint64_u *)&g_149099418 = 0;
    *(uint64_u *)&g_149099424 = 0;
    *(uint64_u *)&g_149099430 = 0;
    *(uint64_u *)&g_14909943c = 0;
    *(uint64_u *)&g_149099448 = 0;
    *(uint64_u *)&g_149099454 = 0;
    *(uint64_u *)&g_149099460 = 0;
    *(uint64_u *)&g_14909946c = 0;
    *(uint64_u *)&g_149099478 = 0;
    *(uint64_u *)&g_149099484 = 0;
    *(uint64_u *)&g_149099490 = 0;
    *(uint64_u *)&g_14909949c = 0;
    *(uint64_u *)&g_1490994a8 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_149099148)), &g_149099190, 804);
    atexit(sub_143983af0);
    v21 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1490994b8 = (void *)sub_145d9a0c0;
    *(ptr_u *)&g_1490994c8 = (void *)sub_145d9a0d0;
    *(ptr_u *)&g_1490995e0 = (void *)sub_145d9a0f0;
    *(ptr_u *)&g_1490994d0 = (void *)&g_1490994b8;
    *(ptr_u *)&g_1490995d0 = (void *)sub_145d9a0e0;
    *(ptr_u *)&g_1490995e8 = (void *)&g_1490995d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1490995e0;
    *(uint64_u *)&g_1490994c0 = v21;
    *(ptr_u *)&g_1490995d8 = (void *)&g_1490994c8;
    ((struct class_14651f570 *)((struct class_14651f570 *)&g_1490995f0))->ctor();
    atexit(sub_143983b00);
    *(uint64_u *)&g_149099660 = 127;
    *(uint64_u *)&g_149099658 = 0xffffffff00000000;
    *(uint32_u *)&g_149099668 = 0;
    *(uint32_u *)&g_149099674 = 1000;
    *(uint32_u *)&g_149978394 = 0;
    *(uint32_u *)&g_149978390 = 0;
    ((struct class_14651f5e0 *)((struct class_14651f5e0 *)&g_149099680))->ctor();
    atexit(sub_143983b10);
    *(uint64_u *)&g_1499753a8 = 0;
    *(uint32_u *)&g_1499753b0 = 0;
    *(uint16_u *)&g_1499753b8 = 0;
    *(uint16_u *)&g_1499753ba = 0;
    *(uint16_u *)&g_1499753bc = 0;
    *(uint16_u *)&g_1499753be = 512;
    v22 = sub_144d9c140(8, 0x15000);
    if (v22 != 0) {
        v23 = 144;
        do {
            v24 = (void *)(v22 + v23);
            *(uint128_u *)v24 = 0;
            *(uint64_u *)(((char *)(v24)) + 16) = 0;
            v23 = v23 + 168;
        } while (v23 != 0x15090);
    }
    v25 = *(uint16_u *)&g_1499753b2;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 168;
        v27 = 0;
        for (;;) {
            v28 = *(uint64_u *)(v27 + 160);
            if (v28 != 0) {
                ((fn_t)v28)((v27 + 15) & 0xfffffffffffffff0);
            }
            v27 = v27 + 168;
            if (v26 == v27) break;
        }
    }
    *(uint64_u *)&g_1499753a8 = v22;
    *(uint32_u *)&g_1499753b0 = 0x2000200;
    atexit(sub_143983b20);
    v29 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1490996b0 = (void *)sub_145d9a150;
    *(ptr_u *)&g_1490996c0 = (void *)sub_145d9a160;
    *(ptr_u *)&g_14abce390 = (void *)&g_1490996c0;
    *(ptr_u *)&g_1490996c8 = (void *)&g_1490996b0;
    *(ptr_u *)&g_149099738 = (void *)&g_14651fbe0;
    *(uint64_u *)&g_149099740 = 0;
    *(uint32_u *)&g_149099748 = 0;
    *(uint8_t *)&g_149099750 = 0;
    *(uint64_u *)&g_1490996b8 = v29;
    atexit(sub_143983b40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(uint64_u *)&g_14abce390;
        v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(ptr_u *)&g_149099760 = (void *)sub_145d9a170;
        *(uint64_u *)&g_149099768 = v30;
        *(ptr_u *)&g_149099770 = (void *)sub_145d9a180;
        *(ptr_u *)&g_149099778 = (void *)&g_149099760;
        *(ptr_u *)&g_14abce390 = (void *)&g_149099770;
        if (v31 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(112);
        }
    } else {
        v32 = *(uint64_u *)&g_14abce390;
        *(ptr_u *)&g_149099760 = (void *)sub_145d9a170;
        *(ptr_u *)&g_149099770 = (void *)sub_145d9a180;
        *(ptr_u *)&g_14abce390 = (void *)&g_149099770;
        *(ptr_u *)&g_149099778 = (void *)&g_149099760;
        *(uint64_u *)&g_149099768 = v32;
    }
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_149099780)));
    atexit(sub_143983b70);
    v33 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149099860 = (void *)sub_145d9a190;
    *(ptr_u *)&g_149099870 = (void *)sub_145d9a1a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149099870;
    *(ptr_u *)&g_149099878 = (void *)&g_149099860;
    *(uint64_u *)&g_149099868 = v33;
    return (uint64_t)&g_149099860;
}
