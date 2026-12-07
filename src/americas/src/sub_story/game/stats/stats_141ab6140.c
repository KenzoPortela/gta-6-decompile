#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab6140.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct s_141ab6140_16 *sub_141ab6140(uint64_t a1, void *a2)
{
    uint32_t v1;
    struct s_141ab6140_16 *v2;
    uint32_t local_14;

    sub_144dd3330(a1, &local_14);
    v1 = local_14;
    v2 = (struct s_141ab6140_16 *)sub_144dd3550(sub_144ddb100(5), v1, 2);
    if (v2 != NULL) {
        *(uint32_u *)a2 = v2->f0x8_32;
    }
    return v2;
}
