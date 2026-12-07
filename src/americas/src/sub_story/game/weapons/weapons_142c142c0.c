#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140b384e0.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_142c142c0(struct s_142c142c0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c142c0_32 *v2;
    void *v5, *v6;
    struct s_142c142c0_33 *v7;
    uint8_t v8, v11;
    struct s_140b384e0_2 *v9;
    uint64_t v10, v13;
    struct s_140b384e0_2 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            v7 = (struct s_142c142c0_33 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                v8 = a1->f0x8_8;
                v9 = (struct s_140b384e0_2 *)sub_145218f00(v7->f0x8_64, *(uint8_t *)(v7->f0x40_64 + 60));
                v10 = sub_14150a0a0(v7->f0x8_64, v7->f0x40_64);
                sub_140b384e0(v6, (uint32_t)v10, v9, __noarg, v8);
                v11 = a1->f0x8_8;
                v12 = (struct s_140b384e0_2 *)sub_145218f00(v7->f0x8_64, *(uint8_t *)(v7->f0x40_64 + 62));
                v13 = sub_14150a0e0(v7->f0x8_64, v7->f0x40_64);
                sub_140b384e0(v6, (uint32_t)v13, v12, __noarg, v11);
                sub_141279be0(v7, 1); return;
            }
        }
    }
    return;
}
