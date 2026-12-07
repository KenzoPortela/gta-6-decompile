#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/script/script_14021ee50.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/script/script_140810d10.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/system/system_140f242c0.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/animation/animation_1414826c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7f30.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd2b0.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/control/control_141bbd6a0.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141ca3b50.h"
#include "americas/src/sub_story/game/audio/audio_141d02080.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/physics/physics_141e12a90.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/script/script_141f950e0.h"
#include "americas/src/sub_story/game/script/script_141f95270.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14593a5f0.h"
#include "americas/src/sub_story/game/audio/audio_145a0fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27540.h"
#include "americas/src/sub_story/game/scene/scene_145a55570.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa43a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4460.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4520.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb36e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"
#include "americas/src/sub_story/game/scene/HeightMapStore.h"
#include "americas/src/sub_story/game/peds/peds_145cbea10.h"
#include "americas/src/sub_story/game/peds/peds_145cbea20.h"
#include "americas/src/sub_story/game/peds/peds_145cbea70.h"
#include "americas/src/sub_story/game/peds/peds_145cbeac0.h"
#include "americas/src/sub_story/game/scene/scene_145cbeb10.h"
#include "americas/src/sub_story/game/scene/scene_145cbeb60.h"
#include "americas/src/sub_story/game/scene/scene_145cbebc0.h"
#include "americas/src/sub_story/game/scene/scene_145cbec10.h"
#include "americas/src/sub_story/game/scene/scene_145cbecd0.h"
#include "americas/src/sub_story/game/scene/scene_145cbece0.h"
#include "americas/src/sub_story/game/scene/scene_145cbecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed20.h"
#include "americas/src/sub_story/game/scene/scene_145eb8070.h"
#include "americas/src/sub_story/game/scene/scene_145eb8110.h"

