#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1466090b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140a31b90_0 *v1;
    uint64_t v2, v3, v5, v6, v7;
    bool v4;

    v1 = (struct s_140a31b90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((uint64_t)(sub_140a31b90(v1)));
        v4 = v3 == 0;
        if (v4) {
            v5 = __clobbered_rcx;
        } else {
            v6 = sub_144333c10(v1, ((struct s_1400b3550_1 *)(sub_1406c11e0(((void *)(v3))))));
            v7 = sub_1407f5c70((uint32_t)v6);
            v5 = (uint32_t)v6;
            v3 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
        v2 = (uint32_t)((v5 & 0xffffffffffffff00) | (v4 | (uint8_t)v3));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
