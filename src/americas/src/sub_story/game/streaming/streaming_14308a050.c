#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_142fafff0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14308a050(void *a1, struct s_14096b6e0_0 *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 != NULL) {
        v1 = a1 + ((uint32_t)a4 << 7) + 1296;
        local_38 = *(uint128_t *)a3;
        sub_144dc3790(&local_38, local_28);
        sub_142fafff0(v1, a2, local_28);
    }
    return;
}
