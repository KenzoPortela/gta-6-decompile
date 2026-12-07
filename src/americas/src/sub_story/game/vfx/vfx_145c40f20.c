#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40f20.h"
#include "americas/src/sub_story/game/camera/camera_140445530.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c40f20(struct s_145c40f20_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_140cb9ac0((void *)a1 + 776);
    v1 = a1->f0x310_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24); return;
}
