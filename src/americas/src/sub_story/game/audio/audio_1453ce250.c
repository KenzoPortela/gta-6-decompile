#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453ce250.h"
#include "americas/src/sub_story/game/audio/audio_1407aa0f0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"

void sub_1453ce250(struct s_1453ce250_0 *a1, struct s_1407aa0f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0xb14_16 == 16) {
        v1 = a1->f0x854_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x858_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_1407aa0f0(*(uint64_u *)(v2 + v4), a2);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
