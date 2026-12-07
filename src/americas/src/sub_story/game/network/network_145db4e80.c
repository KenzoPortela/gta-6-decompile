#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db4e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141111230.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfe820.h"
#include "americas/src/sub_story/game/network/network_143dfe890.h"
#include "americas/src/sub_story/game/network/network_143dfe8e0.h"
#include "americas/src/sub_story/game/network/network_143dfe9b0.h"
#include "americas/src/sub_story/game/network/network_143dfeb70.h"
#include "americas/src/sub_story/game/network/network_143dfeba0.h"
#include "americas/src/sub_story/game/network/network_143dfebf0.h"
#include "americas/src/sub_story/game/network/network_143dfec30.h"
#include "americas/src/sub_story/game/network/network_143dfec70.h"
#include "americas/src/sub_story/game/network/network_143dfecd0.h"
#include "americas/src/sub_story/game/network/network_143dfed50.h"
#include "americas/src/sub_story/game/animation/animation_143dfeda0.h"
#include "americas/src/sub_story/game/peds/peds_143dfeec0.h"
#include "americas/src/sub_story/game/network/network_143dfeef0.h"
#include "americas/src/sub_story/game/network/network_143dfef40.h"
#include "americas/src/sub_story/game/network/network_143dfef80.h"
#include "americas/src/sub_story/game/network/network_143dfefc0.h"
#include "americas/src/sub_story/game/network/network_143dff020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145887080.h"
#include "americas/src/sub_story/game/peds/peds_14598e000.h"

