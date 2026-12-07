#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43500.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_143819090.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"

void sub_143d43500(struct s_143d43500_0 *a1, uint32_t a2)
{
    struct s_143d1e200_0 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_143d1e200_0 *)a1->f0x8_64;
    sub_143819090(&local_14, *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156), a2);
    v2 = local_14;
    if (v2 == 0) {
        return;
    }
    sub_143d1e200(v1, v2, 0); return;
}
