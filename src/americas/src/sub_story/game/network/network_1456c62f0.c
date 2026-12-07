#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c62f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_1405129b0.h"

void sub_1456c62f0(struct s_1456c62f0_0 *a1)
{
    struct s_1405129b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1405129b0_0 *)sub_140512920(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1405129b0(v1, 12);
            sub_1405129b0(v1, 13); return;
        }
    }
    return;
}
