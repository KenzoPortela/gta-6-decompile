#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142016a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141563ce0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"

void sub_142016a90(struct s_142016a90_0 *a1, struct s_142016a90_1 *a2, uint32_t a3)
{
    struct s_142016a90_32 *v1;
    struct s_142016a90_33 *v2, *v4;
    uint32_t v3, v6, v9;
    uint8_t v5, v7;
    struct s_142016a90_34 *v8;

    v1 = (struct s_142016a90_32 *)sub_144e258f0(a1);
    if (v1 == NULL || v1->f0x1a8_64 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaeb788;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x9c_32;
    for (;;) {
        v4 = (struct s_142016a90_33 *)v2->f0x0_64;
        if (v2->f0xc0_32 == v3 && v2->f0xc8_16 == (uint16_t)a3) break;
        if (v4 == NULL) {
            return;
        }
        v2 = v4;
    }
    v5 = a2->f0x30_8;
    if (v5 != 4 && v5 != 2) {
        sub_140f81130(v2); return;
    }
    if ((uint8_t)sub_140f82610(v3, (uint16_t)a3) == 0) {
        v6 = v3;
    } else {
        sub_141563ce0(a2->f0x9c_32, a3);
        v6 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144eca4e0(v6, (uint16_t)a3) != 0) {
        sub_140f80700(a2->f0x9c_32, (uint16_t)a3);
    }
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v2->f0xc0_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    return;
}
