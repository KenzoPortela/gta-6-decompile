#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8110.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/peds/peds_1422746f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ea8110(struct s_145ea8110_0 *a1, struct s_145ea8110_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v8, *v9;
    uint64_t v5, v6, v7, v10;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1422746f0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v3 << 5;
            v6 = a2->f0x8_64 + 16;
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 != NULL) {
                    v9 = (void *)(v6 + v7);
                    *(uint128_t *)v8 = *(uint128_t *)(v9 - 16);
                    *(uint128_t *)(v8 + 16) = *(uint128_t *)v9;
                }
                v7 = v7 + 32;
            } while (v5 != v7);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
