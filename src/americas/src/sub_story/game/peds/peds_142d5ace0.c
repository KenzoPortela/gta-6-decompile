#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d5ace0(struct s_1459d6e40_0 *a1, struct s_142d5ace0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_142d5ace0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_1407d1e30(local_1f8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (a3 == 0xa7cc1e8b) {
        v4 = 0x5787ffc4;
    } else if (a3 == 0xbb4fb459) {
        v4 = 0xca93319b;
    } else {
        if (a3 != 0xf9dbf938) goto L_b3;
        v4 = 0xb4bd1712;
    }
    *(uint32_u *)&local_d8[16] = v4;
    sub_1459d6e40(a1, local_1f8);
L_b3:
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v5 = *(uint64_u *)&local_1f8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
