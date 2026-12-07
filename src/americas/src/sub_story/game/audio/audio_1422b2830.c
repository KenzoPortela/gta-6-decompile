#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2830.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"

int32_t sub_1422b2830(struct s_1422b2830_0 *a1)
{
    struct s_1422b2830_32 *v1;

    v1 = (struct s_1422b2830_32 *)a1->f0x8_64;
    ((fn_t)v1->f0x50_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a1->f0x0_64);
    return sub_144e6a4b0(a1->f0x0_64, 0xffffffff);
}
