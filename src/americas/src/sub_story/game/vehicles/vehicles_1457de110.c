#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de110.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"

void sub_1457de110(struct s_1457de110_0 *a1, void *a2)
{
    struct s_1457de110_32 *v1;
    void *v2;
    struct s_1457de110_33 *v3, *v4;

    v1 = (struct s_1457de110_32 *)a1->f0x50_64;
    v2 = (void *)v1 + 112;
    v3 = (struct s_1457de110_33 *)sub_1457de170(v1->f0x268_64, a2);
    sub_140f6b790(v2, (void *)v3 + 24);
    v4 = (struct s_1457de110_33 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

uint64_t sub_1457de170(struct s_140d41ac0_0 *a1, uint64_t a2)
{
    return sub_140d41ac0(a1, a2);
}
