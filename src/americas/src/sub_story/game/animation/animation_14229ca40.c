#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229ca40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a2600.h"
#include "americas/src/sub_story/game/script/script_1422a2620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14229ca40(struct class_14619bac0 *a1, void *a2)
{
    uint64_t v1, v3, v9;
    struct s_14229ca40_33 *v2, *v4;
    struct s_14229ca40_34 *v5;
    struct s_14229ca40_36 *v6;
    uint16_t v7;
    void *v8, *v10;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2600;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xa38a7604, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14229ca40_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a2620;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v5->f0x73_8 = 1;
    v5->f0xd9_8 = v5->f0xd9_8 & 0x7f;
    v6 = (struct s_14229ca40_36 *)sub_144f2e340(*(uint64_u *)(v5->f0x80_64 + 32), v5->f0x88_32);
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
    }
    v6->f0xf08_16 = v9 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v9 << 3)) = a2;
    v5->f0xf6_8 = 1;
    return;
}
