#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/scene/scene_14095c7b0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/scene/scene_141553520.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/renderer/renderer_14334b970.h"
#include "americas/src/sub_story/game/frontend/frontend_14334b9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bde0.h"
#include "americas/src/sub_story/game/script/script_14334c250.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c630.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c770.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c930.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c940.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5090.h"
#include "americas/src/sub_story/game/network/network_1459b7ec0.h"
#include "americas/src/sub_story/game/audio/audio_1459beab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad7000.h"
#include "americas/src/sub_story/game/task/ai_145af6ee0.h"
#include "americas/src/sub_story/game/task/ai_145af6f00.h"
#include "americas/src/sub_story/game/task/ai_145af6f20.h"
#include "americas/src/sub_story/game/task/ai_145af6f40.h"
#include "americas/src/sub_story/game/task/ai_145af6f60.h"
#include "americas/src/sub_story/game/task/ai_145af6fd0.h"
#include "americas/src/sub_story/game/task/ai_145af7010.h"
#include "americas/src/sub_story/game/task/ai_145af7060.h"
#include "americas/src/sub_story/game/task/ai_145af72f0.h"
#include "americas/src/sub_story/game/task/ai_145af73d0.h"
#include "americas/src/sub_story/game/task/ai_145af7460.h"
#include "americas/src/sub_story/game/task/ai_145af75c0.h"
#include "americas/src/sub_story/game/task/ai_145af7760.h"
#include "americas/src/sub_story/game/task/ai_145af78a0.h"
#include "americas/src/sub_story/game/task/ai_145af7af0.h"
#include "americas/src/sub_story/game/task/ai_145af7c50.h"
#include "americas/src/sub_story/game/task/ai_145af7ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53920.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53970.h"

