#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2810.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

uint64_t sub_1422b2810(uint64_t a1, struct s_1422b2810_1 *a2)
{
    struct s_1422b2810_32 *v1;

    v1 = (struct s_1422b2810_32 *)a2->f0x20_64;
    return ((fn_t)v1->f0x50_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a2);
}
