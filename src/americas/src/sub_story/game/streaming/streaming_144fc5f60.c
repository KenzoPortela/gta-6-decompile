#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14045f670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6090.h"

struct s_144fc5f60_16 *sub_144fc5f60(struct s_144fc5f60_0 *a1, struct s_144fc6090_0 *a2)
{
    struct s_144fc5f60_16 *v1;
    void *v2;

    v1 = (struct s_144fc5f60_16 *)sub_144f46f20(a1->f0x0_64, a1->f0x8_16, 0);
    if (v1 == NULL) {
        return ((struct s_14045f670_16 * (*)(FD_ANYARGS))sub_144fc6090)(a2, a1->f0x10_64, 0);
    }
    v2 = (void *)v1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (void *)v1->f0x12d0_64;
    }
    if (*(uint8_t *)(v2 + 16) != 1 || *(uint8_t *)(v2 + 33) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 3904);
        return v1;
    }
    return ((struct s_14045f670_16 * (*)(FD_ANYARGS))sub_144fc6090)(a2, a1->f0x10_64, 0);
}
