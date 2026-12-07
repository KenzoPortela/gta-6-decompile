#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141351930.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"

int32_t class_14650b9f0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5, v6;

    v1 = this->f0x13_8;
    v2 = this->f0x12_8;
    v3 = this->f0x10_8;
    v4 = this->f0x11_8;
    v5 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_141351990(v5, v3, v4, 1, v2, v1));
    return v6;
}
