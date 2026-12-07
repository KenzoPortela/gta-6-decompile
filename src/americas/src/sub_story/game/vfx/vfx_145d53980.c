#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_145d53980(struct s_144e258f0_0 *a1, uint64_t a2)
{
    struct s_141765c40_0 *v1;

    v1 = (struct s_141765c40_0 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_141765c40(v1, a2);
}
