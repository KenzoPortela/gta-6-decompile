#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbeb00.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/scene/scene_14101be30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95620.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4e80.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

void sub_145bbeb00(void)
{
    sub_141dc4e80(&g_14a4dc080);
    sub_141dc4e80(&g_14a6fc7e0);
    *(uint64_u *)&g_14a91cf40 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a91cf58 = 0x41200000;
    *(uint8_t *)&g_14a91cf70 = 0;
    *(uint8_t *)&g_14a91cf74 = 0;
    *(uint64_u *)&g_14a91cf78 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a91cf90 = 0x41200000;
    *(uint8_t *)&g_14a91cfa8 = 0;
    *(uint8_t *)&g_14a91cfac = 0;
    sub_141dc4d50(&g_14a91cfb0);
    sub_141dc4d50(&g_14a91d040);
    sub_141dc4d50(&g_14a91d0d0);
    sub_141dc4d50(&g_14a91d160);
    sub_141dc4d50(&g_14a91d1f0);
    sub_141dc4d50(&g_14a91d280);
    *(uint64_u *)&g_14a91d320 = 0;
    *(uint32_u *)&g_14a91d328 = 0;
    *(uint64_u *)&g_14a91d388 = 0;
    *(uint32_u *)&g_14a91d390 = 0;
    *(uint64_u *)&g_14a91d3a8 = 0x200000002;
    *(uint32_u *)&g_14a91d3b0 = 63;
    *(uint32_u *)&g_14a91d448 = 0;
    *(uint32_u *)&g_14a91d720 = 0;
    *(v256_u *)&g_14a91d3b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d3c4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d3e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d3f4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d418 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d424 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d45c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d48c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d480 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d4bc = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d4b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d4ec = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d4e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d51c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d510 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d54c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d540 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d57c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d5ac = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d5a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d5dc = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d5d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d60c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d63c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d66c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d660 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d69c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d6cc = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d6c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d6fc = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a91d6f0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a91d728 = 15;
    *(uint32_u *)&g_14a91d740 = 0;
    *(uint32_u *)&g_14a91d748 = 0xbf800000;
    *(uint64_u *)&g_14a91d780 = 0;
    *(uint32_u *)&g_14a91d788 = 0;
    *(uint64_u *)&g_14a91d790 = 0;
    *(uint32_u *)&g_14a91d798 = 0;
    *(uint64_u *)&g_14a91d7a0 = 0;
    *(uint32_u *)&g_14a91d7a8 = 0;
    *(uint32_u *)&g_14a91d7b4 = 0;
    *(uint128_u *)&g_14a91d74c = 0;
    *(uint128_u *)&g_14a91d76c = 0;
    *(uint128_t *)&g_14a91d760 = 0;
    *(uint32_u *)&g_14a91d7b0 = 256;
    *(uint32_u *)&g_14a91efc4 = 0;
    *(uint32_u *)&g_14a91efc0 = 256;
    *(uint32_u *)&g_14a920fd4 = 0;
    *(uint32_u *)&g_14a920fd0 = 256;
    *(uint64_u *)&g_14a9227d8 = 0;
    *(uint32_u *)&g_14a9227e0 = 0;
    *(uint64_u *)&g_14a922860 = 0;
    *(uint32_u *)&g_14a922868 = 0;
    *(uint64_u *)&g_14a922870 = 0;
    *(uint32_u *)&g_14a922878 = 0;
    *(uint64_u *)&g_14a922880 = 0;
    *(uint32_u *)&g_14a922888 = 0;
    *(uint64_u *)&g_14a922890 = 0;
    *(uint32_u *)&g_14a922898 = 0;
    *(uint64_u *)&g_14a9228a0 = 0;
    *(uint32_u *)&g_14a9228a8 = 0;
    *(uint32_u *)&g_14a9228b8 = 0;
    *(uint64_u *)&g_14a9228c0 = 127;
    *(uint64_u *)&g_14a9228c8 = 127;
    *(uint16_u *)&g_14a9228f0 = 0;
    *(uint32_u *)&g_14a9228f4 = 0;
    *(uint8_t *)&g_14a922900 = 0;
    *(uint32_u *)&g_14a922904 = 0;
    *(uint32_u *)&g_14a922934 = 0;
    *(v256_u *)&g_14a922910 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14a922930 = 0;
    *(v256_u *)&g_14a922940 = v256(0, 0, 0, 0);
    sub_145bbeec0();
    *(uint128_t *)&g_14a922a10 = 0;
    *(uint32_u *)&g_14a922a50 = 0x3fffff;
    *(uint64_u *)&g_14a922a20 = 0;
    *(uint128_t *)&g_14a9228e0 = 0;
    *(uint16_u *)&g_14a922a28 = 255;
    *(uint64_u *)&g_14a922a30 = 0;
    *(uint128_t *)&g_14a922a40 = 0;
    *(uint8_t *)&g_147ec8860 = 0;
    *(v256_u *)&g_14a922a58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922a68 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a91d448 = 3;
    *(uint32_u *)&g_14a91d720 = 3;
    return;
}

void sub_145bbeec0(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146168c00;
    *(uint64_u *)&g_14a922960 = 0xffffffff00000000;
    *(uint64_u *)((void *)&g_14a922960 + 8) = 0xffffffff;
    *(uint64_u *)&g_14a922970 = 0xffffffffffffffff;
    *(uint128_u *)&g_14a922978 = 0;
    *(v256_u *)&g_14a922988 = v1;
    *(uint64_u *)&g_14a9229a8 = 0x300000000;
    *(uint64_u *)((void *)&g_14a9229a8 + 8) = 0;
    *(uint64_u *)&g_14a9229b8 = 3;
    *(uint32_u *)&g_14a9229c0 = 0;
    sub_14084ab30(); return;
}
