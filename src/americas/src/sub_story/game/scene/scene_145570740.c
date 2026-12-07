#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145570740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_142da1600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_145570740(struct s_145570740_0 *a1)
{
    struct s_145570740_32 *v1;
    struct s_145570740_33 *v2;
    struct s_140e7c070_0 *v3;
    struct s_145570740_35 *v4;
    void *v5, *v13;
    uint8_t v6;
    struct s_145570740_36 *v7;
    uint32_t v8, v9, v10, v12;
    uint64_t v11;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145570740_33 *)sub_14504fd60(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x69_8 != 1) {
        return;
    }
    if ((uint8_t)sub_142da1600() == 0) {
        return;
    }
    v3 = (struct s_140e7c070_0 *)a1->f0x40_64;
    if ((uint8_t)sub_140e7c060(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_140e7c070(v3, (uint8_t)*(uint16_u *)(a1->f0x50_64 + 6)) != 0) {
        return;
    }
    v4 = (struct s_145570740_35 *)sub_145310cd0(a1->f0x8_64);
    if (v4 != NULL) {
        v5 = (void *)v2 + 16;
        sub_140004b40(v5);
        v6 = v4->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = v2->f0x34_32;
        v10 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        if (v9 != v2->f0x30_32) {
            v11 = v9;
        } else {
            v12 = v9 >> 1;
            ((void (*)(FD_ANYARGS))sub_140d25920)((void *)v2 + 48, (v9 > 1 ? v12 : 1) + v9, (uint8_t)v12);
            v11 = v2->f0x34_32;
        }
        v13 = (void *)v2->f0x38_64;
        v2->f0x34_32 = v11 + 1;
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v11 << 2)) = v10;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v5, __noarg); return;
    }
    return;
}
