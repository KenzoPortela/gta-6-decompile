#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a8c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c0a8c0(struct s_145c0a8c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 2;
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        *(uint32_u *)(v5 + 36) = 0;
        v6 = v5 + 40;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 32) = 0;
        *(uint64_u *)v6 = 0;
        sub_14087d240(v2 + v4);
        v8 = v5 + 24;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        v4 = v4 + 48;
    } while (v3 != v4);
    a1->f0x0_64 = 2;
    return;
}
