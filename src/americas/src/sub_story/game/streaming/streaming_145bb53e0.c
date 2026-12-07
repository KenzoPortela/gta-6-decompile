#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb53e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc600.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_145bb53e0(void *a1)
{
    struct s_141dbc600_0 *v1;
    struct s_145bb53e0_32 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_141dbc600(v1);
        v2 = *(ptr_u *)&g_148fe2ff8;
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1); return;
        }
    }
    return;
}
