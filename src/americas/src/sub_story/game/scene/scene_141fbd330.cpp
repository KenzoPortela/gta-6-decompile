#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"

void class_1463127c0::vf16(struct s_140591190_1 *a2)
{
    uint32_t v1;
    bool v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_14105be70(&local_30);
    v1 = local_2c;
    v2 = v1 == local_30;
    if (!v2) {
        sub_14105be80(&local_34);
        if (v1 != local_34) {
            sub_140591190(((struct s_14050c330_0 *)(this)), a2);
            return;
        }
    }
    sub_142a2fb80(this, v2);
    sub_140591190(((struct s_14050c330_0 *)(this)), a2);
    return;
}
