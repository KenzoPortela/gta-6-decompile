#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378d610.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_1420e5bb0.h"
#include "americas/src/sub_story/game/animation/animation_14378d5a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_14650eb60::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14378d610_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_14378d610_33 *)sub_144e63d10(v1);
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = this->f0x10_32;
    v5 = v2->f0x234_32 & v4;
    if (this->f0x18_8 != 1) {
        if (v5 == v4) {
            v6 = ~v2->f0x238_32 & this->f0x14_32;
            v3 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(2 - (v6 == 0));
        }
    } else if (v5 != 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (uint8_t)(((v2->f0x238_32 & this->f0x14_32) == 0) + 1);
    }
    return v3;
}
