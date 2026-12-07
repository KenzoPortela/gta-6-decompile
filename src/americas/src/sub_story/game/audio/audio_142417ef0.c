#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417ef0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14241ccd0.h"

uint64_t sub_142417ef0(struct s_14241ccd0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x7cfc04d8) {
        local_30 = 0;
        sub_14241ccd0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x691362f2) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 8;
    }
    return v1;
}
