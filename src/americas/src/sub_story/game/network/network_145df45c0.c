#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df45c0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void *sub_145df45c0(struct class_1466478f0 *a1, void *a2)
{
    struct s_145df45c0_32 *v1;
    void *v2;

    v1 = (struct s_145df45c0_32 *)sub_145073c10();
    if (v1->f0xbfc_16 != 0) {
        v2 = (void *)v1->f0xc08_64;
        if (v2 != NULL && a1->f0xcc_8 != 0) {
            return v2;
        }
    }
    v2 = (void *)sub_144f96b80();
    if (v2 != NULL) {
        return v2;
    }
    return VCALL(a2, 4)(a2, a2);
}
