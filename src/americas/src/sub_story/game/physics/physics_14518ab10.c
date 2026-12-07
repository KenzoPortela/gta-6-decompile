#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"

int8_t sub_14518ab10(struct s_14518ab10_0 *a1)
{
    struct s_14518ab10_33 *v1;
    uint8_t v2;

    if ((a1->f0x90_64 | a1->f0x98_64) == 0) {
        v1 = *(ptr_u *)(a1->f0x20_64 + 16);
        v2 = v1->f0x52b8_64 == (uint64_t)a1;
    } else {
        v2 = 1;
    }
    return v2;
}
