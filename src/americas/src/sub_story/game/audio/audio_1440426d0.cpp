#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440426d0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1440426d0(struct s_1440426d0_0 *a1)
{
    uint32_t v1, v6;
    struct s_1440426d0_32 *v2, *v5;
    uint64_t v3, v4, v7;
    uint64_t local_20;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1440426d0_32 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        do {
            if ((uint8_t)sub_144d9db40(((void *)(v2->f0x8_64))) != 0) {
                sub_140598d20(v2);
            }
            v2 = ((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    v4 = a1->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_20);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x18_64 = 0;
    v5 = (struct s_1440426d0_32 *)a1->f0x8_64;
    v6 = a1->f0x4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v5))->dtor();
            v5 = ((struct s_14052fd40_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_1440426d0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
