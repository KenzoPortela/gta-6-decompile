#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c6f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1456c6f20(void *a1, struct s_1456c6f80_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1456c6f80(sub_144eb3750(*(uint32_u *)(*(uint64_u *)a1 + 156)), a2, a3 != 1 ? (uint32_t)(a3 != 2) + 1 : 0);
    if ((uint8_t)v1 != 0) {
        sub_140520ed0(a1, 14);
    }
    return v1;
}

int32_t sub_1456c6f80(struct s_141774370_0 *a1, struct s_1456c6f80_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1456c6f80_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_1407d1e30(local_1f8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[16] = 1;
    *(uint32_u *)&local_d8[16] = a3 != 2 ? (a3 == 1 ? (uint32_t)0xba074c0f : 0x752b0336) : 0x3cb2a148;
    v4 = sub_141774370(a1, local_1f8, 0);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v5 = *(uint64_u *)&local_1f8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return v4;
}
