#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14229a240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/script/script_1422a2b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14229a240(struct class_14619bac0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141c86590_16 *v2;
    uint64_t v4, v9, v13, v15;
    struct s_14229a240_34 *v5;
    struct s_14229a240_36 *v6;
    uint16_t v7;
    void *v8, *v10;
    struct s_14229a240_37 *v11;
    struct s_14229a240_38 *v12, *v14;
    uint8_t local_69[9];
    uint8_t local_60[32];

    if (*(int32_u *)&g_147455e78 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455e78);
        if (*(uint32_u *)&g_147455e78 == -1) {
            *(uint32_u *)&g_147455e74 = *(uint32_u *)(sub_144d9eda0() + 0x1670c);
            sub_1455db934(&g_147455e78);
        }
    }
    v1 = *(uint32_u *)&g_147455e74;
    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2b90;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_1421c3a50(v1, local_60, (void *)a1 + 1504, 0xd09bd100);
    v3 = a1->f0x3c_32;
    *(ptr_u *)&local_69[1] = v2;
    v4 = v3 - 1;
    v5 = *(ptr_u *)(a1->f0x40_64 + (v4 << 3));
    v6 = (struct s_14229a240_36 *)sub_144f2e340(*(uint64_u *)(v5->f0x80_64 + 32), v5->f0x88_32);
    v7 = v6->f0xf08_16;
    v8 = (void *)v6->f0xf00_64;
    if (v7 != v6->f0xf0a_16) {
        v9 = v7;
        v10 = v8;
    } else {
        v10 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + 32);
        if (v7 != 0) {
            memcpy(v10, v8, (uint32_t)v7 << 3);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v6->f0xf0a_16 = v7 + 4;
        v6->f0xf00_64 = (uint64_t)v10;
        v9 = v6->f0xf08_16;
        v4 = a1->f0x3c_32 - 1;
    }
    v6->f0xf08_16 = v9 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v9 << 3)) = a2;
    v5->f0xf6_8 = 1;
    v11 = *(ptr_u *)(a1->f0x40_64 + (v4 << 3));
    v11->f0xf4_8 = 0;
    v12 = (struct s_14229a240_38 *)v11->f0xe8_64;
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_14229a240_38 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_140004870;
        v14->f0x58_64 = (uint64_t)sub_140004380;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    v11->f0xe8_64 = (uint64_t)v14;
    v15 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v15 = *(uint32_u *)v15 & 0xffff7fff;
    return *(uint64_u *)&local_69[1];
}
