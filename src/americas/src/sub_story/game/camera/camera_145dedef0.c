#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

int32_t sub_145dedef0(void *a1, void *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_988[132];
    uint8_t local_8f8[17];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)&local_988[32] = 0;
    *(uint128_t *)&local_988[16] = 0;
    *(uint32_u *)&local_988[44] = 0;
    *(uint8_t *)&local_988[48] = 0;
    *(uint64_u *)&local_988[36] = 0x41200000;
    *(uint128_u *)&local_988[56] = 0;
    *(uint64_u *)&local_988[80] = 0;
    *(ptr_u *)local_988 = (void *)&g_1466e1968;
    sub_1453e9f50();
    sub_1453e9f50();
    *(uint64_u *)&local_988[72] = a4;
    *(uint64_u *)&local_988[8] = v2;
    *(uint8_t *)&local_988[44] = 1;
    *(uint128_t *)&local_988[96] = *(uint128_t *)a1;
    *(uint128_t *)&local_988[112] = *(uint128_t *)a2;
    *(uint32_u *)&local_988[128] = a3;
    *(uint8_t *)&local_988[88] = v1 | 4;
    *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
    *(uint8_t *)&local_8f8[16] = 20;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_141cbd500(local_8d8);
    *(ptr_u *)local_8f8 = (void *)&g_1466e1950;
    v3 = sub_140fef080(local_8f8, local_988);
    *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v4 = *(uint64_u *)&local_8d8[1576];
    if ((uint64_t)local_2a8 != v4 && v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    return v3;
}
