#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145588f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int8_t sub_145588f00(struct s_144e258f0_0 *a1)
{
    struct s_145588f00_32 *v1;
    uint8_t v2, v5;
    bool v3;
    uint64_t v4;

    v1 = (struct s_145588f00_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        v2 = (v1->f0x1b9_8 & 0x10) | (v1->f0x1bb_8 & 0x20);
        v3 = v2 != 0;
        v4 = ((int8_t (*)(FD_ANYARGS))sub_144e34620)(v1->f0x170_64, v2);
        v5 = (uint8_t)v4 & v3;
    } else {
        v5 = 0;
    }
    return v5;
}
