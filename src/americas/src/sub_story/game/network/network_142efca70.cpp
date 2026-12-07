#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142efca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/stats/stats_145ecf6d0.h"

void sub_142efca70(struct s_142efca70_0 *a1)
{
    uint64_t v1, v5, v6, v7, v10, v11, v15, v16;
    struct s_142efca70_32 *v2;
    uint32_t v3, v4;
    uint8_t v8;
    void *v9, *v14, *v18;
    struct s_142efca70_33 *v12;
    uint16_t v13;
    struct s_142efca70_34 *v17;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[180];

    if (a1 == NULL) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(local_278)));
    local_288 = *(uint128_t *)local_278;
    sub_145335670(&local_288, &local_290);
    v1 = local_290;
    v2 = (struct s_142efca70_32 *)sub_145ecf6d0(*(uint32_u *)&g_14a951678, ((void *)(*(uint64_u *)&g_14a951680)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_32;
    if (((v1 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = v2->f0x68_64;
    v6 = v4 & (uint32_t)v1;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    if (((v7 == v1) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        v9 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
            v10 = v6 << 4;
            v11 = *(uint64_u *)(v5 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != v1);
    }
    if (v8 == 0) {
        return;
    }
    v12 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v5 + (v6 << 4) + 8)));
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x10_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)v12->f0x8_64;
    v15 = (uint64_t)v13 * 56;
    v16 = 0;
    do {
        if (sub_1450da490(a1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            if (sub_1450da490(a1->f0x9c_32) == 0) goto continue_b14;
        }
        sub_140d23550(((struct s_140d23550_0 *)(local_278)));
        v17 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
        v18 = ((char *)(v14)) + v16;
        *(uint64_u *)&local_278[168] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0x238_64)), v17->f0x240_16, *(uint32_u *)(((char *)(v18)) + 4))));
        *(uint32_u *)&local_278[176] = *(uint32_u *)(((char *)(v18)) + 8);
        sub_14144f7f0(a1, ((struct s_140c882b0_1 *)(local_278)), *(uint8_t *)v18 != 0 ? (uint32_t)0x5d040c4d : 0x1ab52fd9);
    continue_b14:
        v16 = v16 + 56;
    } while (v15 != v16);
    return;
}
