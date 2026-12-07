#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc5f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140fc9970.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

void class_146265ec0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140886cc0_1 *v1;

    a3->f0x0_32 = 3;
    v1 = (struct s_140886cc0_1 *)this->vf58();
    if (v1 == NULL) {
        return;
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    sub_140886cc0(a3, v1); return;
}
