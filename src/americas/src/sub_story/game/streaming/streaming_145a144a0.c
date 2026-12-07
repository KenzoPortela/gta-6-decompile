#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a144a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"

int32_t sub_145a144a0(struct s_14053c150_0 *a1, uint32_t a2)
{
    struct s_141cc7a70_0 *v1;

    v1 = (struct s_141cc7a70_0 *)sub_14053c150(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141cc7a70(v1, a2, 0, 1);
}
