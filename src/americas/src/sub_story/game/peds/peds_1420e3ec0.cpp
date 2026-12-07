#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e3ec0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"

int8_t class_146613370::vf4()
{
    uint32_t v1;
    uint8_t v2;
    struct s_1420e3ec0_32 *v3;
    uint32_t local_14;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_14aae3b70));
        sub_140019da0(v3->f0x40_32, &local_14);
        v2 = local_14 == v1;
    }
    return v2;
}
