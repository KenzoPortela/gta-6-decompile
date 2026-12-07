#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b30850.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed80.h"
#include "americas/src/sub_story/game/script/script_14379b2b0.h"

int8_t class_14650b5c0::vf5(struct s_140086830_43 *a2)
{
    struct s_145b30850_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145b30850_32 *)sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_141d5ed80(v1->f0x684_32, ((void *)(v1->f0x688_64)), this->f0x10_32, this->f0x14_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
