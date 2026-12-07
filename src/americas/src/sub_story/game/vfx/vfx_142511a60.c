#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142511a60.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_144551cf0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_142511a60(struct s_142511a60_0 *a1)
{
    struct s_140260fd0_0 *v1;

    v1 = (struct s_140260fd0_0 *)sub_144551cf0(sub_14506c3d0(*(uint32_u *)(a1->f0x10_64 + 156)));
    if (v1 != NULL) {
        sub_140260fd0(v1, 1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 1;
    return;
}
