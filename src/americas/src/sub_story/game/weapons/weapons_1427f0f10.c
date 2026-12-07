#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1427f0f10.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"

void sub_1427f0f10(struct s_1427f0f10_0 *a1, uint64_t a2)
{
    if (a1->f0x27_8 == 0) {
        sub_1456be4b0(a1);
        sub_141d24c80(a1, (a2 & 0xffffffffffffff00) | 1); return;
    }
    return;
}
