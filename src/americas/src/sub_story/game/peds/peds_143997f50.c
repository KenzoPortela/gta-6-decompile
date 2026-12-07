#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997f50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void *sub_143997f50(struct s_143997f50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x160_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)sub_144da2350(v2);
        v4 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v3 / 3) << 3) + 360) + (uint64_t)(v3 % 3) * 40 + 8);
        if (v4 != NULL && *(uint32_u *)v4 == a2) {
            return v4;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}
