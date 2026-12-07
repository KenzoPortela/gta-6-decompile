#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144930e00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a650.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144930e00(struct s_144930e00_0 *a1, struct s_144930e00_1 *a2, uint32_t a3)
{
    struct s_141570640_0 *v1;
    uint128_t v2;

    v1 = (struct s_141570640_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141570640(v1);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
