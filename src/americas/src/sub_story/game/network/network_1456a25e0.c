#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a25e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1456a25e0(struct s_1456a25e0_0 *a1, struct s_1456a25e0_1 *a2)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    void *v5;
    float v6, v7;

    v1 = sub_144eb5740(a2->f0x0_16, a2->f0x8_16);
    v2 = a1->f0x15f4_32;
    if ((uint8_t)v1 != 0) {
        v3 = sub_14000bb40(a2, (uint32_t)v2);
        if ((uint32_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (int64_t)v2 * 160;
    v5 = (void *)a1 + v4;
    v6 = *(float_u *)(v5 + 140);
    if ((*(uint8_t *)(v5 + 174) & 1) == 0) {
        v7 = v6;
    } else {
        v7 = v6 * 0.5f;
    }
    return v7 >= 2.0f;
}
