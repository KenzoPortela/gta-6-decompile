#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448e8940.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

struct s_1448e8940_16 *sub_1448e8940(void *a1, struct s_1448e8940_1 *a2)
{
    struct s_1448e8940_16 *v1;

    v1 = (struct s_1448e8940_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        *(uint128_t *)((void *)v1 + 176) = *(uint128_t *)a1;
        v1->f0xd0_8 = v1->f0xd0_8 | 2;
    }
    return v1;
}
