#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140610540.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

void sub_140610410(struct s_140610410_0 *a1, struct s_140610410_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140610410_32 *v2;
    void *v3;
    uint64_t v4, v5, v8;
    uint32_t v6, v9;
    struct s_145478e80_0 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140610410_32 *)sub_144f02e30(v1, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2 + 32;
    v4 = sub_140610540(*(uint64_u *)(v2->f0x28_64 + 4688));
    v5 = a1->f0x200_32;
    v6 = 0;
    do {
        if ((uint32_t)v5 == 64) {
            return;
        }
        v7 = (struct s_145478e80_0 *)sub_1406104c0(v3, v6, (uint8_t)v4);
        if (v7 != NULL) {
            v8 = sub_145478e80(v7, 0, 0);
            v9 = v5 + 1;
            a1->f0x200_32 = v9;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 3)) = v8;
            v5 = v9;
        }
        v6 = v6 + 1;
    } while (v6 != 20);
    return;
}
