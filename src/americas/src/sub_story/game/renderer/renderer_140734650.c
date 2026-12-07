#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140734650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_140734650(void *a1, uint32_t a2)
{
    struct s_140734650_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140734650_32 *)sub_144f99da0(a2);
    v2 = a1 + 184;
    v3 = a1 + 232;
    while (v1 != NULL) {
        sub_1453ab2d0(v1, 0, v2);
        sub_1453ab2d0(v1, 0, v3);
        v1 = (struct s_140734650_32 *)sub_144f99dc0(v1->f0x9c_32);
    }
    return;
}
