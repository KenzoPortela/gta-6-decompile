#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14650e7a0__vf5(uint64_t a1, struct s_14378e450_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_14378e450_32 *v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_14378e450_32 *)sub_140a22d30(v2, v1);
    v4 = sub_140a22e50(v2, v1);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
    if (v3 != NULL && v4 != 0) {
        v6 = sub_144eda700(v3->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 1578) & 1) != 0) {
                v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            } else {
                v5 = (uint8_t)(((*(uint8_t *)(v6 + 1586) & 1) == 0) + 1);
            }
        }
    }
    return v5;
}
