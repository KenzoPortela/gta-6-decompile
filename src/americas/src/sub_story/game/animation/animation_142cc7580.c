#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"

void sub_142cc7580(struct s_142cc7580_0 *a1)
{
    struct s_142cc7580_32 *v1;
    struct s_1440b20a0_0 *v2;

    v1 = (struct s_142cc7580_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1440b20a0_0 *)sub_141967a40(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1440b20a0(v2, a1->f0x8_64); return;
        }
    }
    return;
}
