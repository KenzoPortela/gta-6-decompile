#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144911720.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void *sub_144911720(void *a1, struct s_144911720_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        *(uint128_t *)(v1 + 144) = *(uint128_t *)a1;
    }
    return v1;
}
