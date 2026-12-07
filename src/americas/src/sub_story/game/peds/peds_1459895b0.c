#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459895b0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/scene/scene_14132c100.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/peds/peds_141c930f0.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431614d0.h"
#include "americas/src/sub_story/game/script/script_1448792b0.h"
#include "americas/src/sub_story/game/script/script_1448792c0.h"
#include "americas/src/sub_story/game/script/script_1448792f0.h"
#include "americas/src/sub_story/game/script/script_144879330.h"
#include "americas/src/sub_story/game/script/script_144879360.h"
#include "americas/src/sub_story/game/streaming/streaming_14488c100.h"
#include "americas/src/sub_story/game/physics/physics_144895ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598a6b0.h"
#include "americas/src/sub_story/game/peds/peds_14598a6d0.h"
#include "americas/src/sub_story/game/system/system_145ba85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e745b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74600.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74650.h"
#include "americas/src/sub_story/game/vfx/vfx_145e746a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e746f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74740.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74790.h"
#include "americas/src/sub_story/game/vfx/vfx_145e747e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74830.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74880.h"
#include "americas/src/sub_story/game/vfx/vfx_145e748d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74920.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74970.h"
#include "americas/src/sub_story/game/vfx/vfx_145e749c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74a10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74a60.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74b00.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74b50.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74c40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74c90.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74d30.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74d80.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74e20.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74e70.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74f10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74f60.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75000.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75050.h"
#include "americas/src/sub_story/game/vfx/vfx_145e750a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e750f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75140.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75190.h"
#include "americas/src/sub_story/game/vfx/vfx_145e751e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75230.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75280.h"
#include "americas/src/sub_story/game/vfx/vfx_145e752d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75320.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75370.h"
#include "americas/src/sub_story/game/vfx/vfx_145e753c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75410.h"

