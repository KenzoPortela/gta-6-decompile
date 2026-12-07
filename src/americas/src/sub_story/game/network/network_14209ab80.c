#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209ab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b680.h"
#include "americas/src/sub_story/game/network/network_140d3af00.h"
#include "americas/src/sub_story/game/network/network_140e1df10.h"
#include "americas/src/sub_story/game/renderer/renderer_141199390.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7d50.h"
#include "americas/src/sub_story/game/network/network_1416e74c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f60.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f79c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f10.h"
#include "americas/src/sub_story/game/network/network_141957cb0.h"
#include "americas/src/sub_story/game/network/network_141b5cfe0.h"
#include "americas/src/sub_story/game/system/system_141b7db10.h"
#include "americas/src/sub_story/game/network/network_143dfdb80.h"
#include "americas/src/sub_story/game/network/network_143e00220.h"
#include "americas/src/sub_story/game/network/network_143e00260.h"
#include "americas/src/sub_story/game/network/network_143e00300.h"
#include "americas/src/sub_story/game/network/network_143e004d0.h"
#include "americas/src/sub_story/game/network/network_143e00750.h"
#include "americas/src/sub_story/game/network/network_143e007e0.h"
#include "americas/src/sub_story/game/control/control_1452853e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_1458509b0.h"
#include "americas/src/sub_story/game/animation/animation_145942f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a82a0.h"
#include "americas/src/sub_story/game/audio/audio_145a859b0.h"

