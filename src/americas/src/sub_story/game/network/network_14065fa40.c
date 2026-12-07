#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14065fa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"

int32_t sub_14065fa40(struct s_14065fa40_0 *a1)
{
    struct s_14065fa40_32 *v1;

    v1 = (struct s_14065fa40_32 *)sub_14065fa70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140688e20(v1->f0xdc_32);
}
