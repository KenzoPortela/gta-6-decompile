#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1455c66c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"

int8_t sub_1455c66c0(struct s_1455c66c0_0 *a1, float a2)
{
    bool v1;

    v1 = !(a2 > a1->f0x248_f32);
    if (!v1) {
        a1->f0x250_8 = a1->f0x250_8 & 0xf7;
        a1->f0x248_32 = 0;
    }
    return v1;
}
