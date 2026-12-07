#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144856ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"

int8_t sub_144856ab0(struct s_144856ab0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint8_t *)(a1->f0x120_64 + 41);
    if (v1 > a2) {
        *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + ((uint64_t)a2 << 4) + 224);
    }
    return v1 > a2;
}
