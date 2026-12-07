#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b57a10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/stats/stats_144341dd0.h"

void sub_141b57a10(void *a1)
{
    struct s_141b57a10_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b57a10_32 *)sub_1415058d0(a1);
    v2 = v1->f0x84_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x88_32 == 0) {
        sub_142f69fe0(v2, 0); return;
    }
    sub_144341dd0(); return;
}
