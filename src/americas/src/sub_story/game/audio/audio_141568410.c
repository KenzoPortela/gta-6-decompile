#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141568410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"

void sub_141568410(struct s_141568410_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1 + (v2 << 3);
        v5 = v4 + 12;
        if (*(uint8_t *)v5 == 1) {
            sub_141568460(*(uint32_u *)(v4 + 8));
            *(uint8_t *)v5 = 0;
            v3 = a1->f0x4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
