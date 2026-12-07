#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142424640.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/scene/scene_140af2100.h"
#include "americas/src/sub_story/game/animation/animation_1418da990.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t class_1461d2930::vf15(uint32_t a2)
{
    struct s_1418daaf0_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_1401774e0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241bde0(v1, a2, local_4);
    }
    return v2;
}
