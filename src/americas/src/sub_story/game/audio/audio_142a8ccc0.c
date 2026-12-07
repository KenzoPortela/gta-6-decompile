#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404ff8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/task/ai_1406284c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/audio/audio_14072e320.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140aed9c0.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f320.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088350.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412810b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9970.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/scene/scene_141793150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_141883900.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68330.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/network/network_141d65dc0.h"
#include "americas/src/sub_story/game/script/script_141df4ef0.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/audio/audio_141fbfbc0.h"
#include "americas/src/sub_story/game/audio/audio_141fbfc30.h"
#include "americas/src/sub_story/game/audio/audio_141fc0030.h"
#include "americas/src/sub_story/game/audio/audio_141fc0200.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ad0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14597f5c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f820.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf890.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf950.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf970.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf980.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf9e0.h"

int32_t sub_142a8ccc0(void)
{
    uint64_t v1, v2, v3;

    *(uint128_u *)&g_147bc7fd0 = 0;
    atexit(sub_142a8ea60);
    sub_141ac4360(&g_147bc7fe8);
    atexit(sub_142a8eba0);
    sub_141ac4360(&g_147bc7ff8);
    atexit(sub_142a8ebb0);
    sub_141ac4360(&g_147bc8008);
    atexit(sub_142a8ebc0);
    sub_141ac4360(&g_147bc8020);
    atexit(sub_142a8ebd0);
    sub_141ac4360(&g_147bc8030);
    atexit(sub_142a8ebe0);
    sub_141ac4360(&g_147bc8040);
    atexit(sub_142a8ebf0);
    sub_141ac4360(&g_147bc8050);
    atexit(sub_142a8ec00);
    sub_141ac4360(&g_147bc8060);
    atexit(sub_142a8ec10);
    sub_141ac4360(&g_147bc8070);
    atexit(sub_142a8ec20);
    sub_141ac4360(&g_147bc8080);
    atexit(sub_142a8ec30);
    sub_141ac4360(&g_147bc8090);
    atexit(sub_142a8ec40);
    sub_141ac4360(&g_147bc80a0);
    atexit(sub_142a8ec50);
    sub_141ac4360(&g_147bc80b0);
    atexit(sub_142a8ec60);
    sub_141ac4360(&g_147bc80c0);
    atexit(sub_142a8ec70);
    sub_1401bd1f0(&g_147bc80d0, 0, 0);
    atexit(sub_142a8ec80);
    *(uint64_u *)&g_147bc8100 = 0;
    *(uint64_u *)&g_147bc8120 = 0;
    *(uint64_u *)&g_147bc8140 = 0;
    *(uint64_u *)&g_147bc8160 = 0;
    *(uint64_u *)&g_147bc8180 = 0;
    *(uint64_u *)&g_147bc8110 = 0;
    *(uint64_u *)&g_147bc8130 = 0;
    *(uint64_u *)&g_147bc8150 = 0;
    *(uint64_u *)&g_147bc8170 = 0;
    *(uint64_u *)&g_147bc80f0 = 0;
    *(ptr_u *)&g_147bc8108 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc8118 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc80f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc81c0 = (void *)sub_145cdf8c0;
    *(ptr_u *)&g_147bc8128 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc8138 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc8158 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc8178 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc81d0 = (void *)sub_145cdf8d0;
    *(ptr_u *)&g_147bc8148 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc8168 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc8188 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc81a0 = (void *)sub_145cdf8a0;
    *(ptr_u *)&g_147bc81a8 = (void *)&g_147bc8190;
    *(ptr_u *)&g_147bc8200 = (void *)sub_14597f7a0;
    *(ptr_u *)&g_147bc8190 = (void *)sub_145cdf890;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc81b0 = (void *)sub_145cdf8b0;
    *(ptr_u *)&g_147bc81c8 = (void *)&g_147bc81b0;
    *(ptr_u *)&g_147bc8210 = (void *)sub_14597f730;
    *(ptr_u *)&g_147bc81e0 = (void *)sub_145cdf8e0;
    *(ptr_u *)&g_147bc81e8 = (void *)&g_147bc81d0;
    *(ptr_u *)&g_147bc8240 = (void *)sub_145cdf8f0;
    *(ptr_u *)&g_147bc81f0 = (void *)sub_14597f670;
    *(ptr_u *)&g_147bc8208 = (void *)&g_147bc81f0;
    *(ptr_u *)&g_147bc8250 = (void *)sub_145a3a940;
    *(ptr_u *)&g_147bc8220 = (void *)sub_14597f6c0;
    *(ptr_u *)&g_147bc8228 = (void *)&g_147bc8210;
    *(ptr_u *)&g_147bc8280 = (void *)sub_145a3a7f0;
    *(uint64_u *)&g_147bc8198 = v1;
    *(ptr_u *)&g_147bc8230 = (void *)sub_14597f5c0;
    *(ptr_u *)&g_147bc8248 = (void *)&g_147bc8230;
    *(ptr_u *)&g_147bc81b8 = (void *)&g_147bc81a0;
    *(ptr_u *)&g_147bc8260 = (void *)sub_145a3a8d0;
    *(ptr_u *)&g_147bc8268 = (void *)&g_147bc8250;
    *(ptr_u *)&g_147bc81d8 = (void *)&g_147bc81c0;
    *(ptr_u *)&g_147bc8270 = (void *)sub_145a3a860;
    *(ptr_u *)&g_147bc8288 = (void *)&g_147bc8270;
    *(ptr_u *)&g_147bc81f8 = (void *)&g_147bc81e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc8280;
    *(ptr_u *)&g_147bc8218 = (void *)&g_147bc8200;
    *(ptr_u *)&g_147bc8238 = (void *)&g_147bc8220;
    *(ptr_u *)&g_147bc8258 = (void *)&g_147bc8240;
    *(ptr_u *)&g_147bc8278 = (void *)&g_147bc8260;
    *(uint64_u *)&g_147bc8298 = 127;
    *(uint64_u *)&g_147bc8290 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc82a0 = 0;
    *(uint32_u *)&g_147bc82ac = 1000;
    sub_141ac4360(&g_147bc82b0);
    atexit(sub_142a8ec90);
    sub_141ac4360(&g_147bc82c0);
    atexit(sub_142a8eca0);
    sub_141ac4360(&g_147bc82d0);
    atexit(sub_142a8ecb0);
    sub_141ac4360(&g_147bc82e0);
    atexit(sub_142a8ecc0);
    sub_141ac4360(&g_147bc82f0);
    atexit(sub_142a8ecd0);
    sub_141ac4360(&g_14ab7ec90);
    atexit(sub_142a8ece0);
    sub_141ac4360(&g_147bc8300);
    atexit(sub_142a8ecf0);
    sub_141ac4360(&g_147bc8314);
    atexit(sub_142a8ed00);
    sub_144f86dc0(&g_147bc8328);
    *(uint32_u *)&g_14ab739c8 = 0;
    *(uint64_u *)&g_14ab739d0 = 127;
    *(uint64_u *)&g_14ab739d8 = 127;
    *(uint64_u *)&g_14ab739e0 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab739e8 = 0;
    *(uint8_t *)&g_14ab73a07 = 0;
    *(uint128_u *)&g_14ab739f0 = 0;
    *(uint32_u *)&g_14ab73a00 = 0;
    *(uint64_u *)&g_14ab73a10 = 0xfffffff00000000;
    *(ptr_u *)&g_14ab73a08 = (void *)&g_14631f218;
    *(uint8_t *)&g_14ab73a18 = 0;
    *(uint32_u *)&g_14ab73a1c = 0;
    atexit(sub_142a8ed10);
    *(uint32_u *)&g_147bc8368 = 0;
    *(uint64_u *)&g_147bc8370 = 127;
    *(uint64_u *)&g_147bc8378 = 127;
    *(uint64_u *)&g_147bc8380 = 0xffffffffffffffff;
    *(uint8_t *)&g_147bc8388 = 0;
    *(uint64_u *)&g_147bc8398 = 127;
    *(uint64_u *)&g_147bc8390 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc83a0 = 0;
    *(uint32_u *)&g_147bc83ac = 1000;
    sub_141ac4360(&g_147bc83b0);
    atexit(sub_142a8edb0);
    sub_141ac4360(&g_147bc83c0);
    atexit(sub_142a8edc0);
    sub_141ac4360(&g_147bc83d0);
    atexit(sub_142a8edd0);
    *(uint64_u *)&g_147bc83e0 = 0;
    *(uint64_u *)&g_147bc83e8 = 0xffffffff00000000;
    *(uint64_u *)&g_148009230 = 0;
    *(uint64_u *)&g_148009238 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc83f0 = 0;
    *(uint32_u *)&g_148009240 = 0;
    sub_141ac4360(&g_147bc84c0);
    atexit(sub_142a8ede0);
    sub_141ac4360(&g_147bc84d0);
    atexit(sub_142a8edf0);
    sub_141ac4360(&g_147bc84e0);
    atexit(sub_142a8ee00);
    sub_141ac4360(&g_147bc84f0);
    atexit(sub_142a8ee10);
    sub_141ac4360(&g_147bc8500);
    atexit(sub_142a8ee20);
    sub_141ac4360(&g_147bc8510);
    atexit(sub_142a8ee30);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc8598 = 0;
    *(uint64_u *)&g_147bc8520 = 0;
    *(uint64_u *)&g_147bc8528 = 0xffffffff00000000;
    *(uint64_u *)&g_147bc8538 = 0;
    *(uint64_u *)&g_147bc8540 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc8530 = 0;
    *(uint32_u *)&g_147bc8548 = 0;
    *(ptr_u *)&g_147bc8578 = (void *)sub_145cdf950;
    *(ptr_u *)&g_147bc8588 = (void *)sub_145cdf960;
    *(ptr_u *)&g_147bc85a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc8590 = (void *)&g_147bc8578;
    *(ptr_u *)&g_147bc85a8 = (void *)sub_1458f3f70;
    *(ptr_u *)&g_147bc85b8 = (void *)sub_1458f3f00;
    *(ptr_u *)&g_147bc85c0 = (void *)&g_147bc85a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc85b8;
    *(uint64_u *)&g_147bc8580 = v2;
    *(ptr_u *)&g_147bc85b0 = (void *)&g_147bc8588;
    sub_144f86dc0(&g_147bc85d0);
    sub_144f86dc0(&g_147bc8608);
    sub_144f86dc0(&g_147bc8640);
    sub_144f86dc0(&g_147bc8678);
    sub_144f86dc0(&g_147bc86b0);
    sub_144f86dc0(&g_147bc86e8);
    sub_144f86dc0(&g_147bc8720);
    sub_144f86dc0(&g_147bc8758);
    sub_144f86dc0(&g_147bc8790);
    sub_144f86dc0(&g_147bc87c8);
    sub_144f86dc0(&g_147bc8800);
    sub_144f86dc0(&g_147bc8838);
    sub_144f86dc0(&g_147bc8870);
    sub_144f86dc0(&g_147bc88a8);
    sub_144f86dc0(&g_147bc88e0);
    sub_144f86dc0(&g_147bc8918);
    sub_144f86dc0(&g_147bc8950);
    sub_144f86dc0(&g_147bc8988);
    sub_144f86dc0(&g_147bc89c0);
    sub_144f86dc0(&g_147bc89f8);
    sub_144f86dc0(&g_147bc8b20);
    sub_144f86dc0(&g_147bc8b58);
    sub_141ac4360(&g_147bc8bcc);
    atexit(sub_142a8ee40);
    sub_141ac4360(&g_147bc8bdc);
    atexit(sub_142a8ee50);
    sub_141ac4360(&g_147bc8bec);
    atexit(sub_142a8ee60);
    sub_141ac4360(&g_147bc8bfc);
    atexit(sub_142a8ee70);
    sub_141ac4360(&g_147bc8c0c);
    atexit(sub_142a8ee80);
    sub_141ac4360(&g_147bc8c1c);
    atexit(sub_142a8ee90);
    sub_141ac4360(&g_147bc8c2c);
    atexit(sub_142a8eea0);
    sub_141ac4360(&g_147bc8c3c);
    atexit(sub_142a8eeb0);
    sub_141ac4360(&g_147bc8c4c);
    atexit(sub_142a8eec0);
    sub_141ac4360(&g_147bc8c5c);
    atexit(sub_142a8eed0);
    sub_141ac4360(&g_147bc8c6c);
    atexit(sub_142a8eee0);
    sub_141ac4360(&g_147bc8c7c);
    atexit(sub_142a8eef0);
    sub_141ac4360(&g_147bc8c8c);
    atexit(sub_142a8ef00);
    sub_141ac4360(&g_147bc8c9c);
    atexit(sub_142a8ef10);
    sub_141ac4360(&g_147bc8cac);
    atexit(sub_142a8ef20);
    sub_141ac4360(&g_147bc8cbc);
    atexit(sub_142a8ef30);
    sub_141ac4360(&g_147bc8ccc);
    atexit(sub_142a8ef40);
    sub_141ac4360(&g_147bc8cdc);
    atexit(sub_142a8ef50);
    sub_141ac4360(&g_147bc8cec);
    atexit(sub_142a8ef60);
    *(uint32_u *)&g_147bc8d00 = 0;
    *(uint64_u *)&g_147bc8d08 = 0x1f47f;
    *(uint64_u *)&g_147bc8d10 = 0x1f47f;
    *(uint64_u *)&g_147bc8d18 = 0xffffffffffffffff;
    *(uint8_t *)&g_147bc8d20 = 0;
    *(uint32_u *)&g_147bc8550 = 0;
    *(uint64_u *)&g_147bc8558 = 0x1f47f;
    *(uint64_u *)&g_147bc8560 = 0x1f47f;
    *(uint64_u *)&g_147bc8568 = 0xffffffffffffffff;
    *(uint8_t *)&g_147bc8570 = 0;
    sub_141ac4360(&g_147bc8d30);
    atexit(sub_142a8ef70);
    *(uint64_u *)&g_147bc8d40 = 0;
    *(uint32_u *)&g_147bc8d48 = 0;
    *(uint32_u *)&g_147bc8d4c = 0xffffffff;
    *(uint32_u *)&g_147bc8d50 = 0;
    *(uint64_u *)&g_147bc8d58 = 0;
    *(uint32_u *)&g_147bc8d60 = 0;
    *(uint32_u *)&g_147bc8d64 = 0xffffffff;
    *(uint32_u *)&g_147bc8d68 = 0;
    *(uint64_u *)&g_147bc8d70 = 0;
    *(uint32_u *)&g_147bc8d78 = 0;
    *(uint32_u *)&g_147bc8d7c = 0xffffffff;
    *(uint32_u *)&g_147bc8d80 = 0;
    *(uint64_u *)&g_147bc8d88 = 0;
    *(uint32_u *)&g_147bc8d90 = 0;
    *(uint32_u *)&g_147bc8d94 = 0xffffffff;
    *(uint32_u *)&g_147bc8d98 = 0;
    *(uint64_u *)&g_147bc8da0 = 0;
    *(uint32_u *)&g_147bc8da8 = 0;
    *(uint32_u *)&g_147bc8dac = 0xffffffff;
    *(uint32_u *)&g_147bc8db0 = 0;
    sub_141ac4360(&g_147bc8dbc);
    atexit(sub_142a8ef80);
    *(uint32_u *)&g_147bc8dd0 = 0;
    *(uint64_u *)&g_147bc8dd8 = 127;
    *(uint64_u *)&g_147bc8de0 = 127;
    *(uint64_u *)&g_147bc8de8 = 0xffffffffffffffff;
    *(uint32_u *)&g_147bc8e04 = 0;
    *(uint8_t *)&g_147bc8df0 = 0;
    *(uint32_u *)&g_147bc8e00 = 64;
    atexit(sub_142a8ef90);
    sub_144f86dc0(&g_147bd0610);
    *(uint128_u *)&g_147bd06a0 = 0;
    atexit(sub_142a8f000);
    *(uint64_u *)&g_147bd06b0 = 0;
    *(uint32_u *)&g_147bd06b8 = 0;
    *(uint32_u *)&g_147bd06bc = 0xffffffff;
    *(uint32_u *)&g_147bd06c0 = 0;
    sub_141ac4360(&g_147bd06c8);
    sub_141ac4360(&g_147bd06d8);
    sub_141ac4360(&g_147bd06e8);
    sub_141ac4360(&g_147bd06f8);
    atexit(sub_142a8f040);
    sub_141ac4360(&g_147bd0708);
    sub_141ac4360(&g_147bd0718);
    sub_141ac4360(&g_147bd0728);
    sub_141ac4360(&g_147bd0738);
    atexit(sub_142a8f080);
    sub_141ac4360(&g_147bd0748);
    sub_141ac4360(&g_147bd0758);
    sub_141ac4360(&g_147bd0768);
    sub_141ac4360(&g_147bd0778);
    sub_141ac4360(&g_147bd0788);
    sub_141ac4360(&g_147bd0798);
    sub_141ac4360(&g_147bd07a8);
    sub_141ac4360(&g_147bd07b8);
    atexit(sub_142a8f0c0);
    sub_141ac4360(&g_147bd07c8);
    sub_141ac4360(&g_147bd07d8);
    sub_141ac4360(&g_147bd07e8);
    sub_141ac4360(&g_147bd07f8);
    sub_141ac4360(&g_147bd0808);
    sub_141ac4360(&g_147bd0818);
    sub_141ac4360(&g_147bd0828);
    sub_141ac4360(&g_147bd0838);
    atexit(sub_142a8f130);
    sub_141ac4360(&g_147bd0848);
    sub_141ac4360(&g_147bd0858);
    sub_141ac4360(&g_147bd0868);
    sub_141ac4360(&g_147bd0878);
    sub_141ac4360(&g_147bd0888);
    atexit(sub_142a8f1a0);
    sub_141ac4360(&g_147bd0898);
    sub_141ac4360(&g_147bd08a8);
    sub_141ac4360(&g_147bd08b8);
    sub_141ac4360(&g_147bd08c8);
    sub_141ac4360(&g_147bd08d8);
    atexit(sub_142a8f1f0);
    sub_141ac4360(&g_147bd08e8);
    sub_141ac4360(&g_147bd08f8);
    sub_141ac4360(&g_147bd0908);
    sub_141ac4360(&g_147bd0918);
    sub_141ac4360(&g_147bd0928);
    atexit(sub_142a8f240);
    sub_141ac4360(&g_147bd0938);
    sub_141ac4360(&g_147bd0948);
    sub_141ac4360(&g_147bd0958);
    sub_141ac4360(&g_147bd0968);
    sub_141ac4360(&g_147bd0978);
    atexit(sub_142a8f290);
    sub_141ac4360(&g_147bd0988);
    atexit(sub_142a8f2e0);
    sub_141ac4360(&g_147bd0998);
    atexit(sub_142a8f2f0);
    sub_141ac4360(&g_147bd09a8);
    atexit(sub_142a8f300);
    sub_141ac4360(&g_14ab7ec80);
    atexit(sub_142a8f310);
    sub_141ac4360(&g_147bd09b8);
    atexit(sub_142a8f320);
    sub_141ac4360(&g_147bd09c8);
    atexit(sub_142a8f330);
    sub_144f86dc0(&g_147bd09d8);
    sub_144f86dc0(&g_147bd0a10);
    sub_144f86dc0(&g_147bd0a48);
    ((void (*)(FD_ANYARGS))sub_141e78860)(72);
    atexit(sub_142a8f340);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd0a80 = (void *)sub_145cdf970;
    *(uint64_u *)&g_147bd0a88 = v3;
    *(ptr_u *)&g_147bd0a90 = (void *)sub_145cdf980;
    *(ptr_u *)&g_147bd0a98 = (void *)&g_147bd0a80;
    *(ptr_u *)&g_147bd0aa0 = (void *)sub_145cdf990;
    *(ptr_u *)&g_147bd0aa8 = (void *)&g_147bd0a90;
    *(ptr_u *)&g_147bd0ab0 = (void *)sub_145cdf9a0;
    *(ptr_u *)&g_147bd0ab8 = (void *)&g_147bd0aa0;
    *(uint64_u *)&g_147bd0af0 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0af0 + 8) = 0xdeae1458;
    *(uint64_u *)&g_147bd0b00 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0b00 + 8) = 0x203f5ee7;
    *(ptr_u *)&g_147bd0ac0 = (void *)sub_145cdf9b0;
    *(ptr_u *)&g_147bd0ac8 = (void *)&g_147bd0ab0;
    *(uint64_u *)&g_147bd0690 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0690 + 8) = 0x65b487;
    *(ptr_u *)&g_147bd0ad0 = (void *)sub_145cdf9c0;
    *(ptr_u *)&g_147bd0ad8 = (void *)&g_147bd0ac0;
    *(ptr_u *)&g_147bd0ae0 = (void *)sub_145cdf9d0;
    *(ptr_u *)&g_147bd0ae8 = (void *)&g_147bd0ad0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd0ae0;
    *(uint64_u *)&g_14a9f69d0 = 0xffffffff;
    *(uint64_u *)((void *)&g_14a9f69d0 + 8) = 0xb2f08610;
    *(uint64_u *)&g_147bd0b10 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0b10 + 8) = 0x99010d33;
    *(uint64_u *)&g_147bd0b20 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0b20 + 8) = 0xad2be647;
    *(uint64_u *)&g_147bd0670 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0670 + 8) = 0xa56e54a;
    *(uint64_u *)&g_147bd0660 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0660 + 8) = 0x935e51b1;
    *(uint64_u *)&g_147bd0680 = 0xffffffff;
    *(uint64_u *)((void *)&g_147bd0680 + 8) = 0x7a36e7a1;
    sub_145a8f820();
    atexit(sub_142a8f350);
    sub_144f86dc0(&g_147bd0b30);
    sub_141ac4360(&g_147bd0b68);
    atexit(sub_142a8f5d0);
    *(uint64_u *)&g_147bd0b78 = 0;
    *(uint16_u *)&g_147bd0b80 = 0;
    *(uint16_u *)&g_147bd0b88 = 0;
    atexit(sub_142a8f5e0);
    sub_145cdf9e0();
    atexit(sub_142a8f600);
    sub_1401bd1f0(&g_147bd0b98, 0, 0);
    atexit(sub_142a8f6d0);
    sub_144f86dc0(&g_147bd0bb0);
    sub_144f86dc0(&g_147bd0be8);
    sub_144f86dc0(&g_147bd0c20);
    sub_144f86dc0(&g_147bd0c58);
    sub_144f86dc0(&g_147bd0c90);
    sub_141ac4360(&g_147bd0cc8);
    atexit(sub_142a8f6e0);
    sub_141ac4360(&g_147bd0cd8);
    atexit(sub_142a8f6f0);
    sub_141ac4360(&g_147bd0ce8);
    atexit(sub_142a8f700);
    sub_144f86dc0(&g_147bd0cf8);
    sub_144f86dc0(&g_147bd0d30);
    sub_144f86dc0(&g_147bd0d68);
    sub_144f86dc0(&g_147bd0da0);
    sub_144f86dc0(&g_147bd0dd8);
    sub_144f86dc0(&g_147bd0e10);
    sub_144e65ca0(&g_147bd0e50, 0xffffffff);
    sub_144e65ca0(&g_147bd0e60, 0xffffffff);
    sub_144e65ca0(&g_147bd0e70, 0xffffffff);
    sub_144e65ca0(&g_147bd0e80, 0xffffffff);
    sub_144e65ca0(&g_147bd0e90, 0xffffffff);
    sub_144e65ca0(&g_147bd0ea0, 0xffffffff);
    sub_144e65ca0(&g_147bd0eb0, 0xffffffff);
    sub_144e65ca0(&g_147bd0ec0, 0xffffffff);
    sub_144e65ca0(&g_147bd0ed0, 0xffffffff);
    sub_144e65ca0(&g_147bd0ee0, 0xffffffff);
    sub_144e65ca0(&g_147bd0ef0, 0xffffffff);
    sub_144e65ca0(&g_147bd0f00, 0xffffffff);
    sub_144e65ca0(&g_147bd0f10, 0xffffffff);
    sub_144e65ca0(&g_147bd0f20, 0xffffffff);
    sub_144e65ca0(&g_147bd0f30, 0xffffffff);
    sub_144e65ca0(&g_147bd0f40, 0xffffffff);
    sub_144e65ca0(&g_147bd0f50, 0xffffffff);
    sub_144e65ca0(&g_147bd0f60, 0xffffffff);
    sub_144e65ca0(&g_147bd0f70, 0xffffffff);
    sub_144e65ca0(&g_147bd0f80, 0xffffffff);
    sub_144e65ca0(&g_147bd0f90, 0xffffffff);
    sub_144e65ca0(&g_147bd0fa0, 0xffffffff);
    sub_144e65ca0(&g_147bd0fb0, 0xffffffff);
    sub_144e65ca0(&g_147bd0fc0, 0xffffffff);
    sub_144e65ca0(&g_147bd0fd0, 0xffffffff);
    sub_144e65ca0(&g_147bd0fe0, 0xffffffff);
    sub_144e65ca0(&g_147bd0ff0, 0xffffffff);
    sub_144e65ca0(&g_147bd1000, 0xffffffff);
    sub_144e65ca0(&g_147bd1010, 0xffffffff);
    sub_144e65ca0(&g_147bd1020, 0xffffffff);
    sub_144e65ca0(&g_147bd1030, 0xffffffff);
    sub_144e65ca0(&g_147bd1040, 0xffffffff);
    sub_144e65ca0(&g_147bd1050, 0xffffffff);
    sub_144e65ca0(&g_147bd1060, 0xffffffff);
    sub_144e65ca0(&g_147bd1070, 0xffffffff);
    sub_144e65ca0(&g_147bd1080, 0xffffffff);
    sub_144e65ca0(&g_147bd1090, 0xffffffff);
    sub_144e65ca0(&g_147bd10a0, 0xffffffff);
    sub_144e65ca0(&g_147bd10b0, 0xffffffff);
    sub_144e65ca0(&g_147bd10c0, 0xffffffff);
    sub_144e65ca0(&g_147bd10d0, 0xffffffff);
    sub_144e65ca0(&g_147bd10e0, 0xffffffff);
    sub_144e65ca0(&g_147bd10f0, 0xffffffff);
    sub_144e65ca0(&g_147bd1100, 0xffffffff);
    sub_144e65ca0(&g_147bd1110, 0xffffffff);
    sub_144e65ca0(&g_147bd1120, 0xffffffff);
    sub_144e65ca0(&g_147bd1130, 0xffffffff);
    sub_144e65ca0(&g_147bd1140, 0xffffffff);
    sub_144e65ca0(&g_147bd1150, 0xffffffff);
    sub_144e65ca0(&g_147bd1160, 0xffffffff);
    *(uint32_u *)&g_147bd1168 = 0;
    *(uint64_u *)&g_147bd1178 = 127;
    *(uint64_u *)&g_147bd1170 = 0xffffffff00000000;
    *(uint32_u *)&g_147bd1180 = 0;
    *(uint32_u *)&g_147bd118c = 1000;
    *(uint32_u *)&g_147c30994 = 0xffffffff;
    *(uint32_u *)&g_147c3098c = 0xffffffff;
    *(uint32_u *)&g_147c30990 = 0xffffffff;
    sub_141ac4360(&g_147bd11a0);
    atexit(sub_142a8f710);
    sub_141ac4360(&g_147bd11b4);
    atexit(sub_142a8f720);
    sub_141ac4360(&g_147bd11c4);
    atexit(sub_142a8f730);
    sub_141ac4360(&g_147bd11d4);
    atexit(sub_142a8f740);
    sub_141ac4360(&g_147bd11e4);
    atexit(sub_142a8f750);
    sub_141ac4360(&g_147bd11f4);
    atexit(sub_142a8f760);
    sub_141ac4360(&g_147bd1204);
    atexit(sub_142a8f770);
    sub_141ac4360(&g_147bd1214);
    atexit(sub_142a8f780);
    sub_141ac4360(&g_147bd1224);
    atexit(sub_142a8f790);
    sub_144f86dc0(&g_147bd1238);
    sub_141ac4360(&g_147bd1270);
    atexit(sub_142a8f7a0);
    sub_141ac4360(&g_147bd1280);
    atexit(sub_142a8f7b0);
    sub_141ac4360(&g_147bd1290);
    atexit(sub_142a8f7c0);
    sub_141ac4360(&g_147bd12a0);
    atexit(sub_142a8f7d0);
    sub_141ac4360(&g_147bd12b0);
    atexit(sub_142a8f7e0);
    sub_141ac4360(&g_147bd12c0);
    atexit(sub_142a8f7f0);
    sub_141ac4360(&g_147bd12d0);
    atexit(sub_142a8f800);
    sub_141ac4360(&g_147bd12e0);
    atexit(sub_142a8f810);
    sub_141ac4360(&g_147bd12f0);
    atexit(sub_142a8f820);
    sub_141ac4360(&g_147bd1300);
    atexit(sub_142a8f830);
    sub_141ac4360(&g_147bd1310);
    atexit(sub_142a8f840);
    sub_141ac4360(&g_147bd1320);
    atexit(sub_142a8f850);
    sub_141ac4360(&g_149e43fd8);
    atexit(sub_142a8f860);
    sub_141ac4360(&g_147bd1330);
    atexit(sub_142a8f870);
    sub_141ac4360(&g_147bd1340);
    atexit(sub_142a8f880);
    sub_141ac4360(&g_147bd1350);
    atexit(sub_142a8f890);
    sub_141ac4360(&g_147bd1360);
    atexit(sub_142a8f8a0);
    sub_141ac4360(&g_147bd1370);
    atexit(sub_142a8f8b0);
    sub_141ac4360(&g_147bd1380);
    atexit(sub_142a8f8c0);
    sub_141ac4360(&g_147bd1390);
    atexit(sub_142a8f8d0);
    *(uint64_u *)&g_147bd13a0 = 0;
    *(uint16_u *)&g_147bd13a8 = 0;
    *(uint16_u *)&g_147bd13b0 = 0;
    atexit(sub_142a8f8e0);
    *(uint32_u *)&g_147bd13b8 = 0;
    *(uint64_u *)&g_147bd13c0 = 127;
    *(uint64_u *)&g_147bd13c8 = 127;
    *(uint64_u *)&g_147bd13d0 = 0xffffffffffffffff;
    *(uint8_t *)&g_147bd13d8 = 0;
    sub_1411f5de0(&g_147bd13e0);
    atexit(sub_142a8f900);
    sub_141ac4360(&g_147bd1404);
    atexit(sub_142a8f910);
    sub_141ac4360(&g_147bd1414);
    atexit(sub_142a8f920);
    sub_141ac4360(&g_147bd1424);
    atexit(sub_142a8f930);
    sub_141ac4360(&g_147bd1434);
    atexit(sub_142a8f940);
    sub_141ac4360(&g_147bd1444);
    atexit(sub_142a8f950);
    sub_141ac4360(&g_147bd1454);
    atexit(sub_142a8f960);
    sub_141ac4360(&g_147bd1464);
    atexit(sub_142a8f970);
    sub_141ac4360(&g_147bd1474);
    atexit(sub_142a8f980);
    sub_141ac4360(&g_147bd1484);
    atexit(sub_142a8f990);
    sub_141ac4360(&g_147bd1494);
    atexit(sub_142a8f9a0);
    sub_141ac4360(&g_147bd14a4);
    atexit(sub_142a8f9b0);
    sub_141ac4360(&g_147bd14b4);
    atexit(sub_142a8f9c0);
    sub_141ac4360(&g_147bd14c4);
    atexit(sub_142a8f9d0);
    sub_141ac4360(&g_147bd14d4);
    atexit(sub_142a8f9e0);
    sub_141ac4360(&g_147bd14e4);
    atexit(sub_142a8f9f0);
    sub_141ac4360(&g_147bd14f4);
    atexit(sub_142a8fa00);
    sub_141ac4360(&g_147bd1504);
    atexit(sub_142a8fa10);
    sub_141ac4360(&g_147bd1514);
    atexit(sub_142a8fa20);
    sub_141ac4360(&g_147bd1524);
    atexit(sub_142a8fa30);
    sub_141ac4360(&g_147bd1534);
    atexit(sub_142a8fa40);
    sub_141ac4360(&g_147bd1544);
    atexit(sub_142a8fa50);
    sub_141ac4360(&g_147bd1554);
    atexit(sub_142a8fa60);
    sub_141ac4360(&g_147bd1564);
    atexit(sub_142a8fa70);
    sub_141ac4360(&g_147bd1574);
    atexit(sub_142a8fa80);
    sub_144f86dc0(&g_147bd1588);
    sub_141ac4360(&g_147bd15c0);
    atexit(sub_142a8fa90);
    sub_141ac4360(&g_147bd15d0);
    atexit(sub_142a8faa0);
    sub_141ac4360(&g_147bd15e0);
    atexit(sub_142a8fab0);
    sub_141ac4360(&g_147bd15f0);
    atexit(sub_142a8fac0);
    sub_141ac4360(&g_147bd1600);
    atexit(sub_142a8fad0);
    sub_141ac4360(&g_147bd1610);
    atexit(sub_142a8fae0);
    sub_141ac4360(&g_147bd1620);
    atexit(sub_142a8faf0);
    sub_141ac4360(&g_147bd1630);
    atexit(sub_142a8fb00);
    sub_141ac4360(&g_147bd1640);
    atexit(sub_142a8fb10);
    sub_141ac4360(&g_147bd1650);
    atexit(sub_142a8fb20);
    sub_141ac4360(&g_147bd1660);
    atexit(sub_142a8fb30);
    sub_141ac4360(&g_147bd1670);
    atexit(sub_142a8fb40);
    sub_141ac4360(&g_147bd1680);
    atexit(sub_142a8fb50);
    sub_141ac4360(&g_147bd1690);
    atexit(sub_142a8fb60);
    sub_141ac4360(&g_147bd16a0);
    atexit(sub_142a8fb70);
    sub_141ac4360(&g_147bd16b0);
    atexit(sub_142a8fb80);
    sub_141ac4360(&g_147bd16c0);
    atexit(sub_142a8fb90);
    sub_141ac4360(&g_147bd16d0);
    atexit(sub_142a8fba0);
    sub_141ac4360(&g_147bd16e0);
    atexit(sub_142a8fbb0);
    sub_141ac4360(&g_147bd16f0);
    atexit(sub_142a8fbc0);
    sub_141ac4360(&g_147bd1700);
    atexit(sub_142a8fbd0);
    sub_141ac4360(&g_147bd1710);
    atexit(sub_142a8fbe0);
    sub_141ac4360(&g_147bd1720);
    atexit(sub_142a8fbf0);
    sub_141ac4360(&g_147bd1730);
    atexit(sub_142a8fc00);
    sub_141ac4360(&g_147bd1740);
    atexit(sub_142a8fc10);
    sub_141ac4360(&g_147bd1750);
    atexit(sub_142a8fc20);
    sub_141ac4360(&g_147bd1760);
    atexit(sub_142a8fc30);
    sub_141ac4360(&g_147bd1770);
    atexit(sub_142a8fc40);
    sub_141ac4360(&g_147bd1780);
    return atexit(sub_142a8fc50);
}
