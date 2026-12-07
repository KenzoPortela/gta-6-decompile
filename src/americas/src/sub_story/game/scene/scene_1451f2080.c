#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"

void *sub_1451f2080(struct s_1451f2080_0 *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_1451f20e0(a1);
    if (a2 == 255 || (uint8_t)v1 == 0) {
        v2 = NULL;
    } else if (a1->f0x4_16 <= a2) {
        v2 = NULL;
    } else {
        v3 = (void *)a1 + (uint64_t)a2 * 272;
        v2 = (void *)(*(uint64_u *)(v3 + 192) == -1 ? 0 : (*(uint8_t *)(v3 + 164) != 4 ? (uint64_t)v3 + 16 : 0));
    }
    return v2;
}
