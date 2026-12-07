#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142424060.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t class_1461d26f0::vf15(uint32_t a2)
{
    struct s_14241c900_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241a400(v1, a2, local_4);
    }
    return v2;
}
