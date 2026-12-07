#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f2b0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/peds/peds_142eacfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143725c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14373f2b0(void)
{
    struct s_143725c40_0 *v1;

    v1 = *(ptr_u *)&g_148f00280;
    if (v1 != NULL) {
        sub_143725c40(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_148f00280 = 0;
    return;
}
