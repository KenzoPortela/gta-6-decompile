#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4eb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/scene/scene_144420330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t class_146607130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4eb50_32 *v1;
    struct s_145e4eb50_33 *v2;
    struct s_145e4eb50_34 *v3;
    int32_t v4;
    uint64_t v5, v6, v7, v8;

    v1 = (struct s_145e4eb50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4eb50_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e4eb50_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x370_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (uint64_t)(uint32_t)v4 * 88;
    v6 = 0;
    do {
        v7 = v2->f0x10_64 + v6;
        if (*(uint8_t *)(v7 + 80) != 1) goto continue_b10;
        v8 = sub_141a99690(*(uint64_u *)(v7 + 64));
        if ((uint32_t)v8 != -1) {
            return (this->f0x14_32 >> ((uint32_t)v8 & 0x1f)) & 1;
        }
    continue_b10:
        v6 = v6 + 88;
    } while (v5 != v6);
    return 0;
}
