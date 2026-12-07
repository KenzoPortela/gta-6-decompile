#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229a990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a2ac0.h"
#include "americas/src/sub_story/game/script/script_1422a2ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14229a990(struct class_14619bac0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v12;
    struct s_14229a990_33 *v3, *v5;
    struct s_14229a990_34 *v8;
    struct s_14229a990_36 *v9;
    uint16_t v10;
    void *v11, *v13;
    uint32_t local_64;
    uint8_t local_60[32];

    local_64 = a3;
    v1 = *(uint32_u *)(g_14619bc28 + ((uint64_t)(a3 - 2) << 2));
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2ac0;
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
    v5 = (struct s_14229a990_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(uint32_u *)v6 = a3;
        }
        v5->f0x50_64 = (uint64_t)sub_1422a2ae0;
        v5->f0x58_64 = (uint64_t)sub_1413b41f0;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v7 = a1->f0x3c_32 - 1;
    v8 = *(ptr_u *)(a1->f0x40_64 + (v7 << 3));
    v9 = (struct s_14229a990_36 *)sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v10 = v9->f0xf08_16;
    v11 = (void *)v9->f0xf00_64;
    if (v10 != v9->f0xf0a_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
        if (v10 != 0) {
            memcpy(v13, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v9->f0xf0a_16 = v10 + 4;
        v9->f0xf00_64 = (uint64_t)v13;
        v12 = v9->f0xf08_16;
        v7 = a1->f0x3c_32 - 1;
    }
    v9->f0xf08_16 = v12 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = a2;
    v8->f0xf6_8 = 1;
    return *(uint64_u *)(a1->f0x40_64 + (v7 << 3));
}
