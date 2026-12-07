#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145271170.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145271170(void)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3, v6;
    struct s_145271170_32 *v4;
    int64_t v9;

    v1 = *(uint32_u *)&g_14aa31a18;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14aa31a10;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v4->f0x9c_8 = *(uint8_t *)(g_149ab81a8 + (int32_t)v4->f0x98_32);
        v6 = v4->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
            v5 = *(uint32_u *)&g_14aa31a18;
        }
        v4->f0x8_64 = 0;
        v4->f0x10_32 = 0;
        v4 = (struct s_145271170_32 *)v4->f0xa0_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = *(ptr_u *)&g_14aa31a10;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (((v4 == NULL) & (v9 < v5)) != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}
