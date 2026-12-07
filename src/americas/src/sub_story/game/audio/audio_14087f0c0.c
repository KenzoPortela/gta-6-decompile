#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087f0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14087f0c0(struct s_14087f0c0_0 *a1, struct s_14087f0c0_1 *a2, uint64_t a3, struct s_14087f0c0_3 *a4)
{
    bool v1;
    struct s_14087f0c0_1 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a2 != NULL;
    if (v1) {
        sub_14503e5b0(a2);
    }
    v2 = (struct s_14087f0c0_1 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v3 = a4->f0x18_32;
    }
    a1->f0x18_32 = v3;
    a1->f0x28_16 = 0;
    if (v1) {
        sub_140ebba60((void *)a1 + 48, VCALL(a2, 1)(a2));
        a1->f0x58_8 = 0;
        a1->f0x50_32 = 0;
        *(uint128_u *)((void *)a1 + 64) = 0;
        v4 = VCALL(a2, 4)(a2);
    } else {
        sub_14087f1a0((void *)a1 + 48);
        a1->f0x58_8 = 0;
        a1->f0x50_32 = 0;
        *(uint128_u *)((void *)a1 + 64) = 0;
        v4 = 0;
    }
    a1->f0x54_32 = v4;
    return;
}
