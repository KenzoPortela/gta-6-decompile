#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd20b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_141bd20b0(struct s_141bd20b0_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    uint16_t v2;
    bool v3;
    uint64_t v4, v5, v6, v8, v9;
    uint32_t v10;

    v1 = (void *)a1->f0xb0_64;
    v2 = a1->f0xb8_16;
    v3 = v2 == 0;
    if (!v3) {
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v1 + v5) == a2) {
                return 0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != a1->f0xba_16) {
        v6 = v2;
        v7 = v1;
        v8 = v2;
    } else {
        v9 = (uint64_t)v2 << 2;
        v7 = (void *)sub_144d9c140(4, v9 + 64);
        if (!v3) {
            memcpy(v7, v1, v9);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0xba_16 = v2 + 16;
        a1->f0xb0_64 = (uint64_t)v7;
        v6 = a1->f0xb8_16;
        v8 = v6;
    }
    v10 = (uint32_t)v6 + 1;
    a1->f0xb8_16 = v10;
    *(uint32_u *)(v7 + (v8 << 2)) = a2;
    return 1;
}
