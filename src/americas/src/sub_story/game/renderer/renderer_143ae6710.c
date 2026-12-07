#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6710.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/control/control_14121a990.h"
#include "americas/src/sub_story/game/control/control_14121aa40.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_143ae6710(struct s_143ae6710_0 *a1)
{
    struct s_143ae6710_32 *v1;
    struct s_141360630_0 *v2;

    sub_143ae6770(a1);
    v1 = (struct s_143ae6710_32 *)a1->f0x40_64;
    sub_141219100(v1, 10);
    if ((v1->f0x34_32 & 0x280000) != 0x80000) {
        v2 = (struct s_141360630_0 *)sub_144e258f0(sub_145310cd0(a1->f0x8_64));
        if (v2 != NULL) {
            sub_141360630(v2); return;
        }
    }
    return;
}

void sub_143ae6770(struct s_143ae6770_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    sub_14121aa40(a1);
    sub_14121a990(a1); return;
}
