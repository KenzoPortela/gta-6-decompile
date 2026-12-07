#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_141b8db40(struct s_141b8db40_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x1bc_8;
    if ((v1 & 2) >> 1 != a2) {
        v2 = a2 << 1;
        a1->f0x1bc_8 = (v1 & 0xfd) | v2;
        ((void (*)(FD_ANYARGS))sub_14517efb0)(a1, v2);
        sub_1402b3f60(a1, 0); return;
    }
    return;
}
