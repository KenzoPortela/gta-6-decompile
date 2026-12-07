#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142055090.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142055090(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3;
    struct s_1403c9020_0 *v4;
    void *v7, *v8;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_14ab4445c;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab44460;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)v4 + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint8_t *)(v7 + 20) = *(uint8_t *)(v8 + 20);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v9 = *(uint64_u *)&g_14ab44460;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_14ab44460 = v2;
    *(uint32_u *)&g_14ab44458 = a1;
    return;
}
