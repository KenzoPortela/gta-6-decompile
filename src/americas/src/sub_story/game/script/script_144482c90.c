#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144482c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int8_t sub_144482c90(struct s_144482c90_0 *a1, uint32_t a2)
{
    struct s_144482c90_32 *v1;
    uint16_t v2;
    struct s_144feb630_0 *v3;
    uint32_t v4, v5;
    uint64_t v6, v10, v11;
    struct s_144482c90_33 *v7;
    int32_t v8;
    struct s_144482c90_34 *v9;
    void *v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (uint16_t)sub_1403d5620(v1, a2, 1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144feb630_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint16_t)sub_144feb630(v3, 1);
        v1 = *(ptr_u *)&g_14ab83d78;
    }
    v5 = v1->f0xc_32;
    v6 = v2 - v5;
    if (v2 < v5 || v5 + v1->f0x9c_32 <= v2) {
        return v4 == v2;
    }
    v7 = *(ptr_u *)(v1->f0xa0_64 + (v6 << 3));
    v8 = v7->f0xc_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (struct s_144482c90_34 *)v7->f0x10_64;
    if (v4 == v9->f0xc_16) {
        return 1;
    }
    v10 = (int64_t)v8 - 1;
    v11 = 0;
    v12 = (void *)v9 + 36;
    for (;;) {
        if (v10 == v11) {
            v11 = v8;
            break;
        }
        v11 = v11 + 1;
        if (v4 == *(uint16_u *)v12) break;
        v12 = v12 + 24;
    }
    return v11 < (uint64_t)v8;
}
