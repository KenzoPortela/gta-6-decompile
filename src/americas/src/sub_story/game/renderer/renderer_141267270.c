#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141267270.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1412672a0.h"

void sub_141267270(uint16_t a1, uint32_t a2, void *a3)
{
    struct s_141267270_32 *v1;
    struct s_141267270_33 *v2;
    uint32_t v3;

    v1 = (struct s_141267270_32 *)sub_1412672a0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141267270_33 *)v1->f0xd0_64;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x14_32;
    }
    *(uint32_u *)a3 = v3;
    return;
}
