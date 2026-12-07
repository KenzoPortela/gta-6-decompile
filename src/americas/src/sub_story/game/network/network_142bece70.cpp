#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bece70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

int32_t sub_142bece70(struct s_142bece70_0 *a1, struct class_1462e68f0 *a2)
{
    struct s_142bece70_32 *v1;
    uint16_t v2;
    void *v3, *v11;
    uint64_t v4, v5, v6, v10;
    uint32_t v7, v8, v9;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1462e68f0 *)(a2))->vf15(((struct s_1402452f0_33 *)(&local_28)));
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142bece70_32 *)a1->f0x40_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = local_40;
    v5 = (uint32_t)v2 << 3;
    v6 = 0;
    while (*(uint64_u *)(((char *)(v3)) + v6) != v4) {
        v6 = v6 + 8;
        if (v5 == v6) {
            return v5;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(0, 0, 0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf41_off1(1, 0, 6);
    v7 = a2->f0x9c_32;
    v8 = a1->f0x64_32;
    if (v8 == a1->f0x60_32) {
        v9 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571fe80)(((char *)((void *)a1)) + 96, (v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
        v10 = a1->f0x64_32;
    } else {
        v10 = v8;
    }
    v11 = (void *)a1->f0x68_64;
    v5 = (uint32_t)v10;
    a1->f0x64_32 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + (v5 << 2)) = v7;
    return v5;
}
