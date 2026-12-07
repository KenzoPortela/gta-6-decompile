#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7eae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045560.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"

uint64_t sub_141f7eae0(void *a1, uint16_t a2)
{
    struct s_1424cb9c0_0 *v1;

    v1 = (struct s_1424cb9c0_0 *)sub_141045590(a1, a2);
    if (v1 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1424cb9c0)(v1);
    }
    return   (uint64_t)v1;
}