void sub_145db4e80(void)
{
    uint64_t local_30;

    if (*(int32_u *)&g_1498c8200 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8200);
        if (*(uint32_u *)&g_1498c8200 == -1) {
            *(uint64_u *)&g_1498c80b0 = 0xffff0000;
            *(uint128_t *)&g_1498c80a0 = 0;
            *(uint32_u *)&g_1498c80b8 = 0xffffffff;
            *(uint128_u *)&g_1498c80bc = 0;
            *(uint64_u *)&g_1498c80ca = 0;
            *(uint32_u *)&g_1498c80d2 = 0xffff;
            *(uint16_u *)&g_1498c80d6 = 0;
            *(uint32_u *)&g_1498c80d8 = 0xffffffff;
            *(uint128_u *)&g_1498c80dc = 0;
            *(uint64_u *)&g_1498c80ea = 0;
            *(uint32_u *)&g_1498c80f2 = 0xffff;
            *(uint16_u *)&g_1498c80f6 = 0;
            *(uint32_u *)&g_1498c80f8 = 0xffffffff;
            *(uint128_u *)&g_1498c80fc = 0;
            *(uint64_u *)&g_1498c810a = 0;
            *(uint32_u *)&g_1498c8112 = 0xffff;
            *(uint16_u *)&g_1498c8116 = 0;
            *(uint32_u *)&g_1498c8118 = 0xffffffff;
            *(uint64_u *)&g_1498c812a = 0;
            *(uint128_u *)&g_1498c811c = 0;
            *(uint32_u *)&g_1498c8132 = 0xffff;
            *(uint16_u *)&g_1498c8136 = 0;
            *(uint32_u *)&g_1498c8138 = 0xffffffff;
            *(uint64_u *)&g_1498c814a = 0;
            *(uint128_u *)&g_1498c813c = 0;
            *(uint32_u *)&g_1498c8152 = 0xffff;
            *(uint16_u *)&g_1498c8156 = 0;
            *(uint32_u *)&g_1498c8158 = 0xffffffff;
            *(uint64_u *)&g_1498c816a = 0;
            *(uint128_u *)&g_1498c815c = 0;
            *(uint32_u *)&g_1498c8172 = 0xffff;
            *(uint16_u *)&g_1498c8176 = 0;
            *(uint32_u *)&g_1498c8178 = 0xffffffff;
            *(uint128_u *)&g_1498c817c = 0;
            *(uint64_u *)&g_1498c818a = 0;
            *(uint32_u *)&g_1498c8192 = 0xffff;
            *(uint16_u *)&g_1498c8196 = 0;
            *(uint32_u *)&g_1498c8198 = 0xffffffff;
            *(uint64_u *)&g_1498c81aa = 0;
            *(uint128_u *)&g_1498c819c = 0;
            *(uint32_u *)&g_1498c81b2 = 0xffff;
            *(uint16_u *)&g_1498c81b6 = 0;
            *(uint32_u *)&g_1498c81b8 = 0xffffffff;
            *(uint64_u *)&g_1498c81ca = 0;
            *(uint128_u *)&g_1498c81bc = 0;
            *(uint32_u *)&g_1498c81d2 = 0xffff;
            *(uint16_u *)&g_1498c81d6 = 0;
            *(uint32_u *)&g_1498c81d8 = 0xffffffff;
            *(uint64_u *)&g_1498c81ea = 0;
            *(uint128_u *)&g_1498c81dc = 0;
            *(uint32_u *)&g_1498c81f2 = 0xffff;
            *(uint16_u *)&g_1498c81f6 = 0;
            *(uint64_u *)&g_1498c81f8 = 0xffffffff;
            sub_1455db934(&g_1498c8200);
        }
    }
    local_30 = 46;
    sub_14129d500(&g_1498c80a0, 0x5d09fe4c, &local_30, 0x80000006, 1, 1, sub_145887080, 84);
    local_30 = 41;
    sub_14129d500(&g_1498c80c0, 0xed9ab3da, &local_30, 0x8000000b, 1, 1, sub_143dfed70, 84);
    local_30 = 425;
    sub_14129d500(&g_1498c80e0, 0xfa15a6e7, &local_30, 0x80000011, 2, 1, sub_14598e000, 84);
    local_30 = 425;
    sub_14129d500(&g_1498c8180, 0xe1d4c673, &local_30, 0x8000000b, 2, 1, sub_143dfee90, 84);
    local_30 = 233;
    sub_14129d500(&g_1498c81a0, 0xe1d4c673, &local_30, 0x8000000b, 2, 1, sub_141111230, 84);
    local_30 = 25;
    sub_14129d500(&g_1498c8100, 0x2a7a1e68, &local_30, 0x80000011, 1, 1, sub_143dfeec0, 0);
    local_30 = 25;
    sub_14129d500(&g_1498c8120, 0x619c9e80, &local_30, 0x80000011, 1, 1, sub_143dfef10, 0);
    local_30 = 25;
    sub_14129d500(&g_1498c8140, 0x9d1cf92a, &local_30, 0x80000011, 1, 1, sub_143dfef50, 0);
    local_30 = 25;
    sub_14129d500(&g_1498c8160, 0xf3b7b428, &local_30, 0x80000011, 1, 1, sub_143dfef90, 0);
    local_30 = 51;
    sub_14129d500(&g_1498c81c0, 0x6728c691, &local_30, 0x8000000f, 1, 1, sub_143dfeff0, 0);
    local_30 = 369;
    sub_14129d500(&g_1498c81e0, 0x31f3b4b8, &local_30, 0x80000011, 2, 1, sub_143dff070, 0);
    return;
}

