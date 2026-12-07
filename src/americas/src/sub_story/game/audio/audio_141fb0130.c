#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb0130.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"

void sub_141fb0130(struct s_141fb0130_0 *a1, struct s_141fb0130_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    uint32_t v3;
    void *v6;

    v1 = a2->f0x138_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)*(uint64_u *)(a2->f0x130_64 + (v2 << 3));
        v4 = a1->f0x10_16;
        if (v4 == a1->f0x12_16) {
            sub_1411da310((void *)a1 + 8, (uint64_t)v4 + 16, v4);
            v5 = a1->f0x10_16;
        } else {
            v5 = v4;
        }
        v6 = (void *)a1->f0x8_64;
        v2 = v2 + 1;
        a1->f0x10_16 = v5 + 1;
        *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = v3;
    } while (v1 != v2);
    return;
}
