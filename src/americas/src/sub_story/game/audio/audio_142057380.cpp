#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142057380.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"

int8_t class_14650c5d0::vf5(struct s_140086830_43 *a2)
{
    struct s_142057380_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142057380_32 *)sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_14170f660(v1->f0x10c90_32, v1->f0x10c94_32, this->f0x10_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
