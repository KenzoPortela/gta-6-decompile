#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd760.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_141a419a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1442bd760_16 *sub_1442bd760(void)
{
    struct s_1442bd760_16 *v1;

    v1 = (struct s_1442bd760_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0;
        v1->f0x30_64 = (uint64_t)&g_1465d80f0;
        *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 144) = v256(0, 0, 0, 0);
    }
    return v1;
}
