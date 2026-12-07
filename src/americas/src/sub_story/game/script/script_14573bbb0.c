#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573bbb0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14573bbb0(uint32_t a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;

    v1 = sub_144d9c140(16, (uint64_t)a1 * 1840);
    v2 = *(uint32_u *)&g_14856e4bc;
    v3 = *(uint64_u *)&g_14856e4c0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 1840;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                memcpy(v6, v3 + v5, 1840);
            }
            v5 = v5 + 1840;
        } while (v4 != v5);
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14856e4c0 = v1;
    *(uint32_u *)&g_14856e4b8 = a1;
    return;
}
