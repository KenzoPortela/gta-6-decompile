#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141aec3b0(struct s_141aec3b0_0 *a1)
{
    uint32_t v1, v3;
    struct s_141aec3b0_32 *v2;
    struct s_141728aa0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141aec3b0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x904_32 = 0;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141728aa0_0 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    sub_141728aa0(v4); return;
}
