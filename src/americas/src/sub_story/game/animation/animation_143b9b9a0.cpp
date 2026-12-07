#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9a0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/animation/animation_143b9b960.h"

uint64_t class_1465346f0::vf4(struct s_1404d4da0_38 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 == 1) {
        return sub_1418d8b00(((struct s_1400016d0_33 *)(a2->f0x18_64)));
    }
    if (v1 != 0) {
        return v1;
    }
    return ((uint64_t)(sub_14062de50(((struct s_1400016d0_33 *)(a2->f0x18_64)))));
}
