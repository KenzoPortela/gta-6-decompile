#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed1d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464aa0b0::vf50(void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = sub_142c10550(v1, ((struct s_140001440_32 *)(*(uint64_u *)a2)), 0);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
    }
    return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
}
