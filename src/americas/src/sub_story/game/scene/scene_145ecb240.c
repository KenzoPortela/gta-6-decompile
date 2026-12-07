#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecb240.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"

void sub_145ecb240(struct s_145ecb240_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_145ecb240_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 < (uint32_t)a2) {
        sub_145cc04e0(a1, (uint32_t)a2);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    if (v2 == (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 6;
    v4 = (struct s_145ecb240_32 *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)(uint32_t)a2 << 6) - v3;
    do {
        if (v4 != NULL) {
            v4->f0x30_64 = 0xffffffff00000000;
            v4->f0x38_32 = 0;
        }
        v4 = (void *)v4 + 64;
        v5 = v5 - 64;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}
