#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94a20.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a94a20(uint64_t a1, struct s_143a94a20_1 *a2)
{
    int32_t v1;
    void *v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = v2 + 64;
    v4 = (int64_t)v1 * 96;
    do {
        sub_1403c9020((void *)v3 + 16);
        sub_1403c9020(v3);
        v3 = (void *)v3 + 96;
        v4 = v4 - 96;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
