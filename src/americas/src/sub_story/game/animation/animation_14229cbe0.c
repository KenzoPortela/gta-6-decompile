#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229cbe0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a25c0.h"
#include "americas/src/sub_story/game/script/script_1422a25e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14229cbe0(struct class_14619bac0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v11;
    struct s_14229cbe0_33 *v3, *v5;
    struct s_14229cbe0_34 *v7;
    struct s_14229cbe0_36 *v8;
    uint16_t v9;
    void *v10, *v12;
    uint32_t local_64;
    uint8_t local_60[32];

    local_64 = a3;
    v1 = *(uint32_u *)(g_14619bc38 + ((uint64_t)(a3 - 2) << 2));
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a25c0;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, v1, 0);
    v2 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_14229cbe0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(uint32_u *)v6 = a3;
        }
        v5->f0x50_64 = (uint64_t)sub_1422a25e0;
        v5->f0x58_64 = (uint64_t)sub_1413b41f0;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v7 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v8 = (struct s_14229cbe0_36 *)sub_144f2e340(*(uint64_u *)(v7->f0x80_64 + 32), v7->f0x88_32);
    v9 = v8->f0xf08_16;
    v10 = (void *)v8->f0xf00_64;
    if (v9 != v8->f0xf0a_16) {
        v11 = v9;
        v12 = v10;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 32);
        if (v9 != 0) {
            memcpy(v12, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v8->f0xf0a_16 = v9 + 4;
        v8->f0xf00_64 = (uint64_t)v12;
        v11 = v8->f0xf08_16;
    }
    v8->f0xf08_16 = v11 + 1;
    *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = a2;
    v7->f0xf6_8 = 1;
    return;
}
