#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_140633e90.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/task/ai_140ac4310.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/scene/scene_141d2b210.h"
#include "americas/src/sub_story/game/animation/animation_141db5d10.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/scene/scene_141fe26b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2f00.h"
#include "americas/src/sub_story/game/scene/scene_141fe2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458c44d0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3650.h"
#include "americas/src/sub_story/game/audio/audio_1458f3720.h"
#include "americas/src/sub_story/game/animation/animation_14592c8e0.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"
#include "americas/src/sub_story/game/network/network_1459bcf10.h"
#include "americas/src/sub_story/game/camera/camera_145a07000.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25b10.h"
#include "americas/src/sub_story/game/text/text_145a593e0.h"
#include "americas/src/sub_story/game/animation/animation_145a5ba40.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6550.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbeb00.h"
#include "americas/src/sub_story/game/scene/scene_145d15330.h"
#include "americas/src/sub_story/game/scene/scene_145d15340.h"
#include "americas/src/sub_story/game/peds/peds_145d153a0.h"
#include "americas/src/sub_story/game/scene/scene_145d15400.h"
#include "americas/src/sub_story/game/scene/scene_145d15460.h"
#include "americas/src/sub_story/game/scene/scene_145d154c0.h"
#include "americas/src/sub_story/game/scene/scene_145d154e0.h"
#include "americas/src/sub_story/game/scene/scene_145d15540.h"
#include "americas/src/sub_story/game/scene/scene_145d155a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd350.h"
#include "americas/src/sub_story/game/scene/scene_145ecd3b0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd590.h"

