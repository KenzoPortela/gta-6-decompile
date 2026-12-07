#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb960.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1d30.h"
#include "americas/src/sub_story/game/audio/audio_1431c70e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458bb960(struct s_1458bb960_0 *a1)
{
    uint32_t v1, v7;
    void *v2, *v3;
    uint64_t v4;
    struct s_1458bb960_32 *v5;
    uint16_t v6;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v1 == v4) {
                sub_141bd1d30((void *)a1 + 8); return;
            }
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 == v1) {
        sub_141bd1d30((void *)a1 + 8); return;
    }
    for (;;) {
        v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v4 << 4) + 8);
        if (v5 != NULL) {
            v6 = v5->f0x12_16;
            if (v6 != 0) {
                sub_1431c70e0(v5->f0x8_64, v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        }
        for (;;) {
            v7 = (uint32_t)v4 + 1;
            if (v7 >= v1) {
                if (v7 == v1) {
                    sub_141bd1d30((void *)a1 + 8); return;
                }
                v4 = v7;
            } else {
                if (*(uint32_u *)(v2 + ((uint64_t)v7 << 4)) != 0) break;
                v4 = v7;
            }
        }
        v4 = v7;
    }
}
