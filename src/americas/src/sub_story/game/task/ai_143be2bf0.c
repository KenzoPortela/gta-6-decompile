#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be2bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_143be2bf0(uint8_t a1, uint32_t a2, struct s_143be2bf0_2 *a3)
{
    struct s_143be2bf0_32 *v1;
    struct s_143be2bf0_33 *v2;
    uint32_t v3, v6, v8;
    uint64_t v4, v7, v10;
    uint16_t v5;
    bool v9;

    if ((a1 & 6) != 2) {
        return;
    }
    v1 = (struct s_143be2bf0_32 *)sub_1450f21c0(a2);
    v2 = (struct s_143be2bf0_33 *)v1->f0x28_64;
    if ((uint8_t)sub_144ead4e0(v1->f0x8_64, v2) != 0) {
        return;
    }
    sub_1453f8770(v2, &g_14ab440c8);
    if (a3 == NULL) {
        return;
    }
    if (v2->f0x156_8 != 1) {
        return;
    }
    v3 = v2->f0x10_32;
    v4 = a3->f0x8_64 + ((uint64_t)(uint16_t)v3 << 1);
    v5 = *(uint16_u *)v4;
    if (v5 < (uint16_t)a3->f0x14_32 && *(uint32_u *)(a3->f0x18_64 + ((uint64_t)v5 << 2)) == v3) {
        return;
    }
    v6 = a3->f0x10_32;
    if ((uint16_t)a3->f0x14_32 >= (uint16_t)v6) {
        return;
    }
    *(uint16_u *)v4 = a3->f0x14_32;
    v7 = a3->f0x14_32;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = atomic_cas32((uint64_t)&a3->f0x14_32, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    *(uint32_u *)(a3->f0x18_64 + ((uint64_t)(uint32_t)v10 << 2)) = v3;
    return;
}
