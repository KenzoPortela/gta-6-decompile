#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a45b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1402a45b0(uint64_t a1, struct s_1452bfb50_0 *a2, struct s_1402a45c0_1 *a3)
{
    sub_1402a45c0(a2, a3); return;
}

void sub_1402a45c0(struct s_1452bfb50_0 *a1, struct s_1402a45c0_1 *a2)
{
    uint8_t local_1;

    if (a1 != NULL) {
        local_1 = (a2->f0x1210_64 != 0) & (a2->f0x16c_8 >> 1);
        ((uint64_t (*)(FD_ANYARGS))sub_1452bfb50)(a1, &local_1, __noarg);
    }
    return;
}