int32_t sub_142e62230(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c820b0 = 0;
    *(ptr_u *)&g_147c820b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c820d0 = (void *)sub_145b05d80;
    *(ptr_u *)&g_147c820e0 = (void *)sub_145b05cc0;
    *(uint32_u *)&g_147c820f0 = 0;
    *(ptr_u *)&g_147c820c0 = (void *)sub_145d15330;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c820e0;
    *(ptr_u *)&g_147c820d8 = (void *)&g_147c820c0;
    *(uint64_u *)&g_147c820c8 = v1;
    *(ptr_u *)&g_147c820e8 = (void *)&g_147c820d0;
    sub_145ecd350(((struct s_142e66100_0 *)(&g_14a4bc010)));
    atexit(sub_142e63320);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c820f8 = 0;
    *(uint64_u *)&g_147c82150 = 0;
    *(uint32_u *)&g_147c82158 = 0;
    *(uint64_u *)&g_147c82160 = 0;
    *(uint32_u *)&g_147c82168 = 0;
    *(uint64_u *)&g_147c82170 = 0;
    *(uint32_u *)&g_147c82178 = 0;
    *(uint64_u *)&g_147c82180 = 0;
    *(uint32_u *)&g_147c82188 = 0;
    *(uint64_u *)&g_147c82190 = 0;
    *(uint32_u *)&g_147c82198 = 0;
    *(uint64_u *)&g_147c821a0 = 0;
    *(uint32_u *)&g_147c821a8 = 0;
    *(ptr_u *)&g_147c82100 = (void *)sub_140004380;
    *(ptr_u *)&g_147c82118 = (void *)sub_145aa6550;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c82118;
    *(ptr_u *)&g_147c82108 = (void *)sub_145aa65c0;
    *(ptr_u *)&g_147c82120 = (void *)&g_147c82108;
    *(uint64_u *)&g_147c82110 = v2;
    atexit(sub_142e63330);
    v3 = *(uint32_u *)&g_146a45230;
    *(uint64_u *)&g_147c82298 = 0;
    *(uint64_u *)&g_147c822a8 = 0;
    *(ptr_u *)&g_147c822b8 = (void *)sub_145a59450;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c822a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c822b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c822d8 = (void *)sub_145d15340;
    *(ptr_u *)&g_147c822c8 = (void *)sub_145a593e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c822d8;
    *(uint32_u *)&g_147c82270 = v3;
    *(uint64_u *)&g_147c822c0 = v4;
    *(ptr_u *)&g_147c822d0 = (void *)&g_147c822b8;
    *(ptr_u *)&g_147c822e0 = (void *)&g_147c822c8;
    sub_142e633e0();
    atexit(sub_142e634f0);
    *(uint64_u *)&g_147c84378 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c84388 = 0;
    *(uint64_u *)&g_147c84398 = 0;
    *(uint64_u *)&g_147c843f8 = 0;
    *(uint64_u *)&g_147c84408 = 0;
    *(uint32_u *)&g_147c84448 = 0;
    *(uint32_u *)&g_147c84450 = 0;
    *(uint64_u *)&g_147c84458 = 0;
    *(uint16_u *)&g_147c84460 = 0;
    *(ptr_u *)&g_147c84380 = (void *)sub_140004380;
    *(ptr_u *)&g_147c843b8 = (void *)sub_145a25c60;
    *(ptr_u *)&g_147c843d8 = (void *)sub_145a25c10;
    *(ptr_u *)&g_147c84390 = (void *)sub_140004380;
    *(ptr_u *)&g_147c843c8 = (void *)sub_145a25bc0;
    *(ptr_u *)&g_147c843e8 = (void *)sub_145a25b10;
    *(ptr_u *)&g_147c843a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c84400 = (void *)sub_140004380;
    *(ptr_u *)&g_147c84410 = (void *)sub_140004380;
    *(ptr_u *)&g_147c843a8 = (void *)sub_145a25cd0;
    *(uint64_u *)&g_147c843b0 = v5;
    *(ptr_u *)&g_147c84418 = (void *)sub_145a5bb20;
    *(ptr_u *)&g_147c84438 = (void *)sub_145a5ba40;
    *(ptr_u *)&g_147c843c0 = (void *)&g_147c843a8;
    *(ptr_u *)&g_147c843d0 = (void *)&g_147c843b8;
    *(ptr_u *)&g_147c84428 = (void *)sub_145a5bab0;
    *(ptr_u *)&g_147c843e0 = (void *)&g_147c843c8;
    *(ptr_u *)&g_147c843f0 = (void *)&g_147c843d8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c84438;
    *(ptr_u *)&g_147c84420 = (void *)&g_147c843e8;
    *(ptr_u *)&g_147c84430 = (void *)&g_147c84418;
    *(ptr_u *)&g_147c84440 = (void *)&g_147c84428;
    sub_141d26950();
    sub_141cd3390(&g_147c84450);
    *(uint16_u *)&g_147c84468 = 0;
    atexit(sub_142e63680);
    *(uint32_u *)&g_147c845f8 = 0;
    *(uint64_u *)&g_147c84600 = 0;
    *(uint32_u *)&g_147c84608 = 0;
    *(uint32_u *)&g_147c84610 = 0;
    *(uint64_u *)&g_147c84618 = 0;
    *(uint32_u *)&g_147c84620 = 0;
    *(uint64_u *)&g_147c845f0 = 0;
    *(uint32_u *)&g_147c84628 = 0;
    *(v256_u *)&g_147c844d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c844b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c844e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84510 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84530 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c84590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c845b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c845d0 = v256(0, 0, 0, 0);
    atexit(sub_142e63690);
    *(uint32_u *)&g_147c8514c = 0;
    *(ptr_u *)&g_147c84638 = (void *)&g_14638d910;
    v6 = 0;
    do {
        *(uint64_u *)(g_147c85150 + v6) = 0;
        v6 = v6 + 16;
    } while (v6 != 2048);
    *(uint32_u *)&g_147c85950 = 0;
    v7 = 0;
    do {
        *(uint64_u *)(g_147c85954 + v7) = 0;
        v7 = v7 + 16;
    } while (v7 != 2048);
    *(uint128_t *)&g_147ec79b0 = 0;
    *(uint128_t *)&g_147ec79d0 = 0;
    *(uint128_t *)&g_147ec79f0 = 0;
    *(uint128_t *)&g_147ec7a10 = 0;
    *(uint128_t *)&g_147ec7a30 = 0;
    *(uint128_t *)&g_147ec7a50 = 0;
    *(uint128_t *)&g_147ec7a70 = 0;
    *(uint128_t *)&g_147ec7a90 = 0;
    *(uint128_t *)&g_147ec7ab0 = 0;
    *(uint128_t *)&g_147ec7ad0 = 0;
    *(uint128_t *)&g_147ec7af0 = 0;
    *(uint128_t *)&g_147ec7b10 = 0;
    *(uint128_t *)&g_147ec7b30 = 0;
    *(uint128_t *)&g_147ec7b50 = 0;
    *(uint128_t *)&g_147ec7b70 = 0;
    *(uint128_t *)&g_147ec7b90 = 0;
    *(uint128_t *)&g_147ec7bb0 = 0;
    *(uint128_t *)&g_147ec7bd0 = 0;
    *(uint128_t *)&g_147ec7bf0 = 0;
    *(uint128_t *)&g_147ec7c10 = 0;
    *(uint128_t *)&g_147ec7c30 = 0;
    *(uint128_t *)&g_147ec7c50 = 0;
    *(uint128_t *)&g_147ec7c70 = 0;
    *(uint128_t *)&g_147ec7c90 = 0;
    *(uint128_t *)&g_147ec7cb0 = 0;
    *(uint128_t *)&g_147ec7cd0 = 0;
    *(uint128_t *)&g_147ec7cf0 = 0;
    *(uint128_t *)&g_147ec7d10 = 0;
    *(uint128_t *)&g_147ec7d30 = 0;
    *(uint128_t *)&g_147ec7d50 = 0;
    *(uint128_t *)&g_147ec7d70 = 0;
    *(uint128_t *)&g_147ec7d90 = 0;
    *(uint128_t *)&g_147ec7db0 = 0;
    *(uint128_t *)&g_147ec7dd0 = 0;
    *(uint128_t *)&g_147ec7df0 = 0;
    *(uint128_t *)&g_147ec7e10 = 0;
    *(uint128_t *)&g_147ec7e30 = 0;
    *(uint128_t *)&g_147ec7e50 = 0;
    *(uint128_t *)&g_147ec7e70 = 0;
    *(uint128_t *)&g_147ec7e90 = 0;
    *(uint128_t *)&g_147ec7eb0 = 0;
    *(uint128_t *)&g_147ec7ed0 = 0;
    *(uint128_t *)&g_147ec7ef0 = 0;
    *(uint128_t *)&g_147ec7f10 = 0;
    *(uint128_t *)&g_147ec7f30 = 0;
    *(uint128_t *)&g_147ec7f50 = 0;
    *(uint128_t *)&g_147ec7f70 = 0;
    *(uint128_t *)&g_147ec7f90 = 0;
    *(uint128_t *)&g_147ec7fb0 = 0;
    *(uint128_t *)&g_147ec7fd0 = 0;
    *(uint128_t *)&g_147ec7ff0 = 0;
    *(uint128_t *)&g_147ec8010 = 0;
    *(uint128_t *)&g_147ec8030 = 0;
    *(uint128_t *)&g_147ec8050 = 0;
    *(uint128_t *)&g_147ec8070 = 0;
    *(uint128_t *)&g_147ec8090 = 0;
    *(uint128_t *)&g_147ec80b0 = 0;
    *(uint128_t *)&g_147ec80d0 = 0;
    *(uint128_t *)&g_147ec80f0 = 0;
    *(uint128_t *)&g_147ec8110 = 0;
    *(uint128_t *)&g_147ec8130 = 0;
    *(uint128_t *)&g_147ec8150 = 0;
    *(uint128_t *)&g_147ec8170 = 0;
    *(uint32_u *)&g_147c86154 = 0;
    *(uint64_u *)&g_147c86198 = 0;
    *(uint128_t *)&g_147ec8190 = 0;
    *(uint128_u *)&g_147ec81f8 = 0;
    *(uint32_u *)&g_147ec81f0 = 0;
    *(uint16_u *)&g_147ec81f4 = 0xffff;
    *(uint16_u *)&g_147ec81f6 = 0;
    sub_141fe26b0();
    atexit(sub_142e63740);
    *(uint32_u *)&g_147ec8210 = 2;
    *(uint32_u *)&g_147ec82e0 = 0;
    *(uint32_u *)&g_147ec83b0 = 0;
    *(v256_u *)&g_147ec8220 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec823d = 0;
    *(v256_u *)&g_147ec8250 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec826d = 0;
    *(v256_u *)&g_147ec8280 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec829d = 0;
    *(v256_u *)&g_147ec82b0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec82cd = 0;
    *(v256_u *)&g_147ec82f0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec830d = 0;
    *(v256_u *)&g_147ec8320 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec833d = 0;
    *(uint64_u *)&g_147ec836d = 0;
    *(v256_u *)&g_147ec8350 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec839d = 0;
    *(v256_u *)&g_147ec8380 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147ec8214 = 2;
    atexit(sub_142e63770);
    *(uint64_u *)&g_147ec83c8 = 0;
    *(uint32_u *)&g_147ec83d0 = 0;
    *(uint64_u *)&g_147ec83d8 = 0;
    *(uint32_u *)&g_147ec83e0 = 0;
    atexit(sub_142e63780);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ec8428 = 0;
    *(uint64_u *)&g_147ec8438 = 0;
    *(uint64_u *)&g_147ec8448 = 0;
    *(uint64_u *)&g_147ec8468 = 0;
    *(uint64_u *)&g_147ec8478 = 0;
    *(uint64_u *)&g_147ec8488 = 0;
    *(uint64_u *)&g_147ec8498 = 0;
    *(uint64_u *)&g_147ec8458 = 0;
    *(ptr_u *)&g_147ec8430 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec84b8 = (void *)sub_145d153a0;
    *(ptr_u *)&g_147ec8460 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec8440 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec8450 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec8470 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec8480 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec8490 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec84a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ec84c8 = (void *)sub_1458c45d0;
    *(ptr_u *)&g_147ec84d0 = (void *)&g_147ec84b8;
    *(ptr_u *)&g_147ec84a8 = (void *)sub_1458c4580;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ec84d8;
    *(uint64_u *)&g_147ec84b0 = v8;
    *(ptr_u *)&g_147ec84c0 = (void *)&g_147ec84a8;
    *(ptr_u *)&g_147ec84d8 = (void *)sub_1458c44d0;
    *(ptr_u *)&g_147ec84e0 = (void *)&g_147ec84c8;
    sub_145bbeb00();
    atexit(sub_142e637d0);
    *(uint64_u *)&g_147ec85d8 = 0;
    *(uint32_u *)&g_147ec85e0 = 0;
    *(uint64_u *)&g_147ec85e8 = 0;
    *(uint32_u *)&g_147ec85f0 = 0;
    *(uint64_u *)&g_147ec85f8 = 0;
    *(uint32_u *)&g_147ec8600 = 0;
    *(uint64_u *)&g_147ec8608 = 0;
    *(uint32_u *)&g_147ec8610 = 0;
    *(uint64_u *)&g_147ec8618 = 0;
    *(uint64_u *)&g_147ec8628 = 0;
    *(uint32_u *)&g_147ec8630 = 0;
    *(uint64_u *)&g_147ec8638 = 0;
    *(uint32_u *)&g_147ec8640 = 0;
    *(uint64_u *)&g_147ec8648 = 0;
    *(uint32_u *)&g_147ec8650 = 0;
    *(uint64_u *)&g_147ec8658 = 0;
    *(uint32_u *)&g_147ec8660 = 0;
    *(uint64_u *)&g_147ec8668 = 0;
    *(uint64_u *)&g_147ec8678 = 0;
    *(uint32_u *)&g_147ec8680 = 0;
    *(uint64_u *)&g_147ec8688 = 0;
    *(uint32_u *)&g_147ec8690 = 0;
    *(uint64_u *)&g_147ec86a0 = 0;
    *(uint32_u *)&g_147ec8620 = 0;
    *(uint32_u *)&g_147ec8670 = 0;
    *(uint128_u *)&g_147ec87c8 = 0;
    *(uint32_u *)&g_147ec8848 = 0;
    *(v256_u *)&g_147ec84f4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec856c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec87e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec87f4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8824 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8510 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8588 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec86c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec86e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8708 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8728 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8748 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8768 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec8788 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147ec87a8 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_147ec86b0 = 0;
    *(v256_u *)&g_147ec8818 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ec8850 = 127;
    *(uint64_u *)&g_147ec8858 = 127;
    sub_1407cc710(&g_147ec88a0);
    sub_1407cc710(&g_147ec88a8);
    sub_1407cc710(&g_147ec88b0);
    sub_1407cc710(&g_147ec88b8);
    sub_1407cc710(&g_147ec88c0);
    sub_1407cc710(&g_147ec88c8);
    sub_1407cc710(&g_147ec88d0);
    sub_1407cc710(&g_147ec88d8);
    sub_1407cc710(&g_147ec88e0);
    sub_1407cc710(&g_147ec88e8);
    sub_1407cc710(&g_147ec88f0);
    sub_1407cc710(&g_147ec88f8);
    sub_1407cc710(&g_147ec8900);
    sub_1407cc710(&g_147ec8908);
    sub_1407cc710(&g_147ec8910);
    sub_1407cc710(&g_147ec8918);
    sub_1407cc710(&g_147ec8920);
    sub_1407cc710(&g_147ec8928);
    sub_1407cc710(&g_147ec8930);
    sub_1407cc710(&g_147ec8938);
    atexit(sub_142e639d0);
    sub_1407cc710(&g_147ec8940);
    atexit(sub_142e63ad0);
    ((struct class_14638dbe0 *)((struct class_14638dbe0 *)&g_147ec8948))->ctor();
    atexit(sub_142e63cc0);
    ((struct class_14638dbe0 *)((struct class_14638dbe0 *)&g_147eca1c8))->ctor();
    atexit(sub_142e63cd0);
    sub_145ecd3b0();
    atexit(sub_142e63ce0);
    ((struct class_14638dbf0 *)((struct class_14638dbf0 *)&g_147ecd2c8))->ctor();
    atexit(sub_142e63ed0);
    ((struct class_14638dbf0 *)((struct class_14638dbf0 *)&g_147eceb48))->ctor();
    atexit(sub_142e63ee0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ed0460 = 0;
    *(uint64_u *)&g_147ed04d0 = 0;
    *(uint64_u *)&g_147ed04c0 = 0;
    *(uint64_u *)&g_147ed04e8 = 0;
    *(ptr_u *)&g_147ed03c8 = (void *)&g_14638dce0;
    *(ptr_u *)&g_147ed03e8 = (void *)&g_14638dce0;
    *(ptr_u *)&g_147ed0490 = (void *)sub_1458f3650;
    *(ptr_u *)&g_147ed0480 = (void *)sub_1458f36c0;
    *(uint128_u *)&g_147ed03d0 = 0;
    *(uint128_u *)&g_147ed03f0 = 0;
    *(ptr_u *)&g_147ed0408 = (void *)&g_14638dcf0;
    *(ptr_u *)&g_147ed0428 = (void *)&g_14638dcf0;
    *(ptr_u *)&g_147ed04a0 = (void *)sub_145d15400;
    *(ptr_u *)&g_147ed04b0 = (void *)sub_145d15460;
    *(uint128_u *)&g_147ed0410 = 0;
    *(uint128_u *)&g_147ed0430 = 0;
    *(ptr_u *)&g_147ed0468 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed04d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed04c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0470 = (void *)sub_1458f3730;
    *(uint64_u *)&g_147ed0478 = v9;
    *(ptr_u *)&g_147ed04f8 = (void *)sub_14592cc10;
    *(ptr_u *)&g_147ed04f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0488 = (void *)&g_147ed0470;
    *(ptr_u *)&g_147ed0498 = (void *)&g_147ed0480;
    *(ptr_u *)&g_147ed0508 = (void *)sub_14592cc60;
    *(ptr_u *)&g_147ed0518 = (void *)sub_14592cb80;
    *(ptr_u *)&g_147ed04a8 = (void *)&g_147ed0490;
    *(ptr_u *)&g_147ed04b8 = (void *)&g_147ed04a0;
    *(ptr_u *)&g_147ed0538 = (void *)sub_145d154c0;
    *(ptr_u *)&g_147ed0528 = (void *)sub_14592cb10;
    *(ptr_u *)&g_147ed0500 = (void *)&g_147ed04b0;
    *(ptr_u *)&g_147ed0510 = (void *)&g_147ed04f8;
    *(ptr_u *)&g_147ed0548 = (void *)sub_145d154d0;
    *(ptr_u *)&g_147ed0558 = (void *)sub_14592cac0;
    *(ptr_u *)&g_147ed0520 = (void *)&g_147ed0508;
    *(ptr_u *)&g_147ed0530 = (void *)&g_147ed0518;
    *(ptr_u *)&g_147ed0578 = (void *)sub_14592c8e0;
    *(ptr_u *)&g_147ed0568 = (void *)sub_14592c9a0;
    *(ptr_u *)&g_147ed0540 = (void *)&g_147ed0528;
    *(ptr_u *)&g_147ed0550 = (void *)&g_147ed0538;
    *(ptr_u *)&g_147ed0588 = (void *)sub_145d154e0;
    *(ptr_u *)&g_147ed0598 = (void *)sub_145d15540;
    *(ptr_u *)&g_147ed0560 = (void *)&g_147ed0548;
    *(ptr_u *)&g_147ed0570 = (void *)&g_147ed0558;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed0598;
    *(ptr_u *)&g_147ed0580 = (void *)&g_147ed0568;
    *(ptr_u *)&g_147ed0590 = (void *)&g_147ed0578;
    *(ptr_u *)&g_147ed05a0 = (void *)&g_147ed0588;
    *(uint64_u *)&g_147ed05b0 = 127;
    *(uint64_u *)&g_147ed05a8 = 0xffffffff00000000;
    *(uint32_u *)&g_147ed05b8 = 0;
    *(uint32_u *)&g_147ed05c4 = 1000;
    sub_145ecd590();
    atexit(sub_142e63ef0);
    *(uint64_u *)&g_147ed0670 = 0;
    *(uint64_u *)&g_147ed0680 = 0;
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ed0690 = 0;
    *(uint64_u *)&g_147ed06a0 = 0;
    *(uint64_u *)&g_147ed0610 = 0;
    *(uint64_u *)&g_147ed06b0 = 0;
    *(uint64_u *)&g_147ed06c0 = 0;
    *(uint64_u *)&g_147ed0620 = 0;
    *(uint64_u *)&g_147ed06d0 = 0;
    *(uint64_u *)&g_147ed06e0 = 0;
    *(uint64_u *)&g_147ed06f0 = 0;
    *(uint64_u *)&g_147ed0700 = 0;
    *(uint64_u *)&g_147ed0710 = 0;
    *(uint64_u *)&g_147ed0720 = 0;
    *(uint64_u *)&g_147ed07c0 = 0;
    *(uint32_u *)&g_147ed07c8 = 0;
    *(uint64_u *)&g_147ed07d0 = 0;
    *(uint32_u *)&g_147ed07d8 = 0;
    *(uint64_u *)&g_147ed07e0 = 0;
    *(uint32_u *)&g_147ed07e8 = 0;
    *(ptr_u *)&g_147ed0650 = (void *)sub_1459bcf10;
    *(ptr_u *)&g_147ed0640 = (void *)sub_1459bcf80;
    *(ptr_u *)&g_147ed0618 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed0678 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0688 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0698 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0628 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed06a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed06b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0630 = (void *)sub_1459bd000;
    *(ptr_u *)&g_147ed06c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed06d8 = (void *)sub_140004380;
    *(uint64_u *)&g_147ed0638 = v10;
    *(ptr_u *)&g_147ed0648 = (void *)&g_147ed0630;
    *(ptr_u *)&g_147ed06e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed06f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0658 = (void *)&g_147ed0640;
    *(ptr_u *)&g_147ed0708 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0718 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0728 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed0730 = (void *)sub_145a07210;
    *(ptr_u *)&g_147ed0738 = (void *)&g_147ed0650;
    *(ptr_u *)&g_147ed0750 = (void *)sub_145a072b0;
    *(ptr_u *)&g_147ed0740 = (void *)sub_145a07260;
    *(ptr_u *)&g_147ed0748 = (void *)&g_147ed0730;
    *(ptr_u *)&g_147ed0758 = (void *)&g_147ed0740;
    *(ptr_u *)&g_147ed0760 = (void *)sub_145a07150;
    *(ptr_u *)&g_147ed0770 = (void *)sub_145a070b0;
    *(ptr_u *)&g_147ed0768 = (void *)&g_147ed0750;
    *(ptr_u *)&g_147ed0778 = (void *)&g_147ed0760;
    *(ptr_u *)&g_147ed0790 = (void *)sub_145a07000;
    *(ptr_u *)&g_147ed0780 = (void *)sub_145a07100;
    *(ptr_u *)&g_147ed0788 = (void *)&g_147ed0770;
    *(ptr_u *)&g_147ed0798 = (void *)&g_147ed0780;
    *(ptr_u *)&g_147ed07a0 = (void *)sub_145d155a0;
    *(ptr_u *)&g_147ed07a8 = (void *)&g_147ed0790;
    *(ptr_u *)&g_147ed07b0 = (void *)sub_145a07300;
    *(ptr_u *)&g_147ed07b8 = (void *)&g_147ed07a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed07b0;
    return atexit(sub_142e63f00);
}
