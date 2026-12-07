#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed150.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1436ed150(struct s_144fa45a0_0 *a1, struct s_1436ed150_1 *a2)
{
    struct s_1436ed150_32 *v1;
    struct s_142c10cb0_1 *v2;

    v1 = (struct s_1436ed150_32 *)a2->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_142c10cb0_1 *)sub_144fa45a0(a1);
        if (v2 != NULL) {
            sub_142c10ca0(v1, v2); return;
        }
    }
    return;
}
