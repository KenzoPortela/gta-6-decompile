#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void *sub_1404e2bd0(void *a1, struct s_1404e2c30_0 *a2, void *a3)
{
    *(ptr_u *)a1 = a3;
    sub_1404e2c30(a2, a1);
    sub_144ed0120(a2, 0, *(uint64_u *)&g_14ab56e38);
    sub_144ed0120(a2, 1, ((void * (*)(FD_ANYARGS))sub_1404e2c40)(*(uint32_u *)a3, 0));
    return a1;
}

void sub_1404e2c30(struct s_1404e2c30_0 *a1, void *a2)
{
    a1->f0xc8_64 = (uint64_t)a2;
    return;
}
