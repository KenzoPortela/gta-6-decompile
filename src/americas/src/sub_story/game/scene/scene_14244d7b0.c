#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244d7b0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424112f0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t sub_14244d7b0(struct s_14244d7b0_0 *a1, uint32_t a2)
{
    struct s_14241c630_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1424112f0(v1, a2, local_4);
    }
    return v2;
}
