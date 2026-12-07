#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e7e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"

int32_t sub_143d3e7e0(struct s_143d3e7e0_0 *a1, uint32_t a2)
{
    struct s_143d3e7e0_32 *v1;

    if (a1->f0x14_32 > a2) {
        v1 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)a2 << 3));
        if ((v1->f0x8_8 & 2) != 0) {
            return sub_140d1d350(v1->f0x10_16, a1->f0x8_64 & 0xfffffffffffffff0);
        }
    }
    return 0;
}
