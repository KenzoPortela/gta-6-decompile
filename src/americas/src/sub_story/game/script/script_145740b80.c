#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145740b80.h"
#include "americas/src/sub_story/game/physics/physics_1400f1770.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_145740b80(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145740b80_32 *v3;

    v1 = sub_1400f1770();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_145740b80_32 *)sub_14520d610();
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0xed_8 & 0x10) >> 4;
        }
    }
    return v2;
}
