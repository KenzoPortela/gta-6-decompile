#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045370.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"

int8_t class_1464fb630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045370_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_142045370_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = ((uint64_t)(sub_14515da00(v1->f0x30_8, v2)));
        v4 = ((uint64_t)(sub_144e4f2a0(v2))) | v3;
        v5 = v4 != 0;
    } else {
        v5 = 0;
    }
    return v5;
}
