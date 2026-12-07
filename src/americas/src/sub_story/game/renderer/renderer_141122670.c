#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141122670.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/renderer/renderer_1411226b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122800.h"

void sub_141122670(uint32_t a1)
{
    struct s_1411226b0_0 *v1;

    v1 = (struct s_1411226b0_0 *)sub_1404dd490(a1);
    if (v1 != NULL) {
        sub_1411226b0(v1, 1, 0);
        sub_141122800(v1, 1, 0); return;
    }
    return;
}
