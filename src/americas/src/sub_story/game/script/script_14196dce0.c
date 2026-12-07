#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196dce0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_14196dce0(struct s_14196dce0_0 *a1, uint32_t a2)
{
    struct s_1409519a0_0 *v1;

    a1->f0x89_8 = 0;
    if (a1->f0x8c_8 != 1) {
        v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 40);
        if (v1 == NULL) {
            a1->f0x90_32 = 0;
            return;
        }
        sub_1409519a0(v1, 0, a2);
    } else {
        sub_14485d3d0(a1->f0x94_32);
        a1->f0x94_32 = 0xffffffff;
    }
    a1->f0x88_8 = 0;
    a1->f0x90_32 = 0;
    return;
}