int32_t sub_141d41190(void)
{
    uint64_t v1, v2, v15, v16, v18, v19, v21, v22, v25, v28;
    uint128_t v3, v5, v8, v10, v13, v23, v24;
    v256_t v4, v6, v7, v9, v11, v12, v14;
    struct s_140b6df90_0 *v17;
    struct s_141d41190_35 *v20;
    void *v26;
    uint32_t v27;

    *(uint128_u *)&g_14856e4b8 = 0;
    atexit(sub_14334b970);
    *(uint32_u *)&g_14856e514 = 0xfffcffff;
    *(uint64_u *)&g_14856e4f0 = 0x4234000042340000;
    *(uint64_u *)(((char *)((void *)&g_14856e4f0)) + 8) = 0x4234000042340000;
    *(uint64_u *)&g_14856e500 = 0x4234000042340000;
    *(uint64_u *)(((char *)((void *)&g_14856e500)) + 8) = 0x4234000042340000;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e550)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e580)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e5b0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e5e0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e610)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e640)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e670)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e6a0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e6d0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e700)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e730)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e760)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e790)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e7c0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e7f0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e820)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e850)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e880)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e8b0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e8e0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e910)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e940)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e970)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e9a0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856e9d0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ea00)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ea30)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ea60)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ea90)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eac0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eaf0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eb20)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eb50)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eb80)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ebb0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ebe0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ec10)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ec40)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ec70)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eca0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ecd0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ed00)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ed30)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ed60)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ed90)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856edc0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856edf0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ee20)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ee50)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ee80)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eeb0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856eee0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ef10)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ef40)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856ef70)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856efa0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856efd0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f000)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f030)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f060)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f090)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f0c0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f0f0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_14856f120)));
    atexit(sub_14334b9b0);
    *(uint128_u *)&g_14856f1a0 = 0;
    *(uint64_u *)&g_14856f150 = 0x3cb60b613cb60b61;
    *(uint64_u *)(((char *)((void *)&g_14856f150)) + 8) = 0x3cb60b613cb60b61;
    atexit(sub_14334bcc0);
    *(uint64_u *)&g_14856f1b0 = 0;
    *(uint32_u *)&g_14856f1b8 = 0;
    atexit(sub_14334bd00);
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint32_u *)&g_14856f1c8 = 0;
    atexit(sub_14334bd30);
    *(uint64_u *)&g_14856f1d0 = 0;
    *(uint16_u *)&g_14856f1e0 = 0;
    *(uint16_u *)&g_14856f1d8 = 0;
    atexit(sub_14334bd60);
    *(uint32_u *)&g_14856f200 = 0;
    *(uint32_u *)&g_14856f240 = 0;
    *(uint32_u *)&g_14856f280 = 0;
    *(uint32_u *)&g_14856f2c0 = 0;
    *(uint32_u *)&g_14856f300 = 0;
    *(uint32_u *)&g_14856f340 = 0;
    *(uint32_u *)&g_14856f380 = 0;
    *(uint32_u *)&g_14856f3c0 = 0;
    *(uint32_u *)&g_14856f400 = 0;
    *(uint32_u *)&g_14856f440 = 0;
    *(uint32_u *)&g_14856f480 = 0;
    *(uint32_u *)&g_14856f4c0 = 0;
    *(uint32_u *)&g_14856f500 = 0;
    *(uint32_u *)&g_14856f540 = 0;
    *(uint32_u *)&g_14856f580 = 0;
    *(uint32_u *)&g_14856f5c0 = 0;
    *(uint32_u *)&g_14856f600 = 0;
    *(uint32_u *)&g_14856f640 = 0;
    *(uint32_u *)&g_14856f680 = 0;
    *(uint32_u *)&g_14856f6c0 = 0;
    *(uint32_u *)&g_14856f700 = 0;
    *(uint32_u *)&g_14856f740 = 0;
    *(uint32_u *)&g_14856f780 = 0;
    *(uint32_u *)&g_14856f7c0 = 0;
    *(uint32_u *)&g_14856f800 = 0;
    *(uint32_u *)&g_14856f840 = 0;
    *(uint32_u *)&g_14856f880 = 0;
    *(uint32_u *)&g_14856f8c0 = 0;
    *(uint32_u *)&g_14856f900 = 0;
    *(uint32_u *)&g_14856f940 = 0;
    *(uint32_u *)&g_14856f980 = 0;
    *(uint32_u *)&g_14856f9c0 = 0;
    *(uint32_u *)&g_14856fa00 = 0;
    *(uint32_u *)&g_14856fa40 = 0;
    *(uint32_u *)&g_14856fa80 = 0;
    *(uint32_u *)&g_14856fac0 = 0;
    *(uint32_u *)&g_14856fb00 = 0;
    *(uint32_u *)&g_14856fb40 = 0;
    *(uint32_u *)&g_14856fb80 = 0;
    *(uint32_u *)&g_14856fbc0 = 0;
    *(uint32_u *)&g_14856fc00 = 0;
    *(uint32_u *)&g_14856fc40 = 0;
    *(uint32_u *)&g_14856fc80 = 0;
    *(uint32_u *)&g_14856fcc0 = 0;
    *(uint32_u *)&g_14856fd00 = 0;
    *(uint32_u *)&g_14856fd40 = 0;
    *(uint32_u *)&g_14856fd80 = 0;
    *(uint32_u *)&g_14856fdc0 = 0;
    *(uint32_u *)&g_14856fe00 = 0;
    *(uint32_u *)&g_14856fe40 = 0;
    *(uint32_u *)&g_14856fe80 = 0;
    *(uint32_u *)&g_14856fec0 = 0;
    *(uint32_u *)&g_14856ff00 = 0;
    *(uint32_u *)&g_14856ff40 = 0;
    *(uint32_u *)&g_14856ff80 = 0;
    *(uint32_u *)&g_14856ffc0 = 0;
    *(uint32_u *)&g_148570000 = 0;
    *(uint32_u *)&g_148570040 = 0;
    *(uint32_u *)&g_148570080 = 0;
    *(uint32_u *)&g_1485700c0 = 0;
    *(uint32_u *)&g_148570100 = 0;
    *(uint32_u *)&g_148570140 = 0;
    *(uint32_u *)&g_148570180 = 0;
    *(uint32_u *)&g_1485701c0 = 0;
    *(uint128_u *)&g_148570258 = 0;
    atexit(sub_14334bda0);
    *(uint128_u *)&g_148570268 = 0;
    atexit(sub_14334bde0);
    *(uint128_u *)&g_148570278 = 0;
    atexit(sub_14334c250);
    *(uint128_u *)&g_148570288 = 0;
    atexit(sub_14334c630);
    *(uint128_u *)&g_148570298 = 0;
    atexit(sub_14334c770);
    *(uint128_u *)&g_1485702a8 = 0;
    atexit(sub_14334c7b0);
    sub_145af73d0();
    atexit(sub_14334c7f0);
    *(ptr_u *)&g_1485702b8 = (void *)&g_1463fa370;
    sub_145af6f20(((struct s_14334ec60_0 *)(&g_148570320)));
    atexit(sub_14334c930);
    *(ptr_u *)&g_148570358 = (void *)&g_148570360;
    *(uint64_u *)&g_148570350 = 256;
    *(ptr_u *)&g_1485b4f68 = (void *)&g_1485b4f70;
    *(uint64_u *)&g_1485b4f60 = 256;
    atexit(sub_14334c940);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1485f9b70 = 0;
    *(uint64_u *)&g_1485f9b80 = 0;
    *(uint64_u *)&g_1485f9bb0 = 0;
    *(uint16_u *)&g_1485f9bb8 = 0;
    *(uint16_u *)&g_1485f9bc0 = 0;
    *(ptr_u *)&g_1485f9b78 = (void *)sub_144083f70;
    *(ptr_u *)&g_1485f9ba0 = (void *)sub_145ad7000;
    *(ptr_u *)&g_14abce390 = (void *)&g_1485f9ba0;
    *(ptr_u *)&g_1485f9b88 = (void *)sub_144083f30;
    *(ptr_u *)&g_1485f9b90 = (void *)sub_145ad7070;
    *(uint64_u *)&g_1485f9b98 = v1;
    *(ptr_u *)&g_1485f9ba8 = (void *)&g_1485f9b90;
    atexit(sub_14334ca40);
    *(uint64_u *)&g_1485f9bd0 = 127;
    *(uint64_u *)&g_1485f9bc8 = 0xffffffff00000000;
    *(uint32_u *)&g_1485f9bd8 = 0;
    *(uint32_u *)&g_1485f9be4 = 1000;
    sub_145af7ed0();
    atexit(sub_14334ca60);
    sub_145af75c0(((struct s_145af75c0_0 *)(&g_1485f9c00)));
    sub_145af75c0(((struct s_145af75c0_0 *)(&g_148607dd0)));
    atexit(sub_14334ca70);
    *(uint64_u *)&g_148615fa0 = 0xf2c23e1cbe48df9e;
    *(uint128_u *)&g_148615fa8 = 0;
    *(uint8_t *)&g_148615fb0 = 1;
    *(uint64_u *)&g_148615fb8 = 0;
    atexit(sub_14334ce60);
    *(uint64_u *)&g_148615fc0 = 0xc33468e2f536b976;
    *(uint128_u *)&g_148615fc8 = 0;
    *(uint8_t *)&g_148615fd0 = 1;
    *(uint64_u *)&g_148615fd8 = 0;
    atexit(sub_14334ce90);
    *(uint32_u *)&g_148616830 = 0;
    sub_145af7110(((struct s_1401a7c70_34 *)(&g_148616838)));
    atexit(sub_14334cec0);
    *(uint32_u *)&g_148617b70 = 0x1010101;
    *(uint32_u *)&g_148617b68 = 0;
    *(uint128_u *)&g_148617b58 = 0;
    *(uint16_u *)&g_148617b74 = 256;
    *(uint32_u *)&g_148616ba0 = 0x3f800000;
    *(uint16_u *)&g_148616bb0 = 0;
    *(uint64_u *)&g_148616bb4 = 0;
    *(uint8_t *)&g_148616bbc = 255;
    *(uint32_u *)&g_148616bc0 = 0x3f000000;
    *(uint16_u *)&g_148616bc4 = 257;
    *(v256_u *)&g_148616bd0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_148616bf0 = 0;
    *(uint64_u *)&g_148616bf4 = 0x3f80000000000000;
    *(uint64_u *)&g_148616bfc = 0xffffffff00000000;
    *(uint32_u *)&g_148616c04 = 0xffffffff;
    *(uint64_u *)&g_148616c10 = 0;
    *(uint64_u *)(((char *)((void *)&g_148616c10)) + 8) = 0x3f800000;
    *(uint64_u *)&g_148616c20 = 0xffffffffffffffff;
    *(uint128_u *)&g_148616c28 = 0;
    *(uint64_u *)&g_148616c40 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148616c40)) + 8) = 0;
    *(uint64_u *)&g_148616c50 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148616c50)) + 8) = 0;
    *(uint64_u *)&g_148616c60 = 0;
    *(uint64_u *)(((char *)((void *)&g_148616c60)) + 8) = 0x3f800000;
    *(uint128_t *)&g_148616c70 = 0;
    *(uint64_u *)&g_148616c80 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148616c80)) + 8) = 0;
    *(uint64_u *)&g_148616c90 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148616c90)) + 8) = 0;
    *(uint64_u *)&g_148616ca0 = 0;
    *(uint64_u *)(((char *)((void *)&g_148616ca0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_148616cc0 = 0;
    *(uint128_t *)&g_148616cb0 = 0;
    *(uint64_u *)&g_148616cd0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148616cd0)) + 8) = 0;
    *(uint64_u *)&g_148616ce0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148616ce0)) + 8) = 0;
    *(uint64_u *)&g_148616cf0 = 0;
    *(uint64_u *)(((char *)((void *)&g_148616cf0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_148616d00 = 0;
    *(uint64_u *)&g_148616d10 = 0;
    *(uint32_u *)&g_148617350 = 0x3f800000;
    *(uint16_u *)&g_148617360 = 0;
    *(uint64_u *)&g_148617364 = 0;
    *(uint8_t *)&g_14861736c = 255;
    *(uint32_u *)&g_148617370 = 0x3f000000;
    *(uint16_u *)&g_148617374 = 257;
    *(v256_u *)&g_148617380 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1486173a0 = 0;
    *(uint64_u *)&g_1486173a4 = 0x3f80000000000000;
    *(uint64_u *)&g_1486173ac = 0xffffffff00000000;
    *(uint32_u *)&g_1486173b4 = 0xffffffff;
    *(uint64_u *)&g_1486173c0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1486173c0)) + 8) = 0x3f800000;
    *(uint64_u *)&g_1486173d0 = 0xffffffffffffffff;
    *(uint128_u *)&g_1486173d8 = 0;
    *(uint64_u *)&g_1486173f0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1486173f0)) + 8) = 0;
    *(uint64_u *)&g_148617400 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148617400)) + 8) = 0;
    *(uint64_u *)&g_148617410 = 0;
    *(uint64_u *)(((char *)((void *)&g_148617410)) + 8) = 0x3f800000;
    *(uint128_t *)&g_148617420 = 0;
    *(uint64_u *)&g_148617430 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148617430)) + 8) = 0;
    *(uint64_u *)&g_148617440 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148617440)) + 8) = 0;
    *(uint64_u *)&g_148617450 = 0;
    *(uint64_u *)(((char *)((void *)&g_148617450)) + 8) = 0x3f800000;
    *(uint32_u *)&g_148617470 = 0;
    *(uint128_t *)&g_148617460 = 0;
    *(uint64_u *)&g_148617480 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148617480)) + 8) = 0;
    *(uint64_u *)&g_148617490 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148617490)) + 8) = 0;
    *(uint64_u *)&g_1486174a0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1486174a0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_1486174b0 = 0;
    *(uint64_u *)&g_1486174c0 = 0;
    *(uint64_u *)&g_148617b78 = 0x3f80000041200000;
    *(uint64_u *)(((char *)((void *)&g_148617b78)) + 8) = 0x3f800000bf800000;
    *(uint64_u *)&g_148617b88 = 0x3e99999ac1900000;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_148617c10))->ctor_2();
    *(uint64_u *)&g_148617c48 = 0;
    *(ptr_u *)&g_148617c10 = (void *)&g_1461e0360;
    atexit(sub_14334cf30);
    *(uint64_u *)&g_148617c68 = 0;
    *(uint64_u *)&g_148617c74 = 0;
    *(uint32_u *)&g_148617c7c = 0;
    *(uint64_u *)&g_148617c84 = 0;
    *(uint32_u *)&g_148617c8c = 0;
    *(uint64_u *)&g_148617c94 = 0;
    *(uint32_u *)&g_148617c9c = 0;
    *(uint64_u *)&g_148617cf0 = 0;
    *(uint32_u *)&g_148617cf8 = 0;
    *(uint128_u *)&g_148617ca8 = 0;
    *(uint32_u *)&g_148617cb8 = 0;
    *(uint128_u *)&g_148617cd4 = 0;
    *(uint64_u *)&g_148617ce4 = 0;
    *(uint32_u *)&g_148617e48 = 0xfffffff;
    atexit(sub_14334cf40);
    *(uint32_u *)&g_148617e4c = 0xfffffff;
    atexit(sub_14334cf50);
    *(uint32_u *)&g_1486b8358 = 0;
    *(uint32_u *)&g_148758360 = 0;
    *(uint64_u *)&g_148618330 = 0x7e50015b00000001;
    *(uint64_u *)(((char *)((void *)&g_148618330)) + 8) = 0x2291212a09c5f917;
    sub_145af6f40();
    atexit(sub_14334cf60);
    sub_144ec64f0(&g_14875843c);
    *(uint64_u *)&g_14aaeb728 = 127;
    *(uint64_u *)&g_14aaeb720 = 0xffffffff00000000;
    *(uint32_u *)&g_14aaeb730 = 0;
    *(uint32_u *)&g_14aaeb73c = 1000;
    *(uint64_u *)&g_14aaeb758 = 127;
    *(uint64_u *)&g_14aaeb750 = 0xffffffff00000000;
    *(uint32_u *)&g_14aaeb760 = 0;
    *(uint32_u *)&g_14aaeb76c = 1000;
    sub_14095c7b0(((struct s_1402f1f00_0 *)(&g_14aaeb780)));
    sub_14095c7b0(((struct s_1402f1f00_0 *)(&g_14aaeb798)));
    sub_14095c7b0(((struct s_1402f1f00_0 *)(&g_14aaeb7a8)));
    *(uint64_u *)&g_14aaeb7b8 = 0;
    *(uint16_u *)&g_14aaeb7c0 = 0;
    *(uint16_u *)&g_14aaeb7c2 = 0;
    *(uint32_u *)&g_14aaeb7d4 = 0;
    *(uint32_u *)&g_14aaeb7d0 = 16;
    sub_145af7760(((struct s_145af7760_0 *)(0x14aaebfe0)));
    atexit(sub_14334cf70);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_1487585e0 = 0;
    *(ptr_u *)&g_1487585a0 = (void *)sub_1458d5180;
    *(ptr_u *)&g_1487585b0 = (void *)sub_1458d51d0;
    *(ptr_u *)&g_1487585d0 = (void *)sub_1458d5090;
    *(ptr_u *)&g_1487585b8 = (void *)&g_1487585a0;
    *(ptr_u *)&g_1487585c0 = (void *)sub_1458d5220;
    *(ptr_u *)&g_1487585d8 = (void *)&g_1487585c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487585d0;
    *(uint64_u *)&g_1487585a8 = v2;
    *(ptr_u *)&g_1487585c8 = (void *)&g_1487585b0;
    atexit(sub_14334cfa0);
    sub_141d43920(__noarg);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14334cfe0,   &v3);
    *(uint32_u *)&g_1497df8c0 = 0;
    v4 = concat256_128(v3, __clobbered_xmm0);
    *(uint16_u *)&g_1497df8c4 = 0xffff;
    *(uint16_u *)&g_1497df8c6 = 0;
    *(uint16_u *)&g_1497df8d8 = 0xffff;
    *(uint16_u *)&g_1497df8da = 0xffff;
    *(ptr_u *)&g_1497df8c8 = (void *)&g_1497df8f0;
    *(uint32_u *)&g_1497df8d0 = 16;
    *(uint32_u *)&g_1497df8d4 = 80;
    *(uint32_u *)&g_1497df8c0 = 0;
    *(uint16_u *)&g_1497df8c4 = 0;
    *(uint16_u *)&g_1497df8c6 = 16;
    *(uint16_u *)&g_1497df8f0 = 1;
    *(uint16_u *)&g_1497df940 = 2;
    *(uint16_u *)&g_1497df990 = 3;
    *(uint16_u *)&g_1497df9e0 = 4;
    *(uint16_u *)&g_1497dfa30 = 5;
    *(uint16_u *)&g_1497dfa80 = 6;
    *(uint16_u *)&g_1497dfad0 = 7;
    *(uint16_u *)&g_1497dfb20 = 8;
    *(uint16_u *)&g_1497dfb70 = 9;
    *(uint16_u *)&g_1497dfbc0 = 10;
    *(uint16_u *)&g_1497dfc10 = 11;
    *(uint16_u *)&g_1497dfc60 = 12;
    *(uint16_u *)&g_1497dfcb0 = 13;
    *(uint16_u *)&g_1497dfd00 = 14;
    *(uint16_u *)&g_1497dfd50 = 15;
    *(uint16_u *)&g_1497dfda0 = 0xffff;
    *(ptr_u *)&g_1497df8e0 = (void *)&g_1497dfdf0;
    *(uint16_u *)&g_1497df8e8 = 16;
    *(v256_u *)&g_1497dfdf0 = v_eq32x8(v4, v4);
    sub_145af6fd0();
    *(uint128_u *)&g_1497dfe38 = 0;
    atexit(sub_14334d050);
    *(uint32_u *)&g_1499abac4 = 0;
    *(uint32_u *)&g_1499abac0 = 256;
    *(uint32_u *)&g_1499ac2d4 = 0;
    *(uint32_u *)&g_1499ac2d0 = 256;
    sub_141d43610();
    *(uint32_u *)&g_1499d1f04 = 0;
    *(uint32_u *)&g_1499d1f00 = 256;
    *(uint8_t *)&g_1499f6f47 = 0;
    *(uint128_t *)&g_1499f6f30 = 0;
    *(uint32_u *)&g_1499f6f40 = 0;
    *(uint64_u *)&g_1499f6f50 = 127;
    *(uint64_u *)&g_1499f6f48 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f6f58 = 0;
    *(uint32_u *)&g_1499f6f64 = 1000;
    *(uint8_t *)&g_1499f6f7f = 0;
    *(uint64_u *)&g_1499f6fb0 = 0;
    *(uint128_u *)&g_1499f6f68 = 0;
    *(uint32_u *)&g_1499f6f78 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14334d0b0,   &v5);
    *(uint32_u *)&g_149fd6830 = 0;
    *(uint16_u *)&g_149fd6834 = 0xffff;
    *(uint16_u *)&g_149fd6836 = 0;
    *(uint16_u *)&g_149fd6848 = 0xffff;
    *(uint16_u *)&g_149fd684a = 0xffff;
    v6 = concat256_128(v5, __clobbered_xmm0);
    v7 = v_eq32x8(v6, v6);
    *(ptr_u *)&g_149fd6838 = (void *)&g_149fd6860;
    *(uint32_u *)&g_149fd6840 = 32;
    *(uint32_u *)&g_149fd6844 = 16;
    *(uint32_u *)&g_149fd6830 = 0;
    *(uint16_u *)&g_149fd6834 = 0;
    *(uint16_u *)&g_149fd6836 = 32;
    *(uint16_u *)&g_149fd6860 = 1;
    *(uint16_u *)&g_149fd6870 = 2;
    *(uint16_u *)&g_149fd6880 = 3;
    *(uint16_u *)&g_149fd6890 = 4;
    *(uint16_u *)&g_149fd68a0 = 5;
    *(uint16_u *)&g_149fd68b0 = 6;
    *(uint16_u *)&g_149fd68c0 = 7;
    *(uint16_u *)&g_149fd68d0 = 8;
    *(uint16_u *)&g_149fd68e0 = 9;
    *(uint16_u *)&g_149fd68f0 = 10;
    *(uint16_u *)&g_149fd6900 = 11;
    *(uint16_u *)&g_149fd6910 = 12;
    *(uint16_u *)&g_149fd6920 = 13;
    *(uint16_u *)&g_149fd6930 = 14;
    *(uint16_u *)&g_149fd6940 = 15;
    *(uint16_u *)&g_149fd6950 = 16;
    *(uint16_u *)&g_149fd6960 = 17;
    *(uint16_u *)&g_149fd6970 = 18;
    *(uint16_u *)&g_149fd6980 = 19;
    *(uint16_u *)&g_149fd6990 = 20;
    *(uint16_u *)&g_149fd69a0 = 21;
    *(uint16_u *)&g_149fd69b0 = 22;
    *(uint16_u *)&g_149fd69c0 = 23;
    *(uint16_u *)&g_149fd69d0 = 24;
    *(uint16_u *)&g_149fd69e0 = 25;
    *(uint16_u *)&g_149fd69f0 = 26;
    *(uint16_u *)&g_149fd6a00 = 27;
    *(uint16_u *)&g_149fd6a10 = 28;
    *(uint16_u *)&g_149fd6a20 = 29;
    *(uint16_u *)&g_149fd6a30 = 30;
    *(uint16_u *)&g_149fd6a40 = 31;
    *(uint16_u *)&g_149fd6a50 = 0xffff;
    *(ptr_u *)&g_149fd6850 = (void *)&g_149fd6a60;
    *(uint16_u *)&g_149fd6858 = 32;
    *(v256_u *)&g_149fd6a60 = v7;
    *(v256_u *)&g_149fd6a80 = v7;
    ((void (*)(FD_ANYARGS))sub_145af6ee0)(32);
    atexit(sub_14334d230);
    *(uint32_u *)&g_1492ab520 = 0;
    *(uint16_u *)&g_1492ab524 = 0xffff;
    *(uint16_u *)&g_1492ab526 = 0;
    *(uint16_u *)&g_1492ab538 = 0xffff;
    *(uint16_u *)&g_1492ab53a = 0xffff;
    v8 = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    *(ptr_u *)&g_1492ab528 = (void *)&g_1492ab550;
    *(uint32_u *)&g_1492ab530 = 8;
    *(uint32_u *)&g_1492ab534 = 12;
    *(uint32_u *)&g_1492ab520 = 0;
    *(uint16_u *)&g_1492ab524 = 0;
    *(uint16_u *)&g_1492ab526 = 8;
    *(uint16_u *)&g_1492ab550 = 1;
    *(uint16_u *)&g_1492ab55c = 2;
    *(uint16_u *)&g_1492ab568 = 3;
    *(uint16_u *)&g_1492ab574 = 4;
    *(uint16_u *)&g_1492ab580 = 5;
    *(uint16_u *)&g_1492ab58c = 6;
    *(uint16_u *)&g_1492ab598 = 7;
    *(uint16_u *)&g_1492ab5a4 = 0xffff;
    *(ptr_u *)&g_1492ab540 = (void *)&g_1492ab5b0;
    *(uint16_u *)&g_1492ab548 = 8;
    *(uint128_t *)&g_1492ab5b0 = v8;
    *(uint32_u *)&g_1492ab5c0 = 0;
    *(uint16_u *)&g_1492ab5c4 = 0xffff;
    *(uint16_u *)&g_1492ab5c6 = 0;
    v9 = v_eq32x8(zext256_128(v8), zext256_128(v8));
    *(uint32_u *)&g_1492ab5d8 = 0xffffffff;
    *(ptr_u *)&g_1492ab5c8 = (void *)&g_1492ab5f0;
    *(uint64_u *)&g_1492ab5d0 = 0x11000000010;
    *(uint32_u *)&g_1492ab5c0 = 0;
    *(uint16_u *)&g_1492ab5c4 = 0;
    *(uint16_u *)&g_1492ab5c6 = 16;
    *(uint16_u *)&g_1492ab5f0 = 1;
    *(uint16_u *)&g_1492ab700 = 2;
    *(uint16_u *)&g_1492ab810 = 3;
    *(uint16_u *)&g_1492ab920 = 4;
    *(uint16_u *)&g_1492aba30 = 5;
    *(uint16_u *)&g_1492abb40 = 6;
    *(uint16_u *)&g_1492abc50 = 7;
    *(uint16_u *)&g_1492abd60 = 8;
    *(uint16_u *)&g_1492abe70 = 9;
    *(uint16_u *)&g_1492abf80 = 10;
    *(uint16_u *)&g_1492ac090 = 11;
    *(uint16_u *)&g_1492ac1a0 = 12;
    *(uint16_u *)&g_1492ac2b0 = 13;
    *(uint16_u *)&g_1492ac3c0 = 14;
    *(uint16_u *)&g_1492ac4d0 = 15;
    *(uint16_u *)&g_1492ac5e0 = 0xffff;
    *(ptr_u *)&g_1492ab5e0 = (void *)&g_1492ac6f0;
    *(uint16_u *)&g_1492ab5e8 = 16;
    *(v256_u *)&g_1492ac6f0 = v9;
    *(uint32_u *)&g_1492ac710 = 0;
    *(uint16_u *)&g_1492ac714 = 0xffff;
    *(uint16_u *)&g_1492ac716 = 0;
    *(uint16_u *)&g_1492ac728 = 0xffff;
    *(uint16_u *)&g_1492ac72a = 0xffff;
    *(ptr_u *)&g_1492ac718 = (void *)&g_1492ac740;
    *(uint64_u *)&g_1492ac720 = 0xc00000020;
    *(uint32_u *)&g_1492ac710 = 0;
    *(uint16_u *)&g_1492ac714 = 0;
    *(uint16_u *)&g_1492ac716 = 32;
    *(uint16_u *)&g_1492ac740 = 1;
    *(uint16_u *)&g_1492ac74c = 2;
    *(uint16_u *)&g_1492ac758 = 3;
    *(uint16_u *)&g_1492ac764 = 4;
    *(uint16_u *)&g_1492ac770 = 5;
    *(uint16_u *)&g_1492ac77c = 6;
    *(uint16_u *)&g_1492ac788 = 7;
    *(uint16_u *)&g_1492ac794 = 8;
    *(uint16_u *)&g_1492ac7a0 = 9;
    *(uint16_u *)&g_1492ac7ac = 10;
    *(uint16_u *)&g_1492ac7b8 = 11;
    *(uint16_u *)&g_1492ac7c4 = 12;
    *(uint16_u *)&g_1492ac7d0 = 13;
    *(uint16_u *)&g_1492ac7dc = 14;
    *(uint16_u *)&g_1492ac7e8 = 15;
    *(uint16_u *)&g_1492ac7f4 = 16;
    *(uint16_u *)&g_1492ac800 = 17;
    *(uint16_u *)&g_1492ac80c = 18;
    *(uint16_u *)&g_1492ac818 = 19;
    *(uint16_u *)&g_1492ac824 = 20;
    *(uint16_u *)&g_1492ac830 = 21;
    *(uint16_u *)&g_1492ac83c = 22;
    *(uint16_u *)&g_1492ac848 = 23;
    *(uint16_u *)&g_1492ac854 = 24;
    *(uint16_u *)&g_1492ac860 = 25;
    *(uint16_u *)&g_1492ac86c = 26;
    *(uint16_u *)&g_1492ac878 = 27;
    *(uint16_u *)&g_1492ac884 = 28;
    *(uint16_u *)&g_1492ac890 = 29;
    *(uint16_u *)&g_1492ac89c = 30;
    *(uint16_u *)&g_1492ac8a8 = 31;
    *(uint16_u *)&g_1492ac8b4 = 0xffff;
    *(ptr_u *)&g_1492ac730 = (void *)&g_1492ac8c0;
    *(uint16_u *)&g_1492ac738 = 32;
    *(v256_u *)&g_1492ac8c0 = v9;
    *(v256_u *)&g_1492ac8e0 = v9;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14334d260, 31, 30, 12);
    *(uint64_u *)&g_1492c7330 = 0;
    *(uint16_u *)&g_1492c7338 = 0;
    *(uint16_u *)&g_1492c733a = 0;
    atexit(sub_14334d310);
    *(uint32_u *)&g_1492c7340 = 0;
    *(uint32_u *)&g_1492c7358 = 0;
    *(uint32_u *)&g_1492c7370 = 0;
    *(uint32_u *)&g_1492c7388 = 0;
    *(uint32_u *)&g_1492c73a0 = 0;
    *(uint32_u *)&g_1492c73b8 = 0;
    *(uint32_u *)&g_1492c73d0 = 0;
    sub_145af78a0();
    sub_145af6f60(&g_1487585f0);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14334d330,   &v10);
    *(uint32_u *)&g_149587510 = 0;
    *(uint16_u *)&g_149587514 = 0xffff;
    *(uint16_u *)&g_149587516 = 0;
    *(uint16_u *)&g_149587528 = 0xffff;
    *(uint16_u *)&g_14958752a = 0xffff;
    v11 = concat256_128(v10, __clobbered_xmm0);
    v12 = v_eq32x8(v11, v11);
    *(ptr_u *)&g_149587518 = (void *)&g_149587540;
    *(uint32_u *)&g_149587520 = 64;
    *(uint32_u *)&g_149587524 = 64;
    *(uint32_u *)&g_149587510 = 0;
    *(uint16_u *)&g_149587514 = 0;
    *(uint16_u *)&g_149587516 = 64;
    *(uint16_u *)&g_149587540 = 1;
    *(uint16_u *)&g_149587580 = 2;
    *(uint16_u *)&g_1495875c0 = 3;
    *(uint16_u *)&g_149587600 = 4;
    *(uint16_u *)&g_149587640 = 5;
    *(uint16_u *)&g_149587680 = 6;
    *(uint16_u *)&g_1495876c0 = 7;
    *(uint16_u *)&g_149587700 = 8;
    *(uint16_u *)&g_149587740 = 9;
    *(uint16_u *)&g_149587780 = 10;
    *(uint16_u *)&g_1495877c0 = 11;
    *(uint16_u *)&g_149587800 = 12;
    *(uint16_u *)&g_149587840 = 13;
    *(uint16_u *)&g_149587880 = 14;
    *(uint16_u *)&g_1495878c0 = 15;
    *(uint16_u *)&g_149587900 = 16;
    *(uint16_u *)&g_149587940 = 17;
    *(uint16_u *)&g_149587980 = 18;
    *(uint16_u *)&g_1495879c0 = 19;
    *(uint16_u *)&g_149587a00 = 20;
    *(uint16_u *)&g_149587a40 = 21;
    *(uint16_u *)&g_149587a80 = 22;
    *(uint16_u *)&g_149587ac0 = 23;
    *(uint16_u *)&g_149587b00 = 24;
    *(uint16_u *)&g_149587b40 = 25;
    *(uint16_u *)&g_149587b80 = 26;
    *(uint16_u *)&g_149587bc0 = 27;
    *(uint16_u *)&g_149587c00 = 28;
    *(uint16_u *)&g_149587c40 = 29;
    *(uint16_u *)&g_149587c80 = 30;
    *(uint16_u *)&g_149587cc0 = 31;
    *(uint16_u *)&g_149587d00 = 32;
    *(uint16_u *)&g_149587d40 = 33;
    *(uint16_u *)&g_149587d80 = 34;
    *(uint16_u *)&g_149587dc0 = 35;
    *(uint16_u *)&g_149587e00 = 36;
    *(uint16_u *)&g_149587e40 = 37;
    *(uint16_u *)&g_149587e80 = 38;
    *(uint16_u *)&g_149587ec0 = 39;
    *(uint16_u *)&g_149587f00 = 40;
    *(uint16_u *)&g_149587f40 = 41;
    *(uint16_u *)&g_149587f80 = 42;
    *(uint16_u *)&g_149587fc0 = 43;
    *(uint16_u *)&g_149588000 = 44;
    *(uint16_u *)&g_149588040 = 45;
    *(uint16_u *)&g_149588080 = 46;
    *(uint16_u *)&g_1495880c0 = 47;
    *(uint16_u *)&g_149588100 = 48;
    *(uint16_u *)&g_149588140 = 49;
    *(uint16_u *)&g_149588180 = 50;
    *(uint16_u *)&g_1495881c0 = 51;
    *(uint16_u *)&g_149588200 = 52;
    *(uint16_u *)&g_149588240 = 53;
    *(uint16_u *)&g_149588280 = 54;
    *(uint16_u *)&g_1495882c0 = 55;
    *(uint16_u *)&g_149588300 = 56;
    *(uint16_u *)&g_149588340 = 57;
    *(uint16_u *)&g_149588380 = 58;
    *(uint16_u *)&g_1495883c0 = 59;
    *(uint16_u *)&g_149588400 = 60;
    *(uint16_u *)&g_149588440 = 61;
    *(uint16_u *)&g_149588480 = 62;
    *(uint16_u *)&g_1495884c0 = 63;
    *(uint16_u *)&g_149588500 = 0xffff;
    *(ptr_u *)&g_149587530 = (void *)&g_149588540;
    *(uint16_u *)&g_149587538 = 64;
    *(v256_u *)&g_149588540 = v12;
    *(v256_u *)&g_149588560 = v12;
    *(v256_u *)&g_149588580 = v12;
    *(v256_u *)&g_1495885a0 = v12;
    atexit(sub_14334d3a0);
    *(uint64_u *)&g_1485702c8 = 0;
    *(uint16_u *)&g_1485702d0 = 0;
    *(uint16_u *)&g_1485702d8 = 0;
    atexit(sub_14334d3d0);
    *(uint64_u *)&g_1485702e0 = 0;
    *(uint8_t *)&g_1485702e8 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14334d3f0,   &v13);
    *(uint32_u *)&g_149e74c30 = 0;
    *(uint16_u *)&g_149e74c34 = 0xffff;
    *(uint16_u *)&g_149e74c36 = 0;
    *(uint16_u *)&g_149e74c48 = 0xffff;
    *(uint16_u *)&g_149e74c4a = 0xffff;
    v14 = concat256_128(v13, __clobbered_xmm0);
    *(ptr_u *)&g_149e74c38 = (void *)&g_149e74c60;
    *(uint32_u *)&g_149e74c40 = 16;
    *(uint32_u *)&g_149e74c44 = 16;
    *(uint32_u *)&g_149e74c30 = 0;
    *(uint16_u *)&g_149e74c34 = 0;
    *(uint16_u *)&g_149e74c36 = 16;
    *(uint16_u *)&g_149e74c60 = 1;
    *(uint16_u *)&g_149e74c70 = 2;
    *(uint16_u *)&g_149e74c80 = 3;
    *(uint16_u *)&g_149e74c90 = 4;
    *(uint16_u *)&g_149e74ca0 = 5;
    *(uint16_u *)&g_149e74cb0 = 6;
    *(uint16_u *)&g_149e74cc0 = 7;
    *(uint16_u *)&g_149e74cd0 = 8;
    *(uint16_u *)&g_149e74ce0 = 9;
    *(uint16_u *)&g_149e74cf0 = 10;
    *(uint16_u *)&g_149e74d00 = 11;
    *(uint16_u *)&g_149e74d10 = 12;
    *(uint16_u *)&g_149e74d20 = 13;
    *(uint16_u *)&g_149e74d30 = 14;
    *(uint16_u *)&g_149e74d40 = 15;
    *(uint16_u *)&g_149e74d50 = 0xffff;
    *(ptr_u *)&g_149e74c50 = (void *)&g_149e74d60;
    *(uint16_u *)&g_149e74c58 = 16;
    *(v256_u *)&g_149e74d60 = v_eq32x8(v14, v14);
    *(uint64_u *)&g_149e74d80 = 0;
    *(uint32_u *)&g_149e74d88 = 0;
    atexit(sub_14334d410);
    *(uint64_u *)&g_148758760 = 0x8000000080000000;
    *(uint64_u *)(((char *)((void *)&g_148758760)) + 8) = 0x80000000bf800000;
    v15 = 16;
    do {
        *(uint32_u *)(g_14a9b4000 + v15) = 0x1ffff;
        v15 = v15 + 96;
    } while (v15 != 0x18010);
    *(uint64_u *)&g_14a9cc020 = 256;
    atexit(sub_14334d490);
    *(uint128_t *)&g_14983c3a0 = 0;
    sub_145af7010();
    sub_145af72f0();
    *(uint8_t *)&g_14983c487 = 0;
    *(uint128_t *)&g_14983c470 = 0;
    *(uint32_u *)&g_14983c480 = 0;
    v16 = 0;
    do {
        sub_141d43540(((struct s_1402150f0_33 *)(((char *)((void *)&g_14983c490)) + v16)));
        v16 = v16 + 32;
    } while (v16 != 4096);
    *(uint32_u *)&g_14983d490 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&g_14983d4a0 = 0;
    }
    atexit(sub_14334d4b0);
    *(uint64_u *)&g_148758770 = 0;
    *(uint32_u *)&g_148758778 = 0;
    atexit(sub_14334d530);
    *(uint64_u *)&g_148758780 = 0;
    *(uint32_u *)&g_148758788 = 0;
    atexit(sub_14334d550);
    *(uint64_u *)&g_148758790 = 0;
    *(uint32_u *)&g_148758798 = 0;
    atexit(sub_14334d570);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_1487587b0)), 3000);
    atexit(sub_14334d590);
    v17 = (struct s_140b6df90_0 *)&g_1492b6270;
    v18 = 0x11000;
    do {
        *(uint64_u *)(((char *)((void *)v17)) - 336) = 0;
        *(uint64_u *)(((char *)((void *)v17)) - 76) = 0x1ffff0001ffff;
        *(uint64_u *)(((char *)((void *)v17)) - 64) = 0xffffffff00000000;
        *(uint32_u *)(((char *)((void *)v17)) - 56) = 0;
        *(uint32_u *)(((char *)((void *)v17)) - 20) = 0xffffffff;
        sub_140b6df90(v17);
        v17 = ((struct s_140b6df90_0 *)(((char *)((void *)v17)) + 544));
        v18 = v18 - 544;
    } while (v18 != 0);
    sub_14095c7b0(((struct s_1402f1f00_0 *)(&g_1492c7120)));
    sub_14095c7b0(((struct s_1402f1f00_0 *)(&g_1492c7130)));
    *(uint64_u *)&g_1492c7214 = 0x1ffff0001ffff;
    *(uint64_u *)&g_1492c7220 = 0xffffffff00000000;
    *(uint32_u *)&g_1492c7228 = 0;
    *(uint32_u *)&g_1492c724c = 0xffffffff;
    sub_140b6df90(((struct s_140b6df90_0 *)(&g_1492c7260)));
    atexit(sub_14334d5a0);
    *(uint64_u *)&g_148758a38 = 0;
    *(uint64_u *)&g_148758a58 = 0;
    *(ptr_u *)&g_148758a40 = (void *)sub_144083f30;
    *(ptr_u *)&g_148758a60 = (void *)sub_144083f30;
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148758a28 = 0;
    *(uint64_u *)&g_148758a48 = 0;
    *(ptr_u *)&g_148758a30 = (void *)sub_144083f70;
    *(ptr_u *)&g_148758a50 = (void *)sub_144083f70;
    *(ptr_u *)&g_148758a78 = (void *)sub_145d53920;
    *(ptr_u *)&g_148758a68 = (void *)sub_1459beb40;
    *(ptr_u *)&g_148758aa8 = (void *)sub_1459beab0;
    *(ptr_u *)&g_148758a80 = (void *)&g_148758a68;
    *(uint64_u *)&g_148758a70 = v19;
    *(ptr_u *)&g_148758a88 = (void *)sub_1459bec10;
    *(ptr_u *)&g_148758a90 = (void *)&g_148758a78;
    *(ptr_u *)&g_148758a98 = (void *)sub_1459beb90;
    *(ptr_u *)&g_148758aa0 = (void *)&g_148758a88;
    *(ptr_u *)&g_148758ab0 = (void *)&g_148758a98;
    *(ptr_u *)&g_14abce390 = (void *)&g_148758aa8;
    sub_145af7c50();
    atexit(sub_14334d630);
    *(v256_u *)&g_148758ac8 = v256(0, 0, 0, 0);
    atexit(sub_14334d6b0);
    v20 = (struct s_141d41190_35 *)&g_148758af0;
    v21 = 2048;
    do {
        v20->f0x8_64 = 127;
        v20->f0x0_64 = 0xffffffff00000000;
        v20->f0x10_32 = 0;
        v20->f0x1c_32 = 1000;
        v20 = ((struct s_141d41190_35 *)(((char *)((void *)v20)) + 32));
        v21 = v21 - 32;
    } while (v21 != 0);
    v22 = 0;
    do {
        *(uint32_u *)(g_1487592f0 + v22) = 0;
        *(uint64_u *)(g_1487592f8 + v22) = sub_1419ecd00();
        v22 = v22 + 16;
    } while (v22 != 1024);
    atexit(sub_14334d6c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1487596f0))->ctor(0xbdd39731);
    *(ptr_u *)&g_1487596f0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148759720 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_1487596f0))->vf0();
    atexit(sub_14334d9d0);
    sub_145af7af0();
    atexit(sub_14334d9e0);
    *(uint64_u *)&g_1495885c8 = 127;
    *(uint64_u *)&g_1495885c0 = 0xffffffff00000000;
    *(uint32_u *)&g_1495885d0 = 0;
    *(uint32_u *)&g_1495885dc = 1000;
    *(v256_u *)&g_1495885e0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149588620 = 127;
    *(uint64_u *)&g_149588618 = 0xffffffff00000000;
    *(uint32_u *)&g_149588628 = 0;
    *(uint32_u *)&g_149588634 = 1000;
    *(uint64_u *)&g_149588638 = 0;
    *(uint32_u *)&g_149588640 = 0;
    atexit(sub_14334da80);
    *(uint32_u *)&g_149e48c70 = 0x1ffff;
    *(uint32_u *)&g_149e48cb0 = 0x1ffff;
    *(uint32_u *)&g_149e48cf0 = 0x1ffff;
    *(uint32_u *)&g_149e48d30 = 0x1ffff;
    *(uint32_u *)&g_149e48d70 = 0x1ffff;
    *(uint32_u *)&g_149e48db0 = 0x1ffff;
    *(uint32_u *)&g_149e48df0 = 0x1ffff;
    *(uint32_u *)&g_149e48e30 = 0x1ffff;
    *(uint32_u *)&g_149e48e70 = 0x1ffff;
    *(uint32_u *)&g_149e48eb0 = 0x1ffff;
    *(uint32_u *)&g_149e48ef0 = 0x1ffff;
    *(uint32_u *)&g_149e48f30 = 0x1ffff;
    *(uint32_u *)&g_149e48f70 = 0x1ffff;
    *(uint32_u *)&g_149e48fb0 = 0x1ffff;
    *(uint32_u *)&g_149e48ff0 = 0x1ffff;
    *(uint32_u *)&g_149e49030 = 0x1ffff;
    *(uint32_u *)&g_149e49070 = 0x1ffff;
    *(uint32_u *)&g_149e490b0 = 0x1ffff;
    *(uint32_u *)&g_149e490f0 = 0x1ffff;
    *(uint32_u *)&g_149e49130 = 0x1ffff;
    *(uint32_u *)&g_149e49170 = 0x1ffff;
    *(uint32_u *)&g_149e491b0 = 0x1ffff;
    *(uint32_u *)&g_149e491f0 = 0x1ffff;
    *(uint32_u *)&g_149e49230 = 0x1ffff;
    *(uint32_u *)&g_149e49270 = 0x1ffff;
    *(uint32_u *)&g_149e492b0 = 0x1ffff;
    *(uint32_u *)&g_149e492f0 = 0x1ffff;
    *(uint32_u *)&g_149e49330 = 0x1ffff;
    *(uint32_u *)&g_149e49370 = 0x1ffff;
    *(uint32_u *)&g_149e493b0 = 0x1ffff;
    *(uint32_u *)&g_149e493f0 = 0x1ffff;
    *(uint32_u *)&g_149e49430 = 0x1ffff;
    *(uint32_u *)&g_149e49470 = 0x1ffff;
    *(uint64_u *)&g_149e49490 = 0;
    *(uint32_u *)&g_149e49498 = 0;
    *(uint64_u *)&g_149e494a0 = 0;
    *(uint32_u *)&g_149e494a8 = 0;
    sub_145af70b0();
    atexit(sub_14334db60);
    *(uint32_u *)&g_148759730 = 0;
    *(uint32_u *)&g_148759748 = 0;
    *(uint128_u *)&g_148759738 = 0;
    *(uint128_t *)&g_148759750 = 0;
    *(uint32_u *)&g_148759760 = 0;
    *(uint128_u *)&g_148759768 = 0;
    *(uint32_u *)&g_148759778 = 0;
    *(uint128_t *)&g_148759780 = 0;
    sub_141d43560();
    *(uint64_u *)&g_1487597a0 = 127;
    *(uint64_u *)&g_148759798 = 0xffffffff00000000;
    *(uint32_u *)&g_1487597a8 = 0;
    *(uint32_u *)&g_1487597b4 = 1000;
    sub_145af7060();
    sub_145af6f00();
    ((void (*)(FD_ANYARGS))sub_145af7290)(  &v23);
    v24 = v_eq32x4(v23, v23);
    *(uint32_u *)&g_1492e1abc = 0;
    *(uint32_u *)&g_14a95e0c0 = 0;
    *(uint16_u *)&g_14a95e0c4 = 0xffff;
    *(uint16_u *)&g_14a95e0c6 = 0;
    *(uint32_u *)&g_14a95e0d8 = 0xffffffff;
    *(ptr_u *)&g_14a95e0c8 = (void *)&g_14a95e0f0;
    *(uint64_u *)&g_14a95e0d0 = 0x5000000008;
    *(uint32_u *)&g_14a95e0c0 = 0;
    *(uint16_u *)&g_14a95e0c4 = 0;
    *(uint16_u *)&g_14a95e0c6 = 8;
    *(uint16_u *)&g_14a95e0f0 = 1;
    *(uint16_u *)&g_14a95e140 = 2;
    *(uint16_u *)&g_14a95e190 = 3;
    *(uint16_u *)&g_14a95e1e0 = 4;
    *(uint16_u *)&g_14a95e230 = 5;
    *(uint16_u *)&g_14a95e280 = 6;
    *(uint16_u *)&g_14a95e2d0 = 7;
    *(uint16_u *)&g_14a95e320 = 0xffff;
    *(ptr_u *)&g_14a95e0e0 = (void *)&g_14a95e370;
    *(uint16_u *)&g_14a95e0e8 = 8;
    *(uint128_t *)&g_14a95e370 = v24;
    *(uint32_u *)&g_14a95e380 = 0;
    *(uint16_u *)&g_14a95e384 = 0xffff;
    *(uint16_u *)&g_14a95e386 = 0;
    *(uint32_u *)&g_14a95e398 = 0xffffffff;
    *(ptr_u *)&g_14a95e388 = (void *)&g_14a95e3b0;
    *(uint64_u *)&g_14a95e390 = 0x5000000008;
    *(uint32_u *)&g_14a95e380 = 0;
    *(uint16_u *)&g_14a95e384 = 0;
    *(uint16_u *)&g_14a95e386 = 8;
    *(uint16_u *)&g_14a95e3b0 = 1;
    *(uint16_u *)&g_14a95e400 = 2;
    *(uint16_u *)&g_14a95e450 = 3;
    *(uint16_u *)&g_14a95e4a0 = 4;
    *(uint16_u *)&g_14a95e4f0 = 5;
    *(uint16_u *)&g_14a95e540 = 6;
    *(uint16_u *)&g_14a95e590 = 7;
    *(uint16_u *)&g_14a95e5e0 = 0xffff;
    *(ptr_u *)&g_14a95e3a0 = (void *)&g_14a95e630;
    *(uint16_u *)&g_14a95e3a8 = 8;
    *(uint128_t *)&g_14a95e630 = v24;
    sub_145af7460();
    *(uint32_u *)&g_14a95e6b0 = 0;
    *(uint16_u *)&g_14a95e6b4 = 0xffff;
    *(uint16_u *)&g_14a95e6b6 = 0;
    *(uint32_u *)&g_14a95e6c8 = 0xffffffff;
    *(ptr_u *)&g_14a95e6b8 = (void *)&g_14a95e6e0;
    *(uint64_u *)&g_14a95e6c0 = 0x2f000000100;
    *(uint32_u *)&g_14a95e6b0 = 0;
    *(uint16_u *)&g_14a95e6b4 = 0;
    *(uint16_u *)&g_14a95e6b6 = 256;
    v25 = 0xffffffffffffff01;
    v26 = (void *)&g_14a95e6e0;
    do {
        v27 = v25 + 256;
        *(uint16_u *)v26 = v27;
        v26 = ((char *)(v26)) + 752;
        v25 = v25 + 1;
    } while (v25 != 0);
    *(uint16_u *)v26 = 0xffff;
    *(ptr_u *)&g_14a95e6d0 = (void *)&g_14a98d6e0;
    *(uint16_u *)&g_14a95e6d8 = 256;
    memset(&g_14a98d6e0, ((uint64_t)v27 & 0xffffffffffffff00) | 255, 512);
    atexit(sub_14334dbb0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_149e52520)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_149e52550)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_149e52580)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_149e525b0)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(&g_149e525e0)));
    *(uint64_u *)&g_149e526a8 = 0;
    *(uint32_u *)&g_149e526b4 = 0;
    atexit(sub_14334dc60);
    sub_145af7230();
    v28 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1487597b8 = 0;
    *(uint64_u *)&g_1487597c8 = 0;
    *(ptr_u *)&g_1487597c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1487597e8 = (void *)sub_1459b82e0;
    *(ptr_u *)&g_148759808 = (void *)sub_1459b8330;
    *(ptr_u *)&g_1487597d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1487597f8 = (void *)sub_1459b8420;
    *(ptr_u *)&g_148759818 = (void *)sub_1459b7fc0;
    *(ptr_u *)&g_1487597d8 = (void *)sub_145d53970;
    *(ptr_u *)&g_148759828 = (void *)sub_1459b8380;
    *(ptr_u *)&g_148759848 = (void *)sub_1459b8170;
    *(uint64_u *)&g_1487597e0 = v28;
    *(ptr_u *)&g_1487597f0 = (void *)&g_1487597d8;
    *(ptr_u *)&g_148759838 = (void *)sub_1459b83d0;
    *(ptr_u *)&g_148759858 = (void *)sub_1459b8100;
    *(ptr_u *)&g_148759800 = (void *)&g_1487597e8;
    *(ptr_u *)&g_148759810 = (void *)&g_1487597f8;
    *(ptr_u *)&g_148759868 = (void *)sub_1459b81c0;
    *(ptr_u *)&g_148759888 = (void *)sub_1459b8060;
    *(ptr_u *)&g_148759820 = (void *)&g_148759808;
    *(ptr_u *)&g_148759830 = (void *)&g_148759818;
    *(ptr_u *)&g_148759878 = (void *)sub_1459b8010;
    *(ptr_u *)&g_148759898 = (void *)sub_1459b80b0;
    *(ptr_u *)&g_148759840 = (void *)&g_148759828;
    *(ptr_u *)&g_148759850 = (void *)&g_148759838;
    *(ptr_u *)&g_1487598a8 = (void *)sub_1459b7ec0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487598a8;
    *(ptr_u *)&g_148759860 = (void *)&g_148759848;
    *(ptr_u *)&g_148759870 = (void *)&g_148759858;
    *(ptr_u *)&g_148759880 = (void *)&g_148759868;
    *(ptr_u *)&g_148759890 = (void *)&g_148759878;
    *(ptr_u *)&g_1487598a0 = (void *)&g_148759888;
    *(ptr_u *)&g_1487598b0 = (void *)&g_148759898;
    sub_141d436e0();
    return atexit(sub_14334dcd0);
}
