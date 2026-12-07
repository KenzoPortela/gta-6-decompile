#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d820.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t sub_14265d820(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_144e2aa00_0 *v2;

    v1 = VCALL(a1, 18)(a1);
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_144e2aa00_0 *)VCALL(a1, 18)(a1);
    return sub_144e2aa00(v2, a2, a3);
}
