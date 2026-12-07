#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_14552b5c0(uint32_t a1, struct s_144e258f0_0 *a2)
{
    struct s_144e25c30_0 *v1;

    v1 = (struct s_144e25c30_0 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e25c30(v1, a1);
}
