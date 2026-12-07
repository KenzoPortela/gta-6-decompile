#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140da0430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_146519000::vf30()
{
    struct s_140482540_0 *v1, *v2;
    struct s_140482540_0 *v3;

    sub_140da04c0(this);
    v1 = (struct s_140482540_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_140c3b1e0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14006a130_0 *)(v1)));
        v2 = (struct s_140482540_0 *)this->f0x138_64;
        sub_1454d6430(((char *)((void *)this)) + 312, 0);
        sub_140482540(v2);
    }
    v3 = (struct s_140482540_0 *)this->f0x4e8_64;
    if (v3 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 1256, 0);
        sub_140482540(v3);
    }
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_140da04c0(struct class_146519000 *a1)
{
    struct s_144fc0880_0 *v1;

    sub_141459510(a1);
    v1 = (struct s_144fc0880_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (sub_144fc0880(v1) != 0) {
            sub_1409ed1d0(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
    }
    return;
}
