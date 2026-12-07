#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143799960.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143799830.h"

int8_t class_14650bd10::vf5(struct s_140086830_43 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((uint64_t)(sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8)));
    if (v1 == 0) {
        v2 = 2;
    } else {
        v3 = this->f0x10_32;
        v4 = *(uint32_u *)(v1 + ((uint64_t)(v3 >> 5) << 2) + 16);
        v2 = 2 - ((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}
