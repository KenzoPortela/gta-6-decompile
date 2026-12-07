#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af33f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141af33f0(struct s_141af33f0_0 *a1, struct s_141af33f0_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v5, v9;
    struct s_14047eb00_0 *v4;
    void *v6;
    struct s_14047eb00_1 *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 4;
        v4 = (struct s_14047eb00_0 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)v4 + v5;
            if (v6 != NULL) {
                sub_1401bd1f0(v6, 0, 0);
            }
            v5 = v5 + 16;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_14047eb00_0 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_14047eb00_1 *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 4;
    do {
        sub_14047eb00(v4, v8);
        v4 = (void *)v4 + 16;
        v8 = (void *)v8 + 16;
        v9 = v9 - 16;
    } while (v9 != 0);
    return;
}
