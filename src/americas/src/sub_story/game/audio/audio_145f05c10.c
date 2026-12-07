#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f05c10.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"

void sub_145f05c10(struct s_145f05c10_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    do {
        v5 = v2 + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) {
            memmove(v2, v5, v4 - (uint64_t)v5);
            a1->f0xc_32 = a1->f0xc_32 - 1;
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}
