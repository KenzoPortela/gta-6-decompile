#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d527b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141935bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_142d527b0(struct s_140fbd330_0 *a1, struct s_142d527b0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d527b0_32 *v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f70) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v1;
    *(uint32_u *)&local_c8[16] = 0x613f6ba2;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_1e8[140] = 1;
    *(uint8_t *)&local_c8[172] = 1;
    if ((uint8_t)sub_140fbd330(a1, local_1e8) != 0) {
        sub_141774140(&g_147c31f70, *(uint32_u *)&g_14a94b38c, *(uint32_u *)&g_14a94b074);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
