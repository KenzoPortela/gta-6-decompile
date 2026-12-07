#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1429e9df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/script/script_1429e9c90.h"

int8_t sub_1429e9df0(uint32_t a1, struct s_1429e9c90_0 *a2, uint8_t a3)
{
    struct s_1429e9df0_32 *v1, *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1429e9df0_32 *)sub_1429e9c90(a2);
    if (v1 != NULL) {
        sub_1416c2a70(v1, &local_28, a1);
        sub_140c1b710(&local_24, local_28);
        v2 = (struct s_1429e9df0_32 *)sub_140c37410(v1, local_24);
        if (v2 != NULL) {
            v2->f0x31_8 = a3;
            v2->f0x37_8 = 1;
            sub_140c1c360(v1);
        }
    }
    return v1 != NULL;
}