void sub_145db5310(void)
{
    uint64_t local_30;

    if (*(int32_u *)&g_1498c8370 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8370);
        if (*(uint32_u *)&g_1498c8370 == -1) {
            *(uint64_u *)&g_1498c8220 = 0xffff0000;
            *(uint128_t *)&g_1498c8210 = 0;
            *(uint32_u *)&g_1498c8228 = 0xffffffff;
            *(uint128_u *)&g_1498c822c = 0;
            *(uint64_u *)&g_1498c823a = 0;
            *(uint32_u *)&g_1498c8242 = 0xffff;
            *(uint16_u *)&g_1498c8246 = 0;
            *(uint32_u *)&g_1498c8248 = 0xffffffff;
            *(uint128_u *)&g_1498c824c = 0;
            *(uint64_u *)&g_1498c825a = 0;
            *(uint32_u *)&g_1498c8262 = 0xffff;
            *(uint16_u *)&g_1498c8266 = 0;
            *(uint32_u *)&g_1498c8268 = 0xffffffff;
            *(uint128_u *)&g_1498c826c = 0;
            *(uint64_u *)&g_1498c827a = 0;
            *(uint32_u *)&g_1498c8282 = 0xffff;
            *(uint16_u *)&g_1498c8286 = 0;
            *(uint32_u *)&g_1498c8288 = 0xffffffff;
            *(uint64_u *)&g_1498c829a = 0;
            *(uint128_u *)&g_1498c828c = 0;
            *(uint32_u *)&g_1498c82a2 = 0xffff;
            *(uint16_u *)&g_1498c82a6 = 0;
            *(uint32_u *)&g_1498c82a8 = 0xffffffff;
            *(uint64_u *)&g_1498c82ba = 0;
            *(uint128_u *)&g_1498c82ac = 0;
            *(uint32_u *)&g_1498c82c2 = 0xffff;
            *(uint16_u *)&g_1498c82c6 = 0;
            *(uint32_u *)&g_1498c82c8 = 0xffffffff;
            *(uint64_u *)&g_1498c82da = 0;
            *(uint128_u *)&g_1498c82cc = 0;
            *(uint32_u *)&g_1498c82e2 = 0xffff;
            *(uint16_u *)&g_1498c82e6 = 0;
            *(uint32_u *)&g_1498c82e8 = 0xffffffff;
            *(uint128_u *)&g_1498c82ec = 0;
            *(uint64_u *)&g_1498c82fa = 0;
            *(uint32_u *)&g_1498c8302 = 0xffff;
            *(uint16_u *)&g_1498c8306 = 0;
            *(uint32_u *)&g_1498c8308 = 0xffffffff;
            *(uint64_u *)&g_1498c831a = 0;
            *(uint128_u *)&g_1498c830c = 0;
            *(uint32_u *)&g_1498c8322 = 0xffff;
            *(uint16_u *)&g_1498c8326 = 0;
            *(uint32_u *)&g_1498c8328 = 0xffffffff;
            *(uint64_u *)&g_1498c833a = 0;
            *(uint128_u *)&g_1498c832c = 0;
            *(uint32_u *)&g_1498c8342 = 0xffff;
            *(uint16_u *)&g_1498c8346 = 0;
            *(uint32_u *)&g_1498c8348 = 0xffffffff;
            *(uint64_u *)&g_1498c835a = 0;
            *(uint128_u *)&g_1498c834c = 0;
            *(uint32_u *)&g_1498c8362 = 0xffff;
            *(uint16_u *)&g_1498c8366 = 0;
            *(uint64_u *)&g_1498c8368 = 0xffffffff;
            sub_1455db934(&g_1498c8370);
        }
    }
    local_30 = 46;
    sub_14129d500(&g_1498c8210, 0x5d09fe4c, &local_30, 0x80000006, 1, 1, sub_143dfe860, 84);
    local_30 = 41;
    sub_14129d500(&g_1498c8230, 0xed9ab3da, &local_30, 0x8000000b, 1, 1, sub_143dfe8b0, 84);
    local_30 = 425;
    sub_14129d500(&g_1498c8250, 0xfa15a6e7, &local_30, 0x80000011, 2, 1, sub_143dfe980, 84);
    local_30 = 425;
    sub_14129d500(&g_1498c82f0, 0xe1d4c673, &local_30, 0x8000000b, 2, 1, sub_143dfea90, 84);
    local_30 = 297;
    sub_14129d500(&g_1498c8310, 0xe1d4c673, &local_30, 0x8000000b, 2, 1, sub_143dfeb20, 84);
    local_30 = 33;
    sub_14129d500(&g_1498c8270, 0x2a7a1e68, &local_30, 0x80000011, 1, 1, sub_143dfeb70, 0);
    local_30 = 33;
    sub_14129d500(&g_1498c8290, 0x619c9e80, &local_30, 0x80000011, 1, 1, sub_143dfebc0, 0);
    local_30 = 33;
    sub_14129d500(&g_1498c82b0, 0x9d1cf92a, &local_30, 0x80000011, 1, 1, sub_143dfec00, 0);
    local_30 = 33;
    sub_14129d500(&g_1498c82d0, 0xf3b7b428, &local_30, 0x80000011, 1, 1, sub_143dfec40, 0);
    local_30 = 52;
    sub_14129d500(&g_1498c8330, 0x6728c691, &local_30, 0x80000010, 1, 1, sub_143dfeca0, 0);
    local_30 = 369;
    sub_14129d500(&g_1498c8350, 0x31f3b4b8, &local_30, 0x80000011, 2, 1, sub_143dfed20, 0);
    return;
}
