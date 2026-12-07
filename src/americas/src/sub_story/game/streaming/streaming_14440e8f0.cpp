#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14440e8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1420e6310.h"
#include "americas/src/sub_story/game/task/ai_142d2ffe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660e9f0::vf4(struct s_140096f50_37 *a2)
{
    struct s_142d2fff0_0 *v1;
    void *v2;
    struct s_142d2fff0_1 *v3;

    v1 = (struct s_142d2fff0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)a2->f0x98_64;
        if (v2 != NULL) {
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                return sub_142d2fff0(v1, v3);
            }
        }
    }
    return 0;
}
