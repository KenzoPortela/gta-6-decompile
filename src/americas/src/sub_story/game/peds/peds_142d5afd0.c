#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_142d5afd0(struct s_142d5afd0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_142d5afd0_32 *v2;
    uint8_t v3;
    struct s_142d5afd0_33 *v4;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v2 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)a2;
    if (v2 == NULL) {
        sub_141774370(a1, local_1e8, 0);
    } else {
        v3 = v2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        if ((uint8_t)sub_141774370(a1, local_1e8, 0) != 0) {
            sub_142d46710(a1, v2, *(uint32_u *)&local_c8[16]);
            sub_142d51750(a1->f0x9c_32, v2);
        }
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
