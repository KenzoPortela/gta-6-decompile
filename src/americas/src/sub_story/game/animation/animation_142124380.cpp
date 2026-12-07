#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142124380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_1418e0070.h"
#include "americas/src/sub_story/game/animation/animation_143159120.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9c0.h"

uint64_t class_146687000::vf7()
{
    if ((*(uint8_t *)(this->f0x8_64 + 72) & 4) != 0 && (this->f0x6c_8 & 1) != 0) {
        if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0) {
            sub_143159120();
        }
    }
    return ((uint64_t)(((struct class_146687200 *)((struct class_146687200 *)this))->vf7()));
}
