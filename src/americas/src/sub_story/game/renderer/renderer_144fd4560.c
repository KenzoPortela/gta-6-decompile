#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"

struct s_144fd4560_16 *sub_144fd4560(struct s_144fd4560_0 *a1)
{
    struct s_144fd4560_16 *v1;

    v1 = (struct s_144fd4560_16 *)sub_144fd45b0(a1->f0xfa0_32, a1->f0xfa8_64);
    if (v1 == NULL || v1->f0x3d7_8 == 0) {
        return sub_144fd45a0(a1->f0xf90_64);
    }
    return v1;
}

uint64_t sub_144fd45a0(struct s_144fd45c0_0 *a1)
{
    return sub_144fd45c0(a1);
}
