#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_14034d1e0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0580.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/renderer/renderer_141829f20.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aadfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedb30.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d91da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d92040.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/physics/physics_141dc89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd40.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145795fb0.h"
#include "americas/src/sub_story/game/network/network_145858470.h"
#include "americas/src/sub_story/game/text/text_1458c8d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7b70.h"
#include "americas/src/sub_story/game/audio/audio_1458fc230.h"
#include "americas/src/sub_story/game/audio/audio_1458fc290.h"
#include "americas/src/sub_story/game/frontend/frontend_145936b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abf70.h"
#include "americas/src/sub_story/game/network/network_1459c9730.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef330.h"
#include "americas/src/sub_story/game/physics/physics_1459fec10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b200.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2bd70.h"
#include "americas/src/sub_story/game/network/network_145a573f0.h"
#include "americas/src/sub_story/game/animation/animation_145a5bbc0.h"
#include "americas/src/sub_story/game/peds/peds_145a71f40.h"
#include "americas/src/sub_story/game/text/text_145a81f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145aa29d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aa2a70.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6910.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa69d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6a90.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5810.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b4cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145babca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bedf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c610.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c670.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c890.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c940.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c950.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2c9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2caa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cc00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3530.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3640.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3790.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3820.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3a90.h"

int32_t sub_1430e44d0(void)
{
    uint128_t xmm6;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v12, v22, v23, v24, v25, v27, v28, v33, v34, v35, v40, v41, v42,
        v47, v48, v49, v54, v58, v63, v67, v70, v71, v73, v74, v77, v78, v79, v80;
    uint32_t v3, v4, v29, v36, v43, v50, v57, v61, v66, v69, v75, v76;
    float v10;
    uint128_t v11;
    v256_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v26;
    bool v30, v37, v44, v51;
    void *v31, *v32, *v38, *v39, *v45, *v46, *v52, *v53, *v56, *v59, *v60, *v62, *v64, *v65, *v68, *v72;
    struct s_1430e44d0_35 *v55;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[320];
    uint128_t local_68;

    local_68 = xmm6;
    sub_141829f20(((struct s_1404750c0_0 *)(&g_147f0aa60)));
    atexit(sub_1430e64f0);
    *(uint64_u *)&g_147f0ab70 = 50;
    atexit(sub_1430e6500);
    *(uint128_u *)&g_147f0ac40 = 0;
    atexit(sub_1430e6510);
    *(uint8_t *)&g_147f0ac67 = 0;
    *(uint128_u *)&g_147f0ac50 = 0;
    *(uint32_u *)&g_147f0ac60 = 0;
    atexit(sub_1430e6650);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f0ac68 = (void *)sub_145d2c5b0;
    *(ptr_u *)&g_147f0ac78 = (void *)sub_145d2c610;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0ac78;
    *(ptr_u *)&g_147f0ac80 = (void *)&g_147f0ac68;
    *(uint64_u *)&g_147f0ac70 = v1;
    ((struct class_1463cc740 *)((struct class_1463cc740 *)&g_14a0245f0))->ctor();
    atexit(sub_1430e66d0);
    *(uint64_u *)&g_147f0ac90 = 0x3f066666;
    *(uint64_u *)(((char *)((void *)&g_147f0ac90)) + 8) = 0x3f0666663f066666;
    *(uint64_u *)&g_147f0aca0 = 0x3f4000003e0f5c29;
    *(uint64_u *)(((char *)((void *)&g_147f0aca0)) + 8) = 0x3e0f5c293e0f5c29;
    ((struct class_1463cc760 *)((struct class_1463cc760 *)&g_147f0acb0))->ctor();
    atexit(sub_1430e66e0);
    sub_145d2c670();
    atexit(sub_1430e66f0);
    *(uint64_u *)&g_147f0b540 = 0;
    *(ptr_u *)&g_147f0b548 = (void *)sub_140004380;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f0b520 = 0;
    *(uint64_u *)&g_147f0b530 = 0;
    *(uint64_u *)&g_147f0b550 = 0;
    *(uint64_u *)&g_147f0b560 = 0;
    *(uint64_u *)&g_147f0b570 = 0;
    *(ptr_u *)&g_147f0b538 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0b528 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0b558 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0b578 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0b568 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0b580 = (void *)sub_145a2be00;
    *(ptr_u *)&g_147f0b590 = (void *)sub_145d2c890;
    *(ptr_u *)&g_147f0b598 = (void *)&g_147f0b580;
    *(ptr_u *)&g_147f0b5c0 = (void *)sub_145d2c8c0;
    *(uint64_u *)&g_147f0b588 = v2;
    *(ptr_u *)&g_147f0b5d0 = (void *)sub_145a2bef0;
    *(ptr_u *)&g_147f0b5a0 = (void *)sub_145d2c8a0;
    *(ptr_u *)&g_147f0b5a8 = (void *)&g_147f0b590;
    *(ptr_u *)&g_147f0b600 = (void *)sub_1458fc230;
    *(ptr_u *)&g_147f0b5b0 = (void *)sub_145d2c8b0;
    *(ptr_u *)&g_147f0b5c8 = (void *)&g_147f0b5b0;
    *(ptr_u *)&g_147f0b5b8 = (void *)&g_147f0b5a0;
    *(ptr_u *)&g_147f0b610 = (void *)sub_145d2c8e0;
    *(ptr_u *)&g_147f0b5e0 = (void *)sub_145d2c8d0;
    *(ptr_u *)&g_147f0b5e8 = (void *)&g_147f0b5d0;
    *(ptr_u *)&g_147f0b5d8 = (void *)&g_147f0b5c0;
    *(ptr_u *)&g_147f0b640 = (void *)sub_145d2c950;
    *(ptr_u *)&g_147f0b5f0 = (void *)sub_1458fc2a0;
    *(ptr_u *)&g_147f0b608 = (void *)&g_147f0b5f0;
    *(ptr_u *)&g_147f0b5f8 = (void *)&g_147f0b5e0;
    *(ptr_u *)&g_147f0b650 = (void *)sub_145a2be50;
    *(ptr_u *)&g_147f0b620 = (void *)sub_145a2bf40;
    *(ptr_u *)&g_147f0b628 = (void *)&g_147f0b610;
    *(ptr_u *)&g_147f0b618 = (void *)&g_147f0b600;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0b660;
    *(ptr_u *)&g_147f0b630 = (void *)sub_145d2c940;
    *(ptr_u *)&g_147f0b648 = (void *)&g_147f0b630;
    *(ptr_u *)&g_147f0b638 = (void *)&g_147f0b620;
    *(ptr_u *)&g_147f0b660 = (void *)sub_145a2bd70;
    *(ptr_u *)&g_147f0b668 = (void *)&g_147f0b650;
    *(ptr_u *)&g_147f0b658 = (void *)&g_147f0b640;
    sub_145ed3530(((struct s_1430ec4a0_0 *)(&g_14a951c90)));
    atexit(sub_1430e6700);
    sub_145aa2a70(((struct s_14040d010_0 *)(&g_147f0b670)));
    atexit(sub_1430e6710);
    sub_145ed3640();
    atexit(sub_1430e6870);
    *(uint128_u *)&g_148fe68b0 = 0;
    atexit(sub_1430e6920);
    *(uint32_u *)&g_147f0ae14 = 0xcda8d28c;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f0de28))->ctor(0xeb079889);
    *(ptr_u *)&g_147f0de28 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147f0de58 = 1;
    v3 = *(uint32_u *)&g_147f0de34;
    if ((*(uint64_u *)&g_147f0de48 | *(uint64_u *)&g_147f0de38) == 0) {
        v4 = *(uint32_u *)&g_147f0de30;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147f0de50))(&g_147f0de38);
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_147f0de58 = (uint8_t)sub_1409d3e70(v4 + v3, v5);
    atexit(sub_1430e6960);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f0de80 = (void *)sub_145d2c960;
    *(ptr_u *)&g_147f0de90 = (void *)sub_145aa6980;
    *(uint64_u *)&g_147f0de70 = 0;
    *(ptr_u *)&g_147f0de78 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0dea0 = (void *)sub_145aa6910;
    *(ptr_u *)&g_147f0de98 = (void *)&g_147f0de80;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0dea0;
    *(uint64_u *)&g_147f0de88 = v6;
    *(ptr_u *)&g_147f0dea8 = (void *)&g_147f0de90;
    sub_145795fb0();
    atexit(sub_1430e6970);
    *(uint64_u *)&g_147f0deb8 = 127;
    *(uint64_u *)&g_147f0deb0 = 0xffffffff00000000;
    *(uint64_u *)&g_147f0ded8 = 0;
    *(uint32_u *)&g_147f0dec0 = 0;
    *(uint32_u *)&g_147f0decc = 1000;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f0dee0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0def8 = (void *)sub_145aa69d0;
    *(ptr_u *)&g_147f0df18 = (void *)sub_1459ef4b0;
    *(ptr_u *)&g_147f0dee8 = (void *)sub_145aa6a40;
    *(ptr_u *)&g_147f0df08 = (void *)sub_1459ef460;
    *(ptr_u *)&g_147f0df00 = (void *)&g_147f0dee8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0df18;
    *(ptr_u *)&g_147f0df20 = (void *)&g_147f0df08;
    *(uint64_u *)&g_147f0def0 = v7;
    *(ptr_u *)&g_147f0df10 = (void *)&g_147f0def8;
    sub_1430e6980();
    atexit(sub_1430e6a00);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f0df40 = 0;
    *(uint64_u *)&g_147f0df50 = 0;
    *(uint64_u *)&g_147f0df60 = 0;
    *(uint64_u *)&g_147f0df30 = 0;
    *(ptr_u *)&g_147f0df38 = (void *)sub_140004380;
    *(uint8_t *)&g_147f0e000 = 0;
    *(uint8_t *)&g_14a15e030 = 0;
    *(uint32_u *)&g_14a210c20 = 0;
    *(ptr_u *)&g_147f0df48 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0df80 = (void *)sub_1459abfe0;
    *(ptr_u *)&g_147f0df90 = (void *)sub_1459abf70;
    *(v256_u *)&g_147f0dfe0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f0dfc0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147f0e020 = 0;
    *(uint128_t *)&g_147f0e010 = 0;
    *(uint32_u *)&g_147f0e040 = 0;
    *(uint128_t *)&g_147f0e030 = 0;
    *(v256_u *)&g_14a15e010 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a15dff0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14a15e050 = 0;
    *(uint128_t *)&g_14a15e040 = 0;
    *(uint32_u *)&g_14a15e070 = 0;
    *(uint128_t *)&g_14a15e060 = 0;
    *(ptr_u *)&g_147f0df58 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0dfa0 = (void *)sub_145a81f90;
    *(ptr_u *)&g_147f0dfb0 = (void *)sub_145a81f20;
    *(ptr_u *)&g_147f0df68 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0dfb0;
    *(ptr_u *)&g_147f0df70 = (void *)sub_1459ac050;
    *(uint64_u *)&g_147f0df78 = v8;
    *(ptr_u *)&g_147f0df98 = (void *)&g_147f0df80;
    *(ptr_u *)&g_147f0df88 = (void *)&g_147f0df70;
    *(ptr_u *)&g_147f0dfb8 = (void *)&g_147f0dfa0;
    *(ptr_u *)&g_147f0dfa8 = (void *)&g_147f0df90;
    *(uint64_u *)&g_14a210c28 = 127;
    *(uint64_u *)&g_14a210c30 = 127;
    *(uint128_u *)&g_14a210c38 = 0;
    atexit(sub_1430e6a10);
    sub_145babca0(((struct s_14294f370_0 *)(&g_147f0e050)));
    v9 = 33;
    do {
        *(uint16_u *)(g_147f0e09f + v9) = 8;
        v9 = v9 + 120;
    } while (v9 != 0x3c021);
    atexit(sub_1430e6b00);
    *(uint32_u *)&g_14a15e2a0 = 0xffffffff;
    *(uint128_u *)&g_147f4a0a0 = 0;
    atexit(sub_1430e6b20);
    *(v256_u *)&g_147f4a0b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f4a0d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f4a0f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f4a110 = v256(0, 0, 0, 0);
    atexit(sub_1430e6b60);
    *(v256_u *)&g_14a210da8 = v256(0, 0, 0, 0);
    sub_140c50080(((struct s_1409ab5e0_0 *)(&g_147f4a130)));
    *(uint64_u *)&g_147f4a140 = 32;
    *(uint64_u *)&g_147f4a150 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a150)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a1a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a1a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a1f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a1f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a240 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a240)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a2e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a2e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a330 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a330)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a380 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a380)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a3d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a3d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a420 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a420)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a470 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a470)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a4c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a4c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a510 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a510)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a560 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a560)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a5b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a5b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a600 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a600)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a650 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a650)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a6a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a6a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a6f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a6f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a740 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a740)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a790 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a790)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a7e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a7e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a830 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a830)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a880 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a880)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a8d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a8d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a920 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a920)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a970 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a970)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4a9c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4a9c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4aa10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4aa10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4aa60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4aa60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4aab0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4aab0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4ab00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4ab00)) + 8) = 0x8080808080808080;
    atexit(sub_1430e6cc0);
    *(uint64_u *)&g_147f4ab50 = 30;
    atexit(sub_1430e6dd0);
    sub_145ed3790();
    atexit(sub_1430e6de0);
    *(uint128_u *)&g_147f4ac48 = 0;
    *(uint32_u *)&g_147f4ac58 = 0;
    *(uint128_u *)&g_147f4ac60 = 0;
    *(uint64_u *)&g_147f4ac70 = 0;
    atexit(sub_1430e7430);
    *(uint64_u *)&g_147f4ac78 = 5;
    atexit(sub_1430e74d0);
    *(uint128_u *)&g_147f4aca8 = 0;
    atexit(sub_1430e74e0);
    *(uint16_u *)&g_147f4acb8 = 1;
    *(uint32_u *)&g_147f4acba = 0x1010101;
    *(uint16_u *)&g_147f4acbe = 257;
    *(ptr_u *)&g_147f4acc0 = (void *)&g_1462feb60;
    *(uint32_u *)&g_147f4acc8 = 300;
    *(uint64_u *)&g_147f4accc = 0x3ed581063e800000;
    *(uint32_u *)&g_147f4acd4 = 0x3eab020c;
    sub_145aa2a70(((struct s_14040d010_0 *)(&g_147f4ace0)));
    atexit(sub_1430e7610);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_149e25680 = 0;
        *(uint128_t *)&g_149e25670 = 0;
    }
    *(uint128_u *)&g_147f4b620 = 0;
    atexit(sub_1430e7770);
    *(uint128_u *)&g_147f4b630 = 0;
    atexit(sub_1430e77b0);
    *(uint128_u *)&g_147f4b640 = 0;
    atexit(sub_1430e77f0);
    *(uint32_u *)&g_14a210dd0 = 0;
    *(uint64_u *)&g_14a210dd8 = 127;
    *(uint64_u *)&g_14a210de0 = 127;
    *(ptr_u *)&g_14a210e00 = (void *)&g_14a210e10;
    *(uint64_u *)&g_14a210df0 = 8;
    *(uint64_u *)&g_14a210e10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a210e10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a212320 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a212320)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a213830 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a213830)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a214d40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a214d40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a216250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a216250)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a217760 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a217760)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a218c70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a218c70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a21a180 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a21a180)) + 8) = 0x8080808080808080;
    atexit(sub_1430e7830);
    *(uint32_u *)&g_147f4b650 = 0;
    *(uint64_u *)&g_147f4b658 = 127;
    *(uint64_u *)&g_147f4b660 = 127;
    *(ptr_u *)&g_147f4b680 = (void *)&g_147f4b690;
    *(uint64_u *)&g_147f4b670 = 8;
    *(uint64_u *)&g_147f4b690 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4b690)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4cba0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4cba0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4e0b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4e0b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f4f5c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f4f5c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f50ad0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f50ad0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f51fe0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f51fe0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f534f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f534f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147f54a00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147f54a00)) + 8) = 0x8080808080808080;
    atexit(sub_1430e7840);
    *(uint32_u *)&g_1498e6bb0 = 0;
    *(uint64_u *)&g_1498e6bb8 = 127;
    *(uint64_u *)&g_1498e6bc0 = 127;
    *(ptr_u *)&g_1498e6be0 = (void *)&g_1498e6bf0;
    *(uint64_u *)&g_1498e6bd0 = 8;
    *(uint64_u *)&g_1498e6bf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498e6bf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498e8100 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498e8100)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498e9610 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498e9610)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498eab20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498eab20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498ec030 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498ec030)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498ed540 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498ed540)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498eea50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498eea50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1498eff60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1498eff60)) + 8) = 0x8080808080808080;
    atexit(sub_1430e7850);
    *(uint32_u *)&g_147f55f10 = 0x1000001;
    *(uint64_u *)&g_147f55f38 = 10;
    *(uint8_t *)&g_147f55f14 = 1;
    *(uint64_u *)&g_147f55f18 = 0xa000007d0;
    *(uint32_u *)&g_147f55f20 = 100;
    *(uint64_u *)&g_147f55f24 = 0x447a000043fa0000;
    *(uint64_u *)(((char *)((void *)&g_147f55f24)) + 8) = 0x3f0000003f4ccccd;
    atexit(sub_1430e7860);
    *(uint8_t *)&g_14a21b754 = 1;
    *(uint8_t *)&g_147f0ded5 = 1;
    *(uint8_t *)&g_147f0ded4 = 1;
    *(uint32_u *)&g_147f563b4 = 25;
    *(uint32_u *)&g_1492e3148 = 0;
    *(uint64_u *)&g_14a210c50 = 0;
    *(uint64_u *)(((char *)((void *)&g_14a210c50)) + 8) = 0xffffffffffffffff;
    sub_141cedb30(((struct s_140856c60_35 *)(&g_14a210c60)));
    v10 = as_f32((uint32_t)as_u128(tanf(0.3926991f)));
    *(float_u *)&g_147f563b8 = v10;
    v11 = tanf(0.008726646f);
    *(uint64_u *)&g_147f56410 = 0;
    *(uint64_u *)&g_147f564a0 = 0;
    *(uint64_u *)&g_147f564f0 = 0;
    *(uint64_u *)&g_147f56500 = 0;
    *(uint64_u *)&g_147f56400 = 0;
    *(uint64_u *)&g_147f564b0 = 0;
    *(uint64_u *)&g_147f563f0 = 0;
    *(uint64_u *)&g_147f56510 = 0;
    *(uint32_u *)&g_147f563bc = v11;
    *(uint64_u *)&g_147f56440 = 0;
    *(uint64_u *)&g_147f56480 = 0;
    *(uint64_u *)&g_147f564d0 = 0;
    *(uint64_u *)&g_147f56420 = 0;
    *(uint64_u *)&g_147f56430 = 0;
    *(uint64_u *)&g_147f56450 = 0;
    *(uint64_u *)&g_147f56460 = 0;
    *(uint64_u *)&g_147f56470 = 0;
    *(uint64_u *)&g_147f56490 = 0;
    *(uint64_u *)&g_147f564c0 = 0;
    *(uint64_u *)&g_147f564e0 = 0;
    *(ptr_u *)&g_147f56428 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56418 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56408 = (void *)sub_140004380;
    *(ptr_u *)&g_147f563f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56448 = (void *)sub_144084070;
    *(ptr_u *)&g_147f56488 = (void *)sub_144084070;
    *(ptr_u *)&g_147f564d8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f56438 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56458 = (void *)sub_144084030;
    *(ptr_u *)&g_147f56468 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56478 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56498 = (void *)sub_144084030;
    *(ptr_u *)&g_147f564c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f564e8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f564a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f564f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f564b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56550 = (void *)sub_145a72030;
    *(ptr_u *)&g_147f56508 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56518 = (void *)sub_140004380;
    *(ptr_u *)&g_147f56560 = (void *)sub_145a71fc0;
    *(ptr_u *)&g_147f56520 = (void *)sub_145d2c970;
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f56530 = (void *)sub_145d2c980;
    *(ptr_u *)&g_147f56538 = (void *)&g_147f56520;
    *(ptr_u *)&g_147f56590 = (void *)sub_145d2c9a0;
    *(ptr_u *)&g_147f56540 = (void *)sub_145d2c990;
    *(ptr_u *)&g_147f56558 = (void *)&g_147f56540;
    *(ptr_u *)&g_147f565a0 = (void *)sub_1458c8e30;
    *(ptr_u *)&g_147f56570 = (void *)sub_1458c8ec0;
    *(ptr_u *)&g_147f56578 = (void *)&g_147f56560;
    *(ptr_u *)&g_147f565d0 = (void *)sub_145936ec0;
    *(ptr_u *)&g_147f56580 = (void *)sub_1458c8f10;
    *(ptr_u *)&g_147f56598 = (void *)&g_147f56580;
    *(ptr_u *)&g_147f565e0 = (void *)sub_145936f20;
    *(uint64_u *)&g_147f56528 = v12;
    *(ptr_u *)&g_147f565b0 = (void *)sub_145aa6b00;
    *(ptr_u *)&g_147f565b8 = (void *)&g_147f565a0;
    *(ptr_u *)&g_147f56610 = (void *)sub_145936d40;
    *(ptr_u *)&g_147f56548 = (void *)&g_147f56530;
    *(ptr_u *)&g_147f565c0 = (void *)sub_145aa6a90;
    *(ptr_u *)&g_147f565d8 = (void *)&g_147f565c0;
    *(ptr_u *)&g_147f56620 = (void *)sub_145936cd0;
    *(ptr_u *)&g_147f56568 = (void *)&g_147f56550;
    *(ptr_u *)&g_147f565f0 = (void *)sub_145936e20;
    *(ptr_u *)&g_147f565f8 = (void *)&g_147f565e0;
    *(ptr_u *)&g_147f56650 = (void *)sub_145936b10;
    *(float_u *)&g_147f563c0 = v10 / as_f32((uint32_t)v11);
    *(ptr_u *)&g_147f56588 = (void *)&g_147f56570;
    *(ptr_u *)&g_147f56600 = (void *)sub_145936d90;
    *(ptr_u *)&g_147f56618 = (void *)&g_147f56600;
    *(ptr_u *)&g_147f565a8 = (void *)&g_147f56590;
    *(ptr_u *)&g_147f56630 = (void *)sub_145936c40;
    *(ptr_u *)&g_147f56638 = (void *)&g_147f56620;
    *(ptr_u *)&g_147f565c8 = (void *)&g_147f565b0;
    *(ptr_u *)&g_147f56640 = (void *)sub_145936bd0;
    *(ptr_u *)&g_147f56658 = (void *)&g_147f56640;
    *(ptr_u *)&g_147f565e8 = (void *)&g_147f565d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f56650;
    *(ptr_u *)&g_147f56660 = (void *)&g_1463cd750;
    *(ptr_u *)&g_147f56608 = (void *)&g_147f565f0;
    *(ptr_u *)&g_147f56628 = (void *)&g_147f56610;
    *(ptr_u *)&g_147f56648 = (void *)&g_147f56630;
    sub_145ed3820();
    atexit(sub_1430e78a0);
    sub_145b4cb20();
    atexit(sub_1430e7ee0);
    *(uint64_u *)&g_147f566a0 = 127;
    *(uint64_u *)&g_147f56698 = 0xffffffff00000000;
    *(uint32_u *)&g_147f566a8 = 0;
    *(uint32_u *)&g_147f566b4 = 1000;
    *(uint128_u *)&g_148d7a9f0 = 0;
    atexit(sub_1430e7ef0);
    *(uint128_u *)&g_147f566b8 = 0;
    atexit(sub_1430e7fd0);
    v13 = *(v256_u *)&g_1463ccee0;
    *(uint64_u *)&g_147f566c8 = 0x400000004;
    *(v256_u *)&g_147f566d0 = v13;
    atexit(sub_1430e8110);
    v14 = *(v256_u *)&g_1463ccf20;
    v15 = *(v256_u *)&g_1463ccf00;
    v16 = *(v256_u *)&g_1463ccf40;
    *(uint64_u *)local_1a8 = 0x400000004;
    *(v256_u *)&local_1a8[48] = v14;
    v17 = *(v256_u *)&g_1463ccf60;
    *(v256_u *)&local_1a8[16] = v15;
    *(uint64_u *)&local_1a8[80] = 0x400000004;
    *(v256_u *)&local_1a8[96] = v16;
    v18 = *(v256_u *)&g_1463ccf80;
    *(v256_u *)&local_1a8[128] = v17;
    v19 = *(v256_u *)&g_1463ccfa0;
    *(uint32_u *)&local_1a8[160] = 4;
    *(v256_u *)&local_1a8[176] = v18;
    v20 = *(v256_u *)&g_1463ccfe0;
    *(v256_u *)&local_1a8[208] = v19;
    v21 = *(v256_u *)&g_1463ccfc0;
    *(uint32_u *)&local_1a8[164] = 4;
    *(uint32_u *)&local_1a8[240] = 4;
    *(v256_u *)&local_1a8[288] = v20;
    *(v256_u *)&local_1a8[256] = v21;
    *(uint32_u *)&local_1a8[244] = 4;
    sub_145ed39f0(local_1a8, &local_68);
    atexit(sub_1430e8120);
    *(uint128_u *)&g_147f56840 = 0;
    v22 = sub_144d9c140(4, 16);
    *(uint64_u *)&g_147f56848 = v22;
    if (v22 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_147f56840 = 4;
    *(uint64_u *)v22 = 0x1476ceb47570e9f7;
    *(uint64_u *)(((char *)((void *)v22)) + 8) = 0x431b373015f8ef82;
    *(uint32_u *)&g_147f56844 = 4;
    atexit(sub_1430e8160);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "digger_batchlod",   &v23);
    *(uint128_u *)&g_147f56850 = 0;
    v24 = sub_144d9c140(8, 8);
    *(uint64_u *)&g_147f56858 = v24;
    if (v24 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_147f56850 = 1;
    *(uint64_u *)v24 = v23;
    *(uint32_u *)&g_147f56854 = 1;
    atexit(sub_1430e81a0);
    *(uint128_u *)&g_147f56860 = 0;
    v25 = sub_144d9c140(4, 48);
    *(uint64_u *)&g_147f56868 = v25;
    if (v25 == 0) {
        __trap("bp");
    }
    v26 = *(v256_t *)&g_14616b680;
    *(uint32_u *)&g_147f56860 = 4;
    *(v256_u *)v25 = v26;
    *(uint64_u *)(v25 + 32) = 0x3f9c61a600000000;
    *(uint64_u *)(((char *)((void *)(v25 + 32))) + 8) = 0xbf5f66f9;
    *(uint32_u *)&g_147f56864 = 4;
    atexit(sub_1430e81e0);
    *(uint128_u *)&g_147f56870 = 0;
    atexit(sub_1430e8220);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "digger",   &v27);
    local_1f0 = v27;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "digger_batchlod",   &v28);
    v29 = *(uint32_u *)&g_147f56864;
    local_1d0 = v28;
    v30 = v29 == 0;
    if (v30) {
        v31 = NULL;
    } else {
        v32 = *(ptr_u *)&g_147f56868;
        v33 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3);
        v31 = (void *)sub_144d9c140(4, v33);
        if (v31 == NULL) {
            __trap("bp");
        }
        memcpy(v31, v32, v33);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BULLDOZER",   &v34);
    local_1e4 = v34;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bulldozer_batchlod",   &v35);
    v36 = *(uint32_u *)&g_147f56874;
    local_1b8 = v35;
    local_1e0 = (uint64_t)v31;
    v37 = v36 == 0;
    if (v37) {
        v38 = NULL;
    } else {
        v39 = *(ptr_u *)&g_147f56878;
        v40 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3);
        v38 = (void *)sub_144d9c140(4, v40);
        if (v38 == NULL) {
            __trap("bp");
        }
        memcpy(v38, v39, v40);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "dump",   &v41);
    local_1e8 = v41;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "dump_batchlod",   &v42);
    v43 = *(uint32_u *)&g_147f56874;
    local_1c0 = v42;
    local_1d8 = (uint64_t)v38;
    v44 = v43 == 0;
    if (v44) {
        v45 = NULL;
    } else {
        v46 = *(ptr_u *)&g_147f56878;
        v47 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
        v45 = (void *)sub_144d9c140(4, v47);
        if (v45 == NULL) {
            __trap("bp");
        }
        memcpy(v45, v46, v47);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "crane",   &v48);
    local_1ec = v48;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "crane_batchlod",   &v49);
    v50 = *(uint32_u *)&g_147f56874;
    local_1c8 = v49;
    v51 = v50 == 0;
    if (v51) {
        v52 = NULL;
    } else {
        v53 = *(ptr_u *)&g_147f56878;
        v54 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
        v52 = (void *)sub_144d9c140(4, v54);
        if (v52 == NULL) {
            __trap("bp");
        }
        memcpy(v52, v53, v54);
    }
    local_1b0 = (uint64_t)v45;
    *(uint128_u *)&g_147f56880 = 0;
    v55 = (struct s_1430e44d0_35 *)sub_144d9c140(8, 128);
    *(ptr_u *)&g_147f56888 = v55;
    if (v55 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)&g_147f56880 = 4;
    v56 = ((char *)((void *)v55)) + 32;
    v57 = local_1f0;
    v55->f0x0_64 = local_1d0;
    v55->f0x8_32 = v57;
    *(uint128_u *)&v55->f0x10_32 = 0;
    if (!v30) {
        v58 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3);
        v59 = (void *)sub_144d9c140(4, v58);
        v55->f0x18_64 = (uint64_t)v59;
        if (v59 == NULL) {
            __trap("bp");
        }
        v60 = (void *)local_1e0;
        v55->f0x10_32 = v29;
        memcpy(v59, v60, v58);
        v55->f0x14_32 = v29;
    }
    v61 = local_1e4;
    *(uint64_u *)v56 = local_1b8;
    v62 = (void *)local_1b0;
    v55->f0x28_32 = v61;
    *(uint128_u *)&v55->f0x30_32 = 0;
    if (!v37) {
        v63 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3);
        v64 = (void *)sub_144d9c140(4, v63);
        v55->f0x38_64 = (uint64_t)v64;
        if (v64 == NULL) {
            __trap("bp");
        }
        v65 = (void *)local_1d8;
        v55->f0x30_32 = v36;
        memcpy(v64, v65, v63);
        v55->f0x34_32 = v36;
    }
    v66 = local_1e8;
    v55->f0x40_64 = local_1c0;
    v55->f0x48_32 = v66;
    *(uint128_u *)&v55->f0x50_32 = 0;
    if (!v44) {
        v67 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
        v68 = (void *)sub_144d9c140(4, v67);
        v55->f0x58_64 = (uint64_t)v68;
        if (v68 == NULL) {
            __trap("bp");
        }
        v55->f0x50_32 = v43;
        memcpy(v68, v62, v67);
        v55->f0x54_32 = v43;
    }
    v69 = local_1ec;
    v70 = local_1e0;
    v55->f0x60_64 = local_1c8;
    v55->f0x68_32 = v69;
    *(uint128_u *)&v55->f0x70_32 = 0;
    if (!v51) {
        v71 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
        v72 = (void *)sub_144d9c140(4, v71);
        v55->f0x78_64 = (uint64_t)v72;
        if (v72 == NULL) {
            __trap("bp");
        }
        v55->f0x70_32 = v50;
        memcpy(v72, v52, v71);
        v55->f0x74_32 = v50;
    }
    *(uint32_u *)&g_147f56884 = 4;
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    v73 = local_1d8;
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    atexit(sub_1430e8260);
    v74 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f56890 = (void *)sub_145d2c9f0;
    *(ptr_u *)&g_147f568a0 = (void *)sub_145ac5890;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f568a0;
    *(ptr_u *)&g_147f568a8 = (void *)&g_147f56890;
    *(uint64_u *)&g_147f56898 = v74;
    sub_145d2ca00();
    atexit(sub_1430e82f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148001cb0))->ctor(0x4e2687c4);
    *(ptr_u *)&g_148001cb0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148001ce0 = 1;
    v75 = *(uint32_u *)&g_148001cbc;
    if ((*(uint64_u *)&g_148001cd0 | *(uint64_u *)&g_148001cc0) == 0) {
        v76 = *(uint32_u *)&g_148001cb8;
    } else {
        v76 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148001cd8))(&g_148001cc0);
    }
    *(uint8_t *)&g_148001ce0 = (uint8_t)sub_1409d3e70(v76 + v75, v5);
    atexit(sub_1430e8300);
    sub_145a1b200();
    atexit(sub_1430e8310);
    *(uint32_u *)&g_148001d20 = 0;
    *(uint64_u *)&g_148001d28 = 127;
    *(uint64_u *)&g_148001d30 = 127;
    *(uint64_u *)&g_148001d38 = 0;
    *(uint64_u *)&g_148001d48 = 0;
    *(uint64_u *)&g_148001d58 = 0;
    *(ptr_u *)&g_148001d78 = (void *)sub_145d2ca80;
    *(ptr_u *)&g_148001d98 = (void *)sub_1459c9820;
    v77 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148001d40 = (void *)sub_140004380;
    *(ptr_u *)&g_148001d88 = (void *)sub_145d2ca90;
    *(ptr_u *)&g_148001da8 = (void *)sub_1459c97b0;
    *(ptr_u *)&g_148001d50 = (void *)sub_140004380;
    *(ptr_u *)&g_148001d60 = (void *)sub_140004380;
    *(ptr_u *)&g_148001db8 = (void *)sub_145d2caa0;
    *(ptr_u *)&g_148001dd8 = (void *)sub_145d2cab0;
    *(ptr_u *)&g_148001d68 = (void *)sub_1458d7bd0;
    *(ptr_u *)&g_148001dc8 = (void *)sub_145afd150;
    *(ptr_u *)&g_148001de8 = (void *)sub_1458d7b80;
    *(ptr_u *)&g_148001d80 = (void *)&g_148001d68;
    *(ptr_u *)&g_148001df8 = (void *)sub_1459c9730;
    *(ptr_u *)&g_148001e18 = (void *)sub_145afd0d0;
    *(uint64_u *)&g_148001d70 = v77;
    *(ptr_u *)&g_148001da0 = (void *)&g_148001d88;
    *(ptr_u *)&g_148001e08 = (void *)sub_145d2cac0;
    *(ptr_u *)&g_148001e28 = (void *)sub_145d2cb20;
    *(ptr_u *)&g_148001d90 = (void *)&g_148001d78;
    *(ptr_u *)&g_148001dc0 = (void *)&g_148001da8;
    *(ptr_u *)&g_148001e38 = (void *)sub_1459fed20;
    *(ptr_u *)&g_148001e58 = (void *)sub_1459fec90;
    *(ptr_u *)&g_148001db0 = (void *)&g_148001d98;
    *(ptr_u *)&g_148001de0 = (void *)&g_148001dc8;
    *(ptr_u *)&g_148001e48 = (void *)sub_145d2cb30;
    *(ptr_u *)&g_148001dd0 = (void *)&g_148001db8;
    *(ptr_u *)&g_148001e00 = (void *)&g_148001de8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148001e58;
    *(ptr_u *)&g_148001df0 = (void *)&g_148001dd8;
    *(ptr_u *)&g_148001e20 = (void *)&g_148001e08;
    *(ptr_u *)&g_148001e10 = (void *)&g_148001df8;
    *(ptr_u *)&g_148001e40 = (void *)&g_148001e28;
    *(ptr_u *)&g_148001e30 = (void *)&g_148001e18;
    *(ptr_u *)&g_148001e60 = (void *)&g_148001e48;
    *(ptr_u *)&g_148001e50 = (void *)&g_148001e38;
    sub_145aa29d0();
    atexit(sub_1430e8420);
    sub_145d2cb40();
    atexit(sub_1430e88d0);
    v78 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148001fd8 = 0;
    *(uint64_u *)&g_148001ff8 = 0;
    *(uint64_u *)&g_148002018 = 0;
    *(uint64_u *)&g_148002038 = 0;
    *(uint64_u *)&g_148002058 = 0;
    *(uint64_u *)&g_148002078 = 0;
    *(uint64_u *)&g_148002098 = 0;
    *(uint64_u *)&g_1480020b8 = 0;
    *(uint64_u *)&g_1480020d8 = 0;
    *(uint64_u *)&g_1480020f8 = 0;
    *(uint64_u *)&g_148001fe8 = 0;
    *(uint64_u *)&g_148002008 = 0;
    *(uint64_u *)&g_148002028 = 0;
    *(uint64_u *)&g_148002048 = 0;
    *(uint64_u *)&g_148002068 = 0;
    *(uint64_u *)&g_148002088 = 0;
    *(uint64_u *)&g_1480020a8 = 0;
    *(uint64_u *)&g_1480020c8 = 0;
    *(uint64_u *)&g_1480020e8 = 0;
    *(uint64_u *)&g_148002108 = 0;
    *(ptr_u *)&g_148001fe0 = (void *)sub_144084070;
    *(ptr_u *)&g_148002000 = (void *)sub_144084070;
    *(ptr_u *)&g_148002020 = (void *)sub_144084070;
    *(ptr_u *)&g_148002040 = (void *)sub_144084070;
    *(ptr_u *)&g_148002060 = (void *)sub_144084070;
    *(ptr_u *)&g_148002080 = (void *)sub_144084070;
    *(ptr_u *)&g_1480020a0 = (void *)sub_144084070;
    *(ptr_u *)&g_1480020c0 = (void *)sub_144084070;
    *(ptr_u *)&g_1480020e0 = (void *)sub_144084070;
    *(ptr_u *)&g_148002100 = (void *)sub_144084070;
    *(ptr_u *)&g_148002128 = (void *)sub_145a574d0;
    *(ptr_u *)&g_148001ff0 = (void *)sub_144084030;
    *(ptr_u *)&g_148002010 = (void *)sub_144084030;
    *(ptr_u *)&g_148002030 = (void *)sub_144084030;
    *(ptr_u *)&g_148002050 = (void *)sub_144084030;
    *(ptr_u *)&g_148002070 = (void *)sub_144084030;
    *(ptr_u *)&g_148002090 = (void *)sub_144084030;
    *(ptr_u *)&g_1480020b0 = (void *)sub_144084030;
    *(ptr_u *)&g_1480020d0 = (void *)sub_144084030;
    *(ptr_u *)&g_1480020f0 = (void *)sub_144084030;
    *(ptr_u *)&g_148002110 = (void *)sub_144084030;
    *(ptr_u *)&g_148002118 = (void *)sub_145a57480;
    *(ptr_u *)&g_14abce390 = (void *)&g_148002138;
    *(ptr_u *)&g_148002130 = (void *)&g_148002118;
    *(uint64_u *)&g_148002120 = v78;
    *(ptr_u *)&g_148002138 = (void *)sub_145a573f0;
    *(ptr_u *)&g_148002140 = (void *)&g_148002128;
    sub_145ed3a90();
    atexit(sub_1430e8950);
    *(uint32_u *)&g_148002148 = 0x3f600000;
    ((struct class_1463cd5d0 *)((struct class_1463cd5d0 *)&g_148002150))->ctor();
    atexit(sub_1430e8960);
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002190)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_1480021f0)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002250)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_1480022b0)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002310)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002370)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_1480023d0)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002430)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_148002490)));
    sub_14058a780(((struct s_14058a780_0 *)(&g_1480024f0)));
    *(uint32_u *)&g_148002550 = 0;
    atexit(sub_1430e8970);
    *(uint64_u *)&g_148002568 = 127;
    *(uint64_u *)&g_148002560 = 0xffffffff00000000;
    *(uint64_u *)&g_148002588 = 0;
    *(uint64_u *)&g_148002598 = 0;
    *(uint64_u *)&g_1480025a8 = 0;
    *(uint64_u *)&g_1480025b8 = 0;
    *(uint32_u *)&g_148002570 = 0;
    *(uint64_u *)&g_14a4a03d0 = 0;
    *(uint32_u *)&g_14a4a03d8 = 0;
    *(uint64_u *)&g_14a4a03e0 = 0;
    *(uint32_u *)&g_14a4a03e8 = 0;
    *(ptr_u *)&g_148002590 = (void *)sub_140004380;
    v79 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1480025d8 = (void *)sub_145a27750;
    *(ptr_u *)&g_1480025f8 = (void *)sub_145a27910;
    *(uint32_u *)&g_14800257c = 1000;
    *(ptr_u *)&g_1480025a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480025e8 = (void *)sub_145a277e0;
    *(ptr_u *)&g_148002608 = (void *)sub_145a278a0;
    *(ptr_u *)&g_1480025b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148002618 = (void *)sub_145a27850;
    *(ptr_u *)&g_14abce390 = (void *)&g_148002618;
    *(ptr_u *)&g_1480025c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480025c8 = (void *)sub_145d2cbf0;
    *(uint64_u *)&g_1480025d0 = v79;
    *(ptr_u *)&g_1480025e0 = (void *)&g_1480025c8;
    *(ptr_u *)&g_1480025f0 = (void *)&g_1480025d8;
    *(ptr_u *)&g_148002600 = (void *)&g_1480025e8;
    *(ptr_u *)&g_148002610 = (void *)&g_1480025f8;
    *(ptr_u *)&g_148002620 = (void *)&g_148002608;
    atexit(sub_1430e8a00);
    *(uint64_u *)&g_148002638 = 0;
    *(uint64_u *)&g_148002658 = 0;
    *(uint64_u *)&g_148002678 = 0;
    *(uint64_u *)&g_148002698 = 0;
    *(uint64_u *)&g_148002648 = 0;
    *(uint64_u *)&g_148002668 = 0;
    *(uint64_u *)&g_148002688 = 0;
    *(uint64_u *)&g_1480026a8 = 0;
    *(uint64_u *)&g_148002628 = 0;
    *(ptr_u *)&g_148002640 = (void *)sub_140004380;
    *(ptr_u *)&g_148002650 = (void *)sub_140004380;
    *(ptr_u *)&g_148002630 = (void *)sub_140004380;
    *(ptr_u *)&g_1480026d8 = (void *)sub_145d2cc00;
    *(ptr_u *)&g_148002660 = (void *)sub_140004380;
    *(ptr_u *)&g_148002670 = (void *)sub_140004380;
    *(ptr_u *)&g_1480026e8 = (void *)sub_145aa6bc0;
    *(ptr_u *)&g_148002680 = (void *)sub_140004380;
    *(ptr_u *)&g_148002690 = (void *)sub_140004380;
    *(ptr_u *)&g_148002718 = (void *)sub_145a5bc30;
    *(ptr_u *)&g_1480026a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480026b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148002728 = (void *)sub_145a5bbc0;
    *(ptr_u *)&g_1480026b8 = (void *)sub_145858600;
    v80 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1480026c8 = (void *)sub_145858520;
    *(ptr_u *)&g_1480026d0 = (void *)&g_1480026b8;
    *(ptr_u *)&g_148002758 = (void *)sub_145858470;
    *(ptr_u *)&g_1480026f8 = (void *)sub_145aa6b50;
    *(ptr_u *)&g_1480026f0 = (void *)&g_1480026d8;
    *(ptr_u *)&g_148002708 = (void *)sub_145a5bca0;
    *(ptr_u *)&g_148002710 = (void *)&g_1480026f8;
    *(ptr_u *)&g_148002738 = (void *)sub_145858680;
    *(ptr_u *)&g_148002730 = (void *)&g_148002718;
    *(uint64_u *)&g_1480026c0 = v80;
    *(ptr_u *)&g_148002748 = (void *)sub_145858580;
    *(ptr_u *)&g_148002750 = (void *)&g_148002738;
    *(ptr_u *)&g_1480026e0 = (void *)&g_1480026c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148002758;
    *(ptr_u *)&g_148002700 = (void *)&g_1480026e8;
    *(ptr_u *)&g_148002720 = (void *)&g_148002708;
    *(ptr_u *)&g_148002740 = (void *)&g_148002728;
    *(ptr_u *)&g_148002760 = (void *)&g_148002748;
    sub_145bedf10();
    atexit(sub_1430e8a40);
    *(uint64_u *)&g_148002770 = 127;
    *(uint64_u *)&g_148002768 = 0xffffffff00000000;
    *(uint32_u *)&g_148002778 = 0;
    *(uint32_u *)&g_148002784 = 1000;
    return 127;
}
