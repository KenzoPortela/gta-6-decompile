#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4270.h"

int8_t sub_141da8400(struct class_1465b5740 *a1)
{
    uint32_t v1, v4, v6;
    int8_t v2;
    uint64_t v3;
    uint16_t v5;
    uint8_t local_f8[40];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[18];
    uint8_t local_ae[134];

    sub_140004b40(&g_149a61160);
    v1 = a1->f0x54_32;
    sub_144d9dab0(&g_149a61160);
    if (v1 != -1) {
        return 0;
    }
    a1->f0x5d_8 = 0;
    v2 = *(uint8_t *)&g_149a612d7;
    v3 = *(uint64_u *)&g_149a612c0;
    local_d0 = *(uint32_u *)&g_149a612b8;
    local_c8 = v3;
    if (v2 > -1) {
        sub_1401bd1f0(local_c0, *(uint64_u *)&g_149a612c8, *(uint16_u *)&g_149a612d0);
    } else {
        *(uint128_u *)local_c0 = *(uint128_u *)&g_149a612c8;
    }
    v4 = *(uint32_u *)&g_149a612d8;
    v5 = (uint16_t)v4 < 127 ? v4 : 127;
    memcpy(local_ae, &g_149a612da, v5);
    *(uint8_t *)(local_f8 + v5 + 74) = 0;
    *(uint16_u *)&local_c0[16] = v5;
    sub_145dc4270(&local_c8, "-1");
    v6 = (uint32_t)sub_145b93cb0(0x1801000a, &local_d0, 0, 3);
    a1->f0x54_32 = v6;
    if (v6 != -1) {
        sub_1403c9020(local_c0);
        return 1;
    }
    sub_1457d1ec0(&g_146cb48d0, 1, 213, 0x494cc526);
    sub_1403c9020(local_c0);
    sub_140004b40(&g_149a61160);
    sub_1441f30a0(a1);
    sub_144d9dab0(&g_149a61160);
    return 0;
}
