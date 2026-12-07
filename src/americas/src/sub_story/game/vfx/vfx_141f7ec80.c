#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/network/network_1417dd300.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141f7ec80(struct s_141f7ec80_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    v1 = (struct s_1406bce60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1406bce60(v1);
        v2 = (struct s_1406bce60_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, (void *)a1 + 16);
        }
    }
    a1->f0x10_64 = 0;
    return;
}
