#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_1459ff650(struct s_1459ff650_0 *a1)
{
    struct s_1459ff650_32 *v1;

    v1 = (struct s_1459ff650_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1459ff680(v1->f0x9e8_64); return;
}

void sub_1459ff680(struct s_1459ff680_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140ba38e0(a1);
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    sub_140ba38f0(a1);
    sub_140ba38d0(a1); return;
}
