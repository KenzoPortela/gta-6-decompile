#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29d20.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_142c29360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c29d20(uint64_t a1, struct s_142c29d30_0 *a2)
{
    sub_142c29d30(a2); return;
}

void sub_142c29d30(struct s_142c29d30_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142c29360(v4 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = a1->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0xc_32 = 0;
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
