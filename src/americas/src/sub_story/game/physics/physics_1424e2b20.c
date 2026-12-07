#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b20.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"

void sub_1424e2b20(struct s_1424e2b20_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x8_64 + 8);
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 56) + 26) & 0x40) != 0) {
        sub_141236da0(v1, 1); return;
    }
    sub_1415a7a10(v1, &g_14ab440c8); return;
}
