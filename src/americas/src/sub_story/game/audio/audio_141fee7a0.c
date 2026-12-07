#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141fee7a0(struct s_141fee7a0_0 *a1)
{
    struct s_141fee7a0_32 *v1;
    struct s_141fee7a0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_141fee7a0_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x182_8 & 1) != 0) {
        v2 = (struct s_141fee7a0_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v2 != NULL && (v2->f0xa1_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
