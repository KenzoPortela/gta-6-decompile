#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de49e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void *sub_145de49e0(struct s_145de49e0_0 *a1)
{
    struct s_145de49e0_32 *v1;

    v1 = (struct s_145de49e0_32 *)a1->f0x1100_64;
    if (v1 == NULL) {
        v1 = (struct s_145de49e0_32 *)sub_144f97130(176);
        if (v1 != NULL) {
            v1->f0x0_16 = 0;
            sub_145071840((void *)v1 + 16);
            v1->f0x50_64 = 0;
            *(v256_u *)((void *)v1 + 132) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
            sub_141cc9000(v1);
        }
        a1->f0x1100_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
