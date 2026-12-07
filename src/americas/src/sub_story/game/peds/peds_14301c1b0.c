#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301c1b0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"

void sub_14301c1b0(struct s_14301c1b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v9;
    uint32_t v2, v8;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 2;
        v5 = v4 - 4;
        v6 = 0;
        for (;;) {
            v3 = v1 + v6;
            if (*(uint32_u *)v3 == a2) break;
            v6 = v6 + 4;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 4;
            do {
                v8 = *(uint32_u *)(v1 + v7);
                if (v8 != a2) {
                    *(uint32_u *)v3 = v8;
                    v3 = v3 + 4;
                }
                v7 = v7 + 4;
            } while (v4 != v7);
        }
    }
    v9 = v1 + ((uint64_t)v2 << 2);
    if (v3 == v9) {
        return;
    }
    memmove(v3, v9, (a1->f0x14_32 - (uint64_t)v2) << 2);
    a1->f0x14_32 = a1->f0x14_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2);
    return;
}
