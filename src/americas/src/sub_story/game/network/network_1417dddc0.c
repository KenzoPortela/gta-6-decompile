#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417dddc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_1417dddc0(struct s_1417dde50_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 32;
    sub_1417dde40(v1);
    v2 = (void *)a1 + 232;
    sub_1417dde40(v2);
    sub_1417dde50(a1);
    sub_144e510e0(v2);
    sub_144e510e0((void *)a1 + 192);
    sub_144e510e0((void *)a1 + 152);
    sub_144e510e0((void *)a1 + 112);
    sub_144e510e0((void *)a1 + 72);
    sub_144e510e0(v1); return;
}

void sub_1417dde40(struct s_1417dde40_0 *a1)
{
    if (a1->f0x20_32 - 1 < 4) {
        sub_144e710b0(a1); return;
    }
    return;
}

void sub_1417dde50(struct s_1417dde50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        a1->f0x18_8 = 0;
        sub_1417dde40((void *)a1 + 72);
        sub_1417dde40((void *)a1 + 112);
        sub_1417dde40((void *)a1 + 152);
        sub_1417dde40((void *)a1 + 192); return;
    }
    return;
}
