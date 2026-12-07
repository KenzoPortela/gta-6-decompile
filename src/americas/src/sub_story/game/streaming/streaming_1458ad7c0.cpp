#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ad7c0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/animation/animation_141bc5d00.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465bf530::vf9()
{
    sub_1458ad7f0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1458ad7f0(struct class_1465bf530 *a1)
{
    struct s_1458ad7f0_32 *v1;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    sub_141bc5d00(a1, a1->f0x48_64 + 16);
    v1 = (struct s_1458ad7f0_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 5, ((char *)((void *)a1)) + 208); return;
}
