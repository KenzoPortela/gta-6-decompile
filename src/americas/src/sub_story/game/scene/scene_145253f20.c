#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145253f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d890.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_145253f20(struct s_145253f20_0 *a1, void *a2)
{
    struct s_145253f20_32 *v1;
    uint32_t v2, v7, v9, v12, v14;
    struct s_145253f20_33 *v3;
    uint64_t v4, v11;
    struct s_145253f20_37 *v5;
    struct s_14558bf40_0 *v6;
    struct s_145253f20_34 *v8;
    struct s_145253f20_35 *v10;
    struct s_145253f20_36 *v13;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint16_u *)(a1->f0x7e8_64 + ((uint64_t)(uint16_t)v2 << 1)) != 0xffff) {
        sub_140e6d890((void *)a1 + 2008, v2);
    }
    v3 = (struct s_145253f20_33 *)a1->f0xab8_64;
    if (v3->f0x44_32 != 0) {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = *(ptr_u *)(v3->f0x48_64 + (v4 << 3));
            v7 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            sub_14558bf40(v6, v7);
            v4 = v4 + 1;
            if (v4 >= v3->f0x44_32) break;
        }
    }
    v8 = (struct s_145253f20_34 *)a1->f0xac8_64;
    v9 = v8->f0x44_32;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = 0;
    v12 = v9;
    do {
        v13 = *(ptr_u *)(v8->f0x48_64 + (v11 << 3));
        v14 = ((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32;
        if (*(uint16_u *)(v13->f0x10_64 + ((uint64_t)(uint16_t)v14 << 1)) != 0xffff) {
            sub_140e6d890(v13, v14);
            v12 = v8->f0x44_32;
            v10 = *(ptr_u *)&g_14abbe2e8;
        }
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}
