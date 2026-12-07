#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14454cf20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142410560.h"
#include "americas/src/sub_story/game/audio/audio_14241d070.h"

uint64_t class_14662acf0::vf15(int32_t a2)
{
    struct s_14241d070_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_14002dec0_2 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_142410560(v1, (uint32_t)a2, local_4);
    }
    return v2;
}
