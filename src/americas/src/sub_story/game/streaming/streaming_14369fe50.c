#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fe50.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/task/ai_14286bfe0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_1464e6a70__vf50(uint64_t a1, struct s_14369fe50_1 *a2)
{
    struct s_14369fe50_32 *v1;
    void *v2;

    v1 = (struct s_14369fe50_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14286bfe0(v1->f0x8_64) == 0) {
            return 892;
        }
    }
    v2 = (void *)sub_144eda820(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_141323450(v2, 22) != 0) {
            return 34;
        }
    }
    return 1;
}