uint64_t sub_14264b8c0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v13, v14, v15, v16, v19;
    v256_t v7;
    void *v11;
    uint16_t v12;
    uint32_t v17, v18;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d4578 = (void *)sub_145a0fdf0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4578;
    *(ptr_u *)&g_14a9b3dc0 = (void *)&g_146206ab0;
    *(uint64_u *)&g_14a9b3dc8 = 0;
    *(uint32_u *)&g_14a9b3dd0 = 0;
    *(uint16_u *)&g_14a9b3dd8 = 0;
    *(uint128_u *)&g_14a9b3de0 = 0;
    *(uint32_u *)&g_14a9b3df0 = 0;
    *(uint128_u *)&g_14a9b3df7 = 0;
    *(uint128_u *)&g_14a9b3e04 = 0;
    *(uint64_u *)&g_1476d4580 = v1;
    atexit(sub_14264cb00);
    *(uint64_u *)&g_1476d45c8 = 0;
    *(uint64_u *)&g_1476d45e8 = 0;
    *(uint64_u *)&g_1476d45b8 = 0;
    *(uint64_u *)&g_1476d45d8 = 0;
    *(uint64_u *)&g_1476d4588 = 0;
    *(uint64_u *)&g_1476d45f8 = 0;
    *(uint64_u *)&g_1476d4598 = 0;
    *(uint64_u *)&g_1476d45a8 = 0;
    *(uint128_u *)&g_1476d4680 = 0;
    *(ptr_u *)&g_1476d45d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d45c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4590 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4618 = (void *)sub_145a27700;
    *(ptr_u *)&g_1476d45a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d45b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476d45f0 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d45e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4620 = (void *)&g_1476d4608;
    *(ptr_u *)&g_1476d4628 = (void *)sub_145a27690;
    *(ptr_u *)&g_1476d4608 = (void *)sub_145cbea10;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d4600 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d4658 = (void *)sub_145a27540;
    *(ptr_u *)&g_1476d4638 = (void *)sub_145a27640;
    *(ptr_u *)&g_1476d4640 = (void *)&g_1476d4628;
    *(ptr_u *)&g_1476d4648 = (void *)sub_145a275b0;
    *(ptr_u *)&g_1476d4660 = (void *)&g_1476d4648;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4658;
    *(uint64_u *)&g_1476d4610 = v2;
    *(ptr_u *)&g_1476d4630 = (void *)&g_1476d4618;
    *(ptr_u *)&g_1476d4650 = (void *)&g_1476d4638;
    atexit(sub_14264cb10);
    *(uint64_u *)&g_1476d4690 = 0;
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476d46a0 = 0;
    *(uint64_u *)&g_1476d46b0 = 0;
    *(uint64_u *)&g_1476d4718 = 0;
    *(ptr_u *)&g_1476d4698 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d46e0 = (void *)sub_145cbea20;
    *(ptr_u *)&g_1476d46d0 = (void *)sub_145a0ff60;
    *(ptr_u *)&g_1476d46a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d46f0 = (void *)sub_145a0ffb0;
    *(ptr_u *)&g_1476d4700 = (void *)sub_145a0fe60;
    *(ptr_u *)&g_1476d46b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4728 = (void *)sub_145aa4410;
    *(ptr_u *)&g_1476d4720 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d46c0 = (void *)sub_145a0ff10;
    *(uint64_u *)&g_1476d46c8 = v3;
    *(ptr_u *)&g_1476d4738 = (void *)sub_145cbea70;
    *(ptr_u *)&g_1476d4748 = (void *)sub_145aa43a0;
    *(ptr_u *)&g_1476d46d8 = (void *)&g_1476d46c0;
    *(ptr_u *)&g_1476d46e8 = (void *)&g_1476d46d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4748;
    *(ptr_u *)&g_1476d46f8 = (void *)&g_1476d46e0;
    *(ptr_u *)&g_1476d4708 = (void *)&g_1476d46f0;
    *(ptr_u *)&g_1476d4730 = (void *)&g_1476d4700;
    *(ptr_u *)&g_1476d4740 = (void *)&g_1476d4728;
    *(ptr_u *)&g_1476d4750 = (void *)&g_1476d4738;
    sub_145eb8070();
    atexit(sub_14264cb50);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d4758 = (void *)sub_145cbeac0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4758;
    *(uint64_u *)&g_1476d4760 = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&g_1476d4790 = 0;
    *(uint32_u *)&g_1476d4798 = 0;
    *(uint128_t *)&g_1476d4770 = 0;
    *(uint64_u *)&g_1476d4780 = 0;
    *(uint128_u *)&g_1476d47a0 = 0;
    atexit(sub_14264cba0);
    *(ptr_u *)&g_14a9ec8f8 = (void *)&g_146206b20;
    *(uint128_u *)&g_14a9ec900 = 0;
    *(uint32_u *)&g_14a9ec910 = 0;
    *(uint64_u *)&g_14a9ec918 = 127;
    *(uint64_u *)&g_14a9ec920 = 127;
    atexit(sub_14264cbd0);
    *(uint64_u *)&g_1476d47b8 = 0;
    *(uint32_u *)&g_1476d47c0 = 0;
    *(uint8_t *)&g_1476d47b0 = 1;
    atexit(sub_14264cc10);
    *(uint128_u *)&g_1476d47c8 = 0;
    atexit(sub_14264cc30);
    *(uint128_u *)&g_1476d47d8 = 0;
    atexit(sub_14264cc60);
    *(uint128_u *)&g_1476d47e8 = 0;
    atexit(sub_14264cca0);
    *(uint128_u *)&g_1476d47f8 = 0;
    atexit(sub_14264cce0);
    *(uint128_u *)&g_1476d4808 = 0;
    atexit(sub_14264cd20);
    *(uint128_u *)&g_1476d4818 = 0;
    atexit(sub_14264cd60);
    *(uint128_u *)&g_1476d4828 = 0;
    atexit(sub_14264cda0);
    *(uint128_u *)&g_1476d4838 = 0;
    atexit(sub_14264cde0);
    *(uint128_u *)&g_1476d4848 = 0;
    atexit(sub_14264ce20);
    *(uint128_u *)&g_1476d4858 = 0;
    atexit(sub_14264ce60);
    *(uint128_u *)&g_1476d4868 = 0;
    atexit(sub_14264cea0);
    *(uint128_u *)&g_1476d4878 = 0;
    atexit(sub_14264cee0);
    *(uint64_u *)&g_1476d48a0 = 0;
    *(uint32_u *)&g_1476d48a8 = 0;
    *(uint128_u *)&g_1476d48b0 = 0;
    atexit(sub_14264cf20);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476d48e0 = 0;
    *(uint64_u *)&g_1476d4a08 = 0;
    *(uint64_u *)&g_1476d48c0 = 0;
    *(uint64_u *)&g_1476d48d0 = 0;
    *(uint64_u *)&g_1476d48f0 = 0;
    *(uint64_u *)&g_1476d4900 = 0;
    *(uint128_u *)&g_1476d4988 = 0;
    *(uint32_u *)&g_1476d4a00 = 0;
    *(ptr_u *)&g_1476d48c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d48d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476d48f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d4908 = (void *)sub_144083f30;
    *(uint32_u *)&g_1476d4a03 = 0;
    *(ptr_u *)&g_1476d48e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4910 = (void *)sub_145cbeb10;
    *(uint64_u *)&g_1476d4918 = v5;
    *(ptr_u *)&g_1476d4920 = (void *)sub_14593a690;
    *(ptr_u *)&g_1476d4928 = (void *)&g_1476d4910;
    *(ptr_u *)&g_1476d4930 = (void *)sub_14593a6e0;
    *(ptr_u *)&g_1476d4938 = (void *)&g_1476d4920;
    *(ptr_u *)&g_1476d4940 = (void *)sub_14593a5f0;
    *(ptr_u *)&g_1476d4948 = (void *)&g_1476d4930;
    *(ptr_u *)&g_1476d4950 = (void *)sub_145cbeb60;
    *(ptr_u *)&g_1476d4958 = (void *)&g_1476d4940;
    *(uint64_u *)&g_1476d4960 = 0x41200000c1200000;
    *(uint64_u *)(((char *)((void *)&g_1476d4960)) + 8) = 0x3da14285414b3333;
    *(uint64_u *)&g_1476d4970 = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_1476d4970)) + 8) = 0x3c01020442fe0000;
    *(ptr_u *)&g_1476d4a10 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4a18 = (void *)sub_145aa44d0;
    *(ptr_u *)&g_1476d4a20 = (void *)&g_1476d4950;
    *(ptr_u *)&g_1476d4a28 = (void *)sub_145aa4460;
    *(ptr_u *)&g_1476d4a30 = (void *)&g_1476d4a18;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4a28;
    sub_145bb36e0();
    atexit(sub_14264cf50);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476d4e90 = 0;
    *(uint128_u *)&g_1476d4ec0 = 0;
    *(ptr_u *)&g_1476d4e40 = (void *)sub_145a20e40;
    *(ptr_u *)&g_1476d4e60 = (void *)sub_145a20ee0;
    *(ptr_u *)&g_1476d4e50 = (void *)sub_145a20e90;
    *(ptr_u *)&g_1476d4e58 = (void *)&g_1476d4e40;
    *(ptr_u *)&g_1476d4e70 = (void *)sub_145a20f30;
    *(ptr_u *)&g_1476d4e80 = (void *)sub_145a20d80;
    *(ptr_u *)&g_1476d4e78 = (void *)&g_1476d4e60;
    *(ptr_u *)&g_1476d4ea0 = (void *)sub_145a1d2a0;
    *(ptr_u *)&g_1476d4e98 = (void *)sub_140004380;
    *(uint64_u *)&g_1476d4e48 = v6;
    *(ptr_u *)&g_1476d4ea8 = (void *)&g_1476d4e80;
    *(ptr_u *)&g_1476d4eb0 = (void *)sub_145a1d220;
    *(ptr_u *)&g_1476d4e68 = (void *)&g_1476d4e50;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4eb0;
    *(ptr_u *)&g_1476d4e88 = (void *)&g_1476d4e70;
    *(ptr_u *)&g_1476d4eb8 = (void *)&g_1476d4ea0;
    atexit(sub_14264cfd0);
    *(uint128_u *)&g_148562698 = 0;
    atexit(sub_14264d010);
    *(uint128_u *)&g_148d7aa00 = 0;
    atexit(sub_14264d050);
    *(uint128_u *)&g_1476d4ed0 = 0;
    atexit(sub_14264d090);
    *(uint128_u *)&g_1476d4ee0 = 0;
    atexit(sub_14264d0d0);
    *(uint128_u *)&g_1476d4ef0 = 0;
    atexit(sub_14264d110);
    *(uint128_u *)&g_1476d4f00 = 0;
    atexit(sub_14264d150);
    *(uint128_u *)&g_1476d4f18 = 0;
    atexit(sub_14264d190);
    *(uint64_u *)&g_1476d4f30 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f30)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476d4f40 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f40)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_1476d4f50 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f50)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476d4f60 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f60)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_1476d4f70 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f70)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476d4f80 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f80)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_1476d4f90 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4f90)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476d4fa0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1476d4fa0)) + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_1476d4fd8 = 0;
    *(uint64_u *)&g_1476d4fe0 = sub_1419ecd00();
    atexit(sub_14264d1a0);
    v7 = *(v256_t *)&g_146161220;
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476d5028 = 0;
    *(uint64_u *)&g_1476d5038 = 0;
    *(ptr_u *)&g_1476d5030 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d5040 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d5048 = (void *)sub_145aa4590;
    *(uint64_u *)&g_1476d5050 = v8;
    *(ptr_u *)&g_1476d5058 = (void *)sub_145aa4520;
    *(ptr_u *)&g_1476d5060 = (void *)&g_1476d5048;
    *(ptr_u *)&g_1476d5068 = (void *)sub_145cbebc0;
    *(ptr_u *)&g_1476d5070 = (void *)&g_1476d5058;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d5068;
    *(v256_t *)&g_1476d5000 = v7;
    *(uint64_u *)&g_1476d5080 = 127;
    *(uint64_u *)&g_1476d5078 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d5088 = 0;
    *(uint32_u *)&g_1476d5094 = 1000;
    *(uint64_u *)&g_1476d5098 = 0;
    atexit(sub_14264d1b0);
    *(uint128_u *)&g_1476d50a0 = 0;
    atexit(sub_14264d1c0);
    *(uint128_u *)&g_1476d50b0 = 0;
    atexit(sub_14264d200);
    *(uint128_u *)&g_1476d50c0 = 0;
    atexit(sub_14264d280);
    *(uint128_u *)&g_1476d50d0 = 0;
    atexit(sub_14264d2c0);
    *(uint128_u *)&g_1476d50e0 = 0;
    atexit(sub_14264d300);
    *(uint8_t *)&g_1476d510f = 0;
    *(uint128_u *)&g_1476d50f8 = 0;
    *(uint32_u *)&g_1476d5108 = 0;
    *(ptr_u *)&g_1476d50f0 = (void *)&g_146207d60;
    atexit(sub_14264d340);
    *(uint8_t *)&g_1476d5127 = 0;
    *(uint128_u *)&g_1476d5110 = 0;
    *(uint32_u *)&g_1476d5120 = 0;
    atexit(sub_14264d350);
    *(uint64_u *)&g_14788fb90 = 0;
    atexit(sub_14264d360);
    *(uint64_u *)&g_1476d5128 = 0;
    atexit(sub_14264d370);
    *(uint64_u *)&g_1476d5130 = 0;
    atexit(sub_14264d380);
    *(uint128_u *)&g_1476d5138 = 0;
    atexit(sub_14264d390);
    *(uint128_u *)&g_1476d5148 = 0;
    atexit(sub_14264d3f0);
    sub_144daa2b0(&g_14aae3800);
    atexit(sub_140004380);
    *(uint64_u *)&g_1476d5190 = 0;
    *(uint32_u *)&g_1476d5198 = 0;
    atexit(sub_14264d450);
    *(uint8_t *)&g_1476d51b7 = 0;
    *(uint128_u *)&g_1476d51a0 = 0;
    *(uint32_u *)&g_1476d51b0 = 0;
    atexit(sub_14264d470);
    *(uint64_u *)&g_1476d51c0 = 127;
    *(uint64_u *)&g_1476d51b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d51c8 = 0;
    *(uint32_u *)&g_1476d51d4 = 1000;
    sub_140487960(&g_1476d51d8);
    atexit(sub_14264d4f0);
    *(uint128_u *)&g_1476d51f8 = 0;
    atexit(sub_14264d500);
    *(uint64_u *)&g_1476d5208 = 0;
    *(uint32_u *)&g_1476d5210 = 0;
    *(uint16_u *)&g_1476d5218 = 0;
    *(uint16_u *)&g_1476d521a = 0;
    *(uint16_u *)&g_1476d521c = 0;
    *(uint16_u *)&g_1476d521e = 256;
    v9 = sub_144d9c140(8, 0xa800);
    if (v9 != 0) {
        v10 = 144;
        do {
            v11 = (void *)(v9 + v10);
            *(uint128_u *)v11 = 0;
            *(uint64_u *)(((char *)(v11)) + 16) = 0;
            v10 = v10 + 168;
        } while (v10 != 0xa890);
    }
    v12 = *(uint16_u *)&g_1476d5212;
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
    *(uint64_u *)&g_1476d5208 = v9;
    *(uint32_u *)&g_1476d5210 = 0x1000100;
    atexit(sub_14264d540);
    *(uint32_u *)&g_149e5813c = 0xffffffff;
    *(uint32_u *)&g_1476d5428 = 0x3f800000;
    *(ptr_u *)&g_149f16020 = (void *)&g_146207da0;
    sub_145a55570();
    sub_145b64be0();
    atexit(sub_14264d560);
    *(uint32_u *)&g_1476d5444 = 0;
    sub_145cbec10();
    atexit(sub_14264d5f0);
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d5448 = (void *)sub_145cbecd0;
    *(ptr_u *)&g_1476d5458 = (void *)sub_145cbece0;
    *(ptr_u *)&g_1476d5468 = (void *)sub_145cbecf0;
    *(ptr_u *)&g_1476d5460 = (void *)&g_1476d5448;
    *(ptr_u *)&g_1476d5478 = (void *)sub_145cbed00;
    *(ptr_u *)&g_1476d5488 = (void *)sub_145cbed10;
    *(ptr_u *)&g_1476d5480 = (void *)&g_1476d5468;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d5488;
    *(uint64_u *)&g_1476d5450 = v16;
    *(ptr_u *)&g_1476d5470 = (void *)&g_1476d5458;
    *(ptr_u *)&g_1476d5490 = (void *)&g_1476d5478;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5498))->ctor(0x44b247eb);
    *(ptr_u *)&g_1476d5498 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1476d54c8 = 1;
    v17 = *(uint32_u *)&g_1476d54a4;
    if ((*(uint64_u *)&g_1476d54b8 | *(uint64_u *)&g_1476d54a8) == 0) {
        v18 = *(uint32_u *)&g_1476d54a0;
    } else {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d54c0))(&g_1476d54a8);
    }
    *(uint8_t *)&g_1476d54c8 = (uint8_t)sub_1409d3e70(v18 + v17, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_14264d720);
    *(uint64_u *)&g_14a4bbff8 = 0;
    *(uint128_u *)&g_1476d54d8 = 0;
    atexit(sub_14264d730);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1476d54f0))->ctor(19, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1476d54f0 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1476d54f0)));
    *(ptr_u *)&g_1476d54f0 = (void *)&g_146186898;
    atexit(sub_14264d7c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_147bba028))->ctor(20, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_147bba028 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_147bba028)));
    *(ptr_u *)&g_147bba028 = (void *)&g_146186898;
    atexit(sub_14264d850);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1476d5538))->ctor(21, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1476d5538 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1476d5538)));
    *(ptr_u *)&g_1476d5538 = (void *)&g_146186898;
    atexit(sub_14264d8e0);
    sub_145eb8110();
    atexit(sub_14264d970);
    *(uint64_u *)&g_149096cf8 = 0;
    *(uint16_u *)&g_149096d00 = 0;
    *(uint16_u *)&g_149096d08 = 0;
    atexit(sub_14264d9f0);
    *(uint64_u *)&g_149096d10 = 0;
    *(uint16_u *)&g_149096d18 = 0;
    *(uint16_u *)&g_149096d20 = 0;
    atexit(sub_14264da10);
    *(uint32_u *)&g_14ab45df0 = 0xfffcffff;
    *(uint128_u *)&g_1476d5598 = 0;
    atexit(sub_14264da30);
    *(uint64_u *)&g_1476d55b0 = 127;
    *(uint64_u *)&g_1476d55a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d55b8 = 0;
    *(uint32_u *)&g_1476d55c4 = 1000;
    *(v256_u *)&g_1476d5690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d55d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d55f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5610 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d56a0 = v256(0, 0, 0, 0);
    atexit(sub_14264da70);
    *(v256_u *)&g_1476d5780 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d56c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d56e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5700 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5720 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5740 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5760 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d5790 = v256(0, 0, 0, 0);
    atexit(sub_14264dcf0);
    *(uint128_u *)&g_149588ad0 = 0;
    atexit(sub_14264df70);
    *(ptr_u *)&g_1498f6098 = (void *)&g_1498f60a0;
    *(uint64_u *)&g_1498f6090 = 300;
    atexit(sub_14264dfb0);
    *(uint64_u *)&g_1490964e8 = 512;
    atexit(sub_14264e000);
    *(uint8_t *)&g_1476d57c9 = 0;
    *(uint64_u *)&g_1476d57d0 = 16;
    atexit(sub_14264e010);
    *(uint64_u *)&g_1476d5870 = 0x3fffff003fffff;
    *(uint64_u *)&g_1476d5878 = 0;
    *(uint32_u *)&g_1476d5880 = 0xffffffff;
    *(uint64_u *)&g_1476d5888 = 0x3fffff003fffff;
    *(uint64_u *)&g_1476d5890 = 0;
    *(uint32_u *)&g_1476d5898 = 0xffffffff;
    *(uint64_u *)&g_1476d58a0 = 0x3fffff003fffff;
    *(uint64_u *)&g_1476d58a8 = 0;
    *(uint32_u *)&g_1476d58b0 = 0xffffffff;
    *(uint64_u *)&g_1476d58b8 = 0x3fffff003fffff;
    *(uint64_u *)&g_1476d58c0 = 0;
    *(uint32_u *)&g_1476d58c8 = 0xffffffff;
    sub_1414e80f0(&g_1476d58d0);
    sub_145bba760(((struct s_145bba760_0 *)(&g_1476d5930)));
    *(uint128_t *)&g_1476d5b40 = 0;
    *(uint8_t *)&g_1476d5b50 = 0;
    atexit(sub_14264e030);
    sub_145bbbd10();
    atexit(sub_14264e090);
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d5b60 = (void *)sub_145cbed20;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d5b60;
    *(uint64_u *)&g_1476d5b68 = v19;
    return (uint64_t)&g_1476d5b60;
}
