#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eab7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_144eab7f0.h"

void *sub_144eab7b0(struct s_144eab7b0_0 *a1)
{
    struct s_144eab7b0_32 *v1;
    void *v2;

    v1 = (struct s_144eab7b0_32 *)sub_144eab7f0(a1->f0x0_32, a1->f0x8_8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)((uint64_t)a1->f0x4_32 * 184 + v1->f0x8_64);
    }
    return v2;
}
