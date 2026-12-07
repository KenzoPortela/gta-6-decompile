#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997eb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

int8_t sub_143997eb0(struct s_143997eb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143997eb0_32 *v4;

    v1 = a1->f0x160_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_144da2350(v2);
        v4 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v3 / 3) << 3) + 360) + (uint64_t)(v3 % 3) * 40 + 8);
        if (v4 != NULL && v4->f0xc_32 == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}
