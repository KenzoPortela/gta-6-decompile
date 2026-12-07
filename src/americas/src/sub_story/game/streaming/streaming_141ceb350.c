#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb350.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ceb350(struct s_1403c9020_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_1403c9020_0 *v2;

    if (a2 != 0) {
        v1 = a2;
        v2 = a1;
        v3 = (v1 << 3) + (v1 << 5);
        do {
            sub_1403c9020((void *)v2 + 16);
            sub_1403c9020(v2);
            v2 = (void *)v2 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
