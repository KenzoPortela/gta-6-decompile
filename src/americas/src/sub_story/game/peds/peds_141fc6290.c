#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc6290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_141fc6290(struct s_141fc6290_0 *a1)
{
    struct s_141fc6290_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fc6290_32 *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x214_8 = v1->f0x214_8 | 1;
        }
    }
    return;
}
