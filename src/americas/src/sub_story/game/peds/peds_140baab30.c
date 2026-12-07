#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140baab60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140baab30(struct s_140baab30_0 *a1)
{
    struct s_140baab30_32 *v1;

    v1 = (struct s_140baab30_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140baab60(v1->f0x9d0_64); return;
}
