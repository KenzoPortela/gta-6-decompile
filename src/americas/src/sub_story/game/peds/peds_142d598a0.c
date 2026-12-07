#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d598a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/task/ai_142d16310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int32_t sub_142d598a0(struct s_140fbd330_0 *a1, struct s_142d598a0_1 *a2, struct s_14546b690_1 *a3, uint32_t a4)
{
    struct s_142d598a0_32 *v1;
    uint8_t v2;
    struct s_142d598a0_33 *v3;
    uint32_t v4, v6;
    uint64_t v5, v7;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_141bd5c10() == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (*(uint64_u *)&g_147c31f48 == (uint64_t)a3) {
        return 0;
    }
    v1 = (struct s_142d598a0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x54c_8 & 0x10) != 0) {
        return 0;
    }
    sub_1407d1e30(local_208);
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[23] = 1;
    *(uint8_t *)&local_208[25] = 1;
    *(uint8_t *)&local_208[17] = 1;
    *(uint32_u *)&local_e8[16] = (uint8_t)a4 != 0 ? (uint32_t)0xcbb6366 : 0x196e8043;
    v5 = sub_140fbd330(a1, local_208);
    v6 = v5;
    if ((uint8_t)v5 != 0) {
        sub_14546b690(&g_147c31f48, a3);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] == 0) {
        return v6;
    }
    v7 = *(uint64_u *)&local_208[216];
    if (v7 == 0) {
        return v6;
    }
    sub_144d9c130(v7);
    return v6;
}