void sub_14209ab80(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a1;
    if (*(int32_u *)&g_1498c92c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c92c0);
        if (*(uint32_u *)&g_1498c92c0 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498c8d44 + v1) = 0;
                *(uint64_u *)(g_1498c8d54 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498c8d5c + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1404);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498c92c0, 0, 255);
        }
    }
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c8d60, 0x5a6cb308, local_50, 0x80000006, 1, 1, sub_143e00240, 0);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c8d80, 0x5a6cb308, local_50, 0x80000006, 2, 1, sub_1452853e0, 0);
    *(uint64_u *)local_50 = 3510;
    sub_14129d500(&g_1498c8da0, 0x5a6cb308, local_50, 0x80000006, 3, 1, sub_141199390, 0);
    *(uint64_u *)local_50 = 0x6db6;
    sub_14129d500(&g_1498c8dc0, 0x5a6cb308, local_50, 0x80000006, 4, 1, sub_141957cb0, 0);
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c8de0, 0x5a6cb308, local_50, 0x80000006, 1, 1, sub_1459a82a0, 0);
    *(uint64_u *)local_50 = 3510;
    sub_14129d500(&g_1498c8e00, 0x28883f10, local_50, 0x80000006, 3, 1, sub_141b5cfe0, 4);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c8e20, 0x82782f9a, local_50, 0x80000011, 2, 1, sub_140e1df10, 0);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c8e40, 0xbed37a21, local_50, 0x80000011, 2, 1, sub_1458509b0, 0);
    *(uint64_u *)local_50 = 49;
    sub_14129d500(&g_1498c8e60, 0x1f109ceb, local_50, 0x80000011, 1, 1, sub_14078b680, 0);
    *(uint64_u *)local_50 = 49;
    sub_14129d500(&g_1498c8e80, 0xcd09522c, local_50, 0x80000011, 1, 1, sub_140d3af00, 0);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c8ea0, 0x41e19ac7, local_50, 0x80000006, 2, 1, sub_143e00280, 0);
    *(uint64_u *)local_50 = 3510;
    sub_14129d500(&g_1498c8ec0, 0x41e19ac7, local_50, 0x80000006, 3, 1, sub_143e003e0, 0);
    *(uint64_u *)local_50 = 0x6db6;
    sub_14129d500(&g_1498c8ee0, 0x41e19ac7, local_50, 0x80000006, 4, 1, sub_143e00600, 0);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c8f00, 0x41e19ac7, local_50, 0x80000006, 2, 1, sub_1418f79c0, 0);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c8f20, 0x66548879, local_50, 0x80000006, 2, 1, sub_1416e74c0, 0);
    *(uint64_u *)local_50 = 49;
    sub_14129d500(&g_1498c8f40, 0xed9ab3da, local_50, 0x8000000b, 1, 1, sub_141760f60, 20);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c8f60, 0xfa15a6e7, local_50, 0x80000011, 2, 1, sub_141900f10, 20);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c8f80, 0xfa15a6e7, local_50, 0x80000011, 2, 1, sub_143e007b0, 4);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c8fa0, 0xfa15a6e7, local_50, 0x80000011, 2, 1, sub_143e007b0, 0);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c8fc0, 0x849df3c6, local_50, 0x80000006, 2, 1, sub_143e00820, 4);
    *(uint64_u *)local_50 = 118;
    sub_14129d500(&g_1498c8fe0, 0x849df3c6, local_50, 0x80000006, 2, 1, sub_143e00870, 4);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c9000, 0x8690e500, local_50, 0x80000006, 2, 1, sub_143e008e0, 4);
    *(uint64_u *)local_50 = 118;
    sub_14129d500(&g_1498c9020, 0x8690e500, local_50, 0x80000006, 2, 1, sub_143e00930, 4);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c9040, 0xcc754ddb, local_50, 0x80000006, 2, 1, sub_143e009c0, 4);
    *(uint64_u *)local_50 = 118;
    sub_14129d500(&g_1498c9080, 0xcc754ddb, local_50, 0x80000006, 2, 1, sub_143e00a40, 4);
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c9060, 0xcc754ddb, local_50, 0x80000006, 1, 1, sub_143e00a80, 4);
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c90c0, 0xecd6fa23, local_50, 0x80000014, 1, 1, sub_143e00ab0, 4);
    *(uint64_u *)local_50 = 630;
    sub_14129d500(&g_1498c90e0, 0xecd6fa23, local_50, 0x80000014, 3, 1, sub_143e00b30, 4);
    *(uint64_u *)local_50 = 118;
    sub_14129d500(&g_1498c9100, 0x427836f0, local_50, 0x80000006, 2, 1, sub_143e00b70, 4);
    *(uint64_u *)local_50 = 630;
    sub_14129d500(&g_1498c9120, 0x427836f0, local_50, 0x80000006, 3, 1, sub_145942f00, 4);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c9140, 0xe1d4c673, local_50, 0x8000000b, 2, 1, sub_1412b7d50, 20);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c9160, 0xb99e1747, local_50, 0x80000011, 2, 1, sub_143e00be0, 4);
    *(uint64_u *)local_50 = 433;
    sub_14129d500(&g_1498c9180, 0xf70f4660, local_50, 0x80000011, 2, 1, sub_1418a98d0, 4);
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c91a0, 0xd86b0f16, local_50, 0x80000006, 1, 1, sub_143e00cc0, 4);
    *(uint64_u *)local_50 = 54;
    sub_14129d500(&g_1498c91c0, 0x24f792dd, local_50, 0x80000006, 1, 1, sub_143e00d90, 4);
    *(uint64_u *)local_50 = 5046;
    sub_14129d500(&g_1498c91e0, 0xcd15151b, local_50, 0x80000014, 4, 1, sub_143e00e70, 4);
    *(uint64_u *)local_50 = 950;
    sub_14129d500(&g_1498c9200, 0xcd15151b, local_50, 0x80000014, 3, 1, sub_145a859b0, 4);
    *(uint64_u *)local_50 = 630;
    sub_14129d500(&g_1498c9220, 0xcd15151b, local_50, 0x80000014, 3, 1, sub_141b7db10, 4);
    *(uint64_u *)local_50 = 950;
    sub_14129d500(&g_1498c9240, 0xcd15151b, local_50, 0x80000014, 3, 1, sub_143e00f40, 4);
    *(uint64_u *)local_50 = 438;
    sub_14129d500(&g_1498c9260, 0xcd15151b, local_50, 0x80000014, 2, 1, sub_143e01010, 4);
    *(uint64_u *)local_50 = 78;
    sub_14129d500(&g_1498c92a0, 0x1697fa33, local_50, 0x80000006, 2, 1, sub_143e01080, 0);
    *(uint64_u *)local_50 = 113;
    sub_14129d500(&g_1498c90a0, 0xc72d46b0, local_50, 0x80000012, 2, 1, sub_143e010d0, 4);
    *(uint64_u *)local_50 = 49;
    sub_14129d500(&g_1498c9280, 0x70b873f8, local_50, 0x8000000b, 1, 1, sub_143dfdb80, 4);
    *(uint64_u *)*(uint64_u *)&local_50[8] = 5;
    return;
}
