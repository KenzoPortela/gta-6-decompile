#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6f130.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dc880.h"

void sub_143b6f130(uint32_t a1)
{
    struct class_1463245e0 *v1;

    if (a1 != 8) {
        return;
    }
    sub_1458dc9a0();
    v1 = *(ptr_u *)&g_149275b30;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149275b30 = 0;
    sub_14576b6b0(&g_14ab66650, &g_149275e98);
    sub_14576b6b0(&g_14ab66690, &g_149275ec0);
    sub_14576b6b0(&g_14ab65870, &g_149275ee8);
    sub_14576b6b0(&g_14ab68460, &g_149275f10);
    sub_14576b6b0(&g_14ab65f60, &g_149275f38);
    sub_14576b6b0(&g_14ab66400, &g_149275f60);
    sub_14576b6b0(&g_14ab66778, &g_149275f88);
    sub_14576b6b0(&g_14ab66528, &g_149275fb0);
    sub_14576b6b0(&g_14ab668a0, &g_149275fd8);
    sub_14576b6b0(&g_14ab67558, &g_149276000);
    sub_14576b6b0(&g_14ab5db90, &g_149276028);
    sub_14576b6b0(&g_14ab6b4f0, &g_149276050); return;
}
