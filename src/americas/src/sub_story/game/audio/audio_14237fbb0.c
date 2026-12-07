#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14237fbb0(uint64_t a1, struct s_14237fbb0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14237fbb0_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a2->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14237fbb0_32 *)v4->f0x20_64;
                sub_14237fc30((void *)v4 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}
