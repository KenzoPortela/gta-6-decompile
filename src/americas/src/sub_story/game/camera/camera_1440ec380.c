#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ec380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"

int8_t sub_1440ec380(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[162];

    local_110 = 0;
    sub_1401bd1f0(local_108, 0, 0);
    sub_1401bd1f0(local_f8, 0, 0);
    sub_1401bd1f0(local_e8, 0, 0);
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[144] = 0;
    *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[152] = 0xbf800000bf800000;
    *(uint16_u *)&local_d8[160] = 0;
    v1 = sub_1440ebad0(&g_14aad5e08, a1, &local_110);
    v2 = (uint8_t)v1 & *(uint8_t *)&local_d8[161];
    sub_1403c9020(local_d8);
    sub_1403c9020(local_e8);
    sub_1403c9020(local_f8);
    sub_1403c9020(local_108);
    return v2;
}
