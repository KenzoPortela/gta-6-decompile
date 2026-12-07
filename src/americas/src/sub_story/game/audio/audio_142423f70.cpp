#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142423f70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424112b0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t class_1466309d0::vf15(uint32_t a2)
{
    struct s_14241c630_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1424112b0(v1, a2, local_4);
    }
    return v2;
}
