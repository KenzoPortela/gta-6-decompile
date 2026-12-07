#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b4d170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_142b4d170(struct s_142b4d170_0 *a1)
{
    void *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (void *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141363d90(v1, 1); return;
        }
    }
    return;
}
