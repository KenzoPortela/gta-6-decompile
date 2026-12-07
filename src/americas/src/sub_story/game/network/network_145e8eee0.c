#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e8eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_1405129b0.h"

void sub_145e8eee0(struct s_145e8eee0_0 *a1, uint8_t a2)
{
    struct s_1405129b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1405129b0_0 *)sub_140512920(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1405129b0(v1, (uint32_t)a2 | 0xc); return;
        }
    }
    return;
}
