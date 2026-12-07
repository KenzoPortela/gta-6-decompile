#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca30a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_144119b20(struct s_144119b20_0 *a1, struct s_144119b20_1 *a2, uint32_t a3)
{
    uint32_t v1, v7;
    uint64_t v2;
    void *v3;
    struct s_144119b20_32 *v4;
    struct s_144ca30a0_0 *v5;
    struct s_144119b20_33 *v6;

    if (a2 == NULL) {
        v1 = 0x1ffff;
        v2 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 3888;
    } else {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)(v3 + 48) == 2) {
            v4 = (struct s_144119b20_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_144ca30a0_0 *)v4->f0x4c0_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_144ca30a0(v5, v3) != 0) {
                        return;
                    }
                }
            }
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v2 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 3888;
    }
    *(uint32_u *)v2 = v1;
    return;
}