int32_t sub_1459895b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];

    v1 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd64c0 = (void *)sub_145e745b0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd64c0;
    *(uint64_u *)&g_149fd64c8 = v1;
    sub_141c93140();
    local_60 = 7;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    sub_141ac4360(&g_149f15e84);
    atexit(sub_1448792b0);
    *(uint64_u *)&g_14ab43408 = 127;
    *(uint64_u *)&g_14ab43400 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43410 = 0;
    *(uint32_u *)&g_14ab4341c = 1000;
    *(uint64_u *)&g_14ab43430 = 127;
    *(uint64_u *)&g_14ab43428 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43438 = 0;
    *(uint32_u *)&g_14ab43444 = 1000;
    v2 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd64e8 = (void *)sub_145e74600;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd64e8;
    *(uint64_u *)&g_149fd64f0 = v2;
    sub_141c93140();
    local_60 = 8;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v3 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd64f8 = (void *)sub_145e74650;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd64f8;
    *(uint64_u *)&g_149fd6500 = v3;
    sub_141c93140();
    local_60 = 6;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    sub_14598a6d0(&g_149f15eb4);
    *(uint64_u *)&g_149f15ef8 = 127;
    *(uint64_u *)&g_149f15ef0 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15f00 = 0;
    *(uint32_u *)&g_149f15f0c = 1000;
    v4 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6510 = (void *)sub_145e746a0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6510;
    *(uint64_u *)&g_149fd6518 = v4;
    sub_141c93140();
    local_60 = 18;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v5 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6520 = (void *)sub_145e746f0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6520;
    *(uint64_u *)&g_149fd6528 = v5;
    sub_141c93140();
    local_60 = 40;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v6 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6530 = (void *)sub_145e74740;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6530;
    *(uint64_u *)&g_149fd6538 = v6;
    sub_141c93140();
    local_60 = 41;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint128_u *)&g_149f15f18 = 0;
    atexit(sub_1448792c0);
    *(uint64_u *)&g_149f15f30 = 127;
    *(uint64_u *)&g_149f15f28 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15f38 = 0;
    *(uint32_u *)&g_149f15f44 = 1000;
    v7 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6540 = (void *)sub_145e74790;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6540;
    *(uint64_u *)&g_149fd6548 = v7;
    sub_141c93140();
    local_60 = 30;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v8 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6558 = (void *)sub_145e747e0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6558;
    *(uint64_u *)&g_149fd6560 = v8;
    sub_141c93140();
    local_60 = 31;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v9 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6568 = (void *)sub_145e74830;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6568;
    *(uint64_u *)&g_149fd6570 = v9;
    sub_141c93140();
    local_60 = 36;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v10 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6578 = (void *)sub_145e74880;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6578;
    *(uint64_u *)&g_149fd6580 = v10;
    sub_141c93140();
    local_60 = 5;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v11 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6588 = (void *)sub_145e748d0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6588;
    *(uint64_u *)&g_149fd6590 = v11;
    sub_141c93140();
    local_60 = 24;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v12 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6598 = (void *)sub_145e74920;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6598;
    *(uint64_u *)&g_149fd65a0 = v12;
    sub_141c93140();
    local_60 = 25;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v13 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65a8 = (void *)sub_145e74970;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65a8;
    *(uint64_u *)&g_149fd65b0 = v13;
    sub_141c93140();
    local_60 = 9;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v14 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65b8 = (void *)sub_145e749c0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65b8;
    *(uint64_u *)&g_149fd65c0 = v14;
    sub_141c93140();
    local_60 = 35;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v15 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65c8 = (void *)sub_145e74a10;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65c8;
    *(uint64_u *)&g_149fd65d0 = v15;
    sub_141c93140();
    local_60 = 39;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v16 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65d8 = (void *)sub_145e74a60;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65d8;
    *(uint64_u *)&g_149fd65e0 = v16;
    sub_141c93140();
    local_60 = 17;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v17 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65e8 = (void *)sub_145e74ab0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65e8;
    *(uint64_u *)&g_149fd65f0 = v17;
    sub_141c93140();
    local_60 = 32;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v18 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd65f8 = (void *)sub_145e74b00;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd65f8;
    *(uint64_u *)&g_149fd6600 = v18;
    sub_141c93140();
    local_60 = 1;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint64_u *)&g_149f15f60 = 127;
    *(uint64_u *)&g_149f15f58 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15f68 = 0;
    *(uint32_u *)&g_149f15f74 = 1000;
    *(uint64_u *)&g_149f15f80 = 127;
    *(uint64_u *)&g_149f15f78 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15f88 = 0;
    *(uint32_u *)&g_149f15f94 = 1000;
    v19 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6608 = (void *)sub_145e74b50;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6608;
    *(uint64_u *)&g_149fd6610 = v19;
    sub_141c93140();
    local_60 = 2;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v20 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6620 = (void *)sub_145e74ba0;
    *(ptr_u *)&g_149fd6630 = (void *)sub_145e74bf0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6630;
    *(ptr_u *)&g_149fd6638 = (void *)&g_149fd6620;
    *(uint64_u *)&g_149fd6628 = v20;
    sub_141c93140();
    local_60 = 3;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint64_u *)&g_149f15fd0 = 127;
    *(uint64_u *)&g_149f15fc8 = 0xffffffff00000000;
    *(uint32_u *)&g_149f15fd8 = 0;
    *(uint32_u *)&g_149f15fe4 = 1000;
    v21 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6640 = (void *)sub_145e74c40;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6640;
    *(uint64_u *)&g_149fd6648 = v21;
    sub_141c93140();
    local_60 = 4;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v22 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6658 = (void *)sub_145e74c90;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6658;
    *(uint64_u *)&g_149fd6660 = v22;
    sub_141c93140();
    local_60 = 10;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint64_u *)&g_149f15ff8 = 127;
    *(uint64_u *)&g_149f15ff0 = 0xffffffff00000000;
    *(uint32_u *)&g_149f16000 = 0;
    *(uint32_u *)&g_149f1600c = 1000;
    *(uint64_u *)&g_149f16010 = 0;
    v23 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6668 = (void *)sub_145e74ce0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6668;
    *(uint64_u *)&g_149fd6670 = v23;
    sub_141c93140();
    local_60 = 13;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v24 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6678 = (void *)sub_145e74d30;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6678;
    *(uint64_u *)&g_149fd6680 = v24;
    sub_141c93140();
    local_60 = 19;
    local_58 = (uint64_t)sub_1448792f0;
    sub_141c930f0(local_50, &local_60, &local_58);
    sub_14598a6b0();
    v25 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6688 = (void *)sub_145e74d80;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6688;
    *(uint64_u *)&g_149fd6690 = v25;
    sub_141c93140();
    local_60 = 20;
    local_58 = (uint64_t)sub_144879300;
    sub_141c930f0(local_50, &local_60, &local_58);
    v26 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_149f36178 = 0;
    *(ptr_u *)&g_149fd6698 = (void *)sub_145e74dd0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6698;
    *(uint64_u *)&g_149fd66a0 = v26;
    atexit(sub_144879330);
    *(uint64_u *)&g_149f36190 = 127;
    *(uint64_u *)&g_149f36188 = 0xffffffff00000000;
    *(uint32_u *)&g_149f36198 = 0;
    *(uint32_u *)&g_149f361a4 = 1000;
    *(uint64_u *)&g_149f361b0 = 127;
    *(uint64_u *)&g_149f361a8 = 0xffffffff00000000;
    *(uint32_u *)&g_149f361b8 = 0;
    *(uint32_u *)&g_149f361c4 = 1000;
    v27 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd66b0 = (void *)sub_145e74e20;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd66b0;
    *(uint64_u *)&g_149fd66b8 = v27;
    sub_141c93140();
    local_60 = 21;
    local_58 = (uint64_t)sub_144879300;
    sub_141c930f0(local_50, &local_60, &local_58);
    v28 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd66c0 = (void *)sub_145e74e70;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd66c0;
    *(uint64_u *)&g_149fd66c8 = v28;
    sub_141c93140();
    local_60 = 22;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint64_u *)&g_149fd6460 = 127;
    *(uint64_u *)&g_149fd6458 = 0xffffffff00000000;
    *(uint32_u *)&g_149fd6468 = 0;
    *(uint32_u *)&g_149fd6474 = 1000;
    v29 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd66d0 = (void *)sub_145e74ec0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd66d0;
    *(uint64_u *)&g_149fd66d8 = v29;
    sub_141c93140();
    local_60 = 14;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v30 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd66e0 = (void *)sub_145e74f10;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd66e0;
    *(uint64_u *)&g_149fd66e8 = v30;
    sub_141c93140();
    local_60 = 11;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v31 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd66f0 = (void *)sub_145e74f60;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd66f0;
    *(uint64_u *)&g_149fd66f8 = v31;
    sub_141c93140();
    local_60 = 42;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v32 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6700 = (void *)sub_145e74fb0;
    *(ptr_u *)&g_149fd6720 = (void *)sub_145e75050;
    *(ptr_u *)&g_149fd6710 = (void *)sub_145e75000;
    *(ptr_u *)&g_149fd6718 = (void *)&g_149fd6700;
    *(ptr_u *)&g_149fd6730 = (void *)sub_145e750a0;
    *(ptr_u *)&g_149fd6740 = (void *)sub_145e750f0;
    *(ptr_u *)&g_149fd6738 = (void *)&g_149fd6720;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6740;
    *(uint64_u *)&g_149fd6708 = v32;
    *(ptr_u *)&g_149fd6728 = (void *)&g_149fd6710;
    *(ptr_u *)&g_149fd6748 = (void *)&g_149fd6730;
    sub_141c93140();
    local_60 = 29;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v33 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6758 = (void *)sub_145e75140;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6758;
    *(uint64_u *)&g_149fd6760 = v33;
    sub_141c93140();
    local_60 = 15;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v34 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6768 = (void *)sub_145e75190;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6768;
    *(uint64_u *)&g_149fd6770 = v34;
    sub_141c93140();
    local_60 = 16;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v35 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6778 = (void *)sub_145e751e0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6778;
    *(uint64_u *)&g_149fd6780 = v35;
    sub_141c93140();
    local_60 = 26;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v36 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6788 = (void *)sub_145e75230;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6788;
    *(uint64_u *)&g_149fd6790 = v36;
    sub_141c93140();
    local_60 = 12;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v37 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6798 = (void *)sub_145e75280;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6798;
    *(uint64_u *)&g_149fd67a0 = v37;
    sub_141c93140();
    local_60 = 38;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v38 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd67a8 = (void *)sub_145e752d0;
    *(ptr_u *)&g_149fd67b8 = (void *)sub_145e75320;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd67b8;
    *(ptr_u *)&g_149fd67c0 = (void *)&g_149fd67a8;
    *(uint64_u *)&g_149fd67b0 = v38;
    sub_141c93140();
    local_60 = 23;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v39 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd67c8 = (void *)sub_145e75370;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd67c8;
    *(uint64_u *)&g_149fd67d0 = v39;
    sub_141c93140();
    local_60 = 27;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    *(uint128_u *)&g_149fd6488 = 0;
    atexit(sub_144879360);
    *(uint64_u *)&g_149fd64a0 = 127;
    *(uint64_u *)&g_149fd6498 = 0xffffffff00000000;
    *(uint32_u *)&g_149fd64a8 = 0;
    *(uint32_u *)&g_149fd64b4 = 1000;
    v40 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd67d8 = (void *)sub_145e753c0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd67d8;
    *(uint64_u *)&g_149fd67e0 = v40;
    sub_141c93140();
    local_60 = 28;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v41 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd67e8 = (void *)sub_145ba87f0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd67e8;
    *(uint64_u *)&g_149fd67f0 = v41;
    sub_141c93140();
    local_60 = 37;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v42 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd67f8 = (void *)sub_145ba87a0;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd67f8;
    *(uint64_u *)&g_149fd6800 = v42;
    sub_141c93140();
    local_60 = 33;
    local_58 = (uint64_t)sub_140004810;
    sub_141c930f0(local_50, &local_60, &local_58);
    v43 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_149fd6808 = (void *)sub_145e75410;
    *(ptr_u *)&g_14abba398 = (void *)&g_149fd6808;
    *(uint64_u *)&g_149fd6810 = v43;
    sub_141c93140();
    local_60 = 34;
    local_58 = (uint64_t)sub_140004810;
    return sub_141c930f0(local_50, &local_60, &local_58);
}
