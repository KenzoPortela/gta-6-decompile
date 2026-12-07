#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14454d530.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a110.h"
#include "americas/src/sub_story/game/audio/audio_14241d220.h"

uint64_t class_14662aab0::vf15(int32_t a2)
{
    struct s_14241d220_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140096f50_193 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14240a110(v1, (uint32_t)a2, local_4);
    }
    return v2;
}
