#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t sub_142f7bf20(uint32_t a1)
{
    struct s_142f7bf20_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_142f7bf20_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v1 = (struct s_142f7bf20_32 *)v1->f0x58_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            if (v2 != 0) {
                sub_141aaa7a0(&local_14, v2, 0);
                v1 = (struct s_142f7bf20_32 *)((uint64_t (*)(FD_ANYARGS))sub_1427c5a70)(v2, local_14, 0);
            }
        }
    }
    return (uint64_t)v1;
}
