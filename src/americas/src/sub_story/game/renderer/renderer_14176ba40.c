#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176ba40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14176ba40(struct s_14176ba40_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    v1 = (struct s_1406bce60_0 *)a1->f0x538_64;
    if (v1 == NULL) {
        a1->f0x540_8 = 0;
        return;
    }
    if (a1->f0x540_8 == 0) {
        sub_1406bce60(v1);
        if (a1->f0x538_64 == 0) {
            a1->f0x540_8 = 0;
            return;
        }
    }
    sub_140004b40(&g_14abbf350);
    v2 = (struct s_1406bce60_0 *)a1->f0x538_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, (void *)a1 + 1336);
    }
    a1->f0x538_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    a1->f0x540_8 = 0;
    return;
}
