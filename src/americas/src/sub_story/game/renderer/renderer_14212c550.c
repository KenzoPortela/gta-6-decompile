#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c550.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_14212c550(struct s_14212c550_0 *a1, struct s_14212c550_1 *a2, uint32_t a3)
{
    struct s_14212c550_32 *v1;

    v1 = (struct s_14212c550_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x114_32); return;
}
