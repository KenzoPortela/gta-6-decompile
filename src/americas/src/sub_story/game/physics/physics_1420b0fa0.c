#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"

int8_t sub_1420b0fa0(struct s_1420b0fa0_0 *a1)
{
    struct s_1420b0fa0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420b0fa0_32 *)sub_140aa1550(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 == 0;
    }
    return v2;
}
