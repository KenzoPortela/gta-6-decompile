#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"

void *sub_144ee2e80(struct s_144ee2e80_0 *a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x200_8;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            if ((a1->f0x6_8 & 3) == 2 && a1->f0x0_16 == a3) break;
            if (v2 == 1) {
                return NULL;
            }
            a1 = (void *)a1 + 8;
            v2 = v2 - 1;
        }
        v3 = *(ptr_u *)(a2 + ((uint64_t)a1->f0x5_8 << 3));
    } else {
        v3 = NULL;
    }
    return v3;
}
