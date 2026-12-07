#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e790.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

struct s_141f6e790_1 *sub_141f6e790(struct s_140f83cd0_0 *a1, struct s_141f6e790_1 *a2, uint32_t a3)
{
    struct s_141f6e790_32 *v1;

    v1 = (struct s_141f6e790_32 *)sub_140f83cd0(a1, a3);
    a2->f0x0_64 = 0;
    a2->f0x20_64 = v1->f0x8_64;
    a2->f0x18_64 = v1->f0x0_64;
    if (v1->f0x10_8 != 3) {
        a2->f0x0_8 = 1;
    } else {
        a2->f0x1_8 = 1;
    }
    return a2;
}
