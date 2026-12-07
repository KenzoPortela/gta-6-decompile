#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a220.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/physics/physics_14518ac50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e576b0.h"

void sub_145f1a220(struct s_145f1a220_0 *a1, struct s_14518ac50_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != (uint64_t)class_146638e30__vf1) {
        ((fn_t)v1)(a1, a2, class_146638e30__vf1); return;
    }
    sub_14518ac50(a1, a2, 6); return;
}
