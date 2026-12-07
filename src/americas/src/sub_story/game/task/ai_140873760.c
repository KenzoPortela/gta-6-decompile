#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140873760(struct s_140873760_0 *a1, struct s_140873760_1 *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5, v6;
    uint32_t v7, v8;

    v1 = (void *)a1 + 248;
    sub_140004b40(v1);
    a2->f0x200_32 = 0;
    v2 = a1->f0xd0_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xc8_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v5);
            a2->f0x200_32 = v6 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)v6 << 2)) = v7;
            v8 = a2->f0x200_32;
            if (v8 == 128) break;
            if (v4 != v5) {
                v5 = v5 + 4;
                v6 = v8;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(v1); return;
}
