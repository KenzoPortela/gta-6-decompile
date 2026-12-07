#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_144ed5a70(struct s_144db62b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_144ed5a70_32 *v3;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = (struct s_144ed5a70_32 *)sub_144ed5ad0(a1, v2);
        if (v3 != NULL && v3->f0x34_32 == a2) {
            return v2;
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v1 != v2);
    return 0xffffffff;
}
